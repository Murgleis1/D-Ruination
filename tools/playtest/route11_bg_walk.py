"""Route 11's battle backgrounds walked (2026-11-29): a wild battle in the grass (Odyssey's meadow), fishing in the
river (the pond) and in the sea off the east beach (the beach: the user's TropicalLow since 2026-11-30), and Fisher
Tam spotting the player on the beach (the beach, picked by his script). Needs the r11_entry state. Writes assets/battle_bg/ingame_route11_v1.png,
each frame labelled with what it shows."""
import os, sys, struct
os.environ.setdefault('N', '1'); os.environ.setdefault('NFISH', '1')
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
_src = open(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'ch1_wild_walk.py')).read().split('# ---- the walk ----')[0]
exec(compile(_src, 'ch1_wild_walk', 'exec'))
def tflag_set(name, v):
    f = const('TRAINER_FLAGS_START') + const(name); a = sb(1) + FLAGS_OFF + f // 8; b = ram(a, 1)[0]
    poke(a, bytes([(b | (1 << (f % 8))) if v else (b & ~(1 << (f % 8)))]))
def relabel(text):
    if shots: shots[-1] = (text, shots[-1][1])
for _ in range(6): g.tap('A'); g.run(30)
setflag(const('FLAG_DR_STATUE_AWAKENED'))
for t in range(1, const('TRAINERS_COUNT')): setflag(const('TRAINER_FLAGS_START') + t)
g.run(5); give_old_rod(); g.run(5)
START = where(g)
go_wild('PellucaCity', START[0])
for _ in range(3): g.walk('LEFT', 1); g.run(5)
n = len(shots); sample('Route11', (20, 20)); del shots[n + 1:]
if len(shots) > n: relabel('Route 11, the grass: the meadow')
firsts.clear(); n = len(shots); fish('Route11', (64, 18)); print('river fishing from', where(g))
if len(shots) > n: relabel('Route 11, fishing the river: the pond')
firsts.clear(); n = len(shots)
ok = go_wild('Route11', (52, 30)); g.walk('DOWN', 1); g.run(10); g.walk('DOWN', 1); g.run(10); face('DOWN'); print('sea fishing from', ok, where(g))
for k in range(20):                               # cast into the sea (row 33) until a bite
    g.run(2, 'SELECT'); g.run(30)
    for _ in range(90):
        g.run(10)
        if cb2() != CB2_OVERWORLD: break
        g.run(2, 'A')
    if cb2() != CB2_OVERWORLD: battle('Route11', 'fishing'); break
    for _ in range(6): g.run(2, 'B'); g.run(15)
if len(shots) > n: relabel('Route 11, fishing the sea: the beach')
for _ in range(2): g.walk('UP', 1); g.run(10)
# Fisher Tam (52, 29), facing right, sight 4: step into his line from above
T = 'TRAINER_DR_R11_FISHER_TAM'
go_wild('Route11', (55, 28)); tflag_set(T, False); g.run(12, 'DOWN'); g.run(20)
for k in range(40):
    if cb2() == CB2_BATTLE: break
    g.run(2, 'A'); g.run(50)
g.run(240); shots.append(('Route 11, Fisher Tam: the beach', g.frame().copy()))
print('Tam battle', cb2() == CB2_BATTLE, where(g))
sheet('/home/claude/repo/assets/battle_bg/ingame_route11_v1.png', cols=4)
