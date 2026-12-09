"""offline render of an m4a DirectSound instrument (from a ROM voicegroup) playing a note list, the engine's way:
playback rate = sample freq field/1024 * 2^((key-60)/12), linear interpolation, mixed at 13379 Hz, envelope per frame"""
import struct, numpy as np
MIX=13379
class Inst:
    def __init__(s, R, vg, prog):
        s.R=R; s.u32=lambda x: struct.unpack_from('<I',R,x)[0]; s.o=lambda v:(v&0x0FFFFFFF)-0x08000000
        s.e=s.o(vg)+12*prog
    def voice(s,key):
        R=s.R; e=s.e; t=R[e]
        if t==0x40:
            sub=s.o(s.u32(e+4)); tab=s.o(s.u32(e+8)); e=sub+12*R[tab+key]; t=R[e]
        if t not in (0,8): return None
        w=s.o(s.u32(e+4))
        if R[w]!=0: return None   # compressed
        _,st,fq,lp,size=struct.unpack_from('<HHIII',R,w)
        data=np.frombuffer(R[w+16:w+16+size+1],dtype=np.int8).astype(np.float32)/128
        return dict(data=data,freq=fq/1024,loop=lp if st&0x4000 else None,size=size,adsr=tuple(R[e+8:e+12]),fixed=t==8)
def note(v,key,dur_s,vel=100):
    rate=v['freq']*(1 if v['fixed'] else 2**((key-60)/12)); n_on=int(dur_s*MIX); a,d,su,r=v['adsr']
    data=v['data']; L=v['size']; lp=v['loop']
    # frames: 60 Hz envelope
    out=[]; pos=0.0; env=0; phase='A'; frame_len=MIX//60; total=n_on+frame_len*40
    i=0
    while i<total:
        if phase=='A':
            env=min(255,env+a);  phase='D' if env>=255 else 'A'
        elif phase=='D':
            env=env*d//256
            if env<=su: env=su; phase='S'
        if i>=n_on and phase!='R': phase='R'
        if phase=='R':
            env=env*r//256
            if env<=0: break
        idx=pos+np.arange(frame_len)*rate/MIX
        if lp is not None:
            over=idx>=L; idx[over]=lp+np.mod(idx[over]-lp, L-lp)
        else:
            valid=idx<L-1; idx=idx[valid]
            if len(idx)==0: break
        i0=idx.astype(int); fr=idx-i0; seg=data[i0]*(1-fr)+data[np.minimum(i0+1,len(data)-1)]*fr
        out.append(seg*env/255*vel/127); pos=float(idx[-1]+rate/MIX) if len(idx) else pos; i+=frame_len
    return np.concatenate(out) if out else np.zeros(1)
def render(inst, notes, bpm, echo_ticks=10, echo_vol=0.56, length_s=None):
    """notes: (start_ticks24, dur_ticks24, key, vel) at 24 ticks a quarter"""
    tick=60/bpm/24; end=max(s+d for s,d,k,v in notes)*tick+1.5
    L=np.zeros((int(end*MIX)+1,2),np.float32)
    for s,d,k,v in notes:
        vv=inst.voice(k)
        if vv is None: continue
        x=note(vv,k,d*tick,v)
        for off,g,pan in ((0,1.0,0.4),(echo_ticks,echo_vol,0.6)) if echo_ticks else ((0,1.0,0.5),):
            a=int((s+off)*tick*MIX); b=min(len(L),a+len(x)); seg=x[:b-a]*g
            L[a:b,0]+=seg*(1-pan); L[a:b,1]+=seg*pan
    return L
def centroid(x):
    m=x.mean(1) if x.ndim>1 else x; S=np.abs(np.fft.rfft(m*np.hanning(len(m)))); f=np.fft.rfftfreq(len(m),1/MIX)
    return float((S*f).sum()/S.sum())
