"""Route 13's hidden glade Nugget walked (2026-12-02): from Mirroh up to Route 13, into the glade, A on (4,103):
the Nugget found, its flag set. (Prelude after route13_trainers_walk.py.)
Earlier header kept below for the prelude's reference: Route 13's two trainers walked (2026-11-30), from Hollow Hill's north exit in (chapel_vigil_walk.py's way):
  1. Adventurer Gareth on the lower switchback (16,85), facing down, sight 2: up the stairs at (19,88), west along
     row 87 into his sight; his intro; the battle (Galarian Meowth Lv 18, then Geodude Lv 17) won; his defeat line;
     his after-line.
  2. Bandit Maud on the upper landing (22,40), facing left, sight 3: up the long stairs at x 19 into her sight at
     (19,40); her intro; the battle (Staravia Lv 20) won; her defeat line; her after-line.
Battles: the foe's HP held at 1, our lead walled. Needs the r11_entry state (r11/walk1.py).
Writes assets/route13_reference/ingame_r13_glade_nugget.png."""
import os, sys, struct, re
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
P = os.path.dirname(os.path.abspath(__file__))
_src = open(os.path.join(P, 'chapel_vigil_walk.py')).read()
_src = _src.split('# ---- 1. the priest')[0].split("go_wild('MirrohLower', (15, 8))")[0]
_src = _src.replace("for t in range(1, const('TRAINERS_COUNT')): setflag(const('TRAINER_FLAGS_START') + t)",
                    "for t in range(1, const('TRAINER_DR_R13_ADVENTURER_GARETH')): setflag(const('TRAINER_FLAGS_START') + t)")
exec(compile(_src, 'chapel_vigil_walk', 'exec'))
OUT = '/home/claude/repo/assets/route13_reference/ingame_r13_glade_nugget.png'
os.makedirs(os.path.dirname(OUT), exist_ok=True)

def flag(name):
    f = const(name); return bool(ram(sb(1) + FLAGS_OFF + f // 8, 1)[0] >> (f % 8) & 1)

check('Lower Mirroh', on('MirrohLower'), where(g))
go_wild('MirrohLower', (15, 8)); press('UP', 60); press('UP', 260)
if not on('MirrohUpper'): press('UP', 260)
go_wild('MirrohUpper', (13, 10)); press('UP'); go_wild('MirrohNWGatehouse', (4, 2)); press('UP', 260)
check('Route 13', on('Route13'), where(g)); g.run(60)
check('in the glade', go_wild('Route13', (4, 105)), where(g))
check('the Nugget not yet found', not flag('FLAG_DR_ITEM_R13_NUGGET'))
g.run(12, 'UP'); g.run(30); shot('facing the spot')
check('still below the spot, facing it', where(g)[0] == (4, 104), where(g))
for k in range(6):
    g.run(2, 'A'); g.run(70)
    if boxopen(g.frame()): shot('found %d' % k)
    if flag('FLAG_DR_ITEM_R13_NUGGET') and not boxopen(g.frame()): break
check('the Nugget found, its flag set', flag('FLAG_DR_ITEM_R13_NUGGET'))
g.run(2, 'A'); g.run(60); shot('after')
sheet(OUT, cols=4)
print('ALL OK' if ok_all else 'PROBLEMS')
