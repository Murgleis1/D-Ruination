"""Pelluca Harbour's beach after the palm and driftwood patch (user 2026-12-07), walked: a palm's foot is solid; the
two rows of its crown are walkable with the fronds over Osrid; the old palms' bottom row (now crown or sand) walks;
the driftwood lies under him. Needs the r11_entry state (r11/walk1.py). Writes assets/env_audit/ingame_beach.png."""
import os, sys
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
_src = open(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'ch1_wild_walk.py')).read().split('# ---- the walk ----')[0]
exec(compile(_src, 'ch1_wild_walk', 'exec'))
import dr_warp
from PIL import Image, ImageDraw
OUT = '/home/claude/repo/assets/env_audit/'
results, shots = [], []
def check(name, ok, extra=''):
    results.append((name, ok)); print('%-60s %s %s' % (name, 'ok' if ok else 'PROBLEM', extra))
def shot(label): shots.append((label, Image.fromarray(g.frame().copy())))
def step(d, n=1):
    for _ in range(n): g.run(16, d); g.run(12)
def pos(): return where(g)[0]

dr_warp.warp(g, 'PellucaHarbour', 13, 13); g.run(420); step('DOWN'); step('UP'); g.run(30)
p0 = pos(); print('start', where(g))
# the moved palm under the cliff: foot (11-12, 11). From (13, 11) walking left bumps it.
step('UP', 2); a = pos(); step('LEFT'); b = pos()
check('palm foot is solid (13,11 -> left)', a == b, (a, b))
# its crown row (12, 10): walkable, fronds over Osrid
step('UP'); step('LEFT'); c = pos()
check('crown row walkable (12,10)', c[0] == a[0] - 1 and c[1] == a[1] - 1, (a, c))
shot('behind the palm crown')
# the old palm's bottom row at (16-17, 10) is now the moved palm's crown: walk right along row 10
step('RIGHT', 4); d = pos()
check('row 10 walks through to x 16', d[0] == c[0] + 4, (c, d))
shot('crown of the second moved palm')
# driftwood: stand beside it
dr_warp.warp(g, 'PellucaHarbour', 14, 18); g.run(420); step('DOWN'); step('UP'); g.run(30)
shot('the driftwood')
w = shots[0][1].width; h = shots[0][1].height
sheet = Image.new('RGB', (w * 2 * len(shots), h * 2 + 24), (24, 24, 32)); dr = ImageDraw.Draw(sheet)
for i, (lab, im) in enumerate(shots):
    sheet.paste(im.resize((w * 2, h * 2), Image.NEAREST), (i * w * 2, 24)); dr.text((i * w * 2 + 6, 6), lab, fill=(235, 225, 200))
sheet.save(OUT + 'ingame_beach.png')
print('ALL OK' if all(ok for _, ok in results) else 'PROBLEMS')
