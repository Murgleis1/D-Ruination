"""Mirroh chapel's midnight vigil walked (2026-11-30), from Hollow Hill's north exit in:
  1. The priest: his hook and offer; NO (B) gives his refusal line, the vigil not begun; again, the offer alone; YES.
  2. Night: the people gone, the palettes darkened, the candles going out one by one, the violet flame on the east
     candelabra (object 4 at (12,5)), the two narrations.
  3. Out by the door mid-vigil and back in: day again, the vigil given up (var 0), the priest back; then kept again.
  4. The flame darts three times ((12,5) -> (1,12) -> (15,17) -> (16,3)), each time read and its new place checked.
  5. Cornered: the first battle is fought on Mt. Mirroh's location (the location poked for the battle's start only, so
     the battle shows the icy cave background) and run from: the flame still cornered, the candles still out, the
     night still dark. The second, on the chapel's own amber background, won: dawn, the people back, the priest's line,
     the candles lit, the var 7; the priest's after-vigil line.
Battles: the foe's HP held at 1 and our lead's first move made Shadow Claw. Needs the r11_entry state (r11/walk1.py).
Writes assets/mirroh_reference/ingame_chapel_vigil.png."""
import os, sys, struct, re
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
_src = open(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'ch1_wild_walk.py')).read().split('# ---- the walk ----')[0]
exec(compile(_src, 'ch1_wild_walk', 'exec'))
# The story chain that starts here (this walk, then Mt. Mirroh's people and summit, the slip, the finale) walks with
# the bandit ambushes off, as the Options menu's Ambush Fights can set them (FLAG_DR_AMBUSHES_OFF): they are a chance
# every step, so where one falls moves whenever any code that draws random numbers changes (2026-12-10: TV's removal
# put a Goon in the summit walk's path, and its wild-battle handler tried to run). ambush_walk.py and
# ambush_option_walk.py test the ambushes. DR_WALK_AMBUSHES=1 walks with them on.
if os.environ.get('DR_WALK_AMBUSHES') != '1':
    setflag(const('FLAG_DR_AMBUSHES_OFF'))
sys.path.insert(0, '/home/claude/scratch/dorm'); from walklib import Grid
import numpy as np
from PIL import Image
C = '/home/claude/repo/codebase'
OUT = '/home/claude/repo/assets/mirroh_reference/ingame_chapel_vigil.png'
GROUPS = {}
for mm in re.finditer(r'#define (MAP_\w+)\s+\((\d+) \| \((\d+) << 8\)\)', open(C + '/include/constants/map_groups.h').read()):
    GROUPS[mm.group(1)] = (int(mm.group(3)), int(mm.group(2)))
def mapid(name):
    special = {'MirrohNWGatehouse': 'MAP_MIRROH_NW_GATEHOUSE', 'MirrohInterior_1F': 'MAP_MIRROH_INTERIOR_1F'}
    return GROUPS[special.get(name, 'MAP_' + re.sub(r'(?<!^)(?=[A-Z])', '_', name).upper())]
def on(name): return where(g)[1] == mapid(name)
ok_all = True
def check(name, cond, info=''):
    global ok_all
    print('%-66s %s %s' % (name, 'ok' if cond else 'PROBLEM', info)); ok_all &= bool(cond)
def press(d, wait=200): g.run(12, d); g.run(14); g.run(wait)
VARS_OFF = saveblock1_offsets()[1]
VIGIL = const('VAR_DR_CHAPEL_VIGIL')
def var(): return struct.unpack('<H', ram(sb(1) + VARS_OFF + (VIGIL - 0x4000) * 2, 2))[0]
G_OBJ = MAPSYM['gObjectEvents']
def objs():
    out = {}
    for i in range(16):
        b = ram(G_OBJ + i * 0x24, 0x24)
        if not b[0] & 1: continue
        x, y = struct.unpack_from('<hh', b, 0x10); out[b[8]] = (x - 7, y - 7)
    return out
def bright(): return float(np.asarray(g.frame())[:112].mean())
G_PAL = MAPSYM['gPlttBufferUnfaded']
DAY15 = (208 >> 3) | (208 >> 3) << 5 | (176 >> 3) << 10          # the chapel's palette 0, colour 15, by day
def dark():
    """the night tint is in the loaded palettes (colour 15 of BG palette 0 no longer its day value)"""
    c = struct.unpack('<H', ram(G_PAL + 30, 2))[0]
    return c != DAY15 and (c & 31) < (208 >> 3) // 2
def drive(label, until, maxk=60, key='A'):
    """press key a page at a time, a shot of every page, until until() holds"""
    last = None
    for k in range(maxk):
        if until(): return True
        g.run(70); f = g.frame().copy()
        if boxopen(f):
            if last is None or (np.asarray(f) != np.asarray(last)).any(): shots.append(('%s %d' % (label, k), f))
            last = f
            if until(): return True
            g.run(2, key); g.run(10)
    return until()
def at(c, d):
    ok = go_wild('MirrohChapel', c) and where(g)[0] == c
    g.run(3, d); g.run(12); return ok

MOVE_SHADOW_CLAW = int(re.search(r'#define MOVE_SHADOW_CLAW (\d+)', open(C + '/include/constants/moves.h').read()).group(1))
def battle_until_over(label, win):
    for k in range(60):
        if cb2() == CB2_BATTLE: break
        g.run(10)
    g.run(260); shot(label + ': battle')
    base = G_BMONS + BMON_SIZE
    foe = SPNAME.get(struct.unpack('<H', ram(base, 2))[0]); lv = ram(base + BMON_LEVEL, 1)[0]
    if win:
        poke(G_BMONS + 12, struct.pack('<H', MOVE_SHADOW_CLAW))     # gBattleMons[0].moves[0]
        for k in range(500):
            if cb2() == CB2_OVERWORLD: break
            if struct.unpack('<H', ram(base + BMON_HP, 2))[0] > 1: poke(base + BMON_HP, struct.pack('<H', 1))
            poke(G_BMONS + BMON_HP, ram(G_BMONS + BMON_MAXHP, 2))
            poke(G_BMONS + 2, struct.pack('<HHHHH', 999, 999, 999, 999, 999))   # our lead walled and first
            g.run(4, 'A'); g.run(30)
    else:
        poke(G_BMONS + BMON_ABILITY, struct.pack('<H', ABILITY_RUN_AWAY))
        for k in range(60):
            if cb2() == CB2_OVERWORLD: break
            g.run(4, 'B'); g.run(14); g.run(4, 'DOWN'); g.run(14); g.run(4, 'RIGHT'); g.run(14); g.run(4, 'A'); g.run(50)
    for _ in range(80):
        if cb2() == CB2_OVERWORLD: break
        g.run(20)
    g.run(120); return foe, lv

# ---- set up, and the way to the chapel ----
for _ in range(6): g.tap('A'); g.run(30)
for f in ('FLAG_DR_STATUE_AWAKENED', 'FLAG_DR_CHURCH_BLASTED', 'FLAG_DR_R11_THEFT_SEEN', 'FLAG_DR_RUFFLET_RESCUED', 'FLAG_DR_HIDE_R11_LOULAN'):
    setflag(const(f))
for t in range(1, const('TRAINERS_COUNT')): setflag(const('TRAINER_FLAGS_START') + t)
g.run(5)
if where(g)[1] != mapid('Route11'):
    go_wild('PellucaCity', where(g)[0])
    for _ in range(3): g.walk('LEFT', 1); g.run(5)
go_wild('Route11', (0, 20)); g.walk('LEFT', 2); g.run(60)
for t in [(55, 40), (35, 51), (35, 47), (23, 44), (23, 41), (29, 36), (34, 22), (34, 17), (20, 15), (20, 12), (17, 6), (17, 1)]:
    go_wild('HollowHill', t)
press('UP', 260); check('Mirroh Gate', on('MirrohGate'), where(g))
go_wild('MirrohGate', (30, 7)); press('UP'); go_wild('MirrohSouthGatehouse', (4, 2)); press('UP')
check('Lower Mirroh', on('MirrohLower'), where(g))
go_wild('MirrohLower', (15, 8)); press('UP', 60); press('UP', 260)
if not on('MirrohUpper'): press('UP', 260)
go_wild('MirrohUpper', (30, 14)); press('UP')
check('into the chapel', on('MirrohChapel'), where(g))
g.run(60); shot('the chapel by day'); day_bright = bright()

# ---- 1. the priest: no, then yes ----
at((9, 9), 'UP'); g.run(2, 'A'); g.run(10)
drive('priest, refused', lambda: not boxopen(g.frame()) and var() == 0 and len(shots) > 2, key='B')
for _ in range(6): g.run(30); g.run(2, 'B')
check('NO: the vigil not begun', var() == 0, var())
g.run(60); g.run(2, 'A'); g.run(10); n0 = len(shots)
drive('priest, again', lambda: var() == 1 and boxopen(g.frame()), maxk=80)
shot('night falls'); g.run(2, 'A'); g.run(6)
gif = []                                         # the candles going out, as a GIF
for k in range(400):
    g.run(4); f = g.frame().copy(); gif.append(f)
    if k > 20 and boxopen(f): break
for k in range(40): g.run(4); gif.append(g.frame().copy())
g.run(2, 'A'); g.run(6)
for k in range(60): g.run(4); gif.append(g.frame().copy())
frames = [Image.fromarray(np.asarray(f)).resize((480, 320), 0) for f in gif]
frames[0].save(OUT.replace('.png', '_night.gif'), save_all=True, append_images=frames[1:], duration=67, loop=0)
print('gif frames', len(frames))
strip = gif[::max(1, len(gif) // 16)][:16]
S = Image.new('RGB', (4 * 240, 4 * 160))
for k, f in enumerate(strip): S.paste(Image.fromarray(np.asarray(f)), ((k % 4) * 240, (k // 4) * 160))
S.save('/tmp/vigil_night_strip.png')
drive('the night', lambda: var() == 2, maxk=20)
g.run(60)
check('YES: the night kept (var 2)', var() == 2, var())

# ---- 2. night ----
o = objs()
check('night: the priest, sister and mourner gone', not any(k in o for k in (1, 2, 3)), o)
check('night: the violet flame on the east candelabra', o.get(4) == (12, 5), o.get(4))
check('night: darker than day (palettes tinted)', dark() and bright() < day_bright * 0.6, (round(bright(), 1), round(day_bright, 1)))
check('night: the player in the aisle', where(g)[0] == (8, 10), where(g)[0])
shot('night: every flame out but one')

# ---- 3. out by the door and back: the vigil given up ----
go_wild('MirrohChapel', (8, 19)); press('DOWN'); check('out to Upper Mirroh', on('MirrohUpper'), where(g))
press('UP'); g.run(60)
o = objs()
check('back in: day again, the vigil given up (var 0)', var() == 0 and 4 not in o and not dark(), (var(), o))
shot('back in: day again')
at((9, 9), 'UP'); g.run(2, 'A'); g.run(10)
drive('priest, the vigil again', lambda: var() == 2, maxk=80); g.run(60)
check('the night kept again (var 2)', var() == 2 and objs().get(4) == (12, 5), (var(), objs().get(4)))

# ---- 4. the flame darts three times ----
for k, (stand, d, nxt) in enumerate(((((12, 6), 'UP'), None, (1, 12)), (((2, 12), 'LEFT'), None, (15, 17)),
                                     (((15, 16), 'DOWN'), None, (16, 3)))):
    c, face_d = stand
    check('dart %d: beside the flame' % (k + 1), at(c, face_d), where(g)[0])
    g.run(2, 'A'); g.run(10)
    drive('dart %d' % (k + 1), lambda k=k: var() == 3 + k and not boxopen(g.frame()), maxk=20)
    g.run(80)
    check('dart %d: the flame at %s (var %d)' % (k + 1, nxt, 3 + k), objs().get(4) == nxt and var() == 3 + k, (objs().get(4), var()))
    shot('dart %d: the flame fled to %s' % (k + 1, nxt))

# ---- 5. cornered: run once (the icy cave), then win (the chapel) ----
check('cornered: beside it', at((16, 4), 'UP'), where(g)[0])
here = ram(sb(1) + 4, 2)
poke(sb(1) + 4, bytes(mapid('MirrohInterior_1F')))
g.run(2, 'A'); g.run(10)
for k in range(30):
    if cb2() == CB2_BATTLE: break
    g.run(60); f = g.frame().copy()
    if boxopen(f): shots.append(('cornered %d' % k, f)); g.run(2, 'A'); g.run(10)
for k in range(40):
    if cb2() == CB2_BATTLE: break
    g.run(10)
g.run(30); poke(sb(1) + 4, here)                      # the chapel again, before the battle ends (the save block may have moved)
check('the location restored', where(g)[1] == mapid('MirrohChapel'), where(g)[1])
foe, lv = battle_until_over('cornered, the icy cave (Mt. Mirroh) background', False)
check('the battle: Litwick Lv 15', (foe, lv) == ('LITWICK', 15), (foe, lv))
o = objs()
check('ran: the flame still cornered (var 5, at (16,3))', var() == 5 and o.get(4) == (16, 3), (var(), o.get(4)))
check('ran: the night still dark (palettes tinted)', dark(), hex(struct.unpack('<H', ram(G_PAL + 30, 2))[0]))
shot('ran: still cornered, the candles still out')
g.run(3, 'UP'); g.run(12); g.run(2, 'A'); g.run(10)
for k in range(30):
    if cb2() == CB2_BATTLE: break
    g.run(60)
    if boxopen(g.frame()): g.run(2, 'A'); g.run(10)
foe, lv = battle_until_over('cornered again, the chapel background', True)
drive('dawn', lambda: var() == 7 and not boxopen(g.frame()), maxk=40)
g.run(60); o = objs()
check('dawn: var 7, the people back, the flame gone', var() == 7 and all(k in o for k in (1, 2, 3)) and 4 not in o, (var(), o))
check('dawn: day again (palettes untinted)', not dark(), round(bright(), 1))
check('dawn: before the priest', where(g)[0] == (9, 9), where(g)[0])
shot('dawn: the candles lit')
n0 = len(shots); g.run(2, 'A'); g.run(10)
drive('the priest after', lambda: len(shots) > n0 and not boxopen(g.frame()), maxk=10)
check('the priest after: his after-vigil line', len(shots) > n0, len(shots) - n0)

sheet(OUT, cols=4)
print('ALL OK' if ok_all else 'PROBLEMS')
