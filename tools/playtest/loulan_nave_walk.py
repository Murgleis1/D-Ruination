"""Loulan in the cathedral nave once the Rufflet quest is done (user 2026-12-02; TemplarCathedral/scripts.pory).
To the Citadel as citadel_people_walk.py goes, the theft seen (FLAG_DR_R11_THEFT_SEEN):
  1. Reward not yet given: she is in the courtyard (12,25) with her Eiscue; the nave has neither.
  2. FLAG_DR_LOULAN_REWARD_GIVEN set (her Metronome or Quick Claw given): the nave has her at (17,22) with her
     Eiscue at (18,22); spoken to from below, her line ("I still walk to the rookery..."); the Eiscue's cry.
     Back out: the courtyard is empty of them.
Writes assets/templar_hq_reference/ingame_loulan_nave.png."""
import os
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
P = os.path.dirname(os.path.abspath(__file__))
_src = open(os.path.join(P, 'citadel_people_walk.py')).read().split('# ---- the sparring yard')[0]
exec(compile(_src, 'citadel_people_walk', 'exec'))
OUT = '/home/claude/repo/assets/templar_hq_reference/ingame_loulan_nave.png'
shots.clear()
def visible_at(pos):
    return any((o[0], o[1]) == pos for o in objs()) if 'objs' in globals() else None
def enter(m, at, d, dest):
    go_wild(m, at); press(d, 220); g.run(30); check('into ' + dest, on(dest), where(g))
def leave(m, at, dest):
    go_wild(m, at); press('DOWN', 60)
    if not on(dest): press('DOWN', 220)
    g.run(30); check('back to ' + dest, on(dest), where(g))
setflag(const('FLAG_DR_R11_THEFT_SEEN'))
# re-enter the courtyard so its on-transition runs with the flag
enter('TemplarCitadel', (19, 18), 'UP', 'TemplarCathedral')
g.run(40); go_wild('TemplarCathedral', (17, 23)); g.run(3, 'UP'); g.run(14); shot('1. the nave, the quest open: no Loulan')
n0 = len(shots); talk('nobody there'); check('1. no Loulan in the nave yet', len(shots) == n0)
leave('TemplarCathedral', (10, 34), 'TemplarCitadel')
go_wild('TemplarCitadel', (12, 26)); g.run(3, 'UP'); g.run(14); n0 = len(shots); talk('1. Loulan in the courtyard')
check('1. Loulan in the courtyard', len(shots) > n0)
setflag(const('FLAG_DR_LOULAN_REWARD_GIVEN'))
enter('TemplarCitadel', (19, 18), 'UP', 'TemplarCathedral')
go_wild('TemplarCathedral', (17, 23)); g.run(3, 'UP'); g.run(14); shot('2. the nave, the quest done')
n0 = len(shots); talk('2. Loulan in the nave'); check('2. Loulan in the nave', len(shots) > n0)
go_wild('TemplarCathedral', (18, 23)); g.run(3, 'UP'); g.run(14); g.run(2, 'A'); g.run(90); shot('2. her Eiscue'); g.run(2, 'B'); g.run(30)
leave('TemplarCathedral', (10, 34), 'TemplarCitadel')
go_wild('TemplarCitadel', (12, 26)); g.run(3, 'UP'); g.run(14); shot('2. the courtyard after')
n0 = len(shots); talk('nobody in the courtyard'); check('2. the courtyard empty of her', len(shots) == n0)
sheet(OUT, cols=4)
print('ALL OK' if ok_all else 'PROBLEMS')
