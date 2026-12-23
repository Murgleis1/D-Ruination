"""Valkeerin: fit the user's 80x80 (Gen 4 size) battle sprites into the GBA's 64x64.

Pixel art is not resampled: whole rows and columns are dropped where they nearly repeat their neighbour, so every
line that stays is the user's own pixels. The cost of dropping a line is how many pixels it differs from the line it
merges into (weighted: dark outline and the face's colours count more). Lines are dropped one at a time, cheapest first.
Hand fixes are applied afterwards (fixes.py).

    python3 tools/art/valkeerin/reduce.py      -> /tmp/valk/{front,back}_64_raw.png
"""
import numpy as np
from PIL import Image

REF = '/home/claude/repo/assets/valkeerin_reference/'


def load_1x(name):
    a = np.array(Image.open(REF + f'user_{name}_2x.png').convert('RGBA'))[::2, ::2].copy()
    a[a[..., 3] < 128] = 0
    return a


def weight(a):
    """How much each pixel matters: outline (very dark) and saturated face/horn colours weigh more."""
    rgb = a[..., :3].astype(int)
    lum = rgb.sum(-1)
    w = np.ones(a.shape[:2])
    w[lum < 140] = 3.0          # outline and the darkest blue
    w[a[..., 3] == 0] = 1.0
    return w


def line_cost(a, w, axis):
    """Cost of dropping each line (row if axis=0, column if axis=1): difference to the next line."""
    if axis == 1:
        a = a.transpose(1, 0, 2); w = w.T
    diff = (a[:-1] != a[1:]).any(-1)                       # line i vs line i+1
    cost = (diff * np.maximum(w[:-1], w[1:])).sum(1)
    return np.append(cost, 1e9)                            # never drop the last line by this rule


def reduce(a, target_w, target_h, keep_rows=(), keep_cols=()):
    a = a.copy()
    # crop to content first
    ys, xs = np.where(a[..., 3] > 0)
    a = a[ys.min():ys.max() + 1, xs.min():xs.max() + 1]
    rows = list(range(a.shape[0])); cols = list(range(a.shape[1]))
    while a.shape[1] > target_w or a.shape[0] > target_h:
        w = weight(a)
        dw = a.shape[1] - target_w; dh = a.shape[0] - target_h
        best = None
        if dw > 0:
            c = line_cost(a, w, 1)
            # spread the drops: a line next to an already-dropped seam costs a little more
            for i in range(len(c)):
                if cols[i] in keep_cols: c[i] = 1e9
            i = int(np.argmin(c)); best = ('c', i, c[i] / max(1, a.shape[0]))
        if dh > 0:
            r = line_cost(a, w, 0)
            for i in range(len(r)):
                if rows[i] in keep_rows: r[i] = 1e9
            i = int(np.argmin(r)); cand = ('r', i, r[i] / max(1, a.shape[1]))
            if best is None or cand[2] < best[2]: best = cand
        kind, i, _ = best
        if kind == 'c':
            a = np.delete(a, i, axis=1); del cols[i]
        else:
            a = np.delete(a, i, axis=0); del rows[i]
    return a, rows, cols


def reduce_even(a, target_w, target_h, bias_rows=None, bias_cols=None):
    """Uniform scale: split the lines into equal groups, one drop per group, the cheapest line in each group
    (costs recomputed after every drop). Keeps the proportions; every kept line is original."""
    a = a.copy()
    ys, xs = np.where(a[..., 3] > 0)
    a = a[ys.min():ys.max() + 1, xs.min():xs.max() + 1]
    for axis, target in ((1, target_w), (0, target_h)):
        n = a.shape[1 - axis] if False else (a.shape[1] if axis == 1 else a.shape[0])
        k = n - target
        if k <= 0: continue
        orig = list(range(n))
        bounds = [round(i * n / k) for i in range(k + 1)]
        for g in range(k):
            w = weight(a)
            c = line_cost(a, w, axis)
            lo, hi = bounds[g], bounds[g + 1]
            idx = [i for i, o in enumerate(orig) if lo <= o < hi and i < len(c) - 1]
            bias = bias_cols if axis == 1 else bias_rows
            if bias:
                for i in idx:
                    c[i] += bias.get(orig[i], 0)
            i = min(idx, key=lambda j: c[j])
            a = np.delete(a, i, axis=axis); del orig[i]
    return a


def place(a, size=64, bottom_pad=0):
    out = np.zeros((size, size, 4), np.uint8)
    h, w = a.shape[:2]
    x0 = (size - w) // 2; y0 = size - h - bottom_pad
    out[y0:y0 + h, x0:x0 + w] = a
    return out


if __name__ == '__main__':
    import os
    os.makedirs('/tmp/valk', exist_ok=True)
    f = load_1x('front')
    # protect the eye (rows 21-26, cols 8-14 of the cropped original: the dark oval and its white glint) and,
    # more lightly, the horn curls (rows 3-12)
    eye_r = {r: 1e6 for r in range(21, 27)}; eye_r.update({r: 25 for r in range(3, 13)})
    eye_c = {c: 1e6 for c in range(8, 15)}
    fr = reduce_even(f, 62, 63, bias_rows=eye_r, bias_cols=eye_c)
    Image.fromarray(place(fr)).save('/tmp/valk/front_64_raw.png')
    b = load_1x('back')
    # The back is a close-up cut off at the bottom (as all back sprites are) and already 59 wide: no scaling.
    # Its cut-off bottom edge loses 7 rows so it fits 64 tall; every pixel stays the user's.
    ys, xs = np.where(b[..., 3] > 0)
    br = b[ys.min():ys.min() + 64, xs.min():xs.max() + 1]
    Image.fromarray(place(br)).save('/tmp/valk/back_64_raw.png')
