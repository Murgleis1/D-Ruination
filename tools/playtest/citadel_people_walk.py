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

# ---- the sparring yard: Brenna and Aldous, a double ----
FL = lambda n: const('TRAINER_FLAGS_START') + const(n)
def tflag(n): f = FL(n); return bool(ram(sb(1) + FLAGS_OFF + f // 8, 1)[0] >> (f % 8) & 1)
def clearflag(flag):
    a = sb(1) + FLAGS_OFF + flag // 8; poke(a, bytes([ram(a, 1)[0] & ~(1 << (flag % 8)) & 255]))
for n in ('TRAINER_DR_CITADEL_TEMPLAR_BRENNA', 'TRAINER_DR_CITADEL_TEMPLAR_ALDOUS'): clearflag(FL(n))
g.run(5)
go_wild('TemplarCitadel', (5, 20)); g.run(20)
o = objs(); check('Brenna at (4,19), Aldous at (6,19), mid-bout', (4, 19) in o.values() and (6, 19) in o.values(), o)
shot('the sparring yard')
go_wild('TemplarCitadel', (4, 20)); g.run(3, 'UP'); g.run(12); g.run(2, 'A'); g.run(10)
for k in range(8):
    g.run(70)
    if cb2() == CB2_BATTLE: break
    if boxopen(g.frame()): shots.append(('Brenna intro %d' % k, g.frame().copy()))
    g.run(2, 'A'); g.run(6)
for k in range(80):
    if cb2() == CB2_BATTLE: break
    g.run(10)
check('a battle', cb2() == CB2_BATTLE)
g.run(300); shot('the double: both Rufflets out')
G_ENEMY = MAPSYM['gEnemyParty']
pers = [struct.unpack('<I', ram(G_ENEMY + i * 100, 4))[0] & 0xFF for i in range(6)]
genders = (pers[0] < 63, pers[3] < 63)     # Brenna's party in slots 0-2, Aldous's in 3-5; each Rufflet first
seen = []; tail = []
for k in range(900):
    if cb2() == CB2_OVERWORLD: break
    for b in (1, 3):
        base = G_BMONS + b * BMON_SIZE
        sp = SPNAME.get(struct.unpack('<H', ram(base, 2))[0]); lv = ram(base + BMON_LEVEL, 1)[0]
        if sp and sp != 'NONE' and lv and (b, sp, lv) not in seen: seen.append((b, sp, lv)); shot('foe %s Lv %d' % (sp, lv))
        if struct.unpack('<H', ram(base + BMON_HP, 2))[0] > 1: poke(base + BMON_HP, struct.pack('<H', 1))
    poke(G_BMONS + BMON_HP, ram(G_BMONS + BMON_MAXHP, 2))
    poke(G_BMONS + 2, struct.pack('<HHHHH', 999, 999, 999, 999, 999))
    tail.append(('battle end %d' % k, g.frame().copy())); del tail[:-8]
    g.run(4, 'A'); g.run(30)
shots.extend(tail[:-1])
for _ in range(80):
    if cb2() == CB2_OVERWORLD: break
    g.run(20)
g.run(120)
seen = [(sp, lv) for b, sp, lv in seen]
check('the foes: ' + ', '.join('%s %d' % s for s in seen),
      sorted(seen) == sorted([('RUFFLET', 15), ('KARRABLAST', 16), ('RUFFLET', 15), ('SHELMET', 14)]), seen)
check("the Rufflets' genders: Brenna's female, Aldous's male (personality byte vs 63, Rufflet 25% female)",
      genders == (True, False), (pers, genders))
check('both beaten', tflag('TRAINER_DR_CITADEL_TEMPLAR_BRENNA') and tflag('TRAINER_DR_CITADEL_TEMPLAR_ALDOUS'))
talk('Brenna after (straight on)')
go_wild('TemplarCitadel', (6, 20)); g.run(3, 'UP'); g.run(12); talk('Aldous after')
go_wild('TemplarCitadel', (4, 20)); g.run(3, 'UP'); g.run(12); talk('Brenna after (again)')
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
