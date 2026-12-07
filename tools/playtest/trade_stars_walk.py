"""The in-game trade among the stars, walked (src/dr_trade_stars.c; user 2026-12-07). Gives a Wooper, trades it to
the daughter in Pelluca's H5 for Needles, and films the whole scene.
Needs the r11_entry state (r11/walk1.py). Writes assets/trade_scene/ingame_trade_stars.gif (every 3rd frame) and
assets/trade_scene/ingame_trade_stars_keys.png (one frame a second, labelled)."""
import os, sys, struct
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
_src = open(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'ch1_wild_walk.py')).read().split('# ---- the walk ----')[0]
exec(compile(_src, 'ch1_wild_walk', 'exec'))
from dr_runscript import run_script
import dr_warp, dr_consts
from PIL import Image, ImageDraw
VARS_OFF = dr_consts.saveblock1_offsets()[1]
OUTD = '/home/claude/repo/assets/trade_scene/'
def flag(name):
    f = const(name); return bool(ram(sb(1) + FLAGS_OFF + f // 8, 1)[0] >> (f % 8) & 1)
def var(name):
    return struct.unpack('<H', ram(sb(1) + VARS_OFF + (const(name) - 0x4000) * 2, 2))[0]
def yesno(f):
    r = f[72:100, 172:210].astype(int); return (r.min(axis=2) > 235).mean() > 0.5

run_script(g, 'lockall\n clearflag FLAG_DR_NEEDLES_TRADED\n getpartysize\n copyvar VAR_TEMP_1, VAR_RESULT\n releaseall\n end'); g.run(20)
n = var('VAR_TEMP_1')
run_script(g, 'lockall\n givemon SPECIES_WOOPER, 10\n releaseall\n end'); g.run(40)
dr_warp.warp(g, 'PellucaHouse5', 8, 6); g.run(420); face('LEFT'); g.run(10)
g.run(2, 'A'); g.run(6)
for k in range(10):
    g.run(150); f = g.frame()
    if yesno(f): break
    g.run(2, 'A'); g.run(6)
g.run(2, 'A'); g.run(200)                              # YES: the party screen
for _ in range(n): g.run(2, 'DOWN'); g.run(12)         # the Wooper, last
g.run(2, 'A'); g.run(10)
frames, keys = [], []
for t in range(3600):                                  # the trade scene, filmed
    g.run(1)
    if t % 3 == 0: frames.append(Image.fromarray(g.frame().copy()))
    if t % 60 == 30: keys.append(('%.1fs' % (t / 60), Image.fromarray(g.frame().copy())))
    if t > 600 and t % 60 == 0 and cb2() != CB2_OVERWORLD: g.run(2, 'A')
    if t > 600 and cb2() == CB2_OVERWORLD: break
print('scene frames:', t)
for _ in range(4): g.run(2, 'A'); g.run(40)
run_script(g, 'lockall\n checkspecies SPECIES_QWILFISH_HISUI\n copyvar VAR_TEMP_1, VAR_RESULT\n releaseall\n end'); g.run(20)
ok = flag('FLAG_DR_NEEDLES_TRADED') and var('VAR_TEMP_1') == 1
print('Needles traded for the Wooper:', 'ok' if ok else 'PROBLEM')

os.makedirs(OUTD, exist_ok=True)
big = [f.resize((480, 320), Image.NEAREST) for f in frames]
big[0].save(OUTD + 'ingame_trade_stars.gif', save_all=True, append_images=big[1:], duration=50, loop=0)
cols = 5; rows = (len(keys) + cols - 1) // cols
sh = Image.new('RGB', (cols * 240, rows * 176), (12, 12, 20)); d = ImageDraw.Draw(sh)
for i, (k, im) in enumerate(keys):
    x, y = (i % cols) * 240, (i // cols) * 176
    d.text((x + 4, y + 2), k, fill=(230, 230, 240)); sh.paste(im, (x, y + 16))
sh.save(OUTD + 'ingame_trade_stars_keys.png')
print('ALL OK' if ok else 'PROBLEMS')
