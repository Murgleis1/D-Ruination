"""Mirroh stage 2 walked (2026-11-29): every person in Mirroh, its interiors and the Necropolis grounds spoken to, and
the three new trainers fought (Edric, Morwen, Anselm), from Hollow Hill's north exit in.
For each person: walk to a free cell beside them, face them, talk, shoot every page. Trainers: their flag is held set
while walking (so they don't spot the player mid-path), cleared beside them, then the battle (foe HP to 1, ours kept
full and walled) and the after-line. Prints a table of who said how many pages.
Needs the r11_entry state (r11/walk1.py). Writes assets/mirroh_reference/people/ingame_mirroh_people.png."""
import os, sys, struct, re, json
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
_src = open(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'ch1_wild_walk.py')).read().split('# ---- the walk ----')[0]
exec(compile(_src, 'ch1_wild_walk', 'exec'))
sys.path.insert(0, '/home/claude/scratch/dorm'); from walklib import Grid
C = '/home/claude/repo/codebase'
OUT = '/home/claude/repo/assets/mirroh_reference/people/ingame_mirroh_people.png'
GROUPS = {}
for mm in re.finditer(r'#define (MAP_\w+)\s+\((\d+) \| \((\d+) << 8\)\)', open(C + '/include/constants/map_groups.h').read()):
    GROUPS[mm.group(1)] = (int(mm.group(3)), int(mm.group(2)))
def mapid(name):
    special = {'MirrohNWGatehouse': 'MAP_MIRROH_NW_GATEHOUSE'}
    return GROUPS[special.get(name, 'MAP_' + re.sub(r'(?<!^)(?=[A-Z])', '_', name).upper())]
def on(name): return where(g)[1] == mapid(name)
ok_all = True; table = []
def check(name, cond, info=''):
    global ok_all
    print('%-60s %s %s' % (name, 'ok' if cond else 'PROBLEM', info)); ok_all &= bool(cond)
def tflag_set(name, v):
    f = const('TRAINER_FLAGS_START') + const(name); a = sb(1) + FLAGS_OFF + f // 8; b = ram(a, 1)[0]
    poke(a, bytes([(b | (1 << (f % 8))) if v else (b & ~(1 << (f % 8)))]))
def tflag(name):
    f = const('TRAINER_FLAGS_START') + const(name); return bool(ram(sb(1) + FLAGS_OFF + f // 8, 1)[0] >> (f % 8) & 1)
def press(d, wait=200): g.run(12, d); g.run(14); g.run(wait)

def fight(label):
    for k in range(40):                         # A through the trainer's opening speech until the battle starts
        if cb2() == CB2_BATTLE: break
        if k % 3 == 0: shot(label + ': before %d' % k)
        g.run(2, 'A'); g.run(50)
    g.run(200); shot(label + ': battle')
    foes = []
    for k in range(400):
        if cb2() == CB2_OVERWORLD: break
        base = G_BMONS + BMON_SIZE
        sp = SPNAME.get(struct.unpack('<H', ram(base, 2))[0])
        if sp and sp != 'NONE' and sp not in foes: foes.append(sp)
        if struct.unpack('<H', ram(base + BMON_HP, 2))[0] > 1: poke(base + BMON_HP, struct.pack('<H', 1))
        poke(G_BMONS + BMON_HP, ram(G_BMONS + BMON_MAXHP, 2)); poke(G_BMONS + 4, struct.pack('<HHHH', 999, 1, 1, 999))
        g.run(4, 'A'); g.run(30)
    g.run(80); return foes

def pages_of(label):
    """every page once: A to advance, and no A after the last page (which would start the talk again)"""
    n0 = len(shots); g.run(2, 'A'); g.run(6)
    for p in range(12):
        g.run(150); f = g.frame().copy()
        if not boxopen(f): break
        shots.append(('%s p%d' % (label, p + 1), f)); g.run(2, 'A'); g.run(6)
    for _ in range(12):
        g.run(30)
        if not boxopen(g.frame()): break
        g.run(2, 'B')
    g.run(30); return len(shots) - n0

def meet(m, xy, label, trainer=None, team=None):
    """walk beside the person at xy, face them, talk (fight first, for a trainer)"""
    G = Grid(m); x, y = xy
    for dx, dy, d in ((0, 1, 'UP'), (-1, 0, 'RIGHT'), (1, 0, 'LEFT'), (0, -1, 'DOWN'), (0, 2, 'UP'), (-2, 0, 'RIGHT'), (2, 0, 'LEFT')):
        c = (x + dx, y + dy)
        if not G.ok(c): continue
        if go_wild(m, c) and where(g)[0] == c: break
    else:
        check('%s: reached' % label, False, where(g)); table.append((label, 0)); return
    face(d)
    if trainer:
        tflag_set(trainer, False); g.run(2, 'A'); g.run(60)
        foes = fight(label)
        check('%s: beaten, team %s' % (label, team), tflag(trainer) and foes == team, foes)
        face(d)
    n = pages_of(label); table.append((label, n))
    check('%s: speaks' % label, n >= 1, n)

def enter(m, door, inside):
    go_wild(m, (door[0], door[1] + 1)); press('UP'); check('into %s' % inside, on(inside), where(g))
def leave(m, mat, outside):
    go_wild(m, mat); press('DOWN'); check('out to %s' % outside, on(outside), where(g))

# ---- set up ----
for _ in range(6): g.tap('A'); g.run(30)
for f in ('FLAG_DR_STATUE_AWAKENED', 'FLAG_DR_CHURCH_BLASTED', 'FLAG_DR_R11_THEFT_SEEN', 'FLAG_DR_RUFFLET_RESCUED', 'FLAG_DR_HIDE_R11_LOULAN'):
    setflag(const(f))
for t in range(1, const('TRAINERS_COUNT')): setflag(const('TRAINER_FLAGS_START') + t)   # the new three are cleared beside them
g.run(5)
if where(g)[1] != mapid('Route11'):
    go_wild('PellucaCity', where(g)[0])
    for _ in range(3): g.walk('LEFT', 1); g.run(5)
go_wild('Route11', (0, 20)); g.walk('LEFT', 2); g.run(60)
for t in [(55, 40), (35, 51), (35, 47), (23, 44), (23, 41), (29, 36), (34, 22), (34, 17), (20, 15), (20, 12), (17, 6), (17, 1)]:
    go_wild('HollowHill', t)
press('UP', 260); check('Mirroh Gate', on('MirrohGate'), where(g))

# ---- outside the south gate ----
meet('MirrohGate', (25, 13), 'Scholar Edric', 'TRAINER_DR_MIRROH_SCHOLAR_EDRIC', ['NATU', 'ELGYEM'])
enter('MirrohGate', (30, 6), 'MirrohSouthGatehouse')
for xy, lab in (((3, 6), 'South guard 1'), ((6, 6), 'South guard 2')): meet('MirrohSouthGatehouse', xy, lab)
go_wild('MirrohSouthGatehouse', (4, 2)); press('UP'); check('Lower Mirroh', on('MirrohLower'), where(g))

# ---- Lower Mirroh and its houses ----
for xy, lab in (((48, 13), 'Old woman at the ice'), ((51, 13), 'Child skating'), ((25, 14), 'Gardener'),
                ((35, 17), 'Townsman'), ((5, 18), 'Woodsman')):
    meet('MirrohLower', xy, lab)
enter('MirrohLower', (10, 16), 'MirrohSnowyHouse')
meet('MirrohSnowyHouse', (7, 3), 'Woodsman father'); meet('MirrohSnowyHouse', (3, 6), 'Woodsman child')
leave('MirrohSnowyHouse', (5, 9), 'MirrohLower')
enter('MirrohLower', (21, 16), 'MirrohCottage'); meet('MirrohCottage', (8, 3), 'Widow'); leave('MirrohCottage', (5, 6), 'MirrohLower')
enter('MirrohLower', (28, 16), 'MirrohTownhouse'); meet('MirrohTownhouse', (10, 4), 'Old soldier'); leave('MirrohTownhouse', (5, 9), 'MirrohLower')
enter('MirrohLower', (39, 16), 'MirrohSpecialtyShop'); meet('MirrohSpecialtyShop', (2, 3), 'Shopkeeper')
for _ in range(8): g.run(2, 'B'); g.run(40)
shot('the shop after'); leave('MirrohSpecialtyShop', (6, 8), 'MirrohLower')
go_wild('MirrohLower', (15, 8)); press('UP', 60); press('UP', 260)   # onto the stairs, then up them
if not on('MirrohUpper'): press('UP', 260)
check('Upper Mirroh', on('MirrohUpper'), where(g))

# ---- Upper Mirroh and its halls ----
for xy, lab in (((30, 21), 'Minstrel'), ((37, 30), 'Stallholder'), ((40, 19), 'Royal Officer'), ((46, 27), 'Langerin herald'),
                ((41, 11), 'Gravedigger'), ((36, 12), 'Child by the graveyard')):
    meet('MirrohUpper', xy, lab)
enter('MirrohUpper', (12, 29), 'MirrohTavern'); g.run(30); shot('the Tavern: its staff'); leave('MirrohTavern', (6, 10), 'MirrohUpper')
enter('MirrohUpper', (30, 13), 'MirrohChapel')
# (2026-12-11) the priest last: talking him through (A on his YES/NO) starts the candle vigil, which sends the sister
# and the mourner away for the night
for xy, lab in (((13, 9), 'Templar sister'), ((6, 13), 'Mourner'), ((9, 8), 'Priest')): meet('MirrohChapel', xy, lab)
leave('MirrohChapel', (8, 19), 'MirrohUpper')
enter('MirrohUpper', (44, 26), 'MirrohLangerinHall')
meet('MirrohLangerinHall', (5, 4), 'Steward'); meet('MirrohLangerinHall', (7, 11), 'Maid')
leave('MirrohLangerinHall', (5, 16), 'MirrohUpper')
enter('MirrohUpper', (13, 9), 'MirrohNWGatehouse')
for xy, lab in (((3, 6), 'North-west guard 1'), ((6, 6), 'North-west guard 2')): meet('MirrohNWGatehouse', xy, lab)
leave('MirrohNWGatehouse', (4, 16), 'MirrohUpper')

# ---- the Necropolis grounds ----
enter('MirrohUpper', (44, 9), 'NecropolisGrounds')
meet('NecropolisGrounds', (23, 17), 'Langerin keeper'); meet('NecropolisGrounds', (6, 21), 'Pilgrim')
meet('NecropolisGrounds', (14, 31), 'Witch Morwen', 'TRAINER_DR_NECRO_WITCH_MORWEN', ['SHUPPET', 'MISDREAVUS'])
meet('NecropolisGrounds', (29, 31), 'Templar Brother Anselm', 'TRAINER_DR_NECRO_TEMPLAR_ANSELM', ['MEDITITE', 'SPRITZEE'])

print('\n%-32s pages' % 'who')
for lab, n in table: print('%-32s %d' % (lab, n))
print('ALL OK' if ok_all else 'PROBLEM')
os.makedirs(os.path.dirname(OUT), exist_ok=True)
sheet(OUT, cols=5)
