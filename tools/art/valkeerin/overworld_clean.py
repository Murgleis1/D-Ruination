"""Valkeerin's overworld, step 2: clean master frames from the concept's first down and up frames.

Rules, then hand edits (overworld_hand.py):
  1. Symmetry: from the front and from behind she is symmetric but for the tail, so the left half of each master is
     mirrored onto the right (the axis between the horns), and the tail is laid back on from the concept.
  2. Outline: every opaque pixel touching transparency becomes outline black (the smoothing turned the outline into
     the fur's shadow grey or the horn's blue).
  3. Specks: a lone pixel unlike all four neighbours takes the most common neighbour colour.

Index letters (palette.py): . transparent, W white, w fur, v fur light shadow, g fur shadow, l mask light, L mask,
B horn, b horn dark, n horn darkest, K outline, k eye/hoof dark, h near-black, * glint.
"""
import numpy as np

CH = '.WwvglLBbnKkh*'
ORD = {c: i for i, c in enumerate(CH)}


def to_text(f):
    return [''.join(CH[v] for v in row) for row in f]


def from_text(rows):
    return np.array([[ORD[c] for c in r] for r in rows], np.uint8)


def mirror_left(f, axis2, rows=None):
    """Copy columns left of the axis onto the right: column c -> axis2 - c (axis2 = 2 * axis)."""
    g = f.copy()
    H, W = f.shape
    for y in (rows if rows is not None else range(H)):
        for x in range(W):
            m = axis2 - x
            if x * 2 < axis2 and 0 <= m < W:
                g[y, m] = f[y, x]
    return g


def outline(f, keep=()):
    g = f.copy()
    H, W = f.shape
    for y in range(H):
        for x in range(W):
            if f[y, x] == 0 or f[y, x] in keep: continue
            for yy, xx in ((y - 1, x), (y + 1, x), (y, x - 1), (y, x + 1)):
                if not (0 <= yy < H and 0 <= xx < W) or f[yy, xx] == 0:
                    g[y, x] = ORD['K']; break
    return g


def despeckle(f):
    g = f.copy()
    H, W = f.shape
    for y in range(1, H - 1):
        for x in range(1, W - 1):
            v = f[y, x]
            if v == 0: continue
            nb = [f[y - 1, x], f[y + 1, x], f[y, x - 1], f[y, x + 1]]
            if v not in nb and 0 not in nb:
                vals, cnt = np.unique(nb, return_counts=True)
                g[y, x] = vals[cnt.argmax()]
    return g
