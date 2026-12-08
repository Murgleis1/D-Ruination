"""The Wavetreader (user 2026-12-07), walked: no Wavetreader, no prompt at the water; with it, facing the sea off
Pelluca's beach, the prompt; YES and Osrid steps onto the disk (no Pokémon, no move); he rides out over the sea and
back (frames filmed: the hover, the shadow); he lands; from the Bag (Select, registered) he steps on at once.
Needs the r11_entry state (r11/walk1.py). Writes assets/wavetreader/ingame_wavetreader.png and ingame_wavetreader.gif."""
import os, sys, struct
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
_src = open(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'ch1_wild_walk.py')).read().split('# ---- the walk ----')[0]
exec(compile(_src, 'ch1_wild_walk', 'exec'))
from dr_runscript import run_script
import dr_warp
from PIL import Image, ImageDraw
OUT = '/home/claude/repo/assets/wavetreader/'
results = []
def check(name, ok, extra=''):
    results.append((name, ok)); print('%-60s %s %s' % (name, 'ok' if ok else 'PROBLEM', extra if not ok else ''))
def avatar_flags():
    return ram(MAPSYM['gPlayerAvatar'], 1)[0]      # struct PlayerAvatar: flags first (8: surfing)
shots = []
def shot(label): shots.append((label, Image.fromarray(g.frame().copy())))

# no Wavetreader: facing the sea, A does nothing
run_script(g, 'lockall\n removeitem ITEM_WAVETREADER, 1\n releaseall\n end'); g.run(20)
dr_warp.warp(g, 'PellucaHarbour', 14, 19); g.run(420); g.run(16, 'DOWN'); g.run(40); g.run(1, 'DOWN'); g.run(30)
start = where(g)
g.run(2, 'A'); g.run(90)
check('no Wavetreader: nothing at the water', not boxopen(g.frame()) and not (avatar_flags() & 8))
shot('no Wavetreader, facing the sea')

# with it: the prompt, YES, onto the disk
def yesno(f):
    r = f[72:100, 172:210].astype(int); return (r.min(axis=2) > 235).mean() > 0.5
run_script(g, 'lockall\n giveitem ITEM_WAVETREADER\n closemessage\n releaseall\n end'); g.run(30)
for _ in range(10):
    if not boxopen(g.frame()): break
    g.run(2, 'B'); g.run(40)
g.run(60); g.run(1, 'DOWN'); g.run(30)
g.run(2, 'A')
for _ in range(20):
    g.run(20)
    if yesno(g.frame()): break
shot('the prompt')
check('the prompt at the water (YES/NO)', yesno(g.frame()))
g.run(40); g.run(3, 'A'); g.run(10)      # YES
frames = []
for t in range(150):
    g.run(1)
    if t % 2 == 0: frames.append(Image.fromarray(g.frame().copy()))
shot('on the disk')
check('Osrid is on the Wavetreader (surfing)', bool(avatar_flags() & 8), avatar_flags())
# ride out and about, filming
for d, n in (('DOWN', 3), ('LEFT', 3), ('DOWN', 1), ('RIGHT', 4), ('UP', 2)):
    for _ in range(n):
        g.run(16, d)
        for t in range(4): g.run(1); frames.append(Image.fromarray(g.frame().copy()))
    shot('riding %s' % d.lower())
for t in range(120):           # hovering in place: the bob and the shadow
    g.run(1)
    if t % 2 == 0: frames.append(Image.fromarray(g.frame().copy()))
shot('hovering')
# back to land
for _ in range(6):
    g.run(16, 'UP'); g.run(20)
    if not (avatar_flags() & 8): break
g.run(60); shot('landed')
check('back on land, on foot', not (avatar_flags() & 8), avatar_flags())
for t in range(30): g.run(1); frames.append(Image.fromarray(g.frame().copy()))

os.makedirs(OUT, exist_ok=True)
big = [f.resize((480, 320), Image.NEAREST) for f in frames]
big[0].save(OUT + 'ingame_wavetreader.gif', save_all=True, append_images=big[1:], duration=33, loop=0)
cols = 3; rows = (len(shots) + cols - 1) // cols
sh = Image.new('RGB', (cols * 480, rows * 336), (10, 10, 20)); d = ImageDraw.Draw(sh)
for i, (k, im) in enumerate(shots):
    x, y = (i % cols) * 480, (i // cols) * 336
    sh.paste(im.resize((480, 320), Image.NEAREST), (x, y + 16)); d.text((x + 4, y + 2), k, fill=(255, 255, 0))
sh.save(OUT + 'ingame_wavetreader.png')
print('ALL OK' if all(ok for _, ok in results) else 'PROBLEMS')
