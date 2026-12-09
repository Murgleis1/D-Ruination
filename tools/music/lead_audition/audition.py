import sys, bisect, numpy as np, subprocess, soundfile as sf
sys.path.insert(0,'.'); from render import *; from cands import inst
sys.argv=['x']; __file__='/home/claude/repo/tools/music/arrange_curves.py'
exec(open(__file__).read().split("if __name__")[0])
parts,tpb,end=build(); notes,bends=parts['lead']; bt=[t for t,_ in bends]
def bend_at(t):
    k=bisect.bisect_right(bt,t)-1; return bends[k][1] if k>=0 else 0
a=PICKUP+28*1920; b=PICKUP+36*1920
mel=[]
for s,e,p,v in notes:
    if a<=s<b:
        semis=bend_at((s+e)//2)*8/8192
        mel.append(((s-a)//20,max(1,(e-s)//20),p+round(semis),v))
PICK=[('Odyssey',30,'1. current: Odyssey battle lead'),('Odyssey',80,'2. Odyssey battle keys'),('Odyssey',81,'3. Odyssey battle t4 synth'),
      ('Crown',56,'4. Crown piano-synth'),('Crown',48,'5. Crown soft keys'),('GhostGrey332',14,'6. Ghost Grey bell'),('Ours','vg195:1','7. our soft pedal piano')]
gap=np.zeros((int(0.8*MIX),2),np.float32); out=[]
for game,prog,name in PICK:
    x=render(inst(game,prog),mel,147); x=x/ (np.abs(x).max()+1e-9)*0.8
    print('%-36s centroid %4.0f Hz'%(name,centroid(x))); out+=[x,gap]
y=np.concatenate(out); sf.write('/tmp/aud.wav',y,MIX)
subprocess.run(['ffmpeg','-y','-loglevel','error','-i','/tmp/aud.wav','-ar','44100','-b:a','160k','/home/claude/repo/assets/music/lead_audition_v1.mp3'],check=True)
print('wrote, %.1f s, each %.1f s'%(len(y)/MIX,len(out[0])/MIX))
