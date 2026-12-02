"""The PokéLog's route notes in the emulator (2026-12-02; src/dr_route_notes.c).
From Pelluca's west gate (the r11_entry state):
  1. START, the PokéLog: it opens on the region map, the cursor on Pelluca Valley. A: Pelluca Valley's notes (Rod only;
     SELECT pages between the town and the harbour). B: the map again.
  2. The cursor one left, Route 11. A: its notes, Land, the two 1% slots "???". The cursor moved (the footer gives
     the chance). R: the Rod tab. B, B: the index.
  3. Out of the PokéLog to Route 11's grass: wild battles until one of the 1% slots (Blaze Tauros, Miltank) is met;
     its flag set, the other not.
  4. The PokéLog again: Route 11's Land notes show that Pokémon by name, the other still "???".
Writes assets/pokelog/ingame_route_notes.png."""
import os, sys, struct
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
P = os.path.dirname(os.path.abspath(__file__))
_src = open(os.path.join(P, 'ch1_wild_walk.py')).read().split("RESUME = os.environ.get('RESUME')")[0]
exec(compile(_src, 'ch1_wild_walk', 'exec'))
OUT = '/home/claude/repo/assets/pokelog/ingame_route_notes.png'
CB2_MAPPAGE = MAPSYM['CB2_MapPage'] | 1 if 'CB2_MapPage' in MAPSYM else None
ok_all = True
def check(label, cond, extra=''):
    global ok_all
    ok_all &= bool(cond); print('%-64s %s %s' % (label, 'ok' if cond else 'PROBLEM', extra))
def flag(f): return bool(ram(sb(1) + FLAGS_OFF + f // 8, 1)[0] >> (f % 8) & 1)
def btn(b, wait=60): g.run(3, b); g.run(wait)
NOTES0 = const('FLAG_DR_ROUTE_NOTES_START'); R11 = const('MAP_ROUTE11') & 0xFF
F10, F11 = NOTES0 + R11 * 2, NOTES0 + R11 * 2 + 1

for _ in range(6): g.tap('A'); g.run(30)
for f in ('FLAG_DR_STATUE_AWAKENED', 'FLAG_DR_CHURCH_BLASTED', 'FLAG_DR_R11_THEFT_SEEN', 'FLAG_DR_RUFFLET_RESCUED', 'FLAG_DR_HIDE_R11_LOULAN'):
    setflag(const(f))
for t in range(1, const('TRAINERS_COUNT')): setflag(const('TRAINER_FLAGS_START') + t)
g.run(5)
check('the 1% slots of Route 11 not yet met', not flag(F10) and not flag(F11))

def open_log():
    g.tap('START'); g.run(40); shot('start menu')
    g.tap('A'); g.run(150)
def to_overworld():
    for _ in range(12):
        if cb2() == CB2_OVERWORLD: break
        btn('B', 80)
    g.run(60)
    for _ in range(3): btn('B', 30)        # the start menu the PokéLog returns to

# ---- 1. the map page, Pelluca Valley's notes ----
open_log(); shot('1. PokéLog opens: the map')
btn('A', 120); shot('Pelluca Valley notes')
btn('SELECT', 40); shot('SELECT: the harbour')
btn('B', 120); shot('B: the map again')
# ---- 2. Route 11 ----
g.run(4, 'LEFT'); g.run(40); shot('cursor on Route 11')
btn('A', 120); shot('2. Route 11 notes, Land')
for d in ('RIGHT', 'DOWN', 'DOWN'): btn(d, 20)
shot('the cursor on an entry')
for _ in range(3): btn('DOWN', 20)
shot('down on the ??? row')
btn('R', 40); shot('R: the Rod tab')
btn('L', 40); shot('L: Land again')
btn('B', 120); btn('B', 160); shot('B, B: the index')
to_overworld()
check('back in the overworld', cb2() == CB2_OVERWORLD, where(g))

# ---- 3. Route 11's grass until a 1% slot ----
for _ in range(3): g.walk('LEFT', 1); g.run(5)
met = None
G = Grid('Route11')
cands = [p for p, (col, el, beh) in G.cell.items() if col == 0 and any(k in beh for k in ENC)
         and G.cell.get((p[0] + 1, p[1]), (1,))[0] == 0 and any(k in G.cell[(p[0] + 1, p[1])][2] for k in ENC)]
cands.sort(key=lambda p: abs(p[0] - 20) + abs(p[1] - 20))
a = next(p for p in cands[:12] if go_wild('Route11', p))
n0 = sum(seen[('Route11', 'land')].values()); steps = 0
while not (flag(F10) or flag(F11)) and steps < 12000:
    for d in ('RIGHT', 'LEFT'):
        step(g, d); steps += 1
        if cb2() != CB2_OVERWORLD: battle('Route11', 'land'); go_wild('Route11', a)
battles = sum(seen[('Route11', 'land')].values()) - n0
names = [n for (n, lv) in seen[('Route11', 'land')]]
check('a 1%% slot met after %d battles' % battles, flag(F10) or flag(F11), 'slot10=%s slot11=%s' % (flag(F10), flag(F11)))
check('...and it was Blaze Tauros or Miltank', ('TAUROS_PALDEA_BLAZE' in names) == flag(F10) and ('MILTANK' in names) == flag(F11), names)
# ---- 4. the notes again ----
open_log(); g.run(30)
btn('A', 120); shot('4. Route 11 after meeting it')
for _ in range(5): btn('DOWN', 20)
shot('on the revealed row')
to_overworld()
sheet(OUT, cols=4)
print('ALL OK' if ok_all else 'PROBLEMS')
