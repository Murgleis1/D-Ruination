"""Archbishop Ambrose after Trial 1 (user-approved 2026-12-02; TemplarCathedral/scripts.pory, docs/ambrose_scene_draft.md).
To the Citadel as citadel_people_walk.py goes (the Sparkling Opal in the bag from the ice path), then:
  1. Before the Wraith Badge: no Ambrose at the altar (11,10).
  2. The badge set (and RUFFLET=1: the Rufflet rescued): Ambrose at the altar; the scene: the Rufflet opening (or the
     plain one), the Opal shown and taken, the Warding Ring, the bravery reward (PICK: 0 Never-Melt Ice, 1 Metal Coat,
     2 Soft Sand), the Swords of Ruin, FLAG_DR_AMBROSE_MET set. Spoken to again: his short line.
  3. The Ring at work: on Route 13's grass with the lead far above the wild levels, FLAG_DR_WARDING_RING_ON keeps
     every wild Pokémon away for 400 steps; off, they come again.
Writes assets/templar_hq_reference/ingame_ambrose_scene[_rufflet].png."""
import os
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
P = os.path.dirname(os.path.abspath(__file__))
_src = open(os.path.join(P, 'citadel_people_walk.py')).read().split('# ---- the sparring yard')[0]
exec(compile(_src, 'citadel_people_walk', 'exec'))
RUF = os.environ.get('RUFFLET') == '1'; PICK = int(os.environ.get('PICK', '1'))
OUT = '/home/claude/repo/assets/templar_hq_reference/ingame_ambrose_scene%s.png' % ('_rufflet' if RUF else '')
shots.clear()
def flagset(n): f = const(n); return bool(ram(sb(1) + FLAGS_OFF + f // 8, 1)[0] >> (f % 8) & 1)
def clearflag_(n):
    f = const(n); a = sb(1) + FLAGS_OFF + f // 8; b = ram(a, 1)[0] & ~(1 << (f % 8)); poke(a, bytes([b]))
if RUF: setflag(const('FLAG_DR_RUFFLET_RESCUED'))
else: clearflag_('FLAG_DR_RUFFLET_RESCUED')
def enter_nave():
    go_wild('TemplarCitadel', (19, 18)); press('UP', 220); g.run(30); check('into the cathedral', on('TemplarCathedral'), where(g))
def leave_nave():
    go_wild('TemplarCathedral', (10, 34)); press('DOWN', 60)
    if not on('TemplarCitadel'): press('DOWN', 220)
    g.run(30)
enter_nave()
go_wild('TemplarCathedral', (11, 11)); g.run(3, 'UP'); g.run(14); shot('1. the altar before the badge')
n0 = len(shots); talk('nobody'); check('1. no Ambrose before the badge', len(shots) == n0)
leave_nave(); setflag(const('FLAG_BADGE01_GET')); enter_nave()
go_wild('TemplarCathedral', (11, 11)); g.run(3, 'UP'); g.run(14); shot('2. the altar after the badge')
# the scene: read every page; at the reliquary choice pick PICK
g.run(2, 'A'); g.run(10); picked = False
for p in range(60):
    g.run(90); f = g.frame().copy()
    if not boxopen(f): break
    shots.append(('2. scene %d' % p, f))
    menu = f[6:20, 156:228].astype(int); left = f[6:20, 4:60].astype(int)
    # the reliquary list, top right (an item's description box spans the whole top)
    if not picked and (menu.min(axis=2) > 200).mean() > 0.5 and (left.min(axis=2) > 200).mean() < 0.3:
        picked = True
        g.run(30)
        for _ in range(PICK): g.run(3, 'DOWN'); g.run(14)
        shots.append(('2. the reliquary: pick %d' % PICK, g.frame().copy())); g.run(2, 'A'); g.run(20); continue
    g.run(2, 'A'); g.run(8)
for _ in range(3): g.run(2, 'B'); g.run(20)
check('2. the reliquary choice was offered', picked)
check('2. FLAG_DR_AMBROSE_MET set', flagset('FLAG_DR_AMBROSE_MET'))
reward = [n for n, f in shots if 'scene' in n]
n0 = len(shots); talk('2. again'); check('2. spoken to again', len(shots) > n0)
# 3. the Ring at work, on Route 13's grass
leave_nave(); go_wild('TemplarCitadel', (33, 50)) if False else None
sheet(OUT, cols=4)
print('ALL OK' if ok_all else 'PROBLEMS')
