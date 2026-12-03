"""The Templar at the top of the Mt. Mirroh trail (user 2026-12-02; Route13/scripts.pory). From Mirroh up Route 13
(the Wraith Badge set, so the fork guard lets the walk by):
  1. Ambrose not yet met: stepping onto the trail's last steps (8,1) stops the walk; he turns, his line, the player
     steps back down. Spoken to: the same line.
  2. FLAG_DR_AMBROSE_MET set: spoken to, his second line; the walk goes on up into Mt. Mirroh.
Writes assets/route13_reference/ingame_r13_mirroh_templar.png."""
import os
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
P = os.path.dirname(os.path.abspath(__file__))
_src = open(os.path.join(P, 'citadel_people_walk.py')).read().split("go_wild('Route13', (33, 1))")[0]
exec(compile(_src, 'citadel_people_walk', 'exec'))
OUT = '/home/claude/repo/assets/route13_reference/ingame_r13_mirroh_templar.png'
shots.clear()
setflag(const('FLAG_BADGE01_GET'))      # the Wraith Badge: the fork guard lets the walk by
go_wild('Route13', (9, 2)); g.run(20); shot('below the trail\'s last steps')
g.run(12, 'UP'); g.run(10)
for k in range(8):
    g.run(70); f = g.frame().copy()
    if not boxopen(f): break
    shots.append(('1. stopped %d' % k, f)); g.run(2, 'A'); g.run(8)
g.run(80); shot('1. stepped back')
check('1. turned back to (9,2)', on('Route13') and where(g)[0] == (9, 2), where(g))
go_wild('Route13', (8, 2)); g.run(3, 'LEFT'); g.run(14); n0 = len(shots); talk('1. spoken to')
check('1. spoken to: his first line', len(shots) > n0)
setflag(const('FLAG_DR_AMBROSE_MET'))
go_wild('Route13', (8, 2)); g.run(3, 'LEFT'); g.run(14); n0 = len(shots); talk('2. his second line')
check('2. spoken to: his second line', len(shots) > n0)
go_wild('Route13', (9, 1))
check('2. on the trail\'s last step with Ambrose met', where(g)[0] == (9, 1), where(g))
press('UP', 260)
check('2. into Mt. Mirroh', on('MtMirrohExterior'), where(g))
sheet(OUT, cols=4)
print('ALL OK' if ok_all else 'PROBLEMS')
