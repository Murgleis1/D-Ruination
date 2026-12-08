"""The Lost Sheep (user 2026-12-08), walked: the burrow before the quest (a line, no way in); the farmer's first talk
(the quest starts) and his waiting line; Bluebell, the Tauros and the herd on Route 11; the burrow with the quest on
(the user's line, the prompt, YES) down into the den; the scene at x 6; the boss double (Mightyena and Galarian
Linoone, both Lv 16, their moves, abilities and the Oran Berry; the smart wild AI flag set in battle, cleared after);
they flee, Wooly and Thistle come, the hoard (Nugget, Full Restore), the walk out, the flash into the farmhouse facing
the farmer; the reward (the Red Bridle in Key Items, the Bridle Guide flag, the quest done); Wooly out to the field,
Thistle by the hay; the farmer's line afterwards; Wooly in Route 11's field; the burrow empty.
Test help: every trainer's flag set; in battle the foes' HP set to 1 and ours kept full.
Needs the r11_entry state (r11/walk1.py). Writes assets/hollowhill_reference/ingame_lost_sheep.png."""
import os, sys, struct
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
_src = open(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'ch1_wild_walk.py')).read().split('# ---- the walk ----')[0]
exec(compile(_src, 'ch1_wild_walk', 'exec'))
import dr_warp
def num(name, hdr):
    return int(re.search(r'#define %s\s+(\d+)' % name, open(C + '/include/constants/' + hdr).read()).group(1))
OUT = '/home/claude/repo/assets/hollowhill_reference/ingame_lost_sheep.png'
ok_all = True
def check(name, cond, info=''):
    global ok_all
    print('%-62s %s %s' % (name, 'ok' if cond else 'PROBLEM', info)); ok_all &= bool(cond)
def flag(name):
    f = const(name); return bool(ram(sb(1) + FLAGS_OFF + f // 8, 1)[0] >> (f % 8) & 1)
_NAMES = {v: k for k, v in dr_warp.map_ids().items()}
def at():
    p = where(g); return (p[0], _NAMES.get(tuple(p[1]), p[1]))
def yesno():
    f = g.frame()[72:112, 160:224].astype(int); return (f.min(axis=2) > 225).mean() > 0.4
def pages(label, until=lambda: False, maxpages=40, wait=110, talk=False):
    """A through every box (YES at a prompt), a shot of each; stops when no box is open, a battle starts or until().
    talk: press A first (to speak to what the player faces)"""
    n = 0
    if talk: g.run(2, 'A'); g.run(8)
    for k in range(maxpages):
        g.run(wait)
        if cb2() == CB2_BATTLE or until(): break
        f = g.frame()
        if not boxopen(f) and not yesno():
            g.run(60)
            if not boxopen(g.frame()) and not yesno(): break
        shot('%s %d' % (label, k)); n += 1
        g.run(2, 'A'); g.run(8)
    return n
def drive(label, until, maxk=120):
    """a long scene: A on each box (a shot of each), wait through the movements, until until()"""
    n = 0
    for k in range(maxk):
        if until(): break
        g.run(60)
        if boxopen(g.frame()) or yesno():
            shot('%s %d' % (label, n)); n += 1; g.run(2, 'A'); g.run(8)
    return n
def keyitems():
    base = sb(1) + SB1_KEYITEMS
    return [struct.unpack('<H', ram(base + i * 4, 2))[0] for i in range(30)]
def bagslot(item):
    """any pocket: scan the whole bag region of SaveBlock1 for the item id"""
    st = ram(sb(1) + 0x300, 0xD00)
    return any(struct.unpack_from('<H', st, i)[0] == item for i in range(0, len(st) - 1, 4))

# ---- set up ----
for _ in range(6): g.tap('A'); g.run(30)
for t in range(1, const('TRAINERS_COUNT')): setflag(const('TRAINER_FLAGS_START') + t)
for f in ('FLAG_DR_R11_THEFT_SEEN',): setflag(const(f))
g.run(5); print('start', at())

# 1. the burrow before the quest: a line, no way in
dr_warp.warp(g, 'HollowHill', 44, 26); g.run(30); face('UP')
pages('burrow, before', talk=True)
check('before the quest: the burrow is only a line (still on Hollow Hill)', at()[1] == 'HollowHill', at())

# 2. the farmer: first talk, the quest starts; then his waiting line
dr_warp.warp(g, 'Route11', 46, 12); g.run(60); shot('the farm: Bluebell, the farmer, the Tauros'); face('LEFT')
n = pages('farmer, first talk', talk=True)
check('first talk: the farmer asks (FLAG_DR_LOST_SHEEP_ASKED)', flag('FLAG_DR_LOST_SHEEP_ASKED'), n)
face('LEFT'); pages('farmer, waiting', talk=True)
o = objs()
check('Route 11: Bluebell (13) and the Tauros (14) on the farm', 13 in o and 14 in o, o)
dr_warp.warp(g, 'Route11', 55, 12); g.run(60); g.run(1, 'UP'); g.run(30); shot('the herd in the field')
o = objs()
check('Route 11: the herd (15-18) in the field, no Wooly (19) yet', all(k in o for k in (15, 16, 17, 18)) and 19 not in o, o)

# 3. the burrow with the quest on: the user's line, the prompt, YES, into the den
dr_warp.warp(g, 'HollowHill', 44, 26); g.run(30); face('UP')
pages('burrow, the quest on', talk=True, until=lambda: at()[1] == 'HollowHillDen')
g.run(200)
check('YES: down into the den at (3, 13)', at() == ((3, 13), 'HollowHillDen'), at())
shot('in the den')
o = objs()
check('the den: Wooly, Thistle, the Mightyena, the Linoone (1-4)', all(k in o for k in (1, 2, 3, 4)), o)

# 4. the scene at x 6, the boss double
for s in ('UP', 'UP', 'RIGHT', 'RIGHT', 'RIGHT'):
    step(g, s)
    if boxopen(g.frame()): break
pages('the den, before the fight')
for k in range(80):
    g.run(10)
    if cb2() == CB2_BATTLE: break
check('the boss double starts', cb2() == CB2_BATTLE)
g.run(260); shot('the battle opens')
foes = {}
check('the boss AI flag is set in battle', flag('FLAG_DR_WILD_BOSS_AI'))
check('no running or catching in battle', flag('FLAG_BATTLE_NO_RUNNING_CATCHING'))
for k in range(500):
    if cb2() == CB2_OVERWORLD: break
    for slot in (1, 3):
        base = G_BMONS + slot * BMON_SIZE
        sp = SPNAME.get(struct.unpack('<H', ram(base, 2))[0])
        if sp and sp != 'NONE' and sp not in foes:
            foes[sp] = dict(level=ram(base + 44, 1)[0], ability=struct.unpack('<H', ram(base + 32, 2))[0],
                            moves=struct.unpack('<4H', ram(base + 12, 8)), item=struct.unpack('<H', ram(base + 48, 2))[0])
        if struct.unpack('<H', ram(base + BMON_HP, 2))[0] > 1: poke(base + BMON_HP, struct.pack('<H', 1))
    for slot in (0, 2):
        base = G_BMONS + slot * BMON_SIZE
        if struct.unpack('<H', ram(base, 2))[0]: poke(base + BMON_HP, ram(base + BMON_MAXHP, 2))
    g.run(4, 'A'); g.run(30)
    if k == 6: shot('the battle')
print('foes', foes)
M = foes.get('MIGHTYENA'); L = foes.get('LINOONE_GALAR')
check('Mightyena Lv16, Intimidate, Howl/Bite/Snarl/Sand Attack', M and M['level'] == 16 and M['ability'] == num('ABILITY_INTIMIDATE', 'abilities.h')
      and set(M['moves']) == {num(m, 'moves.h') for m in ('MOVE_HOWL', 'MOVE_BITE', 'MOVE_SNARL', 'MOVE_SAND_ATTACK')}, M)
check('Galarian Linoone Lv16, Gluttony, Baby-Doll Eyes/Headbutt/Hone Claws/Snarl', L and L['level'] == 16 and L['ability'] == num('ABILITY_GLUTTONY', 'abilities.h')
      and set(L['moves']) == {num(m, 'moves.h') for m in ('MOVE_BABY_DOLL_EYES', 'MOVE_HEADBUTT', 'MOVE_HONE_CLAWS', 'MOVE_SNARL')}, L)
check('the Linoone holds an Oran Berry (or has eaten it)', L and L['item'] in (const('ITEM_ORAN_BERRY'), 0), L and L['item'])
g.run(120)

# 5. after: they flee, the Mareep, the hoard, out, the flash into the farmhouse
check('after: the boss AI flag cleared', not flag('FLAG_DR_WILD_BOSS_AI'))
check('after: no-running/catching cleared', not flag('FLAG_BATTLE_NO_RUNNING_CATCHING'))
drive('after the fight', lambda: at()[1] == 'Route11Farmhouse')
check('won: FLAG_DR_LOST_SHEEP_DEN_WON', flag('FLAG_DR_LOST_SHEEP_DEN_WON'))
check('the hoard: a Nugget and a Full Restore in the bag', bagslot(const('ITEM_NUGGET')) and bagslot(const('ITEM_FULL_RESTORE')))
g.run(120)
check('the flash: in the farmhouse at (8, 6)', at() == ((8, 6), 'Route11Farmhouse'), at())
o = objs(); shot('in the farmhouse')
check('the farmhouse: the farmer (3), Wooly (4), Thistle (5)', all(k in o for k in (3, 4, 5)), o)

# 6. the reward
n = drive('the reward', lambda: flag('FLAG_DR_LOST_SHEEP_DONE') and not boxopen(g.frame()) and 4 not in objs())
check('the reward: the Red Bridle in Key Items', const('ITEM_RED_BRIDLE') in keyitems(), n)
check('the reward: the Bridle Guide (FLAG_DR_BRIDLE_GUIDE)', flag('FLAG_DR_BRIDLE_GUIDE'))
check('the quest done (FLAG_DR_LOST_SHEEP_DONE)', flag('FLAG_DR_LOST_SHEEP_DONE'))
g.run(120); o = objs(); shot('after the reward')
check('Wooly gone out to the field; Thistle stays', 4 not in o and 5 in o, o)
face('UP'); pages('the farmer, afterwards', talk=True)

# 7. afterwards: Wooly in the field, the burrow empty
dr_warp.warp(g, 'Route11', 55, 12); g.run(60); g.run(1, 'UP'); g.run(30); shot('Wooly back with the herd')
o = objs()
check('Route 11: Wooly (19) back with the herd', 19 in o, o)
dr_warp.warp(g, 'HollowHill', 44, 26); g.run(30); face('UP')
pages('burrow, after', talk=True)
check('after: the burrow is empty (still on Hollow Hill)', at()[1] == 'HollowHill', at())

print('ALL OK' if ok_all else 'PROBLEM')
sheet(OUT, cols=5)
