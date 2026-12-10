"""Battle music routing check (2026-12-09): start a trainer battle from a script and report which song the music player
moves to (gMPlayInfo_BGM.songHeader). Eden (any trainer with her picture) should get mus_dr_vs_eden, a normal
trainer mus_dr_trainer_battle, Glaive (TRAINER_CLASS_GLAIVE) mus_dr_vs_glaive. Usage: [INTRO=1] python3 tools/playtest/battle_music_route.py TRAINER_DR_EDEN_LAB_1 (INTRO=1: spotted, with the encounter music)"""
import os, sys, struct
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
P='/home/claude/repo/tools/playtest'; sys.path.insert(0,P)
trainer=sys.argv[1]; sys.argv=[sys.argv[0]]
exec(compile(open(P+'/ch1_wild_walk.py').read().split('# ---- the walk ----')[0],'p','exec'))
from dr_runscript import run_script, sym
for _ in range(4): g.tap('B'); g.run(20)
names={sym(n):n for n in ('mus_dr_vs_eden','mus_dr_trainer_battle','mus_dr_eden','mus_dr_vs_glaive','mus_dr_glaive','mus_dr_vs_trial','mus_dr_vs_sword_cult','mus_dr_encounter_sword_cult','mus_dr_vs_baradus')}
run_script(g, '''
        goto Start
    Lose: .string "...$"
    Intro: .string "Halt!$"
        .align 2
    Start:
        lockall
        %s
        releaseall
        end
''' % (('trainerbattle_single %s, Intro, Lose' % trainer) if os.environ.get('INTRO') else ('trainerbattle_no_intro %s, Lose' % trainer)))
mp=sym('gMPlayInfo_BGM'); seen=[]
for i in range(60*10):
    g.run(1)
    if os.environ.get('INTRO') and i % 30 == 15: g.tap('A')       # through the intro text
    if i%20==0:
        h=struct.unpack('<I',ram(mp,4))[0]; n=names.get(h,hex(h))
        if not seen or seen[-1]!=n: seen.append(n)
print(trainer,'-> songs heard in order:',seen,'| in battle:',cb2()==CB2_BATTLE)
