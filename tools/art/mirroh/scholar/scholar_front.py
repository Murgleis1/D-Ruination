"""Scholar Edric's battle front: Fantasma's field scholar (front 62) made medieval.
Brown scholar's gown in place of the trench coat, cream linen shirt in place of the lilac one, dark brown hose and
tall leather boots in place of jeans, an amber tincture in the flask, brown hair shading.
Region-aware: the source shares colours between hair, jeans and vest, and between shirt and flask.
Usage: python3 scholar_front.py OUT.png"""
import sys
import numpy as np
from PIL import Image

SRC = 'tools/art/mirroh/scholar/fa62_front_src.png'
BG = (70, 70, 86)

GOWN = {(208, 184, 168): (196, 152, 104), (176, 144, 112): (162, 118, 74), (144, 104, 64): (126, 86, 50),
        (96, 64, 40): (86, 56, 32)}
# 16 colours in all: background, black, 3 skin + skin shadow, the ball's red, hair, 4 gown, 2 hose, boot dark, linen.
HOSE_L, HOSE_D = (100, 76, 58), (64, 46, 34)          # wool hose, from the jeans
BOOT_L, BOOT_D = (64, 46, 34), (40, 26, 18)           # leather, below the boot cuff
CUFF = (86, 56, 32)
HAIR_D = (86, 56, 32)                                  # hair shading, from the blue-grey
SHIRT_L, SHIRT_D = (236, 220, 184), (196, 152, 104)   # linen, from the lilac
TINCT_L, TINCT_D = (196, 152, 104), (160, 88, 40)     # amber tincture in the flask
CAP = {'K': (0, 0, 0), 'D': (40, 26, 18), 'M': (64, 46, 34), 'L': (86, 56, 32), 'B': (126, 86, 50)}
CAP_X0, CAP_Y0 = 21, 1
CAP_ROWS = [                     # a soft scholar's beret drooping to the left, x 21..40 from row 1
    '.......KKKKK........',
    '.....KKMMLLMKK......',
    '...KKMMMLLLLMMKK....',
    '..KMMMMMMLLMMMMMKK..',
    '.KMMMMMMMMMMMMMMMMK.',
    'KDMMMMMMMMMMMMMMMDK.',
    'KDDMMMMMMMMMMMDDDK..',
    '.KDDDDDKKKKKKKKKK...',
    '..KKKK..............',
]


def build(cap=True):
    a = np.array(Image.open(SRC).convert('RGB'))
    out = a.copy()
    H, W, _ = a.shape
    BOOT_Y = 52
    for y in range(H):
        for x in range(W):
            c = tuple(int(v) for v in a[y, x])
            if c in GOWN:
                out[y, x] = GOWN[c]
            elif c in ((88, 96, 136), (56, 64, 96)):
                light = c == (88, 96, 136)
                if y < 16:
                    out[y, x] = HAIR_D
                elif y >= BOOT_Y:
                    out[y, x] = BOOT_L if light else BOOT_D
                else:
                    out[y, x] = HOSE_L if light else HOSE_D
            elif c in ((224, 168, 216), (168, 120, 168)):
                light = c == (224, 168, 216)
                if x >= 44:
                    out[y, x] = TINCT_L if light else TINCT_D
                else:
                    out[y, x] = SHIRT_L if light else SHIRT_D
    # boot cuff: one row of the boot's light leather across the top of each boot
    for x in range(W):
        c = tuple(int(v) for v in out[BOOT_Y, x])
        if c in (BOOT_L, BOOT_D):
            out[BOOT_Y, x] = CUFF
    if cap:
        for j, row in enumerate(CAP_ROWS):
            for i, ch in enumerate(row):
                if ch != '.':
                    out[CAP_Y0 + j, CAP_X0 + i] = CAP[ch]
        # clear leftover hair above the band that pokes outside the cap's outline
    return out


if __name__ == '__main__':
    for cap, out in ((False, sys.argv[1]), (True, sys.argv[2])):
        im = Image.fromarray(build(cap))
        print(out, 'colours:', len(im.getcolors(4096)))
        im.save(out)
