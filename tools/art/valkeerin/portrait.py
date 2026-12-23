"""Valkeerin's speaking portrait (user 2026-12-22: "create a portrait of her in the style of Pokemon MonoMyth and our
other portraits already in Ruination"). 80x80, magenta background (index 0), one 16-colour palette, as
graphics/portraits/*.png.

From the user's own art: her head, horns and neck ruff from the original 80x80 battle sprite (40x40, rows 0-39,
columns 0-39 of the cropped sprite), doubled with Scale2x (EPX), which rounds diagonals instead of making 2x2 blocks,
then finished by hand (FIX) to the portraits' manner: crisp dark outline, a larger eye with a highlight, cleaner
shading.

    python3 tools/art/valkeerin/portrait.py  -> /tmp/valk/portrait_v*.png, graphics/portraits/valkeerin_neutral.png
"""
import os
import sys
import numpy as np
from PIL import Image

sys.path.insert(0, os.path.dirname(__file__))
import reduce as R

MAGENTA = (255, 0, 255)


def source():
    f = R.load_1x('front')
    ys, xs = np.where(f[..., 3] > 0)
    f = f[ys.min():, xs.min():]
    return f[0:40, 0:40]


def to_index(rgba):
    cols = {}
    idx = np.zeros(rgba.shape[:2], np.int32)
    for y in range(rgba.shape[0]):
        for x in range(rgba.shape[1]):
            if rgba[y, x, 3] == 0: continue
            c = tuple(int(v) for v in rgba[y, x, :3])
            if c not in cols: cols[c] = len(cols) + 1
            idx[y, x] = cols[c]
    pal = [MAGENTA] + list(cols)
    return idx, pal


def scale2x(a):
    H, W = a.shape
    p = np.pad(a, 1, mode='edge')
    out = np.zeros((H * 2, W * 2), a.dtype)
    for y in range(H):
        for x in range(W):
            P = p[y + 1, x + 1]; A = p[y, x + 1]; B = p[y + 1, x + 2]; C = p[y + 1, x]; D = p[y + 2, x + 1]
            out[2 * y, 2 * x] = A if (C == A and C != D and A != B) else P
            out[2 * y, 2 * x + 1] = B if (A == B and A != C and B != D) else P
            out[2 * y + 1, 2 * x] = C if (D == C and D != B and C != A) else P
            out[2 * y + 1, 2 * x + 1] = D if (B == D and B != A and D != C) else P
    return out


def render(idx, pal, k=6):
    P = np.array(pal, np.uint8)
    return Image.fromarray(P[idx]).resize((idx.shape[1] * k, idx.shape[0] * k), Image.NEAREST)


if __name__ == '__main__':
    src = source()
    idx, pal = to_index(src)
    big = scale2x(idx)
    print('palette', len(pal), 'size', big.shape)
    np.save('/tmp/valk/portrait_s2x.npy', big)
    import json; json.dump(pal, open('/tmp/valk/portrait_pal.json', 'w'))
    render(big, pal).save('/tmp/valk/portrait_v1.png')
