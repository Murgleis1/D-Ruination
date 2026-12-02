"""Beads Cult overworld walkers (2026-12-01: dark gold base, dark blue trim), recoloured and reshaped from Emerald's Magma members.

Crimson hood and coat, peak rounded off, gold bead clasp at the brow and gold
bead on the chest, umber trousers, leather boots and gloves, and (female) dark
brown hair.  Output keeps the 144x32 / 16x32-frame layout with its own palette.
"""
from pathlib import Path
from PIL import Image

ROOT = Path(__file__).resolve().parents[3]
SRC = ROOT / 'codebase/graphics/object_events/pics/people/team_magma'
OUT = Path(__file__).resolve().parent / 'out'

PAL = [
    (115, 197, 164),                                   # 0 transparent
    (255, 213, 180), (255, 197, 148), (222, 148, 115), (123, 65, 65),  # 1-4 skin
    (200, 160, 64), (150, 112, 34), (84, 58, 14),     # 5-7 dark gold base light/mid/dark
    (62, 88, 148),                                     # 8 dark blue trim
    (120, 86, 62), (72, 50, 38),                       # 9-a hair brown
    (30, 44, 92),                                      # b dark blue trim, shade
    (126, 100, 82), (88, 66, 54),                      # c-d umber trousers
    (54, 38, 30),                                      # e leather
    (0, 0, 0),                                         # f black
]
SKIN = {1, 2, 3, 4}


def frames(im):
    px = im.load()
    return [[[px[f * 16 + x, y] for x in range(16)] for y in range(32)] for f in range(9)]


def bounds(g):
    rows = [y for y in range(32) if any(g[y])]
    return rows[0], rows[-1]


def face(g):
    s = [(x, y) for y in range(32) for x in range(16) if g[y][x] == 1]
    if not s:
        return None
    fy = min(y for x, y in s)
    xs = sorted(x for x, y in s if y == fy)
    return fy, xs


def round_hood(g):
    top, _ = bounds(g)
    if sum(1 for v in g[top] if v) <= 2:
        g[top] = [0] * 16
        g[top + 1] = [7 if v == 5 else v for v in g[top + 1]]


def accents(g):
    """Gold brow clasp, chest bead and (male) buckle, from the face position."""
    fc = face(g)
    if not fc:
        return
    fy, xs = fc
    front = len(xs) >= 4
    if front:
        cx = (xs[0] + xs[-1]) // 2          # left of the two centre columns
        g[fy - 1][cx], g[fy - 1][cx + 1] = 8, b_  # brow clasp
        g[fy + 4][cx], g[fy + 4][cx + 1] = 8, b_  # chest bead
    else:
        x = xs[0]
        g[fy - 1][x] = 8


b_ = 0xB


def is_interior(g, x, y):
    return all(0 <= xx < 16 and 0 <= yy < 32 and g[yy][xx]
               for xx, yy in ((x - 1, y), (x + 1, y), (x, y - 1), (x, y + 1)))


def male(g):
    round_hood(g)
    top, bot = bounds(g)
    low = bot - 3           # from here down: legs, boots, hanging hands
    out = [r[:] for r in g]
    for y in range(32):
        for x in range(16):
            v = g[y][x]
            if y >= low:
                out[y][x] = {5: 0xC, 6: 0xC, 7: 0xD, 0xC: 0xD, 0xD: 0xE}.get(v, v)
            elif v == 0xF and y > top + 6 and is_interior(g, x, y):
                out[y][x] = 7          # black shirt -> dark crimson robe
            elif v == 7 and 0 < x < 15 and g[y][x - 1] in SKIN and g[y][x + 1] in SKIN:
                out[y][x] = 0xF        # his eyes: Magma's near-black, kept black (not the hood's dark gold)
            else:
                out[y][x] = {0xC: 0xD, 0xD: 0xE}.get(v, v)
    accents(out)
    return out


def female(g):
    round_hood(g)
    top, bot = bounds(g)
    low = bot - 3
    out = [r[:] for r in g]
    for y in range(32):
        for x in range(16):
            v = g[y][x]
            if v == 0xB:
                out[y][x] = 8
            elif v == 0xF and top + 6 < y < low and is_interior(g, x, y):
                out[y][x] = 7          # inner top and skirt
            elif y >= low and v in SKIN:
                hand = (x <= 3 or x >= 12) and g[y - 1][x] in SKIN
                if not hand:
                    out[y][x] = 0xC if v in (1, 2, 3) else 0xD
            elif y >= bot - 2 and v in (5, 6):
                out[y][x] = 0xD if v == 5 else 0xE
    accents(out)
    return out


def save(fr, path):
    im = Image.new('P', (144, 32))
    im.putpalette([c for rgb in PAL for c in rgb])
    px = im.load()
    for f, g in enumerate(fr):
        for y in range(32):
            for x in range(16):
                px[f * 16 + x, y] = g[y][x]
    im.save(path)
    return im


def main():
    OUT.mkdir(exist_ok=True)
    res = {}
    for nm, fn in (('m', male), ('f', female)):
        src = Image.open(SRC / f'magma_member_{nm}.png')
        res[nm] = save([fn(g) for g in frames(src)], OUT / f'beads_{nm}_ow.png')
    return res


if __name__ == '__main__':
    main()
    print('ok')
