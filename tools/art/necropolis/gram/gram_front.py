"""Gram Langerin's battle picture (user 2026-11-30): Pisces's trainer 35, the white-haired man in a long coat, made a
wizard's robe and given Kimaris's silver hair (all three brothers share it: the blood relation).

- The hair (rows above 17): Kimaris's own hair colours from his battle picture; the white shirt takes the same
  pale silvers, which keeps the picture to 16 colours.
- The coat: House Langerin's violet, and lengthened into a robe that falls to his feet (rows 50-59, where his
  trousers were), flaring a little, with folds, a lit left side, a dark hem and a pale trim above it; only the toes
  of his shoes show below.
Usage: python3 gram_front.py OUT.png"""
import sys
import numpy as np
from PIL import Image

SRC = 'tools/art/necropolis/gram/pisces35_front_src.png'
BG = (110, 110, 132)
K = (0, 0, 0)
# Kimaris's hair (front_pics/kimaris.png): highlight, light, mid, shade, dark
HAIR = {(248, 248, 248): (236, 231, 213), (232, 224, 248): (208, 204, 200), (208, 200, 240): (193, 196, 198),
        (112, 112, 128): (166, 166, 161), (48, 48, 48): (129, 111, 107)}
ROBE = {(144, 80, 64): (138, 108, 176), (128, 64, 56): (108, 76, 146), (96, 56, 48): (80, 52, 110),
        (72, 40, 32): (54, 34, 78), (48, 48, 48): (34, 24, 48)}
R_HI, R_LIT, R_MID, R_SH, R_DK = (138, 108, 176), (108, 76, 146), (80, 52, 110), (54, 34, 78), (34, 24, 48)
TRIM = (193, 196, 198)          # silver, Kimaris's hair mid-light, for the hem's trim
HAIR_ROWS = 17


def build():
    a = np.array(Image.open(SRC).convert('RGB'))
    out = a.copy()
    for y in range(64):
        for x in range(64):
            c = tuple(int(v) for v in a[y, x])
            if y < HAIR_ROWS and c in HAIR: out[y, x] = HAIR[c]
            elif y >= HAIR_ROWS and c in ROBE: out[y, x] = ROBE[c]
            elif y >= HAIR_ROWS and c in HAIR: out[y, x] = HAIR[c]      # the shirt and cuffs share the silver
            elif c == (64, 64, 64): out[y, x] = (129, 111, 107)          # the book in his hand
    # the robe's skirt, rows 50-59: clear the legs, then fill from a flaring left edge to a flaring right edge
    for y in range(50, 63):
        for x in range(64):
            if tuple(int(v) for v in out[y, x]) != BG: out[y, x] = BG
    for y in range(50, 60):
        t = (y - 50) / 9
        L = round(24 - 3 * t); R = round(39 + 3 * t)
        for x in range(L, R + 1):
            if x in (L, R): out[y, x] = K; continue
            u = (x - L) / (R - L)
            col = R_MID
            if u < 0.22: col = R_LIT
            if u < 0.10: col = R_HI
            if abs(u - 0.47) < 0.035 or abs(u - 0.74) < 0.03: col = R_SH      # two folds
            if u > 0.9: col = R_SH
            out[y, x] = col
        if y == 58:
            for x in range(L + 1, R): out[y, x] = TRIM
        if y == 59:
            for x in range(L, R + 1): out[y, x] = K
    # the shoes' toes below the hem
    for x in range(23, 28): out[60, x] = K
    for x in range(35, 41): out[60, x] = K
    for x in range(24, 27): out[61, x] = K
    for x in range(36, 40): out[61, x] = K
    return Image.fromarray(out).transpose(Image.FLIP_LEFT_RIGHT)     # facing the other way (user 2026-11-30)


if __name__ == '__main__':
    im = build(); print('colours', len(im.getcolors(4096))); im.save(sys.argv[1])
