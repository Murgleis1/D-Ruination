"""Osrid's seated riding poses (user 2026-12-08: "lets do it": Heart & Soul's method, a fixed rider on every mount).
32x32 frames, his own palette (graphics/object_events/pics/people/osrid.png), built as Emerald's surfing sprite is
built from its walking sprite (graphics/object_events/pics/people/brendan: surfing frames 0 and 2 are walking frames
0 and 1 moved one row down and centred in 32, with the legs below the belt replaced by three rows of seated legs):
  down: his own walking frame 0 to the belt (row 26), down 1 and centred; then his knees astride, splayed (Emerald's
        rows 28-30, in his trouser colours: 2 dark, 7 grey, 1 outline).
  up:   his own walking frame 1 to the coat's hem (row 26), down 1 and centred; then the seat and his boots at
        either side (Emerald's rows 28-30).
  side: the pose approved on Absol (user 2026-12-08): his own walking frame 2 to the waist, the knee bent forward,
        centred in 32 (mock.py LEG).
seated() -> {'down', 'up', 'left'}: 32x32 index arrays; 'right' is 'left' mirrored."""
import numpy as np
from PIL import Image
OSRID = '/home/claude/repo/codebase/graphics/object_events/pics/people/osrid.png'
CH = '.123456789ABCDEF'
TUCKED = True                   # the arms tucked to the reins (user 2026-12-08: "looks good")
DOWN_LEGS = """
...1721221721...
...1221111221...
....11....11....
"""
UP_LEGS = """
...1214444121...
....11211211....
......1111......
"""
SIDE_LEG = """
...1222BB1721...
..12777222221...
..1272211111....
..1271..........
..11111.........
"""

def rows(t): return [r for r in t.strip('\n').split('\n')]

# the arms tucked in to the reins (user 2026-12-08: "does osrid look fatter/wider when he mounts?" - the seated frames
# are 2 rows shorter than standing at the same 14 px width, so he reads stockier): in the down and up frames the
# shoulder row and the two rows of sleeves and hands each lose one pixel per side, next to the body (14 px -> 12 px);
# (seated row, the two columns of the 16-wide frame to drop)
TUCK = ((24, (2, 13)), (25, (3, 12)), (26, (3, 12)))

def tuck(f):
    f = f.copy()
    for y, (a, b) in TUCK:
        r = [v for i, v in enumerate(f[y, 8:24]) if i not in (a, b)]
        f[y, 8:24] = [0] + r + [0]
    return f

def seated():
    o = np.array(Image.open(OSRID)); out = {}
    for name, fi, cut, legs in (('down', 0, 26, DOWN_LEGS), ('up', 1, 26, UP_LEGS)):
        f = np.zeros((32, 32), np.uint8)
        f[1:cut + 2, 8:24] = o[0:cut + 1, fi * 16:fi * 16 + 16]
        for i, r in enumerate(rows(legs)):
            for x, c in enumerate(r):
                if c != '.': f[cut + 2 + i, 8 + x] = CH.index(c)
        out[name] = tuck(f) if TUCKED else f
    f = np.zeros((32, 32), np.uint8); f[0:26, 8:24] = o[0:26, 32:48]
    for i, r in enumerate(rows(SIDE_LEG)):
        for x, c in enumerate(r):
            if c != '.': f[25 + i, 8 + x] = CH.index(c)
    out['left'] = f
    return out

def palette():
    return np.array(Image.open(OSRID).getpalette()[:48], np.uint8).reshape(16, 3)

if __name__ == '__main__':
    from PIL import ImageDraw
    P = palette(); S = seated()
    E = Image.open('/home/claude/repo/codebase/graphics/object_events/pics/people/brendan/surfing.png'); ea = np.array(E)
    EP = np.array((E.getpalette() + [0] * 48)[:48], np.uint8).reshape(16, 3)
    W = np.array(Image.open('/home/claude/repo/codebase/graphics/object_events/pics/people/brendan/walking.png'))
    def img(a, pal):
        rgb = pal[a]; rgb[a == 0] = (152, 200, 120); return Image.fromarray(rgb).resize((a.shape[1] * 6, a.shape[0] * 6), 0)
    cols = [('Emerald walk S', W[:, 0:16], EP), ('Emerald surf S', ea[:, 0:32], EP), ('Osrid walk S', np.array(Image.open(OSRID))[:, 0:16], P), ('Osrid seated S', S['down'], P),
            ('Emerald walk N', W[:, 16:32], EP), ('Emerald surf N', ea[:, 64:96], EP), ('Osrid walk N', np.array(Image.open(OSRID))[:, 16:32], P), ('Osrid seated N', S['up'], P),
            ('Osrid seated W (approved)', S['left'], P)]
    Sh = Image.new('RGB', (sum(c[1].shape[1] * 6 + 10 for c in cols), 32 * 6 + 24), (36, 36, 44)); d = ImageDraw.Draw(Sh); x = 0
    for n, a, p in cols:
        Sh.paste(img(a, p), (x, 22)); d.text((x + 2, 4), n, fill=(255, 230, 140)); x += a.shape[1] * 6 + 10
    Sh.save('/home/claude/repo/assets/riding/seated_poses_v1.png'); print(Sh.size)
