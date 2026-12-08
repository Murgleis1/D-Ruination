"""The Chapter 1 environment audit's fixes (2026-12-07), walked and photographed: the Mt. Mirroh river above the
falls (the snow pocket now river), Necropolis Grounds' path (the west trees whole and solid, the east strip now path),
Route 13's footbridge crossed both ways, the boulder in place of its rock arch (solid), Hollow Hill's east edge and Route 11's pines (photographs).
Needs the r11_entry state (r11/walk1.py). Writes assets/env_audit/ingame_ch1_fixes.png."""
import os, sys
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
_src = open(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'ch1_wild_walk.py')).read().split('# ---- the walk ----')[0]
exec(compile(_src, 'ch1_wild_walk', 'exec'))
import dr_warp
from PIL import Image, ImageDraw
results, shots = [], []
def check(name, ok, extra=''):
    results.append((name, ok)); print('%-58s %s %s' % (name, 'ok' if ok else 'PROBLEM', extra))
def shot(label): shots.append((label, Image.fromarray(g.frame().copy())))
def step(d, n=1):
    for _ in range(n):
        g.run(16, d); g.run(14)
        for _ in range(8):                        # (a wild battle: run)
            if not boxopen(g.frame()): break
            g.run(2, 'B'); g.run(30)
def pos(): return where(g)[0]
def arrive(m, x, y): dr_warp.warp(g, m, x, y); g.run(420); step('DOWN'); step('UP'); g.run(30)

arrive('MtMirrohExterior', 19, 36); shot('Mt. Mirroh: river above the falls')
arrive('NecropolisGrounds', 22, 46); p = pos()
step('RIGHT', 2); a = pos(); check('Necropolis: east strip is path (to x 24)', a[0] == p[0] + 2, (p, a))
shot('Necropolis: the path, east side')
step('LEFT', 5); b = pos(); check('Necropolis: west trees solid (stops at x 20)', b[0] == 20, b)
shot('Necropolis: the path, west side')
arrive('Route13', 20, 71); p = pos(); shot('Route 13: the footbridge')
step('DOWN', 5); a = pos(); check('Route 13: across the footbridge southward', a[1] == p[1] + 5, (p, a))
step('UP', 3); shot('Route 13: on the footbridge'); step('UP', 2); b = pos()
check('Route 13: and back north', b == p, (p, b))
arrive('Route13', 17, 66); p = pos(); step('DOWN', 2); a = pos()
check('Route 13: the boulder (was the arch) is solid', a == (17, 67), (p, a))
shot('Route 13: the boulder where the arch stood')
arrive('HollowHill', 51, 38); shot('Hollow Hill: the east edge')
arrive('Route11', 47, 10); shot('Route 11: under the pines')
w, h = shots[0][1].size
cols = 4; rows = (len(shots) + cols - 1) // cols
sheet = Image.new('RGB', (w * 2 * cols, (h * 2 + 24) * rows), (24, 24, 32)); dr = ImageDraw.Draw(sheet)
for i, (lab, im) in enumerate(shots):
    X, Y = (i % cols) * w * 2, (i // cols) * (h * 2 + 24)
    sheet.paste(im.resize((w * 2, h * 2), Image.NEAREST), (X, Y + 24)); dr.text((X + 6, Y + 6), lab, fill=(235, 225, 200))
sheet.save('/home/claude/repo/assets/env_audit/ingame_ch1_fixes.png')
print('ALL OK' if all(ok for _, ok in results) else 'PROBLEMS')
