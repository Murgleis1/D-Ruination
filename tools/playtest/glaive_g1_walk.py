"""Glaive G1 walked (2026-11-28): Beat 6b at Hollow Hill's north exit.
From Route 11 (the Rufflet already rescued) up through Hollow Hill to the north corridor; the step onto row 5 sets it
off. Glaive comes in through the exit in the player's column, Blackthorn (the shiny Bagon) comes out beside him and
cries, the exchange plays with the starter line (Tinkatink, the state's own starter), then the battle (Turtonator with
Dragon's Maw, then the shiny Bagon), "Blackthorn, return!", Glaive walks out, Osrid alone.
Then, from a save state taken before the step, the scene again up to the battle for the Frigibax line (column 17) and
the Teddiursa line (column 19, so Blackthorn comes out to his west).
Test help: every other trainer's flag is set; in battle the foe's HP is set to 1, ours kept full and our Def/SpD set
to 999 (the state's Lv-7 Tinkatink is one-shot by Turtonator's Incinerate otherwise).
Needs the r11_entry state (r11/walk1.py). Writes assets/hollowhill_reference/ingame_glaive_g1.png."""
import os, sys, struct
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
_src = open(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'ch1_wild_walk.py')).read().split('# ---- the walk ----')[0]
exec(compile(_src, 'ch1_wild_walk', 'exec'))
from dr_consts import saveblock1_offsets
VARS_OFF = saveblock1_offsets()[1]
import re
DRAGONS_MAW = int(re.search(r'#define ABILITY_DRAGONS_MAW\s+(\d+)', open('/home/claude/repo/codebase/include/constants/abilities.h').read()).group(1))
OUT = '/home/claude/repo/assets/hollowhill_reference/ingame_glaive_g1.png'
ok_all = True
def check(name, cond, info=''):
    global ok_all
    print('%-58s %s %s' % (name, 'ok' if cond else 'PROBLEM', info)); ok_all &= bool(cond)
def flag(name):
    f = const(name); return bool(ram(sb(1) + FLAGS_OFF + f // 8, 1)[0] >> (f % 8) & 1)
def tflag(name):
    f = const('TRAINER_FLAGS_START') + const(name); return bool(ram(sb(1) + FLAGS_OFF + f // 8, 1)[0] >> (f % 8) & 1)
def starter(): return struct.unpack('<H', ram(sb(1) + VARS_OFF + 0x83 * 2, 2))[0]
def set_starter(v): poke(sb(1) + VARS_OFF + 0x83 * 2, struct.pack('<H', v))
def yesno():
    f = g.frame()[84:112, 168:212].astype(int); return (f.min(axis=2) > 225).mean() > 0.5
def at(): return where(g)

def scene(label, until, maxsteps=60):
    """A through the script, a shot of every page"""
    for k in range(maxsteps):
        if until() or cb2() == CB2_BATTLE: return
        shot('%s %d' % (label, k)); g.run(2, 'B' if yesno() else 'A'); g.run(70)

def fight(label, foes):
    for k in range(60):
        g.run(10)
        if cb2() == CB2_BATTLE: break
    g.run(200); shot(label + ': it opens')
    for k in range(400):
        if cb2() == CB2_OVERWORLD: break
        base = G_BMONS + BMON_SIZE
        sp = SPNAME.get(struct.unpack('<H', ram(base, 2))[0])
        if sp and sp != 'NONE':
            tag = (sp, ram(base + 93, 1)[0] & 1, struct.unpack('<H', ram(base + 32, 2))[0], ram(base + 44, 1)[0])
            if tag[0] not in [t[0] for t in foes]: foes.append(tag); shot('%s: %s comes out' % (label, sp))
            if struct.unpack('<H', ram(base + BMON_HP, 2))[0] > 1: poke(base + BMON_HP, struct.pack('<H', 1))
        poke(G_BMONS + BMON_HP, ram(G_BMONS + BMON_MAXHP, 2)); poke(G_BMONS + 4, struct.pack('<HHHH', 999, 1, 1, 999))   # test help: our Def/SpD walled
        g.run(4, 'A'); g.run(30)
    g.run(60)

# ---- set up ----
for _ in range(6): g.tap('A'); g.run(30)
for f in ('FLAG_DR_STATUE_AWAKENED', 'FLAG_DR_CHURCH_BLASTED', 'FLAG_DR_R11_THEFT_SEEN', 'FLAG_DR_RUFFLET_RESCUED', 'FLAG_DR_HIDE_R11_LOULAN'):
    setflag(const(f))
for t in range(1, const('TRAINERS_COUNT')):
    if t != const('TRAINER_DR_HH_GLAIVE_1'): setflag(const('TRAINER_FLAGS_START') + t)
g.run(5); print('start', at(), 'starter var', starter())
if at()[1] != 'Route11':
    go_wild('PellucaCity', at()[0])
    for _ in range(3): g.walk('LEFT', 1); g.run(5)
go_wild('Route11', (0, 20)); g.walk('LEFT', 2); g.run(60)
for t in [(55, 40), (35, 51), (35, 47), (23, 44), (23, 41), (29, 36), (34, 22), (34, 17), (20, 15), (20, 12), (17, 8)]:
    go_wild('HollowHill', t)
check('below the north corridor', at()[0] == (17, 8), at())
check("Rip's band gone (the stash still lies there); Glaive not in sight", all(l not in objs() for l in list(range(10, 17)) + [18, 19]), objs())
step(g, 'UP'); g.run(10); shot('the corridor, a step short')
BEFORE = g.state()

def run_scene(label, col, fight_it):
    """the step onto row 6, then A through every page; returns where Glaive and Blackthorn stood"""
    step(g, 'UP'); seen = {}
    for k in range(4): g.run(20); shot('%s: he comes through %d' % (label, k))
    for k in range(90):
        o = objs()
        for l in (18, 19):
            if l in o: seen[l] = o[l][:2]
        if cb2() == CB2_BATTLE: break
        shot('%s %d' % (label, k)); g.run(2, 'B' if yesno() else 'A'); g.run(70)
    return seen

# ---- 1. the whole scene, Tinkatink ----
check('the state starter is Tinkatink (3)', starter() == 3, starter())
seen = run_scene('Tinkatink', 17, True)
check("Glaive in the player's column, face to face", seen.get(18) == (17, 5), seen)
check('Blackthorn came out beside him', seen.get(19) == (18, 5), seen)
foes = []; fight('Glaive', foes)
print('foes', foes)
check("the battle: Turtonator first, Lv 15, Dragon's Maw", foes and foes[0][0] == 'TURTONATOR' and foes[0][3] == 15 and foes[0][2] == DRAGONS_MAW, foes)
check('then Blackthorn: shiny Bagon, Lv 16', len(foes) == 2 and foes[1][0] == 'BAGON' and foes[1][1] == 1 and foes[1][3] == 16, foes)
check('Glaive beaten', tflag('TRAINER_DR_HH_GLAIVE_1'))
for k in range(30):
    shot('after %d' % k)
    if 18 not in objs() and 19 not in objs() and not boxopen(g.frame()) and k > 4: break
    g.run(2, 'A'); g.run(80)
check('Blackthorn recalled and Glaive gone through the exit', 18 not in objs() and 19 not in objs() and flag('FLAG_DR_HIDE_HH_GLAIVE'), objs())
check('the player is free again', not boxopen(g.frame()), at())
step(g, 'UP'); g.run(20)
check('no second showing on the way out', 18 not in objs(), objs())

# ---- 2. the Frigibax line (column 17) and 3. the Teddiursa line (column 19) ----
for name, v, col in (('Frigibax', 1, 17), ('Teddiursa', 2, 19)):
    g.restore(BEFORE); set_starter(v)
    while at()[0][0] < col: step(g, 'RIGHT'); g.run(10)
    seen = run_scene(name, col, False)
    bx = col - 1 if col == 19 else col + 1
    check('%s: Glaive in column %d' % (name, col), seen.get(18) == (col, 5), seen)
    check('%s: Blackthorn beside him at column %d' % (name, bx), seen.get(19) == (bx, 5), seen)
    check('%s: the battle starts' % name, cb2() == CB2_BATTLE)

print('ALL OK' if ok_all else 'PROBLEM')
os.makedirs(os.path.dirname(OUT), exist_ok=True)
sheet(OUT, cols=5)
