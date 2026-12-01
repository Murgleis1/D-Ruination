"""Deliklaws's follower: Delibird's own follower sprite, pixel for pixel and in its own colours (its eyes are right as
they are: user 2026-11-30), with three things changed (the user: "it needs the green hat and the teeth and the
claws"):
  * the green hat: Delibird's red crest made green, and above it a tall cap with a white bobble;
  * the teeth: the beak replaced by the menu icon's grin, a red band over its teeth;
  * the claws: the icon's white talons with red tips, on the ends of the wings.
Works in Delibird's palette indices (overworld_normal.pal: 1 dark grey, 2 shade, 3 black, 4 white, 5 dark red, 6 red,
7 light shade, 8 mid red, 9-11 yellows), with three greens added at 12-14.
-> build(): six 32x32 index arrays; PALETTE / SHINY: the 16 colours, normal and black."""
import os
import numpy as np
from PIL import Image
C = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', '..', 'codebase')
DG, GR, LG = 12, 13, 14


def read_jasc(p):
    L = open(p).read().split('\n'); return [tuple(int(v) for v in l.split()) for l in L[3:19] if l.strip()]


PALETTE = read_jasc(os.path.join(C, 'graphics/pokemon/delibird/overworld_normal.pal'))[:12] + \
    [(24, 56, 16), (48, 96, 32), (56, 128, 48), (0, 0, 0)]
# the shiny (user 2026-11-30): deep rich violet and white; the hat, the reds and the yellows go violet, shades kept in
# order (build_sprites.violet), the white, greys and outline kept
SHINY = list(PALETTE)
def _violet(c, lo=20, hi=200):
    L = (c[0] * 299 + c[1] * 587 + c[2] * 114) / 1000; t = min(1.0, max(0.0, (L - lo) / (hi - lo)))
    return tuple(int(round((a + (b - a) * t) / 8) * 8) for a, b in zip((16, 16, 20), (104, 104, 112)))   # ghastly dark grey (user 2026-11-30)
for i in (5, 6, 8, 9, 10, 11, DG, GR, LG):
    SHINY[i] = _violet(PALETTE[i])

# letters for the pieces drawn on: K black, w white, l shade, d dark grey, R mid red, B red, G/h/H the greens
L = {'K': 3, 'w': 4, 'l': 2, 'd': 1, 'R': 8, 'B': 6, 'p': 8, 'G': DG, 'h': GR, 'H': LG}
ICON_CLAW = ['  KKp ', ' Kwwpd', 'KwBwK ', 'KBKl  ', ' KKB  ']   # the icon's left claw (its rows 20-24)


def put(f, y, x, s):
    for i, c in enumerate(s):
        if c != ' ': f[y, x + i] = L[c]


def claw(f, y, x, mirror=False):
    for i, row in enumerate(ICON_CLAW):
        put(f, y + i, x, row[::-1] if mirror else row)


def cap(f, x0, y0):
    """the tall cap, from its bobble (x0..x0+4, y0..y0+2) down toward the crest"""
    put(f, y0, x0 + 1, 'KKK'); put(f, y0 + 1, x0, 'KwwwK'); put(f, y0 + 2, x0, 'KwlwK')
    put(f, y0 + 3, x0, ' KhK'); put(f, y0 + 4, x0 - 1, ' KhHK'); put(f, y0 + 5, x0 - 2, ' KhHHK')


def green_crest(f, last_row):
    """Delibird's red crest (its reds on the head) made green"""
    for y in range(last_row + 1):
        for x in range(32):
            f[y, x] = {5: DG, 8: GR, 6: LG}.get(int(f[y, x]), f[y, x])


def feathers(f, last_row):
    """the beak gone: its yellows become white feathers, the darkest of them the feathers' shade"""
    for y in range(last_row + 1):
        for x in range(32):
            v = int(f[y, x])
            if v in (9, 10, 11): f[y, x] = 7 if v == 9 else 4


def arms(f, rows=(22, 23, 24)):
    """the arms on the back view: Delibird's wings stop short of the claws there, so the gap between body and claw
    is filled with red (its mid red, the dark red at the edges), outlined above and below"""
    filled = []
    for y in rows:
        nz = [x for x in range(32) if f[y, x]]
        for side in (range(4, 16), range(27, 16, -1)):
            xs = list(side)
            seen_claw = False
            for x in xs:
                if f[y, x]: seen_claw = True
                elif seen_claw:                      # a clear pixel past the claw: fill until the body
                    run = []
                    for x2 in xs[xs.index(x):]:
                        if f[y, x2]: break
                        run.append(x2)
                    else:
                        run = []
                    for x2 in run: f[y, x2] = 8; filled.append((y, x2))
                    break
    for y, x in filled:
        for dy in (-1, 1):
            if 0 <= y + dy < 32 and f[y + dy, x] == 0: f[y + dy, x] = 3


def build():
    a = np.array(Image.open(os.path.join(C, 'graphics/pokemon/delibird/overworld.png')))
    F = [a[:, k * 32:k * 32 + 32].copy() for k in range(6)]
    for k in (0, 1):                     # facing down
        f = F[k]
        green_crest(f, 17); cap(f, 16, 7); put(f, 13, 14, 'GGG')
        feathers(f, 23)
        # the mouth, by hand, below the beak's place: its top line, the teeth, the red within
        put(f, 21, 11, 'KKKKKKKKK')
        put(f, 22, 11, 'KwKwKwKwK')
        put(f, 23, 12, 'KBBBBBK')
        claw(f, 22, 4); claw(f, 22, 22, mirror=True)
    for k in (2, 3):                     # facing up
        f = F[k]
        green_crest(f, 18); cap(f, 16, 8); put(f, 14, 14, 'GGG')
        claw(f, 21, 3); claw(f, 21, 23, mirror=True)
        arms(f)
    for k in (4, 5):                     # facing left
        f = F[k]
        green_crest(f, 17)
        put(f, 6, 11, 'KKK'); put(f, 7, 10, 'KwwwK'); put(f, 8, 10, 'KwlwK')
        put(f, 9, 11, 'KhK'); put(f, 10, 11, 'KhHK'); put(f, 11, 11, 'KhHK')
        feathers(f, 23)
        # the mouth, by hand, where the beak was
        put(f, 20, 8, 'KKKKK'); put(f, 21, 8, 'KwKwK'); put(f, 22, 9, 'KBBK')
        claw(f, 23, 5)
    return F
