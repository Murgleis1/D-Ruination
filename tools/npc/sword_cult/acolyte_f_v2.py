"""Female Sword Cult acolyte walker, v2 (user 2026-12-01).

The user: the installed walker (MonoMyth 217) is the female cultist with her head turned down, the face hidden in
the hood; it is not the real one.  The real one faces forward with her face showing: MonoMyth 84/89/90, frame 2
(east, south, west), in the cult's dark grey with light-blue piping round the face (sword_cult.acolyte_kneeler(),
which was misnamed: these are her standing frames, not a kneel).

The source has south, west and east only, standing, no walk.  Emerald needs 9 frames (S, N, W, walk S x2, walk N x2,
walk W x2), so:
  N       her south frame with the face opening closed over in the hood's grey, a seam down the back
  walk    the standing frame dropped one pixel (as Emerald's walkers do) with one foot lifted, then the other
          (west: the robe's foot line rocked a pixel forward, then back)
Run: python3 acolyte_f_v2.py -> out/acolyte_ow_v2.png, assets/npc_survey/sword_cult_acolyte_f_v2.png
"""
import os
import numpy as np
from PIL import Image, ImageDraw
import sword_cult as SC

H = os.path.dirname(os.path.abspath(__file__))
R = os.path.normpath(os.path.join(H, '..', '..', '..'))
OUT = os.path.join(H, 'out')
EDGE = SC.BLACK[4]                      # the recoloured outline
HOOD, SHADE = SC.BLACK[1], SC.BLACK[2]


def opaque(a):
    return a[..., 3] > 0


def on_edge(a, y, x):
    h, w = a.shape[:2]
    return any(not (0 <= y + dy < h and 0 <= x + dx < w) or a[y + dy, x + dx, 3] == 0
               for dx, dy in ((1, 0), (-1, 0), (0, 1), (0, -1)))


def north(s):
    """Close the face opening: every inner pixel of rows 16-25 that isn't hood grey becomes hood."""
    a = s.copy()
    greys = {tuple(c) for c in SC.BLACK}
    for y in range(16, 26):
        for x in range(2, 14):
            if a[y, x, 3] and not on_edge(a, y, x) and tuple(int(v) for v in a[y, x, :3]) not in greys - {EDGE}:
                a[y, x, :3] = HOOD
    for y in range(15, 21):                         # a seam down the back of the hood
        if a[y, 7, 3] and not on_edge(a, y, 7):
            a[y, 7, :3] = SHADE
    return a


def drop(a):
    b = np.zeros_like(a)
    b[1:] = a[:-1]
    return b


def feet(a):
    ys = np.nonzero(opaque(a).any(1))[0]
    return ys[-1]


def lift(a, side):
    """Front/back walk frame: drop 1 px, then lift one foot (side 'L' or 'R'): its bottom row cleared and the
    row above it outlined."""
    b = drop(a)
    y = feet(b)
    xs = [x for x in range(16) if b[y, x, 3]]
    mid = (min(xs) + max(xs)) / 2
    for x in xs:
        if (x < mid) == (side == 'L'):
            b[y, x] = 0
            b[y - 1, x, :3] = EDGE
    return b


def rock(a, dx):
    """Side walk frame: drop 1 px, the foot line moved dx pixels."""
    b = drop(a)
    y = feet(b)
    row = b[y].copy()
    b[y] = 0
    xs = [x for x in range(16) if row[x, 3]]
    for x in xs:
        if 0 <= x + dx < 16:
            b[y, x + dx] = row[x]
    # keep the robe closed above the moved line
    for x in range(16):
        if b[y, x, 3] and not b[y - 1, x, 3]:
            b[y - 1, x] = (*EDGE, 255)
    return b


def build():
    s, w, e = SC.acolyte_kneeler()
    n = north(s)
    frames = [s, n, w, lift(s, 'L'), lift(s, 'R'), lift(n, 'R'), lift(n, 'L'), rock(w, -1), rock(w, 1)]
    return np.concatenate(frames, axis=1)


def main():
    os.makedirs(OUT, exist_ok=True)
    sheet = build()
    Image.fromarray(sheet).save(os.path.join(OUT, 'acolyte_ow_v2.png'))
    old = np.array(Image.open(os.path.join(OUT, 'acolyte_ow.png')).convert('RGBA'))
    S = 5
    board = Image.new('RGBA', (144 * S + 20, 2 * (32 * S + 24) + 10), (40, 40, 48, 255))
    d = ImageDraw.Draw(board)
    for i, (a, lab) in enumerate(((old, 'Installed (MonoMyth 217: head turned down)'),
                                  (sheet, 'v2: MonoMyth 89/90/84 face forward  (S, N, W, walk S x2, walk N x2, walk W x2)'))):
        y = 6 + i * (32 * S + 24)
        d.text((10, y), lab, fill=(255, 230, 90))
        bg = Image.new('RGBA', (144 * S, 32 * S), (120, 120, 134, 255))
        bg.alpha_composite(Image.fromarray(a).resize((144 * S, 32 * S), Image.NEAREST))
        board.paste(bg, (10, y + 16))
    p = os.path.join(R, 'assets/npc_survey/sword_cult_acolyte_f_v2.png')
    board.save(p)
    print(p)


if __name__ == '__main__':
    main()
