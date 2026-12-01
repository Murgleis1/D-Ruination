"""The blood transition for Deliklaws's lunge (user 2026-11-30: "it would be better if it was blood splatters or
something more horrific"): a 240x160 picture of blood splatters, drawn here, in four stages. The transition
(B_TRANSITION_DR_BLOOD, src/battle_transition.c) lays each stage's splatters on the screen a few frames apart, each
with a wet hit, then lets the blood run down and fades to black.
  * Each splatter: an irregular blot (a circle with a ragged rim of spikes), flung droplets around it, and runs
    falling from its lower edge with rounded ends. Shaded in five reds, darkest at the rims, a highlight on the
    upper left.
  * Stage per 8x8 tile: the earliest splatter touching it (so a tile shows when its first splatter lands).
Writes codebase/graphics/battle_transitions/dr_blood.png (+ .pal), dr_blood.bin (the 32x32 tilemap, palette 15)
and dr_blood_stage.bin (32x20 bytes), and assets/deliklaws/blood_transition.png (the four stages).
Usage: python3 tools/art/deliklaws/blood_transition.py"""
import os, math, random
import numpy as np
from PIL import Image, ImageDraw
R = os.path.abspath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', '..'))
OUT = os.path.join(R, 'codebase/graphics/battle_transitions')
W, H = 240, 160
PAL = [(0, 0, 0), (40, 0, 4), (88, 0, 8), (136, 0, 12), (184, 16, 24), (224, 56, 56), (248, 136, 128)] + [(0, 0, 0)] * 9
# the splatters: (stage, centre x, y, radius); the first lands where the creature is, the rest around the player
SPLATS = [(1, 112, 70, 34), (2, 186, 44, 26), (2, 44, 112, 24), (3, 60, 30, 20), (3, 200, 122, 22), (4, 150, 132, 14),
          (4, 18, 60, 12), (4, 226, 84, 11), (4, 128, 18, 10)]


def blot(rng, cx, cy, r):
    """a mask of one splatter: ragged blot, droplets, runs"""
    m = np.zeros((H, W), bool); y, x = np.mgrid[0:H, 0:W]
    ang = np.arctan2(y - cy, x - cx); dist = np.hypot(x - cx, y - cy)
    rim = r * (1 + 0.18 * np.sin(5 * ang + rng.uniform(0, 6)) + 0.1 * np.sin(11 * ang + rng.uniform(0, 6)))
    m |= dist < rim
    for _ in range(rng.randint(7, 12)):                                   # spikes flung out of the rim
        a = rng.uniform(0, 2 * math.pi); L = r * rng.uniform(1.2, 1.9); wdt = rng.uniform(2, 4)
        for t in np.linspace(0, 1, 40):
            px, py = cx + math.cos(a) * L * t, cy + math.sin(a) * L * t
            m |= (np.hypot(x - px, y - py) < wdt * (1 - 0.7 * t) + 0.6)
        px, py = cx + math.cos(a) * L, cy + math.sin(a) * L
        m |= np.hypot(x - px, y - py) < rng.uniform(1.5, 3.2)            # a drop at its end
    for _ in range(rng.randint(10, 18)):                                  # droplets
        a = rng.uniform(0, 2 * math.pi); d = r * rng.uniform(1.3, 2.6)
        m |= np.hypot(x - (cx + math.cos(a) * d), y - (cy + math.sin(a) * d)) < rng.uniform(0.8, 2.4)
    for _ in range(rng.randint(2, 4)):                                    # runs from the lower edge
        rx = cx + rng.uniform(-0.7, 0.7) * r; top = cy + r * 0.6; L = rng.uniform(12, 30); wd = rng.uniform(1.4, 2.6)
        m |= (np.abs(x - rx) < wd) & (y > top) & (y < top + L)
        m |= np.hypot(x - rx, y - (top + L)) < wd + 1.2
    return m


def shade(mask, rng):
    """five reds: the rim darkest, the body red, a highlight up and to the left"""
    img = np.zeros((H, W), np.uint8)
    pad = np.pad(mask, 1)
    edge = mask & ~(pad[:-2, 1:-1] & pad[2:, 1:-1] & pad[1:-1, :-2] & pad[1:-1, 2:])
    img[mask] = 3
    inner = mask & ~edge
    pi = np.pad(inner, 1)
    inner2 = inner & pi[:-2, 1:-1] & pi[2:, 1:-1] & pi[1:-1, :-2] & pi[1:-1, 2:]
    img[inner2] = 4
    img[edge] = 2
    sh = np.zeros_like(mask); sh[2:, 2:] = mask[:-2, :-2]
    img[mask & ~sh] = 5                                                   # the lit upper-left edge
    hl = np.zeros_like(mask); hl[3:, 3:] = inner2[:-3, :-3]
    spark = inner2 & ~hl & (np.random.default_rng(1).random(mask.shape) < 0.5)
    img[spark] = 6
    under = np.zeros_like(mask); under[:-1] = mask[1:]
    img[under & ~mask] = 1                                                # a shadow line under the blood
    return img


def main():
    rng = random.Random(13)
    stage_px = np.zeros((H, W), np.uint8); img = np.zeros((H, W), np.uint8)
    for st, cx, cy, r in sorted(SPLATS):
        m = blot(rng, cx, cy, r)
        sh = shade(m, rng)
        new = (sh > 0) & (img == 0)
        img[new] = sh[new]; stage_px[new & (stage_px == 0)] = st
    # tiles: dedupe, blank first
    tiles, tmap, stage = [np.zeros((8, 8), np.uint8)], np.zeros((32, 32), np.uint16), np.zeros((20, 32), np.uint8)
    for ty in range(20):
        for tx in range(30):
            t = img[ty * 8:ty * 8 + 8, tx * 8:tx * 8 + 8]
            if not t.any(): continue
            k = next((i for i, u in enumerate(tiles) if (u == t).all()), None)
            if k is None: tiles.append(t.copy()); k = len(tiles) - 1
            tmap[ty, tx] = k | (15 << 12)
            s = stage_px[ty * 8:ty * 8 + 8, tx * 8:tx * 8 + 8]; stage[ty, tx] = s[s > 0].min()
    assert len(tiles) <= 512, len(tiles)
    sheet = np.zeros((((len(tiles) + 15) // 16) * 8, 128), np.uint8)
    for i, t in enumerate(tiles): sheet[(i // 16) * 8:(i // 16) * 8 + 8, (i % 16) * 8:(i % 16) * 8 + 8] = t
    im = Image.fromarray(sheet, 'P'); flat = []
    for c in PAL: flat += c
    im.putpalette(flat); im.save(OUT + '/dr_blood.png')
    open(OUT + '/dr_blood.pal', 'w').write('JASC-PAL\r\n0100\r\n16\r\n' + ''.join('%d %d %d\r\n' % c for c in PAL))
    tmap.astype('<u2').tofile(OUT + '/dr_blood.bin'); stage.tofile(OUT + '/dr_blood_stage.bin')
    # the board: the four stages over a dark night scene
    S = Image.new('RGB', (4 * 250, 180), (32, 32, 38)); d = ImageDraw.Draw(S)
    for st in range(1, 5):
        scr = np.full((H, W, 3), (40, 44, 80), np.uint8)
        for ty in range(20):
            for tx in range(30):
                if tmap[ty, tx] and stage[ty, tx] <= st:
                    t = tiles[tmap[ty, tx] & 0x3FF]
                    blk = scr[ty * 8:ty * 8 + 8, tx * 8:tx * 8 + 8]
                    blk[t > 0] = np.array(PAL, np.uint8)[t[t > 0]]
        S.paste(Image.fromarray(scr), (5 + (st - 1) * 250, 15)); d.text((5 + (st - 1) * 250, 2), 'stage %d' % st, fill=(255, 230, 90))
    S.save(os.path.join(R, 'assets/deliklaws/blood_transition.png'))
    print('tiles', len(tiles))


if __name__ == '__main__':
    main()
