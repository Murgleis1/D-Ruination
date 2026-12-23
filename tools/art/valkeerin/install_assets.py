"""Write Valkeerin's graphics into graphics/pokemon/valkeerin/ (user 2026-12-22).

  front.png, back.png      64x64, the user's battle sprites fitted to the GBA (reduce.py; palette.py indices:
                           13 = the eye's glint, 14-15 = the face's shading, so the shiny face shades correctly)
  normal.pal, shiny.pal    the user's colours; the shiny is black fur, copper face, saffron horns (approved v5)
  overworld.png            9 frames of 32x32 (the user's 32x32 sheet, cleaned: follower32_user.py), standard layout
  overworld_normal.pal     the sheet's own 15 colours
  overworld_shiny.pal      the same shiny scheme for the overworld's colours
  icon.png                 32x64: the user's two icon frames, on the closest of the game's six icon palettes
  footprint.png            16x16: a cloven hoof print

    python3 tools/art/valkeerin/install_assets.py   (prints the icon palette chosen, for iconPalIndex)
"""
import os
import sys
import numpy as np
from PIL import Image

sys.path.insert(0, os.path.dirname(__file__))
import palette as BP
import follower32_user as FU

ROOT = '/home/claude/repo/codebase'
OUT = ROOT + '/graphics/pokemon/valkeerin/'
REF = '/home/claude/repo/assets/valkeerin_reference/'


def jasc(path, colours):
    cols = list(colours) + [(0, 0, 0)] * (16 - len(colours))
    with open(path, 'w') as fh:
        fh.write('JASC-PAL\r\n0100\r\n16\r\n')
        for c in cols[:16]:
            fh.write('%d %d %d\r\n' % tuple(int(v) for v in c))


def indexed_png(path, idx, colours):
    im = Image.fromarray(idx.astype(np.uint8), 'P')
    flat = []
    for c in colours: flat += [int(v) for v in c]
    flat += [0] * (768 - len(flat))
    im.putpalette(flat)
    im.save(path, transparency=0)


def battle():
    normal = [BP.gba(p[1]) for p in BP.PAL]
    shiny = [BP.gba(p[2]) for p in BP.PAL]
    front = np.load('/tmp/valk/front_idx.npy'); back = np.load('/tmp/valk/back_idx.npy')
    assert len(BP.PAL) == 16
    indexed_png(OUT + 'front.png', front, normal)
    indexed_png(OUT + 'back.png', back, normal)
    jasc(OUT + 'normal.pal', normal)
    jasc(OUT + 'shiny.pal', shiny)


# the overworld's shiny, slot by slot (the sheet's colours are sorted light to dark, follower32_user/u32_pal)
OW_SHINY = {
    1: (56, 52, 64),     # white: the main fur -> charcoal black
    2: (40, 38, 48),     # light grey: fur shade
    3: (255, 152, 60),   # mask light -> vivid orange (as the battle shiny)
    4: (32, 30, 40),     # grey: fur shade
    5: (208, 92, 30),    # mask mid -> copper
    6: (28, 26, 34),     # lavender: fur shade
    7: (146, 50, 18),    # mask dark (no pixels after cleaning; kept for the face's burnt copper)
    8: (24, 22, 30),     # lavender dark
    9: (20, 18, 26),     # dark lavender
    10: (248, 196, 40),  # horn blue -> saffron (horns, mane band, hooves)
    11: (16, 14, 20),    # slate: the eyes and fine lines in the fur
    12: (200, 128, 16),  # horn dark -> dark saffron
    13: (14, 12, 16),    # navy: outline along the fur
    14: (10, 10, 14),    # outline
    15: (4, 4, 8),       # black
}


def overworld():
    C = np.load('/tmp/valk/u32_pal.npy')
    s = FU.sheet()
    normal = [(152, 208, 160)] + [BP.gba(tuple(c)) for c in C]
    shiny = [(152, 208, 160)] + [BP.gba(OW_SHINY[i]) for i in range(1, 16)]
    indexed_png(OUT + 'overworld.png', s, normal)
    jasc(OUT + 'overworld_normal.pal', normal)
    jasc(OUT + 'overworld_shiny.pal', shiny)
    return s, normal, shiny


def read_jasc(path):
    lines = open(path).read().split()
    return [tuple(int(v) for v in lines[3 + i * 3:6 + i * 3]) for i in range(16)]


ICON_PAL_INDEX = 6     # her own icon palette (MON_ICON_PAL_VALKEERIN; the six shared ones have no ice blue / navy)


def icon():
    """The user's icon on its own palette: the icon's colours exactly (user 2026-12-22: "her own 7th icon
    palette"). Slot 0 is the shared icon palettes' transparent colour."""
    a = np.array(Image.open(REF + 'user_icon_2x.png').convert('RGBA'))[::2, ::2]   # 32 x 64 wide: two frames
    frames = np.concatenate([a[:, 0:32], a[:, 32:64]], axis=0)                       # stacked: 64 tall
    op = frames[..., 3] > 0
    cols = sorted(set(BP.gba(tuple(int(v) for v in c)) for c in frames[op][:, :3]), key=lambda c: -sum(c))
    assert len(cols) <= 15, len(cols)
    pal = [(98, 156, 131)] + cols
    lut = {c: i + 1 for i, c in enumerate(cols)}
    idx = np.zeros(frames.shape[:2], np.uint8)
    for y, x in zip(*np.where(op)):
        idx[y, x] = lut[BP.gba(tuple(int(v) for v in frames[y, x, :3]))]
    indexed_png(OUT + 'icon.png', idx, pal)
    jasc(ROOT + '/graphics/pokemon/icon_palettes/pal6.pal', pal)
    return ICON_PAL_INDEX, 0.0, idx, np.array(pal + [(0, 0, 0)] * (16 - len(pal)))


def icon_shared():
    best = None
    for k in range(6):
        pal = np.array(read_jasc(ROOT + f'/graphics/pokemon/icon_palettes/pal{k}.pal'), float)
        rgb = frames[..., :3].astype(float)
        d = ((rgb[..., None, :] - pal[None, None, 1:]) ** 2).sum(-1)
        err = np.sqrt(d.min(-1))[op].mean()
        if best is None or err < best[0]:
            best = (err, k, d.argmin(-1) + 1, pal)
    err, k, lab, pal = best
    idx = np.where(op, lab, 0)
    indexed_png(OUT + 'icon.png', idx, [tuple(int(v) for v in c) for c in pal])
    return k, err, idx, pal


# a cloven hoof print: two toes, 16x16, 1 = ink
FOOT = [
    "................",
    "................",
    "....##....##....",
    "...####..####...",
    "...####..####...",
    "...####..####...",
    "...####..####...",
    "...####..####...",
    "....###..###....",
    "....###..###....",
    ".....##..##.....",
    ".....##..##.....",
    "......#..#......",
    "................",
    "................",
    "................",
]


def footprint():
    idx = np.array([[1 if c == '#' else 0 for c in r] for r in FOOT], np.uint8)
    im = Image.fromarray(idx, 'P')
    im.putpalette([255, 255, 255, 98, 98, 98] + [0] * 762)
    im.save(OUT + 'footprint.png')


if __name__ == '__main__':
    os.makedirs(OUT, exist_ok=True)
    battle()
    overworld()
    k, err, idx, pal = icon()
    footprint()
    print('icon palette', k, 'mean error %.1f' % err)
    print(sorted(os.listdir(OUT)))
