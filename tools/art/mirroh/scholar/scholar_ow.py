"""Scholar Edric's overworld walker: Fantasma's field scholar walker (525) to match the medieval front.
Coat to the front's gown browns, shoes to dark leather boots, and (optionally) the front's soft beret stamped on each
of the 9 frames, aligned to each frame's head.
Usage: python3 scholar_ow.py OUT_NOCAP.png OUT_CAP.png"""
import sys
import numpy as np
from PIL import Image

SRC = 'tools/art/mirroh/scholar/fa525_ow_src.png'
PAL = {14: (196, 152, 104), 11: (162, 118, 74), 12: (126, 86, 50), 13: (86, 56, 32),
       8: (40, 26, 18), 9: (64, 46, 34), 10: (0, 0, 0)}
FEET, BOOT = 4, 9
CAP = {'K': 15, 'D': 8, 'M': 9, 'L': 13}
CAP_ROWS = [  # 13 wide, centred on the head; its last row sits on the head's first hair row
    '....KKKKK....',
    '..KKMMLLMKK..',
    '.KMMMMLLMMMK.',
    'KDMMMMMMMMMDK',
    '.KDDDDDDDDDK.',
]


def build(cap):
    im = Image.open(SRC)
    pal = im.getpalette()[:48]
    for i, c in PAL.items():
        pal[3 * i:3 * i + 3] = c
    a = np.array(im)
    a[28:, :][a[28:, :] == FEET] = BOOT
    if cap:
        for f in range(a.shape[1] // 16):
            fr = a[:, f * 16:(f + 1) * 16]
            ys, xs = np.nonzero(fr[:17])
            top = ys.min()
            cx = (xs[ys <= top + 2].min() + xs[ys <= top + 2].max()) / 2
            x0 = int(round(cx - 6))
            y0 = top + 2 - (len(CAP_ROWS) - 1)
            for j, row in enumerate(CAP_ROWS):
                for i, ch in enumerate(row):
                    x = x0 + i
                    if ch != '.' and 0 <= x < 16:
                        fr[y0 + j, x] = CAP[ch]
            # hair poking out above the beret's brim
            for y in range(top, y0 + len(CAP_ROWS) - 1):
                for x in range(16):
                    if fr[y, x] and not (x0 <= x < x0 + 13 and CAP_ROWS[y - y0][x - x0] != '.'):
                        fr[y, x] = 0
    out = Image.fromarray(a, 'P')
    out.putpalette(pal)
    out.info['transparency'] = 0
    return out


if __name__ == '__main__':
    build(False).save(sys.argv[1], transparency=0)
    build(True).save(sys.argv[2], transparency=0)
