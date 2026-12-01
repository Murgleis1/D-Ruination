"""Route 13's two trainers walked (2026-11-30), from Hollow Hill's north exit in (chapel_vigil_walk.py's way):
  1. Adventurer Gareth on the lower switchback (16,85), facing down, sight 2: up the stairs at (19,88), west along
     row 87 into his sight; his intro; the battle (Galarian Meowth Lv 18, then Geodude Lv 17) won; his defeat line;
     his after-line.
  2. Bandit Maud on the upper landing (22,40), facing left, sight 3: up the long stairs at x 19 into her sight at
     (19,40); her intro; the battle (Staravia Lv 20) won; her defeat line; her after-line.
Battles: the foe's HP held at 1, our lead walled. Needs the r11_entry state (r11/walk1.py).
Writes assets/route13_reference/ingame_r13_trainers.png."""
import os, sys, struct, re
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
P = os.path.dirname(os.path.abspath(__file__))
_src = open(os.path.join(P, 'chapel_vigil_walk.py')).read()
_src = _src.split('# ---- 1. the priest')[0].split("go_wild('MirrohLower', (15, 8))")[0]
_src = _src.replace("for t in range(1, const('TRAINERS_COUNT')): setflag(const('TRAINER_FLAGS_START') + t)",
                    "for t in range(1, const('TRAINER_DR_R13_ADVENTURER_GARETH')): setflag(const('TRAINER_FLAGS_START') + t)")
exec(compile(_src, 'chapel_vigil_walk', 'exec'))
OUT = '/home/claude/repo/assets/route13_reference/ingame_r13_trainers.png'
os.makedirs(os.path.dirname(OUT), exist_ok=True)
def tflag(name):
    f = const('TRAINER_FLAGS_START') + const(name); return bool(ram(sb(1) + FLAGS_OFF + f // 8, 1)[0] >> (f % 8) & 1)
def foe():
    b = G_BMONS + BMON_SIZE
    return SPNAME.get(struct.unpack('<H', ram(b, 2))[0]), ram(b + BMON_LEVEL, 1)[0]

def fight(label, expect):
    """the intro read page by page, then the battle: every foe seen, each held at 1 HP; then the defeat line"""
    for k in range(8):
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
    for k in range(700):
        if cb2() == CB2_OVERWORLD: break
        s = foe()
        if s[0] and s[0] != 'NONE' and s[1] and s not in seen: seen.append(s); shot('%s: %s Lv %d' % (label, s[0], s[1]))
        if struct.unpack('<H', ram(G_BMONS + BMON_SIZE + BMON_HP, 2))[0] > 1: poke(G_BMONS + BMON_SIZE + BMON_HP, struct.pack('<H', 1))
        poke(G_BMONS + BMON_HP, ram(G_BMONS + BMON_MAXHP, 2))
        poke(G_BMONS + 2, struct.pack('<HHHHH', 999, 999, 999, 999, 999))
        tail.append(('%s battle end %d' % (label, k), g.frame().copy())); del tail[:-6]
        g.run(4, 'A'); g.run(30)
    shots.extend(tail[:-1])
    for _ in range(80):
        if cb2() == CB2_OVERWORLD: break
        g.run(20)
    g.run(120)
    check(label + ': the foes ' + ', '.join('%s Lv %d' % s for s in seen), seen == expect, expect)
    check(label + ': back on Route 13', on('Route13') and cb2() == CB2_OVERWORLD, where(g))

# ---- to Route 13 ----
check('Lower Mirroh', on('MirrohLower'), where(g))
go_wild('MirrohLower', (15, 8)); press('UP', 60); press('UP', 260)
if not on('MirrohUpper'): press('UP', 260)
go_wild('MirrohUpper', (13, 10)); press('UP'); go_wild('MirrohNWGatehouse', (4, 2)); press('UP', 260)
check('Route 13', on('Route13'), where(g)); g.run(60)
check('neither trainer beaten yet', not tflag('TRAINER_DR_R13_ADVENTURER_GARETH') and not tflag('TRAINER_DR_R13_BANDIT_MAUD'))

# ---- 1. Gareth ----
ok = go_wild('Route13', (19, 89)); check('below the stairs at (19,89), out of his sight', ok and cb2() == CB2_OVERWORLD, where(g))
shot('Gareth on the switchback')
o = objs(); check('Gareth stands at (16,85)', o.get(2) == (16, 85), o)
g.walk('UP', 2); g.run(5)
for _ in range(3):
    if cb2() != CB2_OVERWORLD or boxopen(g.frame()): break
    g.walk('LEFT', 1); g.run(5)
shot('Gareth spots the player')
fight('Gareth', [('MEOWTH_GALAR', 18), ('GEODUDE', 17)])
check('Gareth beaten (his trainer flag)', tflag('TRAINER_DR_R13_ADVENTURER_GARETH'))
o = objs(); p = where(g)[0]; gx, gy = o[2]
d = 'UP' if (p[0], p[1] - 1) == (gx, gy) else 'LEFT' if (p[0] - 1, p[1]) == (gx, gy) else 'RIGHT'
if (abs(p[0] - gx) + abs(p[1] - gy)) != 1:
    go_wild('Route13', (gx, gy + 1)); d = 'UP'
g.run(3, d); g.run(12); talk('Gareth after')

# ---- 2. Maud ----
ok = go_wild('Route13', (19, 42)); check('on the long stairs at (19,42), out of her sight', ok and cb2() == CB2_OVERWORLD, where(g))
shot('Maud on the landing')
o = objs(); check('Maud stands at (22,40)', o.get(3) == (22, 40), o)
for _ in range(2):
    if cb2() != CB2_OVERWORLD or boxopen(g.frame()): break
    g.walk('UP', 1); g.run(5)
shot('Maud spots the player')
fight('Maud', [('STARAVIA', 20)])
check('Maud beaten (her trainer flag)', tflag('TRAINER_DR_R13_BANDIT_MAUD'))
o = objs(); mx, my = o[3]
go_wild('Route13', (mx - 1, my)); g.run(3, 'RIGHT'); g.run(12); talk('Maud after')

sheet(OUT)
print('ALL OK' if ok_all else 'SOME PROBLEMS')
