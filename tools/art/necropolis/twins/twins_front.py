"""The Servitor twins' battle pictures (user 2026-11-30): Pisces's trainer 3, the young man in the black suit.
Lugh: dark brown hair, the black suit as it is. Felix: the same sprite flipped left to right, very light brown hair and
a purple suit. The source draws hair, suit and gloves in the same greys, so the hair is told apart by place (the head,
above the collar) and the raised gloved hand by place too (it stays black on both).
Usage: python3 twins_front.py OUT_LUGH.png OUT_FELIX.png"""
import sys
import numpy as np
from PIL import Image

SRC = 'tools/art/necropolis/twins/pisces3_front_src.png'
GREYS = [(24, 32, 32), (40, 40, 48), (56, 64, 64), (80, 80, 80), (112, 112, 112)]
HAIR = {'Lugh': [(40, 26, 18), (62, 40, 26), (88, 58, 38), (116, 80, 54), (146, 106, 74)],
        'Felix': [(118, 90, 62), (148, 116, 82), (178, 146, 106), (204, 176, 134), (228, 208, 168)]}
SUIT = {'Lugh': GREYS,
        'Felix': [(40, 24, 56), (62, 40, 88), (86, 60, 118), (110, 84, 146), (138, 112, 170)]}


# A battle picture has 16 colours with the background (found at install, 2026-11-30): the rarest shades fold into
# their neighbours (Lugh 2 of 5 pixels each; Felix 5, a few pixels each, the gloves' greys into two).
FOLD = {'Lugh': {(112, 112, 112): (80, 80, 80), (116, 80, 54): (88, 58, 38)},
        'Felix': {(138, 112, 170): (110, 84, 146), (204, 176, 134): (178, 146, 106), (118, 90, 62): (148, 116, 82),
                  (40, 40, 48): (24, 32, 32), (80, 80, 80): (56, 64, 64), (112, 112, 112): (56, 64, 64)}}


def is_hair(x, y):
    return y <= 14 and 22 <= x <= 42


def is_glove(x, y):
    return x <= 27 and 10 <= y <= 21 or x <= 30 and 15 <= y <= 21


def build(name):
    a = np.array(Image.open(SRC).convert('RGB'))
    out = a.copy()
    for y in range(64):
        for x in range(64):
            c = tuple(int(v) for v in a[y, x])
            if c not in GREYS: continue
            k = GREYS.index(c)
            if is_glove(x, y): continue
            elif is_hair(x, y): out[y, x] = HAIR[name][k]
            else: out[y, x] = SUIT[name][k]
    for c0, c1 in FOLD[name].items(): out[(out == c0).all(2)] = c1     # down to 15 colours and the background
    im = Image.fromarray(out)
    return im.transpose(Image.FLIP_LEFT_RIGHT) if name == 'Felix' else im


if __name__ == '__main__':
    build('Lugh').save(sys.argv[1]); build('Felix').save(sys.argv[2])
