"""Templar Citadel, stage 2: the people walked (2026-11-30; grows with docs/citadel_people_draft.md), from Hollow Hill's
north exit in (chapel_vigil_walk.py's way to Mirroh, then Route 13 to the Citadel), every trainer flagged beaten.
So far: the registry's pair of Hisuian Braviaries in the far corner (18,7) and (18,8), their cry, beside the order's
four Braviaries. Needs the r11_entry state (r11/walk1.py). Writes assets/templar_hq_reference/ingame_citadel_people.png."""
import os, sys
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
P = os.path.dirname(os.path.abspath(__file__))
_src = open(os.path.join(P, 'chapel_vigil_walk.py')).read()
_src = _src.split('# ---- 1. the priest')[0].split("go_wild('MirrohLower', (15, 8))")[0]
exec(compile(_src, 'chapel_vigil_walk', 'exec'))
OUT = '/home/claude/repo/assets/templar_hq_reference/ingame_citadel_people.png'

# ---- to the Citadel and into the cathedral ----
go_wild('MirrohLower', (15, 8)); press('UP', 60); press('UP', 260)
if not on('MirrohUpper'): press('UP', 260)
go_wild('MirrohUpper', (13, 10)); press('UP'); go_wild('MirrohNWGatehouse', (4, 2)); press('UP', 260)
check('Route 13', on('Route13'), where(g))
go_wild('Route13', (33, 1)); press('UP', 220); check('the Citadel', on('TemplarCitadel'), where(g))
go_wild('TemplarCitadel', (19, 18)); press('UP', 220); check('the nave', on('TemplarCathedral'), where(g))

# ---- the registry ----
go_wild('TemplarCathedral', (18, 21)); press('UP', 220); check('the registry', on('TemplarCathedralRegistry'), where(g))
g.run(30)
go_wild('TemplarCathedralRegistry', (15, 8)); g.run(30)
o = objs()
hb = sorted(v for k, v in o.items() if v in ((18, 7), (18, 8)))
check('the Hisuian pair at (18,7) and (18,8)', hb == [(18, 7), (18, 8)], o)
shot('the registry: the Hisuian pair in the far corner')
go_wild('TemplarCathedralRegistry', (17, 8)); g.run(3, 'RIGHT'); g.run(12)
g.run(2, 'A'); g.run(80); shot('a Hisuian Braviary')
check('its cry and line', boxopen(g.frame()))
for _ in range(3): g.run(2, 'A'); g.run(30)
go_wild('TemplarCathedralRegistry', (9, 9)); g.run(3, 'UP'); g.run(20); shot('the registry from the door')
sheet(OUT)
print('ALL OK' if ok_all else 'SOME PROBLEMS')
