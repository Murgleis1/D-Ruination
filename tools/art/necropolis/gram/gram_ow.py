"""Gram Langerin's walker (2026-11-30): Pisces's walker 198 (a man with the same spiky white hair as its trainer 35,
Gram's battle picture), given Kimaris's silver hair (his walker's colours) and the battle picture's violet robe: the
vest, belt, trousers and bare arms become the robe, which falls to his feet; his hands and shoes stay.
The robe takes the source's unused palette slots (5, 6, 8, 9), since its dark grey (13) is also the hair's shade.
Usage: python3 gram_ow.py OUT.png"""
import sys
import numpy as np
from PIL import Image

SRC = 'tools/art/necropolis/gram/pisces198_ow_src.png'
R_LIT, R_MID, R_SH, R_DK = 5, 6, 8, 9
COLOURS = {R_LIT: (108, 76, 146), R_MID: (80, 52, 110), R_SH: (54, 34, 78), R_DK: (34, 24, 48),
           # Kimaris's walker's hair: light, mid, shade, dark
           14: (210, 213, 221), 11: (175, 178, 186), 12: (148, 148, 156), 13: (82, 82, 94)}   # 13 the hair's dark edge
BODY_TOP = 22            # rows from here down are the body (above: the head and hair)
FEET = 29                # the shoes' row and below stay as they are


def build():
    im = Image.open(SRC); a = np.array(im); pal = im.getpalette()[:48]
    for i, c in COLOURS.items(): pal[3 * i:3 * i + 3] = list(c)
    b = a.copy()
    for f in range(9):
        fr = a[:, f * 16:(f + 1) * 16]; o = b[:, f * 16:(f + 1) * 16]
        for y in range(BODY_TOP, FEET):
            for x in range(16):
                v = fr[y, x]
                if v == 13: o[y, x] = R_MID                        # the vest
                elif v == 12: o[y, x] = R_LIT
                elif v == 10: o[y, x] = R_SH                       # belt and trousers
                elif v == 14: o[y, x] = R_LIT
                elif v in (3, 4) and y >= 26: o[y, x] = R_MID if v == 3 else R_SH    # bare legs under the robe
                elif v == 4 and y >= 23: o[y, x] = R_SH            # the arms' shade: the sleeves
                elif v == 3 and y >= 23:
                    # keep the hands: skin at the very ends of the arms; the rest of the arm is sleeve
                    row = fr[y]; xs = np.nonzero(row)[0]
                    if not (x <= xs.min() + 2 or x >= xs.max() - 2): o[y, x] = R_MID
    out = Image.fromarray(b, 'P'); out.putpalette(pal + [0] * (768 - 48))
    return out


if __name__ == '__main__':
    build().save(sys.argv[1], transparency=0)
