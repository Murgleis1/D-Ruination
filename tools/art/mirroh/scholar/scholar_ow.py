"""Scholar Edric's overworld walker: Fantasma's field scholar walker (525) to match the medieval front.
Coat to the front's gown browns, shoes to dark leather boots, and (optionally) the front's soft beret stamped on each
of the 9 frames (hand-drawn per facing).
Usage: python3 scholar_ow.py OUT_NOCAP.png OUT_CAP.png"""
import sys
import numpy as np
from PIL import Image

SRC = 'tools/art/mirroh/scholar/fa525_ow_src.png'
PAL = {14: (196, 152, 104), 11: (162, 118, 74), 12: (126, 86, 50), 13: (86, 56, 32),
       8: (40, 26, 18), 9: (64, 46, 34), 10: (0, 0, 0)}
FEET, BOOT = 4, 9
# The beret, hand-drawn per facing (v2, 2026-11-29: the stamped v1 sat on the head like a separate band).
# A soft, puffy beret a little wider than the head, tilted: lower on his right, so more hair shows on the other side;
# in profile it is pushed back and droops over the back of the head. Rows from y 9; '.' is cleared above the hair
# line, '_' keeps the source pixel. Walk frames (3-8) are their facing's head one row lower.
CAP = {'o': 8, 's': 9, 'm': 13, 'h': 12, 'K': 15}
FRONT=['......ooooo.....',
       '...ooomhhhmoo...',
       '..ommmmmhmmmmo..',
       '.ommmmmmmmmmmmo.',
       '.osmmmmmmmmmmso.',
       '..ossssssoo__K..']
HEADS={0:(9,FRONT),
       1:(9,[r[::-1] for r in FRONT]),
       2:(9,['.......ooooo....',
             '.....ooohhhmoo..',
             '...oommmhmmmmmo.',
             '..ommmmmmmmmmmmo',
             '..osmmmmmmmmmmso',
             '..K__oossssssso.'])}
def build(cap):
    im = Image.open(SRC)
    pal = im.getpalette()[:48]
    for i, c in PAL.items():
        pal[3 * i:3 * i + 3] = c
    a = np.array(im)
    a[28:, :][a[28:, :] == FEET] = BOOT
    if cap:
        for f in range(9):
            base = (0, 1, 2, 0, 0, 1, 1, 2, 2)[f]; dy = 0 if f < 3 else 1
            y0, rows = HEADS[base]; fr = a[:, f * 16:(f + 1) * 16]
            for j, row in enumerate(rows):
                for i, ch in enumerate(row):
                    y = y0 + j + dy
                    if ch == '.':
                        if y < 14 + dy:
                            fr[y, i] = 0
                    elif ch != '_':
                        fr[y, i] = CAP[ch]
    out = Image.fromarray(a, 'P')
    out.putpalette(pal)
    out.info['transparency'] = 0
    return out


if __name__ == '__main__':
    build(False).save(sys.argv[1], transparency=0)
    build(True).save(sys.argv[2], transparency=0)
