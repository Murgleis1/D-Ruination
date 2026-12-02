"""The male acolyte's walker (user 2026-12-01: trchar123b, an Essentials 4x4 sheet in 32x42 cells: rows down, left,
right, up; columns stand, step, stand, step). The figure stands 40 px tall, more than the GBA's 32 and taller than the
player, so each frame is shrunk to 32 tall (nearest, at the sampling offset that keeps the most colour, as the fronts)
into a 32x32 frame like the Cardinal's, then into Emerald's 9 frames (ow9). Colours onto the cult's: the greys onto
the black ramp, the navy onto ice (the trim), but on the
feet black leather (the boots); skin kept.
v2 (user 2026-12-01: "the male overworld sprite is super huge compared to the acolyte overworld sprite"): people walkers
here stand 19-21 px in 16x32 frames (the female acolyte 20), so the figure is halved, 40 px to 20, into Emerald's
standard 16x32 frames. Run: python3 male_walker.py -> out/acolyte_m_ow.png (144x32)"""
import os
import numpy as np
from PIL import Image, ImageDraw
from sword_cult import BLACK, ICE, lum, ow9
H = os.path.dirname(os.path.abspath(__file__)); R = os.path.normpath(os.path.join(H, '..', '..', '..'))
GREYS = [(98, 98, 112), (64, 64, 64), (58, 60, 71), (46, 46, 46), (31, 31, 31), (20, 20, 22), (4, 4, 6), (0, 0, 0)]
NAVY = {(10, 8, 92): ICE[2], (12, 12, 69): ICE[3], (31, 31, 69): ICE[3]}

def recolour(a):
    out = a.copy(); ramp = BLACK + [(4, 4, 8)] * 3
    gm = {c: ramp[min(len(BLACK) - 1, i * len(BLACK) // len(GREYS))] for i, c in enumerate(GREYS)}
    gm[(0, 0, 0)] = (0, 0, 0); gm[(4, 4, 6)] = BLACK[4]
    for y, x in zip(*np.nonzero(a[..., 3])):
        c = tuple(int(v) for v in a[y, x, :3])
        if c in gm: out[y, x, :3] = gm[c]
        elif c in NAVY: out[y, x, :3] = (BLACK[3] if c == (10, 8, 92) else BLACK[4]) if y >= 29 else NAVY[c]   # boots: the cult's dark
    return out

def shrink(cell, th=20, fw=16):
    ys, xs = np.nonzero(cell[..., 3]); a = cell[ys.min():ys.max() + 1]
    h, w = a.shape[:2]; s = th / h; nh, nw = th, max(1, round(w * s))
    colour = (a[..., 3] > 0) & (a[..., :3].max(-1) > 24); best = None
    for py in range(4):
        for px in range(4):
            ry = np.minimum(h - 1, ((np.arange(nh) + py / 4) / s).astype(int)); rx = np.minimum(w - 1, ((np.arange(nw) + px / 4) / s).astype(int))
            sc = int(colour[np.ix_(ry, rx)].sum())
            if best is None or sc > best[0]: best = (sc, ry, rx)
    out = a[np.ix_(best[1], best[2])]; c = np.zeros((32, fw, 4), np.uint8)
    x0 = max(0, (fw - nw) // 2); c[32 - nh:, x0:x0 + min(nw, fw)] = out[:, :min(nw, fw)]
    return c

if __name__ == '__main__':
    src = np.array(Image.open(os.path.join(H, 'src_male/trchar123b.png')).convert('RGBA'))
    cells = np.zeros((4 * 32, 4 * 16, 4), np.uint8)
    for r in range(4):
        for c in range(4):
            cells[r * 32:(r + 1) * 32, c * 16:(c + 1) * 16] = shrink(src[r * 42:(r + 1) * 42, c * 32:(c + 1) * 32])
    sheet9 = recolour(ow9(cells, 16, 32))
    Image.fromarray(sheet9).save(os.path.join(H, 'out/acolyte_m_ow.png'))
    print('ok')
