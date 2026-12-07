"""(ambush_option_walk.py: the options toggle; the shared helpers are ambush_walk.py's)
Bandit ambushes walked (2026-12-06; src/dr_ambush.c). On Route 11's grass with the cooldown met and a Repel up (it
keeps wild Pokémon off, not bandits), walks back and forth until a bandit leaps out, then plays both endings from that
moment: A, pay the toll; B, refuse and fight (foe HP to 1), then the loot. Checks the ambusher's two Pokémon come from
the bandit pool at two or three under the level cap, the toll is a tenth of the purse, and the gold and drop arrive.
Repeats the ambush N times (argument, default 6) to see the names, classes and teams vary.
Needs the r11_entry state (r11/walk1.py). Writes assets/ambush_reference/ingame_ambush.png."""
import os, sys, struct
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
_src = open(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'ch1_wild_walk.py')).read().split('# ---- the walk ----')[0]
exec(compile(_src, 'ch1_wild_walk', 'exec'))
from dr_runscript import run_script, sym, _off
import dr_warp
OUT = '/home/claude/repo/assets/ambush_reference/ingame_ambush_option.png'
POOL = {'SALANDIT', 'GLIGAR', 'ZUBAT', 'MANKEY', 'BEEDRILL', 'IMPIDIMP', 'MEOWTH_ALOLA', 'KOFFING'}
ok_all = True
def check(name, cond, info=''):
    global ok_all
    print('%-60s %s %s' % (name, 'ok' if cond else 'PROBLEM', info)); ok_all &= bool(cond)

def money():
    key = struct.unpack('<I', ram(sb(2) + SB2_ENCKEY, 4))[0]
    return struct.unpack('<I', ram(sb(1) + dr_warp._offsets()[2], 4))[0] ^ key

def ambusher_present(): return 0x70 in objs()

def yesno_up(f):
    """the YES/NO box at the right, above the text box"""
    r = f[72:100, 172:210].astype(int); return (r.min(axis=2) > 235).mean() > 0.5

def answer(no):
    for _ in range(40):
        if yesno_up(g.frame()): break
        g.run(2, 'A') if boxopen(g.frame()) and not yesno_up(g.frame()) else None; g.run(30)
    if no: g.run(2, 'DOWN'); g.run(10)
    g.run(2, 'A'); g.run(80)

def flee_wild():
    """a wild battle (the Repel keeps off only weaker ones): run, as ch1_wild_walk's battle() does, without its shots"""
    n = len(shots); battle('Route11', 'land'); del shots[n:]

def walk_until_ambush(maxsteps=1500):
    d = 'RIGHT'
    for k in range(maxsteps):
        x = where(g)[0][0]
        if x >= 80: d = 'LEFT'
        elif x <= 76: d = 'RIGHT'
        g.run(16, d); g.run(24)
        if ambusher_present():
            return k + 1
        if cb2() != CB2_OVERWORLD:
            g.run(60)
            if cb2() == CB2_BATTLE or not ambusher_present():
                flee_wild()
    return None

def fight(label):
    for k in range(40):
        if cb2() == CB2_BATTLE: break
        g.run(2, 'A'); g.run(50)
    g.run(200); shot(label + ': battle')
    foes = []
    for k in range(400):
        if cb2() == CB2_OVERWORLD: break
        base = G_BMONS + BMON_SIZE
        sp = SPNAME.get(struct.unpack('<H', ram(base, 2))[0]); lv = ram(base + BMON_LEVEL, 1)[0]
        if sp and sp != 'NONE' and (sp, lv) not in foes: foes.append((sp, lv))
        if struct.unpack('<H', ram(base + BMON_HP, 2))[0] > 1: poke(base + BMON_HP, struct.pack('<H', 1))
        poke(G_BMONS + BMON_HP, ram(G_BMONS + BMON_MAXHP, 2)); poke(G_BMONS + 4, struct.pack('<HHHH', 999, 1, 1, 999))
        g.run(4, 'A'); g.run(30)
    g.run(80); return foes

def pages(label, n=8):
    for p in range(n):
        g.run(120)
        if not boxopen(g.frame()): return
        shot('%s %d' % (label, p + 1)); g.run(2, 'A'); g.run(10)

# ---- the walk ----
# Options: Ambush Fights (user 2026-12-06). Off: no bandit in 300 presses with the cooldown met. On: a bandit comes.
def off_flag():
    f = const('FLAG_DR_AMBUSHES_OFF'); return bool(ram(sb(1) + FLAGS_OFF + f // 8, 1)[0] >> (f % 8) & 1)

def reset_route():
    dr_warp.warp(g, 'Route11', 78, 23); g.run(420)
    run_script(g, '''
    lockall
    setflag FLAG_DR_R11_THEFT_SEEN
    setvar VAR_DR_AMBUSH_STEPS, 250
    setvar VAR_REPEL_STEP_COUNT, 600
    removemoney 999999
    addmoney 3000
    releaseall
    end
''')
    g.run(60)

_menu_pos = [0]
def options(set_on, label):
    """the start menu remembers its cursor: move from where it was left to Options (the seventh entry)"""
    g.run(2, 'START'); g.run(40)
    for _ in range(6 - _menu_pos[0]): g.run(2, 'DOWN'); g.run(10)
    _menu_pos[0] = 6
    g.run(2, 'A'); g.run(120)
    for _ in range(5): g.run(2, 'DOWN'); g.run(10)
    shot(label + ': Ambush Fights before')
    g.run(2, 'RIGHT' if set_on else 'LEFT'); g.run(20)
    shot(label + ': Ambush Fights after')
    g.run(2, 'B'); g.run(120)
    g.run(2, 'B'); g.run(40)

reset_route()
check('a new save has ambushes on', not off_flag())
options(False, 'turning off')
check('Options: Ambush Fights off sets the flag', off_flag())
reset_route()
steps = walk_until_ambush(300)
check('off: no bandit in 300 presses', steps is None)
options(True, 'turning on')
check('Options: Ambush Fights on clears the flag', not off_flag())
reset_route()
steps = walk_until_ambush(1500)
check('on: a bandit leaps out', steps is not None, '(%s steps)' % steps)
if steps: g.run(60); shot('on: the bandit appears')
os.makedirs(os.path.dirname(OUT), exist_ok=True); sheet(OUT)
print('ALL OK' if ok_all else 'PROBLEMS')
