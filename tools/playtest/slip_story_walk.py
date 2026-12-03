"""The Ancient Cormoria slip's story (user 2026-12-03; tools/art/ancient_cormoria/slip_scene.py).
Mt. Mirroh climbed and its summit played (mt_mirroh_people_walk.py), then in the slip:
  1. The arrival: Kimaris's lines, he goes north (gone), Osrid takes Eden's hand (FLAG_DR_SLIP_INTRO_DONE).
  2. Eden follows: after each step she stands where the player just was; spoken to, the user's line.
  3. The dunes: a wild battle there (Cranidos, Kabuto, Archen or Amaura), run from.
  4. The items: the Full Restore, the Max Revive, the King's Rock picked up.
  5. North over the bridge and up the north wall's stairs: at the top the sandstorm stops (FLAG_DR_SLIP_SILENT).
  6. The neck: the ambush; the change; Eden's lines; three chosen; the double (LOSE=1: lost, back to the stairs'
     top, healed, the Armaldo waiting; then fought again and won); the battle's foe Armaldo-P Lv 28 at +1 Speed.
  7. After: Kimaris and Crowley, the fireball, the lines, the altar, the Shard: Pelluca's chapel (8,13) beside
     Cadmus and Ambrose (FLAG_DR_SLIP_DONE).
Writes assets/ancient_cormoria_reference/ingame_slip_story[_lose].png."""
import os
P = os.path.dirname(os.path.abspath(__file__))
LOSE = os.environ.get('LOSE') == '1'
_src = open(os.path.join(P, 'mt_mirroh_people_walk.py')).read().split('sheet(OUT, cols=5)')[0]
exec(compile(_src, 'mt_mirroh_people_walk', 'exec'))
OUT = '/home/claude/repo/assets/ancient_cormoria_reference/ingame_slip_story%s.png' % ('_lose' if LOSE else '')
_summit = [x for x in shots if x[0].startswith('summit box')][:12]
if _summit:
    _keep = list(shots); shots[:] = _summit; sheet('/home/claude/repo/assets/mt_mirroh_reference/ingame_summit_eden_lying.png', cols=4); shots[:] = _keep
shots.clear()
open('/tmp/slip_arrival.state', 'wb').write(bytes(g.state()))

def wild_battle(mapname, kind='land'):
    for _ in range(80):
        g.run(10)
        if cb2() == CB2_BATTLE and struct.unpack('<H', ram(G_BMONS + BMON_SIZE, 2))[0]: break
        if cb2() == CB2_OVERWORLD: return
    g.run(240)
    foe = ram(G_BMONS + BMON_SIZE, BMON_SIZE); sp = struct.unpack_from('<H', foe, 0)[0]
    wilds.append((SPNAME.get(sp, str(sp)), foe[BMON_LEVEL])); shots.append(('wild: %s Lv %d' % wilds[-1], g.frame().copy()))
    poke(G_BMONS + BMON_ABILITY, struct.pack('<H', ABILITY_RUN_AWAY)); poke(G_BMONS + BMON_HP, ram(G_BMONS + BMON_MAXHP, 2))
    for k in range(60):
        if cb2() == CB2_OVERWORLD: break
        g.run(4, 'B'); g.run(14); g.run(4, 'DOWN'); g.run(14); g.run(4, 'RIGHT'); g.run(14); g.run(4, 'A'); g.run(50)
    for _ in range(40):
        if cb2() == CB2_OVERWORLD: break
        g.run(2, 'A'); g.run(20)
    g.run(90)
wilds = []
battle = wild_battle
from walklib import step     # (the summit walk's loop reused the name)

# ---- 1. the arrival
check('1. in the slip', on('AncientCormoriaSlip'), where(g))
n = pages('arrival', 30); g.run(60); n += pages('arrival b', 10)
o = objs()
check('1. Kimaris gone north', 2 not in o, o)
check('1. Eden by the altar', o.get(1) == (23, 50), o)
check('1. FLAG_DR_SLIP_INTRO_DONE', flag('FLAG_DR_SLIP_INTRO_DONE'))
shot('1. the arrival done')
# ---- 2. Eden follows
trail = []; walked = [where(g)[0]]
for d in ('UP', 'UP', 'RIGHT', 'UP', 'LEFT'):
    g.walk(d, 1); g.run(24); now = where(g)[0]
    e = objs().get(1); trail.append((now, e))
    # she stands one tile behind, on a tile the player has just walked over
    walked.append(now)
check("2. Eden one step behind, on the player's way", all(abs(p[0] - e[0]) + abs(p[1] - e[1]) == 1 for p, e in trail), trail)
shot('2. Eden behind')
p0, e0 = where(g)[0], objs().get(1)
face = {(1, 0): 'RIGHT', (-1, 0): 'LEFT', (0, 1): 'DOWN', (0, -1): 'UP'}[(e0[0] - p0[0], e0[1] - p0[1])]
g.run(2, face); g.run(20)          # turn round to face her (a tap: a longer press walks through her)
shot('2. facing Eden')
g.run(2, 'A'); n = pages('2. Eden spoken to', 4)
check('2. Eden spoken to', n >= 1, n)
# ---- 3. the dunes
for _ in range(6):
    if wilds: break
    for xy in ((14, 49), (9, 50), (12, 51), (9, 49)):
        go_wild('AncientCormoriaSlip', xy)
        if wilds: break
check('3. a wild Pokemon on the dunes: ' + str(wilds), wilds and all(s in ('CRANIDOS', 'KABUTO', 'ARCHEN', 'AMAURA') and 22 <= l <= 25 for s, l in wilds), wilds)
# ---- 4. the items
def pick(xy, face, f):
    go_wild('AncientCormoriaSlip', xy); g.run(3, face); g.run(14); g.run(2, 'A'); pages('item', 6)
    check('4. ' + f, flag(f))
pick((5, 36), 'UP', 'FLAG_DR_ITEM_SLIP_KINGS_ROCK')
pick((46, 47), 'RIGHT', 'FLAG_DR_ITEM_SLIP_FULL_RESTORE')
pick((42, 29), 'UP', 'FLAG_DR_ITEM_SLIP_MAX_REVIVE')
# ---- 5. north
ok = go_wild('AncientCormoriaSlip', (24, 19)); check('5. under the north wall', ok, where(g))
shot('5. the sandstorm')
for _ in range(4): press('UP', 30)
check('5. at the stairs top (24,15): silent', where(g)[0] == (24, 15) and flag('FLAG_DR_SLIP_SILENT'), where(g))
g.run(120); shot('5. the storm gone')
if os.environ.get('DEBUG'):
    MP = MAPSYM['gMPlayInfo_BGM']
    print('bgm status %08x' % struct.unpack('<I', ram(MP + 4, 4))[0], 'cb2', SYMAT.get(cb2() & ~1, hex(cb2())))
    for k in range(5):
        g.run(20, 'UP'); g.run(30); print('after UP', where(g), 'bgm %08x' % struct.unpack('<I', ram(MP + 4, 4))[0])
    raise SystemExit
# ---- 6. the ambush
# the test's party: its one Pokemon copied into four slots (PARTY4=0: one only, the no-choosing path)
PARTY4 = os.environ.get('PARTY4', '1') == '1'
if PARTY4:
    one = ram(PARTY, 100)
    for k in (1, 2, 3): poke(PARTY + 100 * k, one)
    poke(MAPSYM['gPlayerPartyCount'], bytes([4]))
def boss(win):
    seen = []
    for k in range(2500):
        if cb2() == CB2_OVERWORLD and k > 50: break
        s = bmon(1)
        if s[0] and s[0] != 'NONE' and s not in seen: seen.append(s); shot('6. battle: %s Lv %d' % s)
        if k == 40: shot('6. battle intro')
        b0, b1 = G_BMONS, G_BMONS + BMON_SIZE
        if win:
            if struct.unpack('<H', ram(b1 + BMON_HP, 2))[0] > 1: poke(b1 + BMON_HP, struct.pack('<H', 1))
            poke(b0 + BMON_HP, ram(b0 + BMON_MAXHP, 2))
        else:
            if k == 30:          # everyone in reserve, the player's and Eden's, fainted: the two in front are all
                for slot in range(1, 6):
                    if slot != 3: poke(PARTY + 100 * slot + 86, struct.pack('<H', 0))
            for b in (0, 2):
                bb = G_BMONS + BMON_SIZE * b
                if struct.unpack('<H', ram(bb + BMON_HP, 2))[0] > 1: poke(bb + BMON_HP, struct.pack('<H', 1))
            poke(b1 + BMON_HP, ram(b1 + BMON_MAXHP, 2))
        if k % 50 == 0: shots.append(('6. battle %d' % k, g.frame().copy()))
        g.run(4, 'A'); g.run(30)
    return seen
def choose_three():
    if not PARTY4: return
    for k in range(3):
        g.run(2, 'A'); g.run(70); shots.append(('6. choose %d: the menu' % k, g.frame().copy())); g.run(2, 'A'); g.run(70)
        shots.append(('6. choose %d: entered' % k, g.frame().copy()))
        if k < 2: g.run(2, 'DOWN'); g.run(30)
    shots.append(('6. choose: confirm?', g.frame().copy())); g.run(2, 'A'); g.run(60)
    shots.append(('6. choose: confirmed', g.frame().copy()))
def ambush():
    for _ in range(2):
        if where(g)[0][1] > 13: press('UP', 20)
    o = objs(); shot('6. the ambush')
    for k in range(60):
        g.run(40); f = g.frame().copy()
        if boxopen(f):
            shots.append(('6. ambush %d' % k, f))
            if b'Choose three' and k > 0 and flag('FLAG_DR_SLIP_INTRO_DONE'):
                pass
            g.run(2, 'A'); g.run(10)
        elif cb2() != CB2_OVERWORLD:
            break
        else:
            if k % 3 == 0: shots.append(('6. ambush (moving) %d' % k, f))
    for _ in range(20):
        g.run(30)
        if cb2() != CB2_OVERWORLD and MAPSYM.get('CB2_UpdatePartyMenu') and cb2() & ~1 == MAPSYM['CB2_UpdatePartyMenu'] & ~1: break
    g.run(60); shots.append(('6. party menu', g.frame().copy()))
    choose_three()
for attempt in range(2):
    ambush()
    lose = LOSE and attempt == 0
    seen = boss(not lose)
    check('6. the boss: Armaldo-P Lv 28 (%s)' % seen, ('ARMALDO_PRIMAL', 28) in seen, seen)
    if lose:
        for k in range(30):
            g.run(40)
            if boxopen(g.frame()): g.run(2, 'A')
        check('6. after the loss: back at the stairs top', where(g)[0][1] == 15, where(g))
        check('6. the party healed', struct.unpack('<H', ram(PARTY + 86, 2))[0] == struct.unpack('<H', ram(PARTY + 88, 2))[0])
        shot('6. ready to try again')
        continue
    break
# ---- 7. after
for k in range(200):
    if on('PellucaTemplarHall'): break
    g.run(40); f = g.frame().copy()
    if boxopen(f): shots.append(('7. after %d' % k, f)); g.run(2, 'A'); g.run(10)
    elif k % 2 == 0: shots.append(('7. (moving) %d' % k, f))
g.run(200)
check('7. home: Pelluca\'s chapel (8,13)', on('PellucaTemplarHall') and where(g)[0] == (8, 13), where(g))
check('7. FLAG_DR_SLIP_DONE', flag('FLAG_DR_SLIP_DONE'))
o = objs(); check('7. Cadmus, Ambrose, Kimaris, Eden (slumped) there', {(6, 10), (10, 10), (9, 13), (7, 13)} <= set(o.values()), o)
shot('7. home')
sheet(OUT, cols=5)
print('ALL OK' if ok_all else 'SOME PROBLEMS')
