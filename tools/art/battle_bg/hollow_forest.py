"""Hollow Hill's battle background: Fantasma's painted Forest (bg 69) with subtle red webbing on the trees (user
2026-11-29: "add some subtle red webbing to the trees in that background ... to make it more fitting for Hollow Hill").

The scene's tiles each use palette bank 2 (the violet distance) or 3 (the teal foreground trees); bank 4 is empty.
Bank 4 becomes bank 3 with its two least-used colours swapped for the web's reds, and every foreground tile the web
crosses moves to bank 4 (its pixels in the two dropped colours go to their nearest remaining colour). The web is only
drawn on bank-3 tiles used once, so no tile is added (the set is full at 512).

Usage: python3 hollow_forest.py [OUT_DIR]   (default codebase/graphics/battle_terrain/dr_forest; writes tiles.png
(16 tiles wide, 48-colour palette), map.bin; and a 240x160 preview, assets/battle_bg/hollow_forest_preview.png)"""
import math
import os
import sys
from collections import Counter

import numpy as np
from PIL import Image

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import bglib

HERE = os.path.dirname(os.path.abspath(__file__))
SRC = os.path.join(HERE, '..', '..', '..', 'assets', 'battle_bg', 'fantasma_69')
DARK, BRIGHT = (92, 30, 40), (140, 44, 54)        # the web's two reds, muted


# ---- drawing the web as a mask: 0 none, 1 dark strand, 2 bright fleck ----
def put(M, x, y, v):
    x, y = round(x), round(y)
    if not (0 <= y < M.shape[0] and 0 <= x < M.shape[1]): return
    if v == 3:                                        # a faint stretch: every other pixel
        if (x + y) % 2: return
        v = 1
    M[y, x] = max(M[y, x], v)


def line(M, x0, y0, x1, y1, v=1, fade=0.0):
    """a strand; with fade, its last part (that fraction of it) is dithered, so it thins out into the bark"""
    n = int(max(abs(x1 - x0), abs(y1 - y0))) + 1
    for k in range(n + 1):
        t = k / max(n, 1)
        put(M, x0 + (x1 - x0) * t, y0 + (y1 - y0) * t, 3 if (fade and t > 1 - fade) else v)


def sag(M, x0, y0, x1, y1, drop, v=1, gaps=()):
    """a strand hung between two points, sagging by drop at its middle; gaps: (t0, t1) stretches left out (torn)"""
    n = int(math.hypot(x1 - x0, y1 - y0) * 1.5) + 2; pts = []
    for k in range(n + 1):
        t = k / n; pts.append((t, x0 + (x1 - x0) * t, y0 + (y1 - y0) * t + drop * 4 * t * (1 - t)))
    for (t, a, b), (_, c, d) in zip(pts, pts[1:]):
        if any(g0 <= t <= g1 for g0, g1 in gaps): continue
        vv = 3 if (t < 0.12 or t > 0.88) else v
        line(M, a, b, c, d, vv)


def orb(M, cx, cy, anchors, rings=(0.3, 0.52, 0.74), torn=()):
    """an orb web strung to real anchor points on the branches; spokes thin out into the bark at their ends; torn:
    (ring, spoke) segments missing"""
    for x, y in anchors: line(M, cx, cy, x, y, fade=0.3)
    for r, f in enumerate(rings):
        ring = [(cx + (x - cx) * f, cy + (y - cy) * f) for x, y in anchors]
        for k, ((a, b), (c, d)) in enumerate(zip(ring, ring[1:] + ring[:1])):
            if (r, k) in torn: continue
            sag(M, a, b, c, d, 0.8)
    put(M, cx, cy, 2)
    for k, (x, y) in enumerate(anchors):
        if k % 3 == 1: put(M, cx + (x - cx) * rings[1], cy + (y - cy) * rings[1], 2)


def web_mask():
    M = np.zeros((120, 240), np.uint8)
    # in the crook of the left tree's canopy, strung between trunk and boughs, a little torn
    orb(M, 24, 15, [(3, 3), (17, 0), (37, 0), (47, 11), (45, 26), (31, 35), (12, 31), (2, 19)], torn={(2, 3), (2, 4), (1, 4)})
    # under the right tree's boughs
    orb(M, 213, 20, [(237, 5), (223, 0), (198, 1), (187, 13), (191, 31), (207, 39), (228, 35), (239, 21)], torn={(2, 1), (2, 2), (0, 6)})
    # loose threads draped over the left tree's roots, and the right's
    sag(M, 4, 60, 36, 66, 5, gaps=((0.45, 0.55),)); sag(M, 8, 68, 44, 78, 6); sag(M, 14, 64, 30, 84, 3, gaps=((0.6, 0.8),))
    sag(M, 236, 66, 206, 80, 5, gaps=((0.3, 0.42),)); sag(M, 232, 74, 212, 90, 4)
    line(M, 59, 0, 61, 14, v=3); line(M, 181, 0, 179, 10, v=3)     # two faint threads hanging from the canopy
    return M


def build():
    px = np.load(SRC + '/tiles.npy').copy(); m = np.load(SRC + '/map.npy').copy(); p = np.load(SRC + '/pal.npy').copy()
    rows = 15
    idx, bank = bglib.index_img(px, m, 20)
    M = web_mask()
    refs = Counter(int(e & 0x3FF) for e in m)
    ok = np.zeros((rows, 30), bool)
    for cy in range(rows):
        for cx in range(30):
            e = int(m[cy * 32 + cx])
            ok[cy, cx] = (e >> 12) == 3 and refs[e & 0x3FF] == 1 and M[cy * 8:cy * 8 + 8, cx * 8:cx * 8 + 8].any()
    # bank 4: bank 3 with its two least-used colours (in the tiles to be changed) made the web's reds
    use = Counter()
    for cy, cx in zip(*np.nonzero(ok)):
        use.update(idx[cy * 8:cy * 8 + 8, cx * 8:cx * 8 + 8].ravel().tolist())
    b3 = p[16:32].astype(int)
    free = sorted(range(1, 16), key=lambda i: (use[i], i))[:2]
    b4 = b3.copy(); b4[free[0]] = DARK; b4[free[1]] = BRIGHT
    keep = [i for i in range(16) if i not in free]
    near = {i: min(keep, key=lambda j: ((b3[i] - b3[j]) ** 2).sum()) for i in free}
    for cy, cx in zip(*np.nonzero(ok)):
        cell = idx[cy * 8:cy * 8 + 8, cx * 8:cx * 8 + 8].copy()
        for i in free: cell[cell == i] = near[i]
        mk = M[cy * 8:cy * 8 + 8, cx * 8:cx * 8 + 8]
        cell[mk == 1] = free[0]; cell[mk == 2] = free[1]
        e = int(m[cy * 32 + cx]); t = e & 0x3FF
        px[t] = cell; m[cy * 32 + cx] = t | (4 << 12)
    p[32:48] = b4
    return px, m, p, ok, free


def write(out):
    px, m, p, ok, free = build()
    os.makedirs(out, exist_ok=True)
    n = len(px); h = (n + 15) // 16
    sheet = np.zeros((h * 8, 128), np.uint8)
    for t in range(n):
        sheet[(t // 16) * 8:(t // 16) * 8 + 8, (t % 16) * 8:(t % 16) * 8 + 8] = px[t]
    im = Image.fromarray(sheet, 'P'); im.putpalette([int(v) for v in p.reshape(-1)]); im.save(out + '/tiles.png')
    m.astype('<u2').tofile(out + '/map.bin')
    pv = os.path.join(HERE, '..', '..', '..', 'assets', 'battle_bg', 'hollow_forest_preview.png')
    Image.fromarray(bglib.render(px, m, p, rows=20)[:160, :240]).save(pv)
    print('tiles', n, 'webbed cells', int(ok.sum()), 'bank-4 reds in slots', free)


if __name__ == '__main__':
    write(sys.argv[1] if len(sys.argv) > 1 else os.path.join(HERE, '..', '..', '..', 'codebase', 'graphics', 'battle_terrain', 'dr_forest'))
