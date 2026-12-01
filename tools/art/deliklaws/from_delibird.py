"""Deliklaws's follower, made from Delibird's own follower sprite (user 2026-11-30: "copy the Delibird sprite and just
modify it based on the menu icon"): Delibird's six frames keep their shape and poses; its colours are mapped (the
crest a green cap, the head a white mane, the belly and the sack a dark red body, the feet green), then Deliklaws's own
features are drawn on: the tall cap with its white bobble, the toothed grin where the beak was, round white eyes,
white claws dipped red. -> frames (lists of 32 strings, the letters of frames.py)."""
import os
import numpy as np
from PIL import Image
C = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', '..', 'codebase')
HEAD_END = {0: 22, 1: 22, 2: 21, 3: 21, 4: 22, 5: 22}       # the last row of the head, frame by frame


def mapped():
    a = np.array(Image.open(os.path.join(C, 'graphics/pokemon/delibird/overworld.png')))
    out = []
    for k in range(6):
        f = a[:, k * 32:k * 32 + 32]; rows = []
        for y in range(32):
            r = ''
            for x in range(32):
                v = int(f[y, x]); head = y <= HEAD_END[k]
                r += {0: '.', 1: 'K', 3: 'K', 2: 'l' if head else 'R', 4: 'w' if head else 'p', 7: 'l' if head else 'r',
                      5: 'G' if head else 'R', 8: 'h' if head else 'R', 6: 'H' if head else 'r'}.get(
                      v, 'Y' if y <= 24 else ('G' if v == 9 else 'h'))
            rows.append(list(r))
        out.append(rows)
    return out


def put(fr, y, x, s):
    for i, c in enumerate(s):
        if c != ' ': fr[y][x + i] = c


def cap(fr, x0, y0):
    """the tall cap with its bobble: bobble at (x0..x0+4, y0..y0+2), the spire down to the crest"""
    put(fr, y0, x0 + 1, 'KKK'); put(fr, y0 + 1, x0, 'KwwwK'); put(fr, y0 + 2, x0, 'KwlwK')
    put(fr, y0 + 3, x0, ' KhK'); put(fr, y0 + 4, x0 - 1, ' KhHK'); put(fr, y0 + 5, x0 - 2, ' KhHHK')


def build():
    F = mapped()
    for k in (0, 1):                                   # facing down
        f = F[k]
        cap(f, 16, 7)
        put(f, 13, 13, 'KhHHK')
        put(f, 15, 9, 'wK'); put(f, 15, 20, 'Kw')       # round white eyes, pin pupils
        put(f, 20, 11, 'KKKKKKKKK')                     # the grin: its top, the teeth, the blood
        put(f, 21, 11, 'KwKwKwKwK')
        put(f, 22, 11, 'KBBBBBBBK')
        put(f, 23, 12, 'KwKwKwK')
        put(f, 23, 5, 'KwlK'); put(f, 24, 4, 'KwlwK'); put(f, 25, 4, 'BKBK')       # the claws, dipped red
        put(f, 23, 23, 'KlwK'); put(f, 24, 23, 'KwlwK'); put(f, 25, 24, 'KBKB')
    for k in (2, 3):                                   # facing up
        f = F[k]
        cap(f, 16, 8)
        put(f, 14, 13, 'KhHHK')
        put(f, 23, 5, 'KwlK'); put(f, 24, 4, 'KwlwK'); put(f, 25, 4, 'BKBK')
        put(f, 23, 23, 'KlwK'); put(f, 24, 23, 'KwlwK'); put(f, 25, 24, 'KBKB')
    for k in (4, 5):                                   # facing left
        f = F[k]
        put(f, 6, 11, 'KKK'); put(f, 7, 10, 'KwwwK'); put(f, 8, 10, 'KwlwK')
        put(f, 9, 11, 'KhK'); put(f, 10, 11, 'KhHK'); put(f, 11, 11, 'KhHK')   # the cap, widening to the crest
        put(f, 12, 11, 'KGhHK'); put(f, 13, 11, 'KGhHK')
        put(f, 19, 8, 'KKKK')                          # the grin where the beak was
        put(f, 20, 7, 'KwKwK'); put(f, 21, 7, 'KBBBK'); put(f, 22, 7, 'KwKwK'); put(f, 23, 8, 'KKK')
        put(f, 24, 6, 'KwlwK'); put(f, 25, 6, 'BKBK')   # a claw reaching forward
    return [[''.join(r) for r in f] for f in F]
