"""Walk the Talk in the Taverns (2026-12-02; data/scripts/dr_tavern.pory, docs/walk_rumours_draft.md).
Pelluca's Tavern from the west gate (the r11_entry state): Walk at (10,7) by the right-hand table, facing it.
  1. First talk: his introduction, then the roads (Route 11, Hollow Hill, Strange happenings, Nothing): Route 11's tale.
  2. Again: the greeting for a return visit; Strange happenings: Pelluca's.
  3. Again: Nothing: his goodbye. 4. Again, B on the menu: the goodbye too.
Then Mirroh's Tavern (chapel_vigil_walk's way up): his seven-line menu, Mt. Mirroh peak's tale.
Writes assets/npc_survey/ingame_walk_the_talk.png."""
import os
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
P = os.path.dirname(os.path.abspath(__file__))
_src = open(os.path.join(P, 'ch1_wild_walk.py')).read().split("RESUME = os.environ.get('RESUME')")[0]
exec(compile(_src, 'ch1_wild_walk', 'exec'))
OUT = '/home/claude/repo/assets/npc_survey/ingame_walk_the_talk.png'
ok_all = True
def check(label, cond, extra=''):
    global ok_all
    ok_all &= bool(cond); print('%-60s %s %s' % (label, 'ok' if cond else 'PROBLEM', extra))
def flag(f): return bool(ram(sb(1) + FLAGS_OFF + f // 8, 1)[0] >> (f % 8) & 1)

def chat(label, choice=None, bpress=False, maxpages=10):
    """talk to Walk: read every page; at the menu pick `choice` (or press B); read the rest"""
    g.run(2, 'A'); g.run(10); menu_done = False
    for p in range(maxpages * 2):
        g.run(90); f = g.frame().copy()
        if not boxopen(f): break
        shots.append(('%s %d' % (label, p), f))
        # the menu sits at the top left: a white box at (0..,0..)
        top = f[4:20, 4:60].astype(int)
        if not menu_done and (top.min(axis=2) > 200).mean() > 0.5:
            menu_done = True
            if bpress: g.run(2, 'B'); g.run(20); continue
            for _ in range(choice): g.run(3, 'DOWN'); g.run(12)
            shots.append(('%s: pick %d' % (label, choice), g.frame().copy()))
            g.run(2, 'A'); g.run(20); continue
        g.run(2, 'A'); g.run(8)
    for _ in range(3): g.run(2, 'B'); g.run(20)

for _ in range(6): g.tap('A'); g.run(30)
for t in range(1, const('TRAINERS_COUNT')): setflag(const('TRAINER_FLAGS_START') + t)
go_wild('PellucaCity', (38, 36)); g.run(12, 'DOWN'); g.run(260)
go_wild('PellucaHarbour', (28, 17)); g.run(12, 'UP'); g.run(400)
check('in Pelluca\'s Tavern', where(g)[1] == (2, 6), where(g))
check('beside Walk', go_wild('PellucaCityPokemonCenter', (9, 7)), where(g))
g.run(3, 'RIGHT'); g.run(20); shot('facing Walk')
MET = const('FLAG_DR_WALK_MET')
check('not met yet', not flag(MET))
chat('1. first talk', choice=0)
check('met', flag(MET))
chat('2. again', choice=2)
chat('3. Nothing', choice=3)
chat('4. B', bpress=True)
check('released, back in the overworld', cb2() == CB2_OVERWORLD)
sheet(OUT, cols=4)
print('ALL OK' if ok_all else 'PROBLEMS')
