"""Battle transition check (2026-12-09, the cult emblems): start a trainer battle from a script and capture frames
while the transition plays, to a contact sheet. Usage: python3 tools/playtest/battle_transition_shot.py TRAINER OUT.png"""
import os, sys
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
P = '/home/claude/repo/tools/playtest'; sys.path.insert(0, P)
trainer, outp = sys.argv[1], sys.argv[2]; sys.argv = [sys.argv[0]]
exec(compile(open(P + '/ch1_wild_walk.py').read().split('# ---- the walk ----')[0], 'p', 'exec'))
from dr_runscript import run_script
from PIL import Image, ImageDraw
for _ in range(4): g.tap('B'); g.run(20)
run_script(g, '''
        goto Start
    Lose: .string "...$"
        .align 2
    Start:
        lockall
        trainerbattle_no_intro %s, Lose
        releaseall
        end
''' % trainer)
frames = []
for i in range(150):
    g.run(1)
    if i % 6 == 0: frames.append(Image.fromarray(g.frame().copy()) if not isinstance(g.frame(), Image.Image) else g.frame().copy())
cols = 5; w, h = frames[0].size
sheet = Image.new('RGB', (cols * w, ((len(frames) + cols - 1) // cols) * h))
for k, f in enumerate(frames): sheet.paste(f.convert('RGB'), ((k % cols) * w, (k // cols) * h))
sheet.save(outp); print('frames', len(frames), '->', outp)
