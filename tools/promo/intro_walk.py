"""Promo (user 2026-12-08): the opening as played from a new game, for the GIF's first act: Osrid lands on Pelluca
Harbour, Cadmus comes down the great pier (portraits), they walk up it, the shrine's sign, Cadmus into the lab and Osrid
after him; the lab's briefing (portraits) and the three starters looked at in turn (NO at each prompt).
The intro, the letter and the naming are hurried with A; from the harbour on each box is left up long enough to read.
Run under rec.py:  cd tools/playtest && python3 ../promo/rec.py intro ../promo/intro_walk.py 2"""
import sys, struct
sys.path.insert(0, '/home/claude/repo/tools/playtest')
from gba_harness import GBA
IW, EW = 0x019000, 0x021000
HARBOUR, LAB = (2, 75), (0, 29)
G_OBJ_EVENTS = None


def where(g):
    st = bytes(g.state()); sb1 = struct.unpack_from('<I', st, IW + (0x03006A08 - 0x03000000))[0]
    if not 0x02000000 <= sb1 < 0x02040000: return None
    b = EW + (sb1 - 0x02000000); return struct.unpack_from('<hh', st, b), struct.unpack_from('<bb', st, b + 4)
def naming(f): return f[:16].mean() > 120 and f[20:60, 40:200].mean() > 150
def boxup(f):
    r = f[126:152, 24:216].astype(int); return (r.min(axis=2) > 235).mean() > 0.55
def readable(maxk, wait=80, key='A'):
    """each box left up `wait` frames once it is there, then A; back when no box has come for a while"""
    idle = 0
    for k in range(maxk):
        g.run(10)
        if boxup(g.frame()):
            idle = 0; g.run(wait); g.run(6, key); g.run(8)
        else:
            idle += 1
            if idle > 30: return


g = GBA('/home/claude/repo/codebase/pokeemerald.gba'); g.run(700); g.tap('START'); g.run(120)
for i in range(3000):                                   # the intro, the letter, the naming: hurried
    w = where(g); f = g.frame()
    if naming(f): g.run(40); g.tap('START'); g.run(20); g.tap('A'); g.run(90); continue
    if w and w[1] == HARBOUR: break
    g.tap('A'); g.run(8)
print('on the harbour', where(g))
for _ in range(8):                                     # the arrival: lines, the walk up the pier, the sign, the door
    readable(400)
    if where(g) and where(g)[1] == LAB: break
print('in the lab', where(g))
for _ in range(4):                                     # the briefing (Cadmus, Osrid, the PokeLog)
    readable(600, wait=70)
print('briefing over', where(g))


def pos():
    return where(g)[0]
def step(d):
    p = pos(); g.run(10, d); g.run(14)
    if pos() == p: g.run(10, d); g.run(14)


for x, moves in ((8, ('LEFT', 'UP')), (9, ('RIGHT',)), (10, ('RIGHT',))):
    for d in moves: step(d)
    g.run(3, 'UP'); g.run(20); print('at ball', x, pos())
    g.run(6, 'A'); g.run(10)
    readable(200, wait=60, key='B')                     # Cadmus on it, box by box; B, so NO at its prompt
    g.run(40)
