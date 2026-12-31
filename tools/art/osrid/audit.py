"""Audit a portrait against the tells of generated pixel art (the user's checklist, 2026-12-31): orphan pixels, one-pixel
tone lines, rarely used colours, near-duplicate shades, checkerboard dither, 2x2 'mixel' blocks, outline gaps and soft
silhouette edges. Usage: audit.py file.png [...]"""
import sys
import numpy as np
from PIL import Image
N4 = ((1, 0), (-1, 0), (0, 1), (0, -1))

def audit(path):
    im = Image.open(path); a = np.array(im); pal = np.array(im.getpalette()[:48]).reshape(16, 3).astype(int)
    used = [i for i in range(1, 16) if (a == i).any()]
    black = min(used, key=lambda i: pal[i].sum())
    H, W = a.shape; r = {}
    orph, thin = [], []
    for y in range(1, H - 1):
        for x in range(1, W - 1):
            v = a[y, x]
            if v == 0: continue
            same = sum(a[y + dy, x + dx] == v for dy, dx in N4)
            same8 = sum(a[y + dy, x + dx] == v for dy in (-1, 0, 1) for dx in (-1, 0, 1) if dy or dx)
            if same8 == 0: orph.append((x, y, v))
            elif same == 0 and v != black: thin.append((x, y, v))
    r['orphans (no same colour in 8 around)'] = orph
    r['diagonal-only pixels (no same colour in 4 around, not black)'] = thin
    cnt = {i: int((a == i).sum()) for i in used}
    r['colours used by under 15 pixels'] = [(i, tuple(pal[i]), cnt[i]) for i in used if cnt[i] < 15]
    near = []
    for i in used:
        for j in used:
            if i < j and np.abs(pal[i] - pal[j]).sum() < 40: near.append((i, j, tuple(pal[i]), tuple(pal[j])))
    r['near-duplicate shades (RGB distance < 40)'] = near
    dith = []
    for y in range(H - 2):
        for x in range(W - 2):
            b = a[y:y + 3, x:x + 3]
            if 0 in b: continue
            p, q = b[0, 0], b[0, 1]
            if p != q and (b[::2, ::2] == p).all() and b[1, 1] == p and b[0, 1] == q and b[1, 0] == q and b[1, 2] == q and b[2, 1] == q:
                dith.append((x, y))
    r['3x3 checkerboard dither patches'] = dith
    blocks = 0; tot = 0
    for y in range(0, H - 1, 2):
        for x in range(0, W - 1, 2):
            b = a[y:y + 2, x:x + 2]
            if 0 in b: continue
            tot += 1; blocks += (b == b[0, 0]).all()
    r['2x2-aligned uniform blocks (%)'] = round(100 * blocks / max(tot, 1), 1)
    edge, edge_dark = 0, 0; gaps = []
    for y in range(H):
        for x in range(W):
            if a[y, x] == 0: continue
            if any(not (0 <= y + dy < H and 0 <= x + dx < W) or a[y + dy, x + dx] == 0 for dy, dx in N4):
                edge += 1
                if a[y, x] == black: edge_dark += 1
                else: gaps.append((x, y, int(a[y, x])))
    r['silhouette edge in black (%)'] = round(100 * edge_dark / max(edge, 1), 1)
    r['silhouette edge pixels not black'] = gaps
    return r

for p in sys.argv[1:]:
    print('==', p)
    for k, v in audit(p).items():
        if isinstance(v, list): print('  %-62s %d  %s' % (k, len(v), v[:14]))
        else: print('  %-62s %s' % (k, v))
