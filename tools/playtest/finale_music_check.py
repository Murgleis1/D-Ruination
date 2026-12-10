"""The end of Chapter 1's music, on its own (user 2026-12-09: MUS_DR_CHAPTER1_FINALE "for the return through the time
slip and the close of chapter 1 sequence in the chapel through Osrid flying off"). finale_music_walk.py plays the whole
chapter up to it; this starts at the return instead: FLAG_DR_SLIP_DONE set, the Shard in the bag, the warp the slip's
script makes (to PellucaTemplarHall 8,13), then the scene played through with A, every 20 frames reading the BGM
player's song (gMPlayInfo_BGM +0) and clock (+12). Checks: the finale song in the chapel from the start; the clock
never goes back across the warp to the harbour (played on, not started again); the finale song still playing when the
flight is over (FLAG_DR_CHAPTER1_DONE); FLAG_DONT_TRANSITION_MUSIC clear.
Needs the r11_entry state (r11/walk1.py) made with the current ROM."""
import os, sys, re, struct
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
P = '/home/claude/repo/tools/playtest'; sys.path.insert(0, P)
if os.path.getmtime(os.environ['ST']) < os.path.getmtime('/home/claude/repo/codebase/pokeemerald.gba'):
    sys.exit('finale_music_check: %s is older than the ROM; run r11/walk1.py first' % os.environ['ST'])
sys.argv = [sys.argv[0]]
exec(compile(open(P + '/ch1_wild_walk.py').read().split('# ---- the walk ----')[0], 'p', 'exec'))
from dr_runscript import run_script
C = '/home/claude/repo/codebase'
GROUPS = {mm.group(1): (int(mm.group(3)), int(mm.group(2))) for mm in
          re.finditer(r'#define (MAP_\w+)\s+\((\d+) \| \((\d+) << 8\)\)', open(C + '/include/constants/map_groups.h').read())}
def mapname():
    loc = tuple(ram(sb(1) + 4, 2))
    for k in ('MAP_PELLUCA_TEMPLAR_HALL', 'MAP_PELLUCA_HARBOUR'):
        if GROUPS[k] == loc: return k
    return str(loc)
def flag(name): f = const(name); return bool(ram(sb(1) + FLAGS_OFF + f // 8, 1)[0] >> (f % 8) & 1)
BGM = MAPSYM['gMPlayInfo_BGM']; FIN = MAPSYM['mus_dr_chapter1_finale']
def song(): return struct.unpack('<I', ram(BGM, 4))[0], struct.unpack('<I', ram(BGM + 12, 4))[0]
ok_all = True
def check(name, cond, info=''):
    global ok_all
    print('%-72s %s %s' % (name, 'ok' if cond else 'PROBLEM', info)); ok_all &= bool(cond)
NAME = {v: k for k, v in MAPSYM.items()}
def boxup(f):
    """a box is up: its white band, whatever its text (as finale_walk.py: boxopen() misses a short line such as
    Cadmus's "Explain.")"""
    r = f[126:152, 24:216].astype(int); return (r.min(axis=2) > 235).mean() > 0.55

for _ in range(4): g.tap('B'); g.run(20)
run_script(g, '''
        setflag FLAG_DR_CHURCH_BLASTED
        setflag FLAG_DR_SLIP_DONE
        additem ITEM_DREAMSTONE_SHARD
        warpwhitefade MAP_PELLUCA_TEMPLAR_HALL, 8, 13
        waitstate
        end
''')
trace = []; done_at = None
for k in range(int(os.environ.get('FMC_STEPS', '3000'))):
    g.run(20); m = mapname(); s, clk = song(); trace.append((m, s, clk))
    if flag('FLAG_DR_CHAPTER1_DONE') and done_at is None: done_at = len(trace) - 1
    if done_at is not None and len(trace) - done_at > 3: break
    f = g.frame()
    if boxopen(f) or boxup(f): g.run(2, 'A')
hall = [t for t in trace if t[0] == 'MAP_PELLUCA_TEMPLAR_HALL']; harb = [t for t in trace if t[0] == 'MAP_PELLUCA_HARBOUR']
check('the chapel reached', hall, len(hall))
check('the finale song throughout the chapel', hall and all(t[1] == FIN for t in hall[2:]),
      sorted({NAME.get(t[1], hex(t[1])) for t in hall}))
check('the harbour reached', harb, len(harb))
seam = [t for t in trace if t[0] in ('MAP_PELLUCA_TEMPLAR_HALL', 'MAP_PELLUCA_HARBOUR') and t[1] == FIN]
back = [(a, b) for a, b in zip(seam, seam[1:]) if b[2] < a[2]]
check('the clock never goes back, chapel to harbour (played on across the warp)', seam and not back, back[:3])
check('the finale song in the harbour, through the flight', harb and all(t[1] == FIN for t in harb),
      sorted({NAME.get(t[1], hex(t[1])) for t in harb}))
check('FLAG_DR_CHAPTER1_DONE (the flight over)', done_at is not None, done_at)
check('still the finale song when the flight is over', done_at is not None and trace[done_at][1] == FIN)
check('FLAG_DONT_TRANSITION_MUSIC clear', not flag('FLAG_DONT_TRANSITION_MUSIC'))
if hall and harb:
    print('the chapel ends at clock %d; the harbour starts at clock %d' % (hall[-1][2], harb[0][2]))
from PIL import Image
Image.fromarray(g.frame()).save('/tmp/fmc_end.png'); print('at', where(g) if 'where' in globals() else mapname(), 'cb2', NAME.get(cb2() & ~1, hex(cb2())))
print('ALL OK' if ok_all else 'SOME PROBLEMS')
