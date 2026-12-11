"""Chapter 1's TMs walked (docs/ch1_tm_plan_v2.md; user 2026-12-10). Each TM ball: warp beside it, face it, check the
TM isn't in the bag yet, press A through every page, then check the TM is in the bag and the ball's flag is set.
Rip's camp (TM11): before the Marauders are beaten the ball stays hidden (its flag set on entering Hollow Hill); the
drop itself is walked in marauder_walk.py. The Citadel (TM02): with the sparring pair beaten, Brenna gives the TM once;
Aldous, spoken to after, gives nothing more.
Needs the r11_entry state (r11/walk1.py). Writes assets/tm_reference/ingame_ch1_tms.png."""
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
def clearflag(name):
    f = const(name); a = sb(1) + FLAGS_OFF + f // 8; poke(a, bytes([ram(a, 1)[0] & ~(1 << (f % 8)) & 0xFF]))
def var(name):
    return struct.unpack('<H', ram(sb(1) + VARS_OFF + (const(name) - 0x4000) * 2, 2))[0]
def has_item(item):
    run_script(g, 'lockall\n checkitem %s, 1\n copyvar VAR_TEMP_0, VAR_RESULT\n releaseall\n end' % item); g.run(20)
    return var('VAR_TEMP_0') == 1
def at(m, x, y, d):
    dr_warp.warp(g, m, x, y); g.run(420); face(d); g.run(10)
def interact(label, maxpages=8):
    g.run(2, 'A'); g.run(6)
    for p in range(maxpages):
        g.run(150); f = g.frame().copy()
        if not boxopen(f): break
        shots.append(('%s %d' % (label, p + 1), f))
        g.run(2, 'A'); g.run(6)
    for _ in range(3): g.run(2, 'B'); g.run(20)

setflag(const('FLAG_DR_AMBUSHES_OFF'))

# (flag, item, map, stand x, y, facing)
BALLS = [
    ('FLAG_DR_ITEM_R11_TM04',   'ITEM_TM04', 'Route11',           23, 31, 'LEFT'),
    ('FLAG_DR_ITEM_R11_TM05',   'ITEM_TM05', 'Route11',           38,  5, 'UP'),
    ('FLAG_DR_ITEM_HH_TM09',    'ITEM_TM09', 'HollowHill',         6, 23, 'UP'),
    ('FLAG_DR_ITEM_NECRO_TM10', 'ITEM_TM10', 'NecropolisGrounds',  3, 16, 'UP'),
    ('FLAG_DR_ITEM_R13_TM07',   'ITEM_TM07', 'Route13',           20, 29, 'LEFT'),
    ('FLAG_DR_ITEM_MM_TM01',    'ITEM_TM01', 'MtMirrohExterior',   9, 52, 'LEFT'),
    ('FLAG_DR_ITEM_MM_TM16',    'ITEM_TM16', 'MirrohInterior_1F', 14, 34, 'DOWN'),
    ('FLAG_DR_ITEM_PEAK_TM08',  'ITEM_TM08', 'MirrohPeak',        17, 49, 'LEFT'),
]
for fl, item, m, x, y, d in BALLS:
    tm = item[5:]
    at(m, x, y, d)
    check('%s: at %s (%d, %d)' % (tm, m, x, y), where(g)[0] == (x, y), where(g))
    check('%s: not yet in the bag, the ball there' % tm, not has_item(item) and not flag(fl))
    shots.append(('%s: the ball' % tm, g.frame().copy()))
    interact(tm)
    check('%s: in the bag, the ball gone' % tm, has_item(item) and flag(fl))

# Rip's camp: hidden before the Marauders are beaten
clearflag('FLAG_DR_RUFFLET_RESCUED'); clearflag('FLAG_DR_ITEM_HH_TM11')
at('HollowHill', 21, 13, 'UP')
check("TM11: hidden at Rip's camp before the Marauders", flag('FLAG_DR_ITEM_HH_TM11') and not has_item('ITEM_TM11'))
shots.append(("TM11: Rip's camp, before", g.frame().copy()))

# the Citadel: the sparring pair beaten
for t in ('TRAINER_DR_CITADEL_TEMPLAR_BRENNA', 'TRAINER_DR_CITADEL_TEMPLAR_ALDOUS'):
    setflag(const('TRAINER_FLAGS_START') + const(t))
at('TemplarCitadel', 5, 19, 'LEFT')
check('TM02: not yet given', not has_item('ITEM_TM02') and not flag('FLAG_DR_CITADEL_TM02_GIVEN'))
interact('TM02 Brenna')
check('TM02: Brenna gives it', has_item('ITEM_TM02') and flag('FLAG_DR_CITADEL_TM02_GIVEN'))
face('RIGHT'); interact('TM02 Aldous, after')
check('TM02: once only (Aldous gives nothing more)', flag('FLAG_DR_CITADEL_TM02_GIVEN'))

OUT = '/home/claude/repo/assets/tm_reference/ingame_ch1_tms.png'
os.makedirs(os.path.dirname(OUT), exist_ok=True)
sheet(OUT, cols=5)
print('ALL OK' if ok_all else 'PROBLEMS')
