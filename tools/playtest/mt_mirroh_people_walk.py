"""Mt. Mirroh's people and scenes walked (Beat 8; tools/art/mt_mirroh/people/build_people.py), from Hollow Hill's north
exit in (chapel_vigil_walk.py's way), with the Wraith Badge set so Route 13's trail is open:
  1. The exterior: the lookout Hesketh before the cave mouth (13,11), sight 3: the battle (Snorunt 21, Alolan Vulpix
     21); his line; he flees into the cave and is gone (FLAG_DR_MM_LOOKOUT_FLED).
  2. 1F: each trainer met by stepping into their sight: Gunilda, Wystan, Duncan, Corvin; teams checked.
  3. 8a: across x 42 in the top band: the torture lines; the double (Lonnie: Swinub 23, Vanillite 24; Isolde: Snom 23,
     Alolan Sandshrew 24); they run up to the Peak and are gone; the captive gets up (the kneeling object gone, the
     standing one at (46,3)); B1, B2; spoken to again, B2. Then up the exit onto the Peak.
Battles: the foes' HP held at 1, ours walled. Needs the r11_entry state (r11/walk1.py).
Writes assets/mt_mirroh_reference/ingame_people_walk.png."""
import os, sys, struct
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
P = os.path.dirname(os.path.abspath(__file__))
_src = open(os.path.join(P, 'chapel_vigil_walk.py')).read()
_src = _src.split('# ---- 1. the priest')[0].split("go_wild('MirrohLower', (15, 8))")[0]
_src = _src.replace("for t in range(1, const('TRAINERS_COUNT')): setflag(const('TRAINER_FLAGS_START') + t)",
                    "for t in range(1, const('TRAINER_DR_MIRROH_LOOKOUT_HESKETH')): setflag(const('TRAINER_FLAGS_START') + t)")
exec(compile(_src, 'chapel_vigil_walk', 'exec'))
from walklib import Grid
OUT = '/home/claude/repo/assets/mt_mirroh_reference/ingame_people_walk.png'
os.makedirs(os.path.dirname(OUT), exist_ok=True)


def flag(name):
    f = const(name); return bool(ram(sb(1) + FLAGS_OFF + f // 8, 1)[0] >> (f % 8) & 1)
def tflag(name):
    f = const('TRAINER_FLAGS_START') + const(name); return bool(ram(sb(1) + FLAGS_OFF + f // 8, 1)[0] >> (f % 8) & 1)
def bmon(i):
    b = G_BMONS + BMON_SIZE * i
    return SPNAME.get(struct.unpack('<H', ram(b, 2))[0]), ram(b + BMON_LEVEL, 1)[0]


def pages(label, maxpages=12):
    """read an open box page by page until it closes"""
    for k in range(maxpages):
        g.run(50)
        f = g.frame().copy()
        if not boxopen(f): return k
        shots.append(('%s %d' % (label, k), f))
        g.run(2, 'A'); g.run(8)
    return maxpages


def fight(label, expect, foes=(1,)):
    """the intro read page by page, then the battle: every foe seen, each held at 1 HP, ours walled"""
    for k in range(10):
        g.run(70); f = g.frame().copy()
        if cb2() == CB2_BATTLE: break
        if boxopen(f): shots.append(('%s intro %d' % (label, k), f))
        g.run(2, 'A'); g.run(6)
    for k in range(80):
        if cb2() == CB2_BATTLE: break
        g.run(10)
    check(label + ': a battle', cb2() == CB2_BATTLE)
    g.run(260); shot(label + ': battle')
    seen = []; tail = []
    mine = [i for i in (0, 2, 1, 3) if i not in foes]
    for k in range(900):
        if cb2() == CB2_OVERWORLD: break
        for i in foes:
            s = bmon(i)
            if s[0] and s[0] != 'NONE' and s[1] and s not in seen: seen.append(s); shot('%s: %s Lv %d' % (label, s[0], s[1]))
            b = G_BMONS + BMON_SIZE * i
            if struct.unpack('<H', ram(b + BMON_HP, 2))[0] > 1: poke(b + BMON_HP, struct.pack('<H', 1))
        for i in mine:
            b = G_BMONS + BMON_SIZE * i
            poke(b + BMON_HP, ram(b + BMON_MAXHP, 2))
            poke(b + 2, struct.pack('<HHHHH', 999, 999, 999, 999, 999))
            poke(b + 37, bytes([20, 20, 20, 20]))         # PP kept up: a long walk of battles
            poke(b + 12, struct.pack('<H', 399))   # MOVE_DARK_PULSE: a first move that hits (it was Bulk Up)
        tail.append(('%s battle end %d' % (label, k), g.frame().copy())); del tail[:-6]
        g.run(4, 'A'); g.run(30)
    shots.extend(tail[:-1])
    for _ in range(80):
        if cb2() == CB2_OVERWORLD: break
        g.run(20)
    g.run(60)
    check(label + ': the foes ' + ', '.join('%s Lv %d' % s for s in seen), sorted(seen) == sorted(expect), expect)
    check(label + ': back in the overworld', cb2() == CB2_OVERWORLD, where(g))


STEP = {'D': (0, 1), 'U': (0, -1), 'L': (-1, 0), 'R': (1, 0)}
KEY = {(0, 1): 'DOWN', (0, -1): 'UP', (-1, 0): 'LEFT', (1, 0): 'RIGHT'}


def sight(t):
    x, y, f, n = t[1], t[2], t[3], t[4]
    return [(x + STEP[f][0] * k, y + STEP[f][1] * k) for k in range(1, n + 1)]


def meet(mapname, label, t, others, expect):
    """walk next to the first cell of t's sight (outside every live sight), step in, fight"""
    G = Grid(mapname)
    s0 = sight(t)[-1]                                 # step into the far end of the sight line
    blocked = set()
    for o in others: blocked |= set(sight(o))
    blocked |= set(sight(t))
    cands = [(s0[0] + dx, s0[1] + dy) for dx, dy in KEY if (s0[0] + dx, s0[1] + dy) not in blocked and G.ok((s0[0] + dx, s0[1] + dy))]
    pos = where(g)[0]
    cands.sort(key=lambda c: len(G.path(pos, c, blocked) or [0] * 9999))
    ok = False
    for c in cands:
        if G.path(pos, c, blocked) is not None and go_wild(mapname, c): ok = True; break
    check('%s: beside her/his sight at %s' % (label, where(g)[0]), ok, cands)
    shot(label + ' in view')
    d = KEY[(s0[0] - where(g)[0][0], s0[1] - where(g)[0][1])]
    g.walk(d, 1); g.run(5)
    fight(label, expect)


# ---- to Route 13, the badge set, up the trail to the mountain ----
check('Lower Mirroh', on('MirrohLower'), where(g))
setflag(const('FLAG_BADGE01_GET')); setflag(const('FLAG_DR_AMBROSE_MET'))
go_wild('MirrohLower', (15, 8)); press('UP', 60); press('UP', 260)
if not on('MirrohUpper'): press('UP', 260)
go_wild('MirrohUpper', (13, 10)); press('UP'); go_wild('MirrohNWGatehouse', (4, 2)); press('UP', 260)
check('Route 13', on('Route13'), where(g)); g.run(60)
go_wild('Route13', (8, 1)); press('UP', 260)
check('the Mt. Mirroh exterior', on('MtMirrohExterior'), where(g))

# ---- 1. the lookout ----
ok = go_wild('MtMirrohExterior', (13, 15)); check('below his sight at (13,15)', ok, where(g))
o = objs(); check('the lookout before the cave mouth (13,11)', (13, 11) in o.values(), o)
LOOK = [k for k, v in o.items() if v == (13, 11)][0]
shot('the lookout at the cave mouth')
g.walk('UP', 1); g.run(5)
fight('the lookout', [('SNORUNT', 21), ('VULPIX_ALOLA', 21)])
pages('the lookout flees')
g.run(120)
o = objs(); check('the lookout gone (fled inside)', LOOK not in o and (13, 11) not in o.values(), o)
check('FLAG_DR_MM_LOOKOUT_FLED', flag('FLAG_DR_MM_LOOKOUT_FLED'))
check('Hesketh beaten', tflag('TRAINER_DR_MIRROH_LOOKOUT_HESKETH'))
shot('the cave mouth clear')
go_wild('MtMirrohExterior', (13, 11)); press('UP', 260)
check('into 1F', on('MirrohInterior_1F'), where(g))

# ---- 2. 1F's trainers ----
T = {'Gunilda': ('A1', 44, 40, 'R', 2), 'Wystan': ('S', 49, 31, 'L', 3), 'Duncan': ('V', 16, 25, 'D', 2),
     'Corvin': ('A2', 29, 14, 'D', 1)}
EXP = {'Gunilda': [('SPHEAL', 22), ('BERGMITE', 23)], 'Wystan': [('NOSEPASS', 22), ('CRYOGONAL', 23)],
       'Duncan': [('ROLYCOLY', 22), ('GEODUDE_ALOLA', 23)], 'Corvin': [('CUBCHOO', 22), ('SNOVER', 23)]}
CONST = {'Gunilda': 'TRAINER_DR_MIRROH_ACOLYTE_GUNILDA', 'Wystan': 'TRAINER_DR_MIRROH_SCHOLAR_WYSTAN',
         'Duncan': 'TRAINER_DR_MIRROH_ADVENTURER_DUNCAN', 'Corvin': 'TRAINER_DR_MIRROH_ACOLYTE_CORVIN'}
left = dict(T)
for name in ('Gunilda', 'Wystan', 'Duncan', 'Corvin'):
    t = left.pop(name)
    meet('MirrohInterior_1F', name, t, list(left.values()), EXP[name])
    check(name + ' beaten', tflag(CONST[name]))
    pages(name + ' after')
    g.run(40)

# ---- 3. 8a: the torture ----
ok = go_wild('MirrohInterior_1F', (41, 3)); check('west of the line at (41,3)', ok, where(g))
o = objs()
check('the torturers and the kneeling captive at (45,3) (46,3) (47,3)', {(45, 3), (46, 3), (47, 3)} <= set(o.values()), o)
shot('the torture, from the west')
# (2026-12-09) the step toward the torturers is on cave floor: a wild Pokemon can come before they spot the player (a
# wild Zubat did, once the RNG moved; the walk took it for the torturers' battle, then tried to run from theirs, and
# after it the player still stood at (41,3), outside their sight). A wild battle's setup clears gBattleTypeFlags
# before its transition, so the trainer bit tells the two apart: run from a wild one, then step again.
for attempt in range(6):
    g.walk('RIGHT', 1); g.run(5)
    for _ in range(60):
        if cb2() == CB2_BATTLE or boxopen(g.frame()): break
        g.run(5)
    if cb2() == CB2_BATTLE and ram(MAPSYM['gBattleTypeFlags'], 1)[0] & 8 == 0:
        battle('MirrohInterior_1F', 'land')       # run from it, as the walk does from every wild battle
        check('the torturers: a wild battle on the way, run from', cb2() == CB2_OVERWORLD, where(g))
        continue
    break
fight('the torturers', [('SWINUB', 23), ('VANILLITE', 24), ('SNOM', 23), ('SANDSHREW_ALOLA', 24)], foes=(1, 3))
for _ in range(60):                               # the runners take a while; then the captive speaks
    if boxopen(g.frame()): break
    g.run(20)
n = pages('the captive')
g.run(60)
o = objs()
check('Lonnie and Isolde gone up to the Peak', (45, 3) not in o.values() and (47, 3) not in o.values(), o)
check('the captive on his feet at (46,3)', (46, 3) in o.values(), o)
check('FLAG_DR_MM_TORTURE_DONE', flag('FLAG_DR_MM_TORTURE_DONE'))
check('both torturers beaten', tflag('TRAINER_DR_MIRROH_TORTURER_LONNIE') and tflag('TRAINER_DR_MIRROH_TORTURER_ISOLDE'))
check('B1 and B2 read (%d pages)' % n, n >= 3)
shot('the captive standing')
go_wild('MirrohInterior_1F', (46, 4)); g.run(3, 'UP'); g.run(12); talk('the captive again')

# ---- 4. the Peak exit without the Shard; the rubble; the Peak ----
go_wild('MirrohInterior_1F', (54, 3)); g.walk('UP', 1); g.run(5)
n = pages('the exit gate', 6); g.run(60)
check('without the Shard, Osrid turns back (%d pages)' % n, n >= 1 and where(g)[0] == (54, 3), where(g))
n = 0
for attempt in range(4):                           # a wild battle may start on the last step: run, try again
    ok = go_wild('MirrohInterior_1F', (4, 3)); g.run(60)
    if cb2() != CB2_OVERWORLD: battle('MirrohInterior_1F', 'land'); continue
    g.run(3, 'UP'); g.run(12); g.run(2, 'A')
    n = pages('the rubble', 10); g.run(60)
    if flag('FLAG_DR_MM_SHARD_FOUND'): break
check('below the rubble at (4,3)', ok, where(g))
check('the Shard taken (%d pages)' % n, flag('FLAG_DR_MM_SHARD_FOUND'))
shot('the Shard found')
go_wild('MirrohInterior_1F', (54, 3)); g.walk('UP', 1); g.run(30)
if cb2() != CB2_OVERWORLD: battle('MirrohInterior_1F', 'land'); go_wild('MirrohInterior_1F', (54, 2))
check('with the Shard, no turning back', where(g)[0] == (54, 2), where(g))
for _ in range(6):                                 # a wild battle on the way is run from (1F still has wild tables)
    if on('MirrohPeak'): break
    if cb2() != CB2_OVERWORLD: battle('MirrohInterior_1F', 'land'); continue
    if where(g)[0] not in ((54, 2), (54, 1)): go_wild('MirrohInterior_1F', (54, 2))
    g.run(20); press('UP', 260)
check('up onto the Peak', on('MirrohPeak'), where(g))
exec(open(os.path.join(P, 'mt_mirroh_summit_walk.py')).read())

sheet(OUT, cols=5)
print('ALL OK' if ok_all else 'SOME PROBLEMS')
