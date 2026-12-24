"""The meeting with Lord Thulemore walked (2026-12-23; docs/ch2_thulemore_meeting_draft.md, approved):
  boot -> the flight to Agustrei Heights -> (the gate scene's end state set: VAR_DR_CH2_STATE 2, the gate shut) ->
  the step before the west door is turned back -> Cleo at the door spoken to -> into the banquet hall -> the meeting,
  with the three questions picked from the menu -> state 3 -> Novan in the entrance hall and Pell by the table spoken
  to -> out by the mat to the town -> back in by the door.
Every page and the key moments are shot into assets/agustrei_reference/ingame_thulemore_meeting.png.
"""
import os, sys, struct
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
os.environ.setdefault('MODE', 'fixed')
_src = open(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'gate_scene_walk.py')).read()
_src = _src.split("# ---- the party for the mode ----")[0]
exec(compile(_src, 'gate_scene_walk', 'exec'))

def menu_open(f):
    r = np.asarray(f)[:, 0:120].astype(int)
    return (r.min(axis=2) > 235).mean() > 0.10

run_script(g, 'setvar VAR_DR_CH2_STATE, 2\nsetflag FLAG_DR_AGUSTREI_NORTH_GATE_SHUT\nend\n'); g.run(20)
W.warp(g, 'AgustreiHeights', 39, 17); g.run(80)
o = objs(); check('Cleo waits at the door (38,15)', o.get(10, (0, 0))[:2] == (38, 15), str(o))
g.walk('UP', 1); g.run(40)                 # onto (39,16)
g.walk('UP', 1); g.run(60)                 # onto (39,15): turned back
shot('the door shut'); check('the shut door speaks', boxopen(g.frame()))
for _ in range(4): g.run(2, 'A'); g.run(30)
g.run(40); check('turned back to (39,16)', where()[1:] == (39, 16), str(where()))
for _ in range(3):                           # below Cleo (a warp straight after a script can land a step off)
    W.warp(g, 'AgustreiHeights', 38, 16); g.run(80)
    if where()[1:] == (38, 16): break
g.run(3, 'UP'); g.run(20)                   # face Cleo at (38,15) from (38,16)
check('below Cleo at (38,16)', where()[1:] == (38, 16), str(where()))
g.run(2, 'A'); g.run(60); shot('Cleo at the door')
asked = []; recent = []
for k in range(400):
    if where()[0] == 'AgustreiThulemoreManor' and var('VAR_DR_CH2_STATE') == 3 and not boxopen(g.frame()):
        break
    g.run(30); f = g.frame().copy()
    if k % 2 == 0 or boxopen(f): shots.append(('m%d' % k, f))
    try:
        fl = [flag('FLAG_TEMP_%d' % i) for i in (1, 2, 3)]
    except Exception:
        fl = None
    if fl and fl != (asked[-1] if asked else None):
        if asked: shots.extend(('menu %d' % len(asked), fr) for fr in recent[-3:])   # the menu just before a choice
        asked.append(fl)
    recent = (recent if 'recent' in dir() else [])[-3:] + [f]
    g.run(2, 'A'); g.run(8)
print('asked flags over time', asked)
g.run(60); shot('the meeting over')
check('in the manor, state 3', where()[0] == 'AgustreiThulemoreManor' and var('VAR_DR_CH2_STATE') == 3, str(where()))
check('all three questions asked', asked and asked[-1] == [True, True, True], str(asked[-3:]))
o = objs(); check('Novan and Cleo gone from the hall; Pell by the table', 1 not in o and 6 not in o and o.get(3, (0, 0))[:2] == (11, 5), str(o))
# Pell (11,5): from above him, (11,4)
W.warp(g, 'AgustreiThulemoreManor', 11, 4); g.run(60)
g.run(3, 'DOWN'); g.run(20); g.run(2, 'A'); g.run(60); shot('Pell after'); check('Pell speaks', boxopen(g.frame()))
for _ in range(3): g.run(2, 'A'); g.run(30)
# Novan in the entrance hall at (4,16): from (4,17) facing up
W.warp(g, 'AgustreiThulemoreManor', 4, 17); g.run(60)
o = objs(); check('Novan in the entrance hall (4,16)', o.get(2, (0, 0))[:2] == (4, 16), str(o))
g.run(3, 'UP'); g.run(20); g.run(2, 'A'); g.run(60); shot('Novan after'); check('Novan speaks', boxopen(g.frame()))
for _ in range(3): g.run(2, 'A'); g.run(30)
# out by the mat
W.warp(g, 'AgustreiThulemoreManor', 9, 19); g.run(60); g.walk('DOWN', 1); g.run(120)
check('out by the mat to the town door', where()[0] == 'AgustreiHeights' and where()[2] in (14, 15), str(where()))
shot('outside')
# back in by the door: from (39,15) north
W.warp(g, 'AgustreiHeights', 39, 16); g.run(60); g.walk('UP', 1); g.run(30); g.walk('UP', 1); g.run(150)
check('in by the door after the meeting', where()[0] == 'AgustreiThulemoreManor', str(where()))
shot('back inside')

cols = 4
S = Image.new('RGB', (240 * cols, 172 * ((len(shots) + cols - 1) // cols))); d = ImageDraw.Draw(S)
for k, (n, f) in enumerate(shots):
    S.paste(Image.fromarray(f), ((k % cols) * 240, (k // cols) * 172 + 12)); d.text(((k % cols) * 240 + 2, (k // cols) * 172), n, fill=(255, 255, 0))
out = '/home/claude/repo/assets/agustrei_reference/ingame_thulemore_meeting.png'
S.save(out); print('saved', out, len(shots))
print('ALL OK' if ok_all else 'PROBLEMS')
