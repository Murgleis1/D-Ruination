"""The Dreamstone Shard's bag icon (24x24), drawn in the slip's dreamstone pink (props_slip.PINK), DRAFT for the user.

A broken crystal leaning a little right: a darker left facet, a lighter right facet, a bright ridge between them,
a jagged broken foot, a dark outline and one small glint. Writes out/dreamstone_shard.png (indexed, index 0
transparent) and a 10x preview.
"""
import os
from PIL import Image

H = os.path.dirname(os.path.abspath(__file__))
OUT = os.path.join(H, 'out')
PINK = [(70, 22, 74), (132, 46, 140), (196, 88, 200), (238, 150, 236), (255, 226, 252)]
EDGE = (40, 12, 44)
PAL = [(0, 0, 0), EDGE] + PINK + [(255, 255, 255)]
_ = 0; E = 1; P0, P1, P2, P3, P4 = 2, 3, 4, 5, 6; W = 7

# the shard, row by row: (left edge, ridge, right edge); tip at row 2, broken foot at rows 19-21
ROWS = {
    2: (13, 13, 13), 3: (12, 13, 14), 4: (12, 13, 14), 5: (11, 13, 15), 6: (11, 12, 15), 7: (10, 12, 15),
    8: (10, 12, 16), 9: (9, 11, 16), 10: (9, 11, 16), 11: (8, 11, 16), 12: (8, 10, 16), 13: (8, 10, 16),
    14: (7, 10, 16), 15: (7, 10, 16), 16: (7, 9, 15), 17: (7, 9, 15), 18: (7, 9, 15), 19: (7, 9, 14),
}
FOOT = {20: [8, 9, 10, 12, 13], 21: [8, 9, 12]}      # the jagged break


def draw():
    g = [[_] * 24 for _row in range(24)]
    for y, (l, r, rr) in ROWS.items():
        for x in range(l, rr + 1):
            if x < r:
                g[y][x] = P1 if x > l + 1 else P0          # the shadowed left facet
            elif x == r:
                g[y][x] = P4 if y < 9 else P3              # the ridge catches the light
            else:
                g[y][x] = P2 if x < rr else P1             # the lit right facet
    for y, xs in FOOT.items():
        for x in xs:
            g[y][x] = P0 if x < 11 else P1
    # inner glow down the lit facet
    for y in range(6, 16):
        l, r, rr = ROWS[y]
        if rr - r >= 2:
            g[y][r + 1] = P3
    # outline: every empty cell touching the shard
    sh = [[v != _ for v in row] for row in g]
    for y in range(24):
        for x in range(24):
            if not sh[y][x] and any(0 <= y + dy < 24 and 0 <= x + dx < 24 and sh[y + dy][x + dx]
                                   for dx, dy in ((1, 0), (-1, 0), (0, 1), (0, -1))):
                g[y][x] = E
    # a glint near the tip
    for x, y in ((16, 4), (17, 3), (17, 5), (18, 4)):
        g[y][x] = W if (x, y) != (17, 4) else P4
    g[4][17] = W
    return g


def main():
    os.makedirs(OUT, exist_ok=True)
    g = draw()
    im = Image.new('P', (24, 24))
    im.putpalette([c for rgb in PAL + [(0, 0, 0)] * (16 - len(PAL)) for c in rgb])
    im.putdata([v for row in g for v in row])
    im.save(os.path.join(OUT, 'dreamstone_shard.png'), transparency=0)
    prev = im.convert('RGBA')
    px = prev.load()
    for y in range(24):
        for x in range(24):
            if g[y][x] == _: px[x, y] = (0, 0, 0, 0)
    bg = Image.new('RGBA', (24, 24), (232, 224, 200, 255)); bg.alpha_composite(prev)
    bg.resize((240, 240), Image.NEAREST).save(os.path.join(OUT, 'dreamstone_shard_x10.png'))
    print('ok')


if __name__ == '__main__':
    main()
