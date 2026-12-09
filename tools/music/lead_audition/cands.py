import numpy as np, sys
sys.path.insert(0,'.'); from render import *
U='/mnt/user-data/uploads/'
ROMS={'Odyssey':(U+'odyssey_v4_1.gba',0x8b30c5c),'Crown':(U+'Crown.gba',0x8d8714c),'MonoMyth':(U+'Pokemon_MonoMyth.gba',0x8e39494),
      'GhostGrey332':(U+'Ghost_Grey_EX.gba',0x8496c1c),'Ours':('/home/claude/repo/codebase/pokeemerald.gba',None)}
import re
m=open('/home/claude/repo/codebase/pokeemerald.map').read()
def sym(s): return int(re.search(r'0x([0-9a-f]+)\s+'+s+r'\b',m).group(1),16)
CANDS=[('Odyssey',30,'Odyssey trainer lead (current)'),('Odyssey',29,'Odyssey trainer t2'),('Odyssey',79,'Odyssey trainer t0'),('Odyssey',80,'Odyssey trainer t1 keys'),('Odyssey',81,'Odyssey trainer t4'),
       ('Crown',48,'Crown p48'),('Crown',49,'Crown p49'),('Crown',56,'Crown p56'),('Crown',59,'Crown p59'),('Crown',9,'Crown p9'),('Crown',14,'Crown p14'),('Crown',46,'Crown p46'),('Crown',4,'Crown p4'),('Crown',60,'Crown p60'),
       ('MonoMyth',31,'MonoMyth 770 lead p31'),('MonoMyth',13,'MonoMyth p13'),('MonoMyth',17,'MonoMyth p17'),('MonoMyth',73,'MonoMyth p73'),('MonoMyth',21,'MonoMyth p21'),('MonoMyth',1,'MonoMyth p1 piano'),
       ('GhostGrey332',73,'Ghost Grey flute'),('GhostGrey332',14,'Ghost Grey bell'),
       ('Ours','vg119:1','Game piano (sc88pro)'),('Ours','vg195:1','Our soft pedal piano')]
_R={}
def inst(game,prog):
    path,vg=ROMS[game]
    if path not in _R: _R[path]=open(path,'rb').read()
    if isinstance(prog,str):
        g,p=prog.split(':'); vg=sym('voicegroup'+g[2:]); prog=int(p)
    return Inst(_R[path],vg,prog)
if __name__=='__main__':
    for game,prog,name in CANDS:
        try:
            I=inst(game,prog); v=I.voice(69)
            if v is None: print('%-28s (not a plain sample at A4)'%name); continue
            x=note(v,69,1.2,110)
            n=len(x); e1=np.sqrt(np.mean(x[:int(0.15*MIX)]**2)); e2=np.sqrt(np.mean(x[int(0.9*MIX):int(1.1*MIX)]**2))+1e-9
            att=np.argmax(np.abs(x)>0.5*np.abs(x).max())/MIX
            print('%-28s centroid %5.0f Hz  held/initial %.2f  attack %.3f s  adsr %s'%(name,centroid(x[:int(1.1*MIX)]),e2/e1,att,v['adsr']))
        except Exception as ex: print(name,'ERR',ex)
