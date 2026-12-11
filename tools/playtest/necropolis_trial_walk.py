"""The Necropolis Trial walked (2026-11-30), from Hollow Hill's north exit in:
  1. Route 13's fork without the Wraith Badge: the Langerin guard turns the player back from the Mt. Mirroh trail.
  2. The Lake of Lament: the sealed arch read; the four keepers fought (Lugh, Felix, Dale, Gram) by sliding the ice
     to each (lake_puzzle's routes); after each, its bonfire lit in the map; after the fourth, the arch open.
  3. Kimaris's chamber: his welcome with Crowley beside him (Crowley's spin, hops and cry), the battle (his six,
     Crowley last), the Wraith stamp (FLAG_BADGE01_GET), the blessing (every party Pokemon's blessing bit read back
     from its save data; its Speed before and after), TM18 Infernal Parade, Glaive's letter (2026-12-11; DR_STARTER=1 for Frigibax's version), his last lines.
  4. Back to Route 13's fork with the badge: the guard lets the player up the trail.
Battles: foe HP held at 1, ours full; our lead's first move Shadow Claw (Ghost: it lands on every Ghost here) and a
Shedinja's Wonder Guard taken off in battle memory, so the walk tests the scripts, not the fights.
Needs the r11_entry state (r11/walk1.py). Writes assets/necropolis_reference/ingame_trial_walk.png."""
import os, sys, struct, re, json
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
_src = open(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'ch1_wild_walk.py')).read().split('# ---- the walk ----')[0]
exec(compile(_src, 'ch1_wild_walk', 'exec'))
sys.path.insert(0, '/home/claude/scratch/dorm'); from walklib import Grid
sys.path.insert(0, '/home/claude/repo/tools/art/necropolis')
import lake_mock as LM, lake_puzzle as P
C = '/home/claude/repo/codebase'
OUT = '/home/claude/repo/assets/necropolis_reference/ingame_trial_walk.png'
GROUPS = {}
for mm in re.finditer(r'#define (MAP_\w+)\s+\((\d+) \| \((\d+) << 8\)\)', open(C + '/include/constants/map_groups.h').read()):
    GROUPS[mm.group(1)] = (int(mm.group(3)), int(mm.group(2)))
def mapid(name):
    special = {'MirrohNWGatehouse': 'MAP_MIRROH_NW_GATEHOUSE'}
    return GROUPS[special.get(name, 'MAP_' + re.sub(r'(?<!^)(?=[A-Z])', '_', name).upper())]
def on(name): return where(g)[1] == mapid(name)
ok_all = True
def check(name, cond, info=''):
    global ok_all
    print('%-64s %s %s' % (name, 'ok' if cond else 'PROBLEM', info)); ok_all &= bool(cond)
def flagset(name):
    f = const(name); return bool(ram(sb(1) + FLAGS_OFF + f // 8, 1)[0] >> (f % 8) & 1)
def tflag_set(name, v):
    f = const('TRAINER_FLAGS_START') + const(name); a = sb(1) + FLAGS_OFF + f // 8; b = ram(a, 1)[0]
    poke(a, bytes([(b | (1 << (f % 8))) if v else (b & ~(1 << (f % 8)))]))
def tflag(name):
    f = const('TRAINER_FLAGS_START') + const(name); return bool(ram(sb(1) + FLAGS_OFF + f // 8, 1)[0] >> (f % 8) & 1)
def press(d, wait=200): g.run(12, d); g.run(14); g.run(wait)
def pages(label, maxp=14):
    """read a running message to its end, a shot per page"""
    n = 0
    for p in range(maxp):
        g.run(160); f = g.frame().copy()
        if not boxopen(f): break
        shots.append(('%s p%d' % (label, p + 1), f)); n += 1; g.run(2, 'A'); g.run(8)
    return n

FOE_MOVES = {}; FOE_STATS = {}
MOVE_SHADOW_CLAW = int(re.search(r'#define MOVE_SHADOW_CLAW (\d+)', open(C + '/include/constants/moves.h').read()).group(1))
SHEDINJA = {v: k for k, v in SPNAME.items()}['SHEDINJA']
def fight(label, maxk=700):
    """A until the battle starts, then hold the foe at 1 HP, ours full, until the overworld returns"""
    for k in range(60):
        if cb2() == CB2_BATTLE: break
        g.run(2, 'A'); g.run(40)
    g.run(200); shot(label + ': battle')
    foes = []
    for k in range(maxk):
        if cb2() == CB2_OVERWORLD: break
        base = G_BMONS + BMON_SIZE
        sp = struct.unpack('<H', ram(base, 2))[0]; name = SPNAME.get(sp)
        if name and name != 'NONE' and name not in foes: foes.append(name)
        if name and name != 'NONE': FOE_MOVES[name] = struct.unpack('<4H', ram(base + 12, 8))
        if name == 'SPIRITOMB': FOE_STATS[name] = (struct.unpack('<H', ram(base + BMON_MAXHP, 2))[0], struct.unpack('<H', ram(base + 8, 2))[0])
        if sp == SHEDINJA: poke(base + BMON_ABILITY, struct.pack('<H', 0))
        if struct.unpack('<H', ram(base + BMON_HP, 2))[0] > 1: poke(base + BMON_HP, struct.pack('<H', 1))
        poke(G_BMONS + BMON_HP, ram(G_BMONS + BMON_MAXHP, 2)); poke(G_BMONS + 4, struct.pack('<HHHH', 999, 999, 1, 999))
        poke(G_BMONS + 12, struct.pack('<H', MOVE_SHADOW_CLAW)); poke(G_BMONS + 0x25, bytes([30]))
        g.run(4, 'A'); g.run(30)
    g.run(60); return foes

# ---- the party, from the save data: speed and the blessing bits (struct BoxPokemon, src/pokemon.c GetSubstruct) ----
G_PARTY, G_PCOUNT = MAPSYM['gPlayerParty'], MAPSYM['gPlayerPartyCount']
ORDER = [(0,1,2,3),(0,1,3,2),(0,2,1,3),(0,3,1,2),(0,2,3,1),(0,3,2,1),(1,0,2,3),(1,0,3,2),(2,0,1,3),(3,0,1,2),(2,0,3,1),(3,0,2,1),
         (1,2,0,3),(1,3,0,2),(2,1,0,3),(3,1,0,2),(2,3,0,1),(3,2,0,1),(1,2,3,0),(1,3,2,0),(2,1,3,0),(3,1,2,0),(2,3,1,0),(3,2,1,0)]
def party():
    out = []
    for i in range(ram(G_PCOUNT, 1)[0]):
        b = ram(G_PARTY + 100 * i, 100)
        pers, otid = struct.unpack_from('<II', b, 0); key = pers ^ otid
        sec = bytes(x for k in range(12) for x in struct.pack('<I', struct.unpack_from('<I', b, 32 + 4 * k)[0] ^ key))
        s0 = sec[12 * ORDER[pers % 24][0]:][:12]
        species = struct.unpack_from('<H', s0, 0)[0] & 0x7FF
        lo = struct.unpack_from('<H', s0, 2)[0] >> 10; hi = (struct.unpack_from('<I', s0, 4)[0] >> 29) & 7
        out.append({'species': SPNAME.get(species, species), 'egg': bool(b[19] & 0x04), 'blessings': lo | hi << 6,
                    'level': b[84], 'speed': struct.unpack_from('<H', b, 94)[0]})
    return out

def slide_to(cells, label):
    """slide the ice to the nearest of cells (lake_puzzle's own moves: one press, then wait for the stop)"""
    pos = where(g)[0]; dist, prev = P.bfs(LAKE, pos)
    end = min((c for c in cells if c in dist), key=lambda c: dist[c]); seq = []; p = end
    while prev[p] is not None: q, d = prev[p]; seq.append((d, p)); p = q
    for d, p in seq[::-1]:
        key = {(0, -1): 'UP', (0, 1): 'DOWN', (-1, 0): 'LEFT', (1, 0): 'RIGHT'}[d]
        start = where(g)[0]
        for _ in range(3):                         # (a first press may only turn the player to face that way)
            g.run(10, key); g.run(6)
            if where(g)[0] != start: break
        still = 0; last = where(g)[0]
        for _ in range(80):                        # then wait for the slide to stop
            g.run(8); here = where(g)[0]
            still = still + 1 if here == last else 0; last = here
            if still >= 3: break
        if where(g)[0] != p: check('%s: slide to %s' % (label, p), False, where(g)); return False
    return where(g)[0] == end

def lit_cells(corner):
    f = json.load(open(C + '/data/maps/NecropolisLake/bonfires.json'))[corner]
    return [(c['x'], c['y'], c['lit']) for c in f]
def metatile_at(x, y):     # the map's live grid (gBackupMapLayout), as the game sees it
    lay = MAPSYM['gBackupMapLayout']; w, h, mp = struct.unpack('<iiI', ram(lay, 12))
    return struct.unpack('<H', ram(mp + 2 * ((y + 7) * w + (x + 7)), 2))[0] & 0x3FF

# ---- set up ----
for _ in range(6): g.tap('A'); g.run(30)
for f in ('FLAG_DR_STATUE_AWAKENED', 'FLAG_DR_CHURCH_BLASTED', 'FLAG_DR_R11_THEFT_SEEN', 'FLAG_DR_RUFFLET_RESCUED', 'FLAG_DR_HIDE_R11_LOULAN'):
    setflag(const(f))
for t in range(1, const('TRAINERS_COUNT')): setflag(const('TRAINER_FLAGS_START') + t)
g.run(5)
if where(g)[1] != mapid('Route11'):
    go_wild('PellucaCity', where(g)[0])
    for _ in range(3): g.walk('LEFT', 1); g.run(5)
go_wild('Route11', (0, 20)); g.walk('LEFT', 2); g.run(60)
for t in [(55, 40), (35, 51), (35, 47), (23, 44), (23, 41), (29, 36), (34, 22), (34, 17), (20, 15), (20, 12), (17, 6), (17, 1)]:
    go_wild('HollowHill', t)
press('UP', 260); check('Mirroh Gate', on('MirrohGate'), where(g))
go_wild('MirrohGate', (30, 7)); press('UP'); go_wild('MirrohSouthGatehouse', (4, 2)); press('UP')
check('Lower Mirroh', on('MirrohLower'), where(g))
go_wild('MirrohLower', (15, 8)); press('UP', 60); press('UP', 260)
if not on('MirrohUpper'): press('UP', 260)
check('Upper Mirroh', on('MirrohUpper'), where(g))

# ---- 1. Route 13's fork, no badge ----
def to_fork():
    go_wild('MirrohUpper', (13, 10)); press('UP'); check('into the north-west gatehouse', on('MirrohNWGatehouse'), where(g))
    go_wild('MirrohNWGatehouse', (4, 2)); press('UP', 260); check('Route 13', on('Route13'), where(g))
    ok = go_wild('Route13', (14, 26)); check('Route 13: at the foot of the Mt. Mirroh trail (14, 26)', ok, where(g))
def back_from_fork():
    go_wild('Route13', (19, 122)); press('DOWN', 260)
    if on('Route13'): press('DOWN', 260)
    go_wild('MirrohNWGatehouse', (4, 16)); press('DOWN', 260)
    check('back in Upper Mirroh', on('MirrohUpper'), where(g))
to_fork()
g.run(12, 'UP'); g.run(40); n = pages('Trail guard, no badge'); g.run(80)
check('no badge: the guard speaks and turns the player back', n >= 1 and where(g)[0] == (14, 26), (n, where(g)))
back_from_fork()

# ---- 2. the lake ----
go_wild('MirrohUpper', (44, 10)); press('UP', 260); check('Necropolis grounds', on('NecropolisGrounds'), where(g))
go_wild('NecropolisGrounds', (21, 16)); press('UP', 260); check('the Lake of Lament', on('NecropolisLake'), where(g))
shot('the lake: arrived'); g.run(30)
LM.GAME = True; LAKE, _, _ = LM.layout()
# the sealed arch
slide_to(P.targets()['door'], 'to the arch'); go_wild('NecropolisLake', (21, 5)); face('UP'); g.run(2, 'A'); g.run(6)
n = pages('the sealed arch'); check('the arch is sealed (its sign reads)', n >= 1, n)
press('UP', 120); check('the sealed arch does not let the player through', on('NecropolisLake'), where(g))
KEEPERS = [('SW', 'Lugh', 'TRAINER_DR_NECRO_LUGH', (4, 28), 'RIGHT', ['PUMPKABOO_SMALL', 'YAMASK']),
           ('SE', 'Felix', 'TRAINER_DR_NECRO_FELIX', (36, 28), 'LEFT', ['PUMPKABOO_LARGE', 'DRIFLOON']),
           ('NW', 'Dale', 'TRAINER_DR_NECRO_DALE', (4, 9), 'RIGHT', ['SABLEYE', 'SINISTEA_PHONY', 'GOLETT']),
           ('NE', 'Gram', 'TRAINER_DR_NECRO_GRAM', (36, 9), 'LEFT', ['BRAMBLIN', 'SANDYGAST', 'GIMMIGHOUL_CHEST'])]
for k, (corner, name, tr, cell, d, team) in enumerate(KEEPERS):
    ok = slide_to([cell], name); check('%s: reached across the ice %s' % (name, cell), ok, where(g))
    face(d); tflag_set(tr, False); g.run(2, 'A'); g.run(60)
    foes = fight(name)
    check('%s: beaten, team %s' % (name, team), tflag(tr) and foes == team, foes)
    n = pages('%s after' % name); g.run(60)
    fl = 'FLAG_DR_NECRO_FIRE_' + corner
    lit = all(metatile_at(x, y) == m for x, y, m in lit_cells(corner))
    check('%s: %s set, both fire cells lit in the map, %d pages after' % (name, fl, n), flagset(fl) and lit and n >= 2, n)
    shot('%s: the fire burns' % name)
open_id = json.load(open(C + '/data/maps/NecropolisLake/bonfires.json'))['arch']['open']
check('all four lit: the arch is open (metatile %d)' % open_id, metatile_at(21, 4) == open_id, metatile_at(21, 4))
# leave and come back: the fires and the arch are set again on load
slide_to([P.START], 'to the landing'); press('DOWN', 260); check('out to the grounds', on('NecropolisGrounds'), where(g))
go_wild('NecropolisGrounds', (21, 16)); press('UP', 260)
check('back on the lake: fires and arch kept', all(metatile_at(x, y) == m for c in 'SW SE NW NE'.split() for x, y, m in lit_cells(c))
      and metatile_at(21, 4) == open_id); shot('the lake: all four burning')
slide_to(P.targets()['door'], 'to the arch'); go_wild('NecropolisLake', (21, 5)); press('UP', 260)
check("into Kimaris's chamber", on('KimarisChamber'), where(g))

# ---- 3. Kimaris ----
shot('the chamber: Kimaris and Crowley')
go_wild('KimarisChamber', (8, 7)); face('UP'); tflag_set('TRAINER_DR_KIMARIS', False)
g.run(2, 'A'); g.run(8)
# the welcome as a film (every 3rd frame): A every 150 frames, a still each time no box is open (Kimaris turning,
# Crowley spinning and hopping), until the battle starts
film, n, quiet = [], 0, 0
for t in range(6000):
    if cb2() == CB2_BATTLE: break
    g.run(1)
    if t % 3 == 0: film.append(Image.fromarray(g.frame()).resize((480, 320), 0))
    if t % 150 == 149:
        if boxopen(g.frame()): n += 1; g.run(2, 'A')
        else: shot('Kimaris: welcome, between lines %d' % quiet); quiet += 1
film[0].save(OUT.replace('ingame_trial_walk.png', 'ingame_kimaris_welcome.gif'), save_all=True, append_images=film[1::2], duration=40, loop=0)
check("Kimaris's welcome, Crowley's turn and the challenge (%d pages, %d quiet stills)" % (n, quiet), n >= 12 and flagset('FLAG_DR_KIMARIS_MET'), n)
# (2026-12-11) Glaive's letter varies by starter: DR_STARTER=1 (Frigibax) or 3 (Tinkatink) sets the lab's pick var
if os.environ.get('DR_STARTER'):
    import dr_consts
    poke(sb(1) + dr_consts.saveblock1_offsets()[1] + (const('VAR_UNUSED_0x4083') - 0x4000) * 2, struct.pack('<H', int(os.environ['DR_STARTER'])))
foes = fight('Kimaris', maxk=1600); before = party()       # (the party as the battle left it: before the blessing)
team = ['GASTLY', 'HONEDGE', 'SHEDINJA', 'DHELMISE', 'DUSCLOPS', 'SPIRITOMB']
check('Kimaris beaten, his six (his AI picks the order), Crowley last', tflag('TRAINER_DR_KIMARIS') and sorted(foes) == sorted(team)
      and foes[-1] == 'SPIRITOMB', foes)
MOVEID = {int(m.group(2)): m.group(1) for m in re.finditer(r'#define (MOVE_\w+) (\d+)\n', open(C + '/include/constants/moves.h').read())}
crow = [MOVEID.get(m) for m in FOE_MOVES.get('SPIRITOMB', ())]
gas = [MOVEID.get(m) for m in FOE_MOVES.get('GASTLY', ())]
check('Gastly in battle: %s' % gas, gas == ['MOVE_NIGHT_SHADE', 'MOVE_WILL_O_WISP', 'MOVE_CURSE', 'MOVE_PARTING_SHOT'])
check('Crowley max HP and Sp. Atk %s (31 IVs, 252 EVs each, Modest: 62 and 60)' % (FOE_STATS.get('SPIRITOMB'),), FOE_STATS.get('SPIRITOMB') == (62, 60))
check('Crowley in battle: %s' % crow, crow == ['MOVE_INFERNAL_PARADE', 'MOVE_SNARL', 'MOVE_CURSE', 'MOVE_PROTECT'])
n = pages('Kimaris: the stamp and the TM', maxp=60)
check('the stamp, TM and his last lines (pages)', n >= 6, n)
check("Glaive's letter handed over and read (%s)" % ('Frigibax: the Solomonar' if os.environ.get('DR_STARTER') == '1' else 'the general letter'), flagset('FLAG_DR_GLAIVE_LETTER_READ'))
after = party()
check('the Wraith Badge (FLAG_BADGE01_GET): the level cap 18 -> 26', flagset('FLAG_BADGE01_GET'))
for b, a in zip(before, after):
    want = 0 if a['egg'] else 1
    check('blessing: %-12s Lv%-3d bit %d, Speed %d -> %d' % (a['species'], a['level'], a['blessings'] & 1, b['speed'], a['speed']),
          (a['blessings'] & 1) == want and a['speed'] >= b['speed'])
g.run(2, 'A'); g.run(8); n = pages('Kimaris, spoken to again'); check('Kimaris, spoken to again', n >= 1, n)
go_wild('KimarisChamber', (9, 7)); face('UP'); g.run(2, 'A'); g.run(120); shot('Crowley, spoken to')

# ---- 4. back to the fork with the badge ----
go_wild('KimarisChamber', (8, 14)); press('DOWN', 260); check('back on the lake', on('NecropolisLake'), where(g))
slide_to([P.START], 'to the landing'); press('DOWN', 260)
go_wild('NecropolisGrounds', (22, 53)); press('DOWN', 260); check('back in Upper Mirroh', on('MirrohUpper'), where(g))
to_fork()
g.run(12, 'UP'); g.run(60); ok = go_wild('Route13', (13, 24))
check('with the badge: up the Mt. Mirroh trail past the guard', ok, where(g)); shot('on the Mt. Mirroh trail')
go_wild('Route13', (14, 25)); go_wild('Route13', (14, 26)); face('RIGHT'); g.run(2, 'A'); g.run(6)
n = pages('Trail guard, with the badge'); check('the guard, with the badge', n >= 1, n)

print('ALL OK' if ok_all else 'PROBLEM')
os.makedirs(os.path.dirname(OUT), exist_ok=True)
sheet(OUT, cols=5)
