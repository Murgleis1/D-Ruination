"""Pelluca's value plan walked (docs/pelluca_value_plan.md; user 2026-12-06). One section per piece, chosen by the
arguments (default: all built so far): each warps beside the thing, faces it, presses A, shoots every page, and checks
what should come of it (an item in the bag, a flag, a heal).
    python3 pelluca_value_walk.py [harbour] [rooms] ...
Needs the r11_entry state (r11/walk1.py). Writes assets/pelluca_reference/ingame_pelluca_value_<sections>.png."""
import os, sys, struct
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
_src = open(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'ch1_wild_walk.py')).read().split('# ---- the walk ----')[0]
exec(compile(_src, 'ch1_wild_walk', 'exec'))
from dr_runscript import run_script, sym
import dr_warp, dr_consts
VARS_OFF = dr_consts.saveblock1_offsets()[1]
ok_all = True
def check(name, cond, info=''):
    global ok_all
    print('%-64s %s %s' % (name, 'ok' if cond else 'PROBLEM', info)); ok_all &= bool(cond)
def flag(name):
    f = const(name); return bool(ram(sb(1) + FLAGS_OFF + f // 8, 1)[0] >> (f % 8) & 1)
def var(name):
    return struct.unpack('<H', ram(sb(1) + VARS_OFF + (const(name) - 0x4000) * 2, 2))[0]
def has_item(item):
    """CheckBagHasItem through a script: VAR_RESULT"""
    run_script(g, 'lockall\n checkitem %s, 1\n copyvar VAR_TEMP_0, VAR_RESULT\n releaseall\n end' % item); g.run(20)
    return var('VAR_TEMP_0') == 1
def at(m, x, y, d):
    dr_warp.warp(g, m, x, y); g.run(420); face(d); g.run(10)
def interact(label, maxpages=10, answers=(), first=0):
    """A, then every page; at a YES/NO, the next answer ('A' yes, 'B' no)"""
    answers = list(answers); g.run(2, 'A'); g.run(6 + first)
    for p in range(maxpages):
        g.run(150); f = g.frame().copy()
        if not boxopen(f) and not yesno(f): break
        shots.append(('%s %d' % (label, p + 1), f))
        if yesno(f) and answers:
            a = answers.pop(0)
            if a == 'B': g.run(2, 'DOWN'); g.run(10)
            g.run(2, 'A'); g.run(10)
        else:
            g.run(2, 'A'); g.run(6)
    for _ in range(6):
        g.run(30)
        if not boxopen(g.frame()): break
        g.run(2, 'B')
    g.run(40)
def yesno(f):
    r = f[72:100, 172:210].astype(int); return (r.min(axis=2) > 235).mean() > 0.5

secs = [a for a in sys.argv[1:]] or ['harbour', 'rooms']

if 'harbour' in secs:
    # the harbour's TM40 (Hydro Pump) is a Net Sphere now (user 2026-12-06)
    run_script(g, 'lockall\n clearflag FLAG_ITEM_PELLUCA_CITY_B\n releaseall\n end'); g.run(20)
    at('PellucaHarbour', 52, 19, 'DOWN')   # (from below, the dock's edge is in the way)
    had = has_item('ITEM_NET_BALL')
    interact('harbour: the ball by the crates')
    check('harbour: a Net Sphere where Hydro Pump lay', has_item('ITEM_NET_BALL') and flag('FLAG_ITEM_PELLUCA_CITY_B'), '(had one before: %s)' % had)
    check('harbour: no TM40', not has_item('ITEM_TM40'))

if 'rooms' in secs:
    # Osrid's bed heals (the user's line); his shelf gives TM17 Protect once; Cadmus's desk, the Soothe Bell
    run_script(g, 'lockall\n clearflag FLAG_DR_OSRID_SHELF_TM\n clearflag FLAG_DR_CADMUS_SOOTHE_BELL\n releaseall\n end'); g.run(20)
    at('PellucaDormitoryOsridRoom', 3, 3, 'LEFT')
    interact('Osrid\'s bed', first=300)
    at('PellucaDormitoryOsridRoom', 6, 3, 'UP')
    interact('Osrid\'s shelf, first')
    check('Osrid\'s shelf: TM17 Protect, once', has_item('ITEM_TM17') and flag('FLAG_DR_OSRID_SHELF_TM'))
    interact('Osrid\'s shelf, again')
    at('PellucaAcademyOffice', 8, 5, 'UP')
    interact('Cadmus\'s desk, first')
    check('Cadmus\'s desk: the Soothe Bell after the Shard briefing', has_item('ITEM_SOOTHE_BELL') and flag('FLAG_DR_CADMUS_SOOTHE_BELL'),
          '(lab stage %d)' % var('VAR_UNUSED_0x40A1'))
    interact('Cadmus\'s desk, again')

OUT = '/home/claude/repo/assets/pelluca_reference/ingame_pelluca_value_%s.png' % '_'.join(secs)
sheet(OUT)
print('ALL OK' if ok_all else 'PROBLEMS')
