"""Walk the Talk in Mirroh's Tavern (2026-12-02): the way up as chapel_vigil_walk.py goes, then into the Tavern
(Upper Mirroh's door at (12,29)): his seven-line menu, which scrolls (Hollow Hill, Route 13, Mt. Mirroh slopes, caves,
peak, Strange happenings, Nothing); the peak's tale, then Mirroh's strange happening.
Writes assets/npc_survey/ingame_walk_the_talk_mirroh.png."""
import os
P = os.path.dirname(os.path.abspath(__file__))
_src = open(os.path.join(P, 'chapel_vigil_walk.py')).read().split('# ---- 1. the priest')[0]
_src = _src.replace("go_wild('MirrohUpper', (30, 14)); press('UP')\ncheck('into the chapel', on('MirrohChapel'), where(g))",
                    "go_wild('MirrohUpper', (12, 30)); press('UP', 300)\ncheck('into the Tavern', on('MirrohTavern'), where(g))")
_src = _src.replace("g.run(60); shot('the chapel by day'); day_bright = bright()", "g.run(60)")
exec(compile(_src, 'chapel_vigil_walk', 'exec'))
shots.clear()
OUT = '/home/claude/repo/assets/npc_survey/ingame_walk_the_talk_mirroh.png'
def chat(label, choice, maxpages=10):
    g.run(2, 'A'); g.run(10); menu_done = False
    for p in range(maxpages * 2):
        g.run(90); f = g.frame().copy()
        if not boxopen(f): break
        shots.append(('%s %d' % (label, p), f))
        top = f[4:20, 4:60].astype(int)
        if not menu_done and (top.min(axis=2) > 200).mean() > 0.5:
            menu_done = True
            for _ in range(choice): g.run(3, 'DOWN'); g.run(12)
            shots.append(('%s: pick %d' % (label, choice), g.frame().copy()))
            g.run(2, 'A'); g.run(20); continue
        g.run(2, 'A'); g.run(8)
    for _ in range(3): g.run(2, 'B'); g.run(20)
check('beside Walk', go_wild('MirrohTavern', (9, 7)), where(g))
g.run(3, 'RIGHT'); g.run(20); shot('facing Walk')
chat('first talk: the peak', 4)
chat('again: strange happenings', 5)
check('back in the overworld', cb2() == CB2_OVERWORLD)
sheet(OUT, cols=4)
print('ALL OK' if ok_all else 'PROBLEMS')
