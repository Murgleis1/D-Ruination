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
# ---- the 20 (user 2026-12-01): every person spoken to where they stand ----
def visit(m, at, d, label):
    ok = go_wild(m, at)
    for _ in range(6):               # a wandering chick in a one-tile gap moves on; wait and try again
        if ok: break
        g.run(90); ok = go_wild(m, at)
    ok = ok and where(g)[0] == at; g.run(3, d); g.run(14); n0 = len(shots); talk(label)
    check('%s: %s' % (m.replace('Templar', ''), label), ok and len(shots) > n0, (where(g), len(shots) - n0))
def enter(m, at, d, dest):
    go_wild(m, at); press(d, 220); g.run(30); check('into ' + dest, on(dest), where(g))
def leave(m, at, dest):
    go_wild(m, at); press('DOWN', 60)
    if not on(dest): press('DOWN', 220)
    g.run(30); check('back to ' + dest, on(dest), where(g))
DRF = lambda n: const(n)
def flag(n): f = DRF(n); return bool(ram(sb(1) + FLAGS_OFF + f // 8, 1)[0] >> (f % 8) & 1)

visit('TemplarCitadel', (18, 35), 'LEFT', '1 arch guard west')
visit('TemplarCitadel', (20, 35), 'RIGHT', '2 arch guard east')
visit('TemplarCitadel', (23, 25), 'LEFT', '5 pilgrim at the fountain')
visit('TemplarCitadel', (29, 17), 'RIGHT', '4 Braviary handler')
visit('TemplarCitadel', (32, 17), 'LEFT', '4b his Braviary')
shot('the landing pad')
enter('TemplarCitadel', (31, 13), 'UP', 'TemplarCitadelWatchHouse')
visit('TemplarCitadelWatchHouse', (5, 3), 'RIGHT', '9 watch captain')
leave('TemplarCitadelWatchHouse', (6, 8), 'TemplarCitadel')
enter('TemplarCitadel', (6, 13), 'UP', 'TemplarCitadelArmoury')
visit('TemplarCitadelArmoury', (5, 4), 'RIGHT', '8 armourer')
leave('TemplarCitadelArmoury', (6, 8), 'TemplarCitadel')
enter('TemplarCitadel', (35, 29), 'UP', 'TemplarCitadelBarracks')
visit('TemplarCitadelBarracks', (19, 4), 'LEFT', '6 off-duty Templar')
visit('TemplarCitadelBarracks', (11, 3), 'RIGHT', '7 the sleeper')
shot('the barracks: the sleeper in his bunk')
leave('TemplarCitadelBarracks', (11, 10), 'TemplarCitadel')
enter('TemplarCitadel', (19, 18), 'UP', 'TemplarCathedral')
visit('TemplarCathedral', (8, 10), 'RIGHT', '10 priest')
visit('TemplarCathedral', (5, 24), 'RIGHT', '11 pilgrim in the pews')
visit('TemplarCathedral', (4, 22), 'LEFT', '12 cleric')
enter('TemplarCathedral', (18, 8), 'UP', 'TemplarCathedralStudy')
visit('TemplarCathedralStudy', (9, 4), 'LEFT', '13 novice clerk')
leave('TemplarCathedralStudy', (6, 9), 'TemplarCathedral')
enter('TemplarCathedral', (2, 21), 'UP', 'TemplarCathedralBishopsHall')
visit('TemplarCathedralBishopsHall', (10, 6), 'RIGHT', '14 bishop, the elder')
visit('TemplarCathedralBishopsHall', (16, 8), 'UP', '15 bishop, the smiling one')
enter('TemplarCathedralBishopsHall', (2, 3), 'UP', 'TemplarCathedralDormitory')
visit('TemplarCathedralDormitory', (4, 8), 'LEFT', '16 novice')
leave('TemplarCathedralDormitory', (6, 13), 'TemplarCathedralBishopsHall')
leave('TemplarCathedralBishopsHall', (8, 10), 'TemplarCathedral')
enter('TemplarCathedral', (1, 22), 'UP', 'TemplarCathedralKitchen')
visit('TemplarCathedralKitchen', (2, 4), 'LEFT', '18 cook')
visit('TemplarCathedralKitchen', (12, 5), 'LEFT', '19 scullion')
leave('TemplarCathedralKitchen', (8, 10), 'TemplarCathedral')
enter('TemplarCathedral', (19, 22), 'UP', 'TemplarCathedralStorehouse')
visit('TemplarCathedralStorehouse', (10, 7), 'RIGHT', '20 quartermaster')
leave('TemplarCathedralStorehouse', (7, 9), 'TemplarCathedral')

# ---- the registry ----
enter('TemplarCathedral', (18, 21), 'UP', 'TemplarCathedralRegistry')
g.run(30)
go_wild('TemplarCathedralRegistry', (15, 8)); g.run(30)
o = objs()
hb = sorted(v for k, v in o.items() if v in ((18, 7), (18, 8)))
check('the Hisuian pair at (18,7) and (18,8)', hb == [(18, 7), (18, 8)], o)
shot('the registry: the Hisuian pair in the far corner')
visit('TemplarCathedralRegistry', (15, 8), 'RIGHT', '17b old breeder')
ORDERS = ['GAEM','GAME','GEAM','GEMA','GMAE','GMEA','AGEM','AGME','AEGM','AEMG','AMGE','AMEG',
          'EGAM','EGMA','EAGM','EAMG','EMGA','EMAG','MGAE','MGEA','MAGE','MAEG','MEGA','MEAG']
def set_lead_species(sp):
    """test help: the lead made the given species (the Emergent chick joins in the Hollow Hill rescue, which this walk
    skips): its secure data decrypted, the species changed, the checksum redone, encrypted again"""
    a = MAPSYM['gPlayerParty']; b = bytearray(ram(a, 100)); pid, otid = struct.unpack_from('<II', b, 0); key = pid ^ otid
    sec = bytearray(48)
    for w in range(12): struct.pack_into('<I', sec, w * 4, struct.unpack_from('<I', b, 32 + w * 4)[0] ^ key)
    gi = ORDERS[pid % 24].index('G') * 12
    old = struct.unpack_from('<H', sec, gi)[0]; struct.pack_into('<H', sec, gi, (old & ~0x7FF) | sp)
    struct.pack_into('<H', b, 28, sum(struct.unpack_from('<24H', sec)) & 0xFFFF)
    for w in range(12): struct.pack_into('<I', b, 32 + w * 4, struct.unpack_from('<I', sec, w * 4)[0] ^ key)
    poke(a, bytes(b))
had = flag('FLAG_DR_REGISTRY_RUFFLET_SEEN')
visit('TemplarCathedralRegistry', (3, 9), 'DOWN', '17 keeper, without the chick')
check('17 keeper: no awe without the chick', not flag('FLAG_DR_REGISTRY_RUFFLET_SEEN') and not had)
set_lead_species(const('SPECIES_RUFFLET_EMERGENT')); g.run(10)
visit('TemplarCathedralRegistry', (3, 9), 'DOWN', '17 keeper, first')
check('17 keeper: her awe said once (the Emergent chick in the party)', flag('FLAG_DR_REGISTRY_RUFFLET_SEEN'))
visit('TemplarCathedralRegistry', (3, 9), 'DOWN', '17 keeper, again')
go_wild('TemplarCathedralRegistry', (9, 9)); g.run(3, 'UP'); g.run(20); shot('the registry from the door')
sheet(OUT)
print('ALL OK' if ok_all else 'SOME PROBLEMS')
