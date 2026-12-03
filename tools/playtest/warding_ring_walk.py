"""The Warding Ring at work (2026-12-02; item_use.c ItemUseOutOfBattle_WardingRing, wild_encounter.c
IsWildLevelAllowedByRepel). On Route 11's grass with the party's levels raised to 50 (every wild Pokémon there is
weaker):
  1. FLAG_DR_WARDING_RING_ON set (the Ring worn): N steps back and forth, no wild battle.
  2. The flag cleared (taken off): wild battles come again within the same N steps.
  3. Lead level 5 with the Ring on: wild Pokémon stronger than the lead still come (a Repel, not a ban).
(The Key Items toggle itself is the Exp. Share's pattern; the flag is what it flips.)"""
import os, struct
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
P = os.path.dirname(os.path.abspath(__file__))
_src = open(os.path.join(P, 'ch1_wild_walk.py')).read().split("RESUME = os.environ.get('RESUME')")[0]
exec(compile(_src, 'ch1_wild_walk', 'exec'))
import re
SYM = {m.group(2): int(m.group(1), 16) for l in open('/home/claude/repo/codebase/pokeemerald.map') for m in [re.match(r'\s+0x([0-9a-f]{8})\s+(\w+)$', l)] if m}
PARTY = SYM['gPlayerParty']; N = int(os.environ.get('N', 300)); ok_all = True
def check(label, cond, extra=''):
    global ok_all
    ok_all &= bool(cond); print('%-60s %s %s' % (label, 'ok' if cond else 'PROBLEM', extra))
def levels(v):
    for i in range(6): poke(PARTY + 100 * i + 84, bytes([v]))
RING = const('FLAG_DR_WARDING_RING_ON')
def ring(on):
    a = sb(1) + FLAGS_OFF + RING // 8; b = ram(a, 1)[0]
    poke(a, bytes([(b | (1 << (RING % 8))) if on else (b & ~(1 << (RING % 8)))]))
for _ in range(6): g.tap('A'); g.run(30)
for f in ('FLAG_DR_STATUE_AWAKENED', 'FLAG_DR_CHURCH_BLASTED', 'FLAG_DR_R11_THEFT_SEEN', 'FLAG_DR_RUFFLET_RESCUED', 'FLAG_DR_HIDE_R11_LOULAN'):
    setflag(const(f))      # (Route 11's hook scene out of the way, as ch1_wild_walk does)
for t in range(1, const('TRAINERS_COUNT')): setflag(const('TRAINER_FLAGS_START') + t)
for _ in range(3): g.walk('LEFT', 1); g.run(5)
G = Grid('Route11')
cands = [p for p, (col, el, beh) in G.cell.items() if col == 0 and any(k in beh for k in ENC)
         and G.cell.get((p[0] + 1, p[1]), (1,))[0] == 0 and any(k in G.cell[(p[0] + 1, p[1])][2] for k in ENC)]
cands.sort(key=lambda p: abs(p[0] - 20) + abs(p[1] - 20))
a = next(p for p in cands[:12] if go_wild('Route11', p))
def pace(n):
    """walk n steps on the grass; count wild battles (each run from)"""
    k = 0
    for s in range(n):
        step(g, 'RIGHT' if s % 2 == 0 else 'LEFT')
        if cb2() != CB2_OVERWORLD:
            k += 1; battle('Route11', 'land'); go_wild('Route11', a)
    return k
levels(50); ring(True)
k1 = pace(N); check('1. the Ring on, lead 50: no wild battle in %d steps' % N, k1 == 0, k1)
ring(False)
k2 = pace(N); check('2. the Ring off: wild battles again', k2 > 0, k2)
levels(5); ring(True)
k3 = pace(N); check('3. the Ring on, lead 5: stronger wild Pokémon still come', k3 > 0, k3)
print('ALL OK' if ok_all else 'PROBLEMS')
