"""Umbra's lab battle background: Fantasma's painted Building (bg 8), a wood-panelled room with a lamp, a tall window
and a fireplace, warmed to the lab's brown wood (user 2026-11-29 chose the warmed mock, A2), and its rug taken up for
a bare plank floor ("the floor is missing wood since there's no carpet in there").

- Warming: every cool colour (teal, blue, violet) in the two palettes is turned to a warm wood brown, a little
  lighter and more saturated, as in the approved mock.
- The floor: the rug's pixels (the cool ones below the wall's foot) are repainted as planks in one-point perspective
  toward the back wall, the boards staggered, each board its own shade, a faint grain; each pixel keeps the rug's own
  light and shade (the window's light on the floor, the dark corners), so the room's lighting stays as painted. The
  planks get their own palette, bank 4 (empty in the source).
- The strip under the text box (rows 15-19, never seen in battle) is one flat tile, which frees room for the
  floor's new tiles.
- Cells the floor touches are re-encoded (bank 4 where the floor fills them, else whichever bank fits best) and the
  tiles deduplicated, so the set stays within 512.

Usage: python3 umbra_study.py [OUT_DIR]   (default codebase/graphics/battle_terrain/dr_study; writes tiles.png and
map.bin; preview at assets/battle_bg/umbra_study_preview.png)"""
import colorsys
import math
import os
import sys

import numpy as np
from PIL import Image

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import bglib

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.join(HERE, '..', '..', '..')
SRC = os.path.join(ROOT, 'assets', 'battle_bg', 'fantasma_08')
VP = (128.0, 34.0)          # the vanishing point the boards run toward (one-point: the back wall faces us)
FLOOR_TOP = 73              # the wall's foot; the floor starts below it
LIGHT = 1.5                 # the room's light (the rug's blurred brightness) to the planks' ramp


def warm(c):
    r, g, b = [v / 255 for v in c]
    H, L, S = colorsys.rgb_to_hls(r, g, b)
    if 0.35 < H < 0.75:
        H = 0.07; S = min(1, S * 1.1 + 0.08); L = L * 1.08
    return tuple(int(round(min(1, max(0, v)) * 255)) & 0xF8 for v in colorsys.hls_to_rgb(H, L, S))


def cool(c):
    r, g, b = [int(v) for v in c]
    H, L, S = colorsys.rgb_to_hls(r / 255, g / 255, b / 255)
    return (0.35 < H < 0.75 and S > 0.05) or (S <= 0.12 and L > 0.08)


# the planks' palette (bank 4): index 1 near-black for seams, 2-15 a wood ramp dark to light
RAMP = [(14, 10, 10)] + [tuple(int(a + (b - a) * t) & 0xF8 for a, b in zip((30, 20, 18), (216, 150, 96)))
                         for t in np.linspace(0, 1, 14) ** 1.15]
B4 = [(0, 0, 0)] + RAMP


def plank(x, y, light):
    """the plank floor's ramp index at (x, y): light is the room's own light there (the rug's brightness, blurred so
    its pattern doesn't show through), 0..1"""
    dy = y - VP[1]
    u = (x - VP[0]) / dy                    # across the boards (constant along a board)
    depth = 60.0 / dy                       # along the boards
    board = math.floor(u * 6.5)
    fu = u * 6.5 - board
    end = depth * 0.8 + ((board * 0.61) % 1.0)  # board ends, staggered (long boards)
    fe = end - math.floor(end)
    tone = ((board * 7919) % 5) / 4.0       # each board its own shade
    grain = 0.5 + 0.5 * math.sin(depth * 55 + board * 2.1 + math.sin(depth * 13 + board) * 1.5)
    v = light + (tone - 0.5) * 0.07 + (grain - 0.5) * 0.04
    seam = fu < 0.09 or fe < 0.03
    if seam: v -= 0.15
    return 2 + int(round(max(0, min(1, v)) * 13))


def build():
    px = np.load(SRC + '/tiles.npy'); m = np.load(SRC + '/map.npy').copy(); p = np.load(SRC + '/pal.npy').copy()
    rows = 20
    idx, bank = bglib.index_img(px, m, rows)
    orig = bglib.render(px, m, p, rows=rows)[:rows * 8, :256].astype(int)
    pw = np.array([warm(c) for c in p], np.uint8); pw[32:48] = np.array(B4, np.uint8)
    # the floor mask: the rug's cool pixels below the wall's foot, in the picture (not the strip under the text box)
    lum = orig.mean(2) / 255.0
    mask = np.zeros(idx.shape, bool)
    for y in range(FLOOR_TOP, 120):
        for x in range(240):
            mask[y, x] = cool(orig[y, x])
    k = 4; pad = np.pad(lum, k, mode='edge'); blur = np.zeros_like(lum)
    for dy_ in range(-k, k + 1):
        for dx_ in range(-k, k + 1):
            blur += pad[k + dy_:k + dy_ + lum.shape[0], k + dx_:k + dx_ + lum.shape[1]]
    blur /= (2 * k + 1) ** 2
    out_bank = bank.copy().astype(int); out_idx = idx.copy().astype(int)
    target = np.zeros((rows * 8, 256, 3), int)
    target[:] = pw[(bank.repeat(8, 0).repeat(8, 1)) * 16 - 32 + idx]
    for y, x in zip(*np.nonzero(mask)):
        light = blur[y, x] * LIGHT
        target[y, x] = B4[plank(x, y, max(0.0, min(1.0, light)))]
    # re-encode the cells the floor touches
    from collections import Counter
    STRIP = Counter(int(e & 0x3FF) for e in m[32 * 15:32 * 20]).most_common(1)[0][0]
    tiles = {}; newpx = []; newm = m.copy()
    def add(t):
        k = t.tobytes()
        if k not in tiles: tiles[k] = len(newpx); newpx.append(t)
        return tiles[k]
    for cy in range(32 if len(m) >= 32 * 64 else rows):
        for cx in range(32):
            i = cy * 32 + cx
            if i >= len(m): continue
            e = int(m[i])
            if cy < rows and cx < 30 and mask[cy * 8:cy * 8 + 8, cx * 8:cx * 8 + 8].any():
                cell = target[cy * 8:cy * 8 + 8, cx * 8:cx * 8 + 8]
                best = None
                for b in (2, 3, 4):
                    pal = pw[(b - 2) * 16:(b - 2) * 16 + 16].astype(int)
                    d = ((cell[:, :, None, :] - pal[None, None, 1:, :]) ** 2).sum(3)
                    ii = d.argmin(2) + 1; err = d.min(2).sum()
                    if best is None or err < best[0]: best = (err, b, ii)
                _, b, ii = best
                newm[i] = add(ii.astype(np.uint8)) | (b << 12)
            elif 15 <= cy < rows:
                newm[i] = add(px[STRIP].copy()) | (int(m[32 * 15]) & 0xF000)   # under the text box: one flat tile
            else:
                g = px[e & 0x3FF]
                newm[i] = add(g.copy()) | (e & 0xFC00)
    # the rows below 32 (unused screen) point at the same fill tile as before
    for i in range(32 * 32, len(m)):
        e = int(m[i]); newm[i] = add(px[e & 0x3FF].copy()) | (e & 0xFC00)
    newpx = np.array(newpx, np.uint8)
    assert len(newpx) <= 512, len(newpx)
    return newpx, newm, pw, int(mask.sum())


def write(out):
    px, m, p, nfloor = build()
    os.makedirs(out, exist_ok=True)
    n = len(px); h = (n + 15) // 16
    sheet = np.zeros((h * 8, 128), np.uint8)
    for t in range(n):
        sheet[(t // 16) * 8:(t // 16) * 8 + 8, (t % 16) * 8:(t % 16) * 8 + 8] = px[t]
    im = Image.fromarray(sheet, 'P'); im.putpalette([int(v) for v in p.reshape(-1)]); im.save(out + '/tiles.png')
    m.astype('<u2').tofile(out + '/map.bin')
    Image.fromarray(bglib.render(px, m, p, rows=20)[:160, :240]).save(os.path.join(ROOT, 'assets', 'battle_bg', 'umbra_study_preview.png'))
    print('tiles', n, 'floor pixels', nfloor)


if __name__ == '__main__':
    write(sys.argv[1] if len(sys.argv) > 1 else os.path.join(ROOT, 'codebase', 'graphics', 'battle_terrain', 'dr_study'))
