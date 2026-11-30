"""Pelluca's battle backgrounds walked (2026-11-29): fishing from Pelluca City's shore and in the Harbour (both should
show the beach: the user's TropicalLow since 2026-11-30, Odyssey's before). The town fights (Fenwick: the courtyard; the Wimpod at the pond: Odyssey's meadow) are walked by
burglar_egg_walk.py and fisherman_dilemma_walk.py. Needs the r11_entry state.
Writes assets/battle_bg/ingame_pelluca_fishing.png."""
import os, sys
os.environ.setdefault('NFISH', '2')
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
_src = open(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'ch1_wild_walk.py')).read().split('# ---- the walk ----')[0]
exec(compile(_src, 'ch1_wild_walk', 'exec'))
for _ in range(6): g.tap('A'); g.run(30)
setflag(const('FLAG_DR_STATUE_AWAKENED'))
for t in range(1, const('TRAINERS_COUNT')): setflag(const('TRAINER_FLAGS_START') + t)
g.run(5); give_old_rod(); g.run(5)
START = where(g)
fish('PellucaCity', START[0])
go_wild('PellucaCity', (38, 36)); g.run(12, 'DOWN'); g.run(260)
fish('PellucaHarbour', (38, 14))
sheet('/home/claude/repo/assets/battle_bg/ingame_pelluca_fishing.png', cols=4)
