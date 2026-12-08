"""Osrid riding, hunched (the Red Bridle; mock v1 for the user's approval, 2026-12-08).
Frames 16x32 in Osrid's own palette (graphics/object_events/pics/people/osrid.png), drawn from his standing frames:
  down: facing the camera, hunched low over the mount's neck: his head lowered two rows, shoulders hunched up beside
        it, arms reaching down to the reins. Drawn BEHIND the mount (its head and body cover his lower half).
  up:   his back, hunched forward, thighs out to either side astride the mount, boots hanging. Drawn over the mount.
  left: seated side-on, leaning forward, his arm out to the reins, thigh along the mount's side, boot down. Drawn
        over the mount. Right is left mirrored.
Each has a second frame for the walk: the rider bobs a pixel."""
import numpy as np
from PIL import Image
OSRID = '/home/claude/repo/codebase/graphics/object_events/pics/people/osrid.png'
CH = '.123456789ABCDEF'

DOWN = """
......3333......
...333A88A333...
..38A8AAAA8A83..
.38AA383388AA83.
.38A3F1111F3A83.
4438F1FFFF1F8344
4558FF1111FF8554
4551EF1F11F1E554
45541F1111F14554
.4554FFF11F4554.
.CD45444444554DC
.DC145555551 CD.
..1144444444 11.
...1444444441...
....11111111....
"""

UP = """
......3333......
...3338888333...
..388888888883..
.388A888888A883.
.388AA8888AA883.
.63888AA8A88836.
.4433888888334 4
4555133888831554
45594544445495 4
4559455555549554
.455454444545 54
.12245544554221.
1227215555127221
1272.1111111.271
111..........111
.11...........11
"""

LEFT = """
.....3333.......
...338888333....
..38888888883...
.38F888888A3....
.3FFFF8A8A883...
.5FFFFF88883....
.511FFFF8883....
.5F121FFFEE3....
.51F12FFFFE354..
..111FFFF35554..
..DC444445559541
.CDC44555555941.
..1227222224541.
..27222222221...
..272...........
..2721..........
..11111.........
"""

def grid(t, top):
    rows = [r.replace(' ', '.') for r in t.strip('\n').split('\n')]
    a = np.zeros((32, 16), np.uint8)
    for i, r in enumerate(rows):
        r = (r + '.' * 16)[:16]
        a[top + i] = [CH.index(c) for c in r]
    return a

def frames():
    """(down, up, left) frame pairs: standing and the bob (one pixel lower)"""
    out = {}
    for name, t, top in (('down', DOWN, 13), ('up', UP, 13), ('left', LEFT, 13)):
        a = grid(t, top); b = np.zeros_like(a); b[1:] = a[:-1]
        out[name] = (a, b)
    return out

def palette():
    im = Image.open(OSRID); p = im.getpalette()[:48]
    return np.array(p, np.uint8).reshape(16, 3)
