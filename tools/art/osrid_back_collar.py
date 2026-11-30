"""Osrid back, the neck (exploration, user 2026-11-30: keep the head, hair and mask as they are; make the head sit on
the neck and body naturally). The shoulders were a flat shelf with the head set on top and a thin strip of neck.
Here the green scarf is drawn as a collar mound round the neck: it rises behind and beside the neck, slopes down
into the shoulders on both sides, and the bottom of the hair and of the mask tuck into it. Lit from the right (toward
the foe), two creases curving round the neck, a dark lower edge where it lies on the jacket. Drawn in frame 3's
coordinates and carried to each frame by its head offset.
Approved by the user 2026-11-30 ("looks better for sure"). Usage (from the repo root): python3 tools/art/osrid_back_collar.py
"""
import numpy as np
from PIL import Image
SRC = 'tools/art/osrid_back_q10_before_collar.png'                    # the approved back Q10, before the collar
OUT = 'codebase/graphics/trainers/back_pics/osrid.png'
im = Image.open(SRC); PALF = im.getpalette()[:48]; A = np.array(im)
PAL = [tuple(PALF[i:i + 3]) for i in range(0, 48, 3)]
HEAD_IDX = {0x1, 0x4, 0xD, 0x9, 0xB, 0xE, 0x7}     # hair, mask, skin
def frame(k): return A[64 * k:64 * k + 64].copy()
def head_mask(fr): return np.isin(fr, list(HEAD_IDX))
def offset(k, ref=3):
    """(dx, dy) moving frame ref's head onto frame k's"""
    a = head_mask(frame(ref)); b = head_mask(frame(k)); best = None
    for dy in range(-8, 9):
        for dx in range(-10, 11):
            s = (np.roll(np.roll(a, dy, 0), dx, 1) & b).sum()
            if best is None or s > best[0]: best = (s, dx, dy)
    return best[1], best[2]
def rgb(fr):
    return np.array(PAL, np.uint8)[fr]
def save_sheet(frames, path, scale=3):
    out = np.concatenate([rgb(f) for f in frames], 1)
    Image.fromarray(out).resize((out.shape[1] * scale, out.shape[0] * scale), 0).save(path)

K, GD, GM, DK = 5, 0xA, 0xC, 6

TOP = {8: 42, 9: 41, 10: 40, 11: 38, 12: 37, 13: 36}
TOP.update({x: 35 for x in range(14, 35)})
TOP.update({35: 36, 36: 37, 37: 37, 38: 38, 39: 38, 40: 39, 41: 40, 42: 41})
BOT = {x: (43 if x <= 9 else 44 if x <= 15 else 43 if x <= 22 else 42 if x <= 30 else 41) for x in range(8, 43)}
CREASES = [[(20, 36), (18, 38), (16, 40), (14, 42)], [(29, 36), (28, 38), (26, 40)], [(35, 37), (36, 39)]]

def _line(pts):
    out = set()
    for (x0, y0), (x1, y1) in zip(pts, pts[1:]):
        n = max(abs(x1 - x0), abs(y1 - y0))
        for i in range(n + 1): out.add((round(x0 + (x1 - x0) * i / n), round(y0 + (y1 - y0) * i / n)))
    return out

def collar():
    C = {}; cr = set().union(*[_line(p) for p in CREASES])
    for x, t in TOP.items():
        b = BOT[x]
        for y in range(t, b + 1):
            c = GM if (y - t <= 1 and x >= 14) or x >= 30 else GD
            if y == b: c = DK
            if (x, y) in cr: c = DK
            elif (x - 1, y) in cr or (x - 1, y - 1) in cr: c = GM            # the lit side of each crease
            C[(x, y)] = c
    return C

def apply(fr, dx, dy):
    out = fr.copy(); C = collar(); placed = set()
    for (x, y), c in C.items():
        xx, yy = x + dx, y + dy
        if not (0 <= xx < 64 and 0 <= yy < 64): continue
        if fr[yy, xx] == 0:                                               # beyond the figure: only the rise round the neck
            row = np.nonzero(fr[yy])[0]
            inside = len(row) and row.min() <= xx <= row.max()
            if not inside and not (13 <= x <= 34): continue
        out[yy, xx] = c; placed.add((x, y))
    for (x, y) in placed:                                                     # the outline: black against the background
        for ddx, ddy in ((0, -1), (-1, 0), (1, 0)):
            xx, yy = x + ddx + dx, y + ddy + dy
            if (x + ddx, y + ddy) not in placed and 0 <= xx < 64 and 0 <= yy < 64 and out[yy, xx] == 0: out[yy, xx] = K
    return out

if __name__ == '__main__':
    frames = [apply(frame(k), *offset(k)) for k in range(4)]
    out = Image.fromarray(np.concatenate(frames, 0).astype(np.uint8), 'P'); out.putpalette(PALF + [0] * (768 - 48))
    out.save(OUT)
