"""The male acolyte's walker (user 2026-12-01: trchar123b, an Essentials 4x4 sheet in 32x42 cells: rows down, left,
right, up; columns stand, step, stand, step). The figure stands 40 px tall, more than the GBA's 32 and taller than the
player, so each frame is shrunk to 32 tall (nearest, at the sampling offset that keeps the most colour, as the fronts)
into a 32x32 frame like the Cardinal's, then into Emerald's 9 frames (ow9). Colours onto the cult's: the greys onto
the black ramp, the navy onto ice (the trim), but on the
feet black leather (the boots); skin kept.
Run: python3 male_walker.py -> out/acolyte_m_ow.png (288x32), assets/npc_survey/sword_cult_male_walker_v1.png"""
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
        elif c in NAVY: out[y, x, :3] = (BLACK[3] if c == (10, 8, 92) else BLACK[4]) if y >= 26 else NAVY[c]   # boots black leather
    return out

def shrink(cell, th=32):
    ys, xs = np.nonzero(cell[..., 3]); a = cell[ys.min():ys.max() + 1]
    h, w = a.shape[:2]; s = th / h; nh, nw = th, max(1, round(w * s))
    colour = (a[..., 3] > 0) & (a[..., :3].max(-1) > 24); best = None
    for py in range(4):
        for px in range(4):
            ry = np.minimum(h - 1, ((np.arange(nh) + py / 4) / s).astype(int)); rx = np.minimum(w - 1, ((np.arange(nw) + px / 4) / s).astype(int))
            sc = int(colour[np.ix_(ry, rx)].sum())
            if best is None or sc > best[0]: best = (sc, ry, rx)
    out = a[np.ix_(best[1], best[2])]; c = np.zeros((32, 32, 4), np.uint8)
    x0 = (32 - nw) // 2; c[32 - nh:, x0:x0 + nw] = out[:, :min(nw, 32 - x0)]
    return c

if __name__ == '__main__':
    src = np.array(Image.open(os.path.join(H, 'src_male/trchar123b.png')).convert('RGBA'))
    cells = np.zeros((4 * 32, 4 * 32, 4), np.uint8)
    for r in range(4):
        for c in range(4):
            cells[r * 32:(r + 1) * 32, c * 32:(c + 1) * 32] = shrink(src[r * 42:(r + 1) * 42, c * 32:(c + 1) * 32])
    sheet9 = recolour(ow9(cells, 32, 32))
    Image.fromarray(sheet9).save(os.path.join(H, 'out/acolyte_m_ow.png'))
    orig9 = ow9(np.concatenate([np.concatenate([np.pad(src[r * 42:(r + 1) * 42, c * 32:(c + 1) * 32], ((0, 0), (0, 0), (0, 0))) for c in range(4)], 1) for r in range(4)], 0), 32, 42)
    S = 3; W = 288 * S + 20; b = Image.new('RGBA', (W, 42 * S + 32 * S + 70), (40, 40, 48, 255)); d = ImageDraw.Draw(b)
    for k, (im, lab, hh) in enumerate(((orig9, 'yours (trchar123b), as Emerald\'s 9 frames: S N W, walk S, walk N, walk W', 42), (sheet9, 'in the game: 32 tall in 32x32 frames, the cult\'s black and ice', 32))):
        y = 18 + k * (42 * S + 26); bg = Image.new('RGBA', (288 * S, hh * S), (110, 110, 125, 255))
        bg.alpha_composite(Image.fromarray(im).resize((288 * S, hh * S), Image.NEAREST)); b.paste(bg, (10, y)); d.text((10, y - 15), lab, fill=(255, 230, 90))
    b.save(os.path.join(R, 'assets/npc_survey/sword_cult_male_walker_v1.png')); print('ok')
