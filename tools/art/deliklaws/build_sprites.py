"""Deliklaws's full sprite set (user 2026-11-30), into codebase/graphics/pokemon/delibird/emergent/:
  * anim_front.png (64x128: Krampird's front twice) and back.png, from Ghost Grey (tools/ghostgrey/krampird/extract.py),
    their palette Krampird's shiny one: normal.pal. shiny.pal: Ghost Grey's greyscale, its greys made black for
    deeper contrast (the user: "Make the greyscale version of it the shiny version of it... except the grey should be
    black"); the white mane, eyes, claws and teeth kept.
  * overworld.png (the follower: six 32x32 frames, down down up up side side): Delibird's own follower frames made
    Deliklaws in from_delibird.py (the user: copy Delibird's and modify it, from the menu icon); overworld_normal.pal / overworld_shiny.pal the same colours, red and green or
    black.
  * icon.png (the menu icon, 32x64, two frames), drawn from the follower's down frame in Emerald's icon palette 1.
  * footprint.png: Delibird's.
  * graphics/items/icons/blood_stocking.png (+ .pal): the Blood Stocking.
Writes assets/deliklaws/sprite_set.png, the whole set on one board, normal and shiny.
Usage: python3 tools/art/deliklaws/build_sprites.py"""
import os, sys, shutil
import numpy as np
from PIL import Image, ImageDraw
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, HERE)
import frames as F
import from_delibird
R = os.path.abspath(os.path.join(HERE, '..', '..', '..'))
C = os.path.join(R, 'codebase')
OUT = os.path.join(C, 'graphics/pokemon/delibird/emergent')
SRC = os.path.join(R, 'assets/ghostgrey_reference/krampird')
BOARD = os.path.join(R, 'assets/deliklaws/sprite_set.png')

# the follower's palette: letter -> (index, normal colour, shiny colour)
OW = {'.': (0, (150, 200, 170), (150, 200, 170)),
      'K': (1, (16, 16, 16), (8, 8, 8)),
      'w': (2, (248, 248, 248), (248, 248, 248)),
      'l': (3, (208, 208, 208), (208, 208, 208)),
      'g': (4, (144, 144, 144), (144, 144, 144)),
      'd': (5, (64, 72, 56), (40, 40, 48)),
      'G': (6, (24, 56, 16), (16, 16, 24)),
      'h': (7, (48, 96, 32), (32, 32, 40)),
      'H': (8, (56, 128, 48), (48, 48, 56)),
      'R': (9, (88, 24, 24), (16, 16, 24)),
      'r': (10, (128, 40, 40), (32, 32, 40)),
      'p': (11, (152, 64, 64), (48, 48, 56)),
      'B': (12, (192, 0, 0), (24, 24, 32))}
# the icon, in Emerald's icon palette 1 (0 clear, 1 grey, 2 light grey, 3 white, 4/5/6 greens, 13 red, 14/15 darks)
ICON = {'.': 0, 'K': 15, 'w': 3, 'l': 2, 'g': 1, 'd': 14, 'G': 4, 'h': 4, 'H': 5, 'R': 14, 'r': 13, 'p': 13, 'B': 13}


def grid(rows):
    assert len(rows) == 32 and all(len(r) == 32 for r in rows), [len(r) for r in rows]
    return rows


def step(rows):
    """the walk's second frame: everything above the feet a pixel lower (a bob), the feet where they were"""
    rows = list(rows); feet = min(i for i, r in enumerate(rows) if 'G' in r and i > 20)
    assert set(rows[0]) == {'.'}
    return ['.' * 32] + rows[0:feet - 1] + rows[feet:]


def gg_icon():
    """Krampird's two-frame menu icon, as Ghost Grey stores it (0x9EB1258, 4bpp, 32x64); its index roles in Ghost
    Grey's colour icon palette 0: 15 outline, 3 white, 2 light grey, 1 the pupils, 6 red, 10 pink, 13 the cap and
    feet, 14 dark grey (the cap's shade above row 14, the mane's below)"""
    R = open(os.environ.get('GHOST_GREY_ROM', '/home/claude/ghostgrey/Ghost_Grey_EX.gba'), 'rb').read()
    a = np.frombuffer(R[0x1EB1258:0x1EB1258 + 0x400], np.uint8).reshape(-1, 32)
    t = np.zeros((32, 8, 8), np.uint8); t[:, :, 0::2] = (a & 15).reshape(-1, 8, 4); t[:, :, 1::2] = (a >> 4).reshape(-1, 8, 4)
    img = np.zeros((64, 32), np.uint8)
    for i in range(32): y, x = divmod(i, 4); img[y * 8:y * 8 + 8, x * 8:x * 8 + 8] = t[i]
    return img


def jasc(cols):
    return 'JASC-PAL\r\n0100\r\n%d\r\n' % len(cols) + ''.join('%d %d %d\r\n' % tuple(c) for c in cols)


def read_jasc(p):
    L = open(p).read().split('\n'); return [tuple(int(v) for v in l.split()) for l in L[3:19] if l.strip()]


def black_palette(grey, shiny):
    """Ghost Grey's greyscale with the body, cap and blood made black (shades kept in order); whites and claws kept"""
    out = [tuple(c) for c in grey]
    for i in (1, 2, 3, 5, 9, 10, 11, 12, 13, 14):
        v = grey[i][0]; b = max(8, round(v * 0.42 / 8) * 8); out[i] = (b, b, b + 8 if b < 48 else b)
    out[0] = tuple(shiny[0])
    return out


VIOLET_DARK, VIOLET_LIGHT = (16, 16, 20), (104, 104, 112)   # ghastly dark grey (user 2026-11-30: was violet, before that black)


def violet(c, lo=29, hi=107):
    """a colour's place on Deliklaws's normal shading, as a deep rich violet (user 2026-11-30: the shiny violet and white,
    no longer black): its brightness (lo..hi, the normal palette's darkest and lightest body colours) picks the shade"""
    L = (c[0] * 299 + c[1] * 587 + c[2] * 114) / 1000
    t = min(1.0, max(0.0, (L - lo) / (hi - lo)))
    return tuple(int(round((a + (b - a) * t) / 8) * 8) for a, b in zip(VIOLET_DARK, VIOLET_LIGHT))


def violet_palette(normal):
    """the shiny (user 2026-11-30): Krampird's colours with the cap, body and blood made violet, shades kept in order;
    the white mane, eyes, claws, teeth and the outline kept"""
    out = [tuple(c) for c in normal]
    for i in (1, 2, 3, 5, 9, 10, 11, 12, 13, 14):
        out[i] = violet(normal[i])
    return out


def save_indexed(a, pal, path):
    im = Image.fromarray(a.astype(np.uint8), 'P'); flat = []
    for c in pal: flat += list(c)
    im.putpalette(flat + [0] * (48 - len(flat)) if len(flat) < 48 else flat); im.save(path)


def stocking():
    """the Blood Stocking, a 24x24 item icon: a Christmas stocking gone wrong, its cuff matted, blood at the toe"""
    rows = [
        "........................",
        "........................",
        "......KKKKKKKKKK........",
        ".....KwwwwlwwwwwK.......",
        ".....KwlwwwwwlwwK.......",
        ".....KwwwlwwwwwlK.......",
        ".....KKKKKKKKKKKK.......",
        "......KrrrprrrrK........",
        "......KrrprrrrRK........",
        "......KrrrrrrrRK........",
        "......KrprrrrrRK........",
        "......KrrrrrrRRK........",
        "......KrrrrrrrRK........",
        "......KrrrrrrrRKK.......",
        ".....KrrrrrrrrrRRK......",
        "....KrrprrrrrrrrRRKK....",
        "...KrrrrrrrrrrrrRRRRK...",
        "...KrrrrrrrrrrrrRRRBK...",
        "...KRrrrrrrrrrrRRRBBK...",
        "....KRRRRRRRRRRRRBBK....",
        ".....KKKKKKKKKKKKBK.....",
        "..................B.....",
        "..................K.....",
        "........................",
    ]
    pal = [(150, 200, 170), (16, 16, 16), (248, 248, 248), (208, 208, 208), (88, 24, 24), (128, 40, 40),
           (176, 64, 64), (192, 0, 0)]
    m = {'.': 0, 'K': 1, 'w': 2, 'l': 3, 'R': 4, 'r': 5, 'p': 6, 'B': 7}
    a = np.array([[m[c] for c in r] for r in rows], np.uint8)
    pal16 = pal + [(0, 0, 0)] * (16 - len(pal))
    save_indexed(a, pal16, os.path.join(C, 'graphics/items/icons/blood_stocking.png'))
    open(os.path.join(C, 'graphics/items/icon_palettes/blood_stocking.pal'), 'w').write(jasc(pal16))
    return a, pal16


def main():
    os.makedirs(OUT, exist_ok=True); os.makedirs(os.path.dirname(BOARD), exist_ok=True)
    # battle sprites
    fr = Image.open(SRC + '/front.png'); bk = Image.open(SRC + '/back.png')
    shiny_gg = [tuple(c) for c in np.array(fr.getpalette()[:48]).reshape(16, 3)]
    grey_gg = [tuple(c) for c in np.array(Image.open(SRC + '/front_grey.png').getpalette()[:48]).reshape(16, 3)]
    normal, shiny = shiny_gg, violet_palette(shiny_gg)
    fa, ba = np.array(fr), np.array(bk)
    save_indexed(np.vstack([fa, fa]), normal, OUT + '/anim_front.png')
    save_indexed(ba, normal, OUT + '/back.png')
    open(OUT + '/normal.pal', 'w').write(jasc(normal)); open(OUT + '/shiny.pal', 'w').write(jasc(shiny))
    # the follower
    down0 = grid(F.DOWN0)                     # the icon's drawing
    ow = np.hstack(from_delibird.build())     # the follower: Delibird's own frames, made Deliklaws (user 2026-11-30)
    owpal_n, owpal_s = from_delibird.PALETTE, from_delibird.SHINY
    save_indexed(ow, owpal_n, OUT + '/overworld.png')
    open(OUT + '/overworld_normal.pal', 'w').write(jasc(owpal_n)); open(OUT + '/overworld_shiny.pal', 'w').write(jasc(owpal_s))
    # the icon: Ghost Grey's own (user 2026-11-30), its greys given Deliklaws's colours in Emerald's icon palette 1
    ip = read_jasc(C + '/graphics/pokemon/icon_palettes/pal1.pal')
    gg = gg_icon()
    icon = np.zeros_like(gg)
    for y in range(64):
        for x in range(32):
            v = int(gg[y, x]); hat = (y % 32) <= 14
            icon[y, x] = {0: 0, 15: 15, 3: 3, 2: 2, 1: 15, 6: 13, 10: 7, 13: 5,
                          14: 4 if hat else 14}.get(v, v)
    i0, i1 = icon[:32], icon[32:]
    save_indexed(icon, ip, OUT + '/icon.png')
    shutil.copy(C + '/graphics/pokemon/delibird/footprint.png', OUT + '/footprint.png')
    st, stpal = stocking()
    # the board
    def rgb(a, pal, s, clear=(104, 120, 136)):
        o = np.array(pal, np.uint8)[a]; o[a == 0] = clear
        return Image.fromarray(o).resize((a.shape[1] * s, a.shape[0] * s), 0)
    S = Image.new('RGB', (1240, 560), (32, 32, 38)); d = ImageDraw.Draw(S)
    d.text((10, 6), 'Deliklaws: the full set. Top normal, bottom shiny (ghastly dark grey).', fill=(255, 255, 255))
    for row, (lab, pal_b, pal_o) in enumerate((('normal', normal, owpal_n), ('shiny', shiny, owpal_s))):
        y = 30 + row * 265
        S.paste(rgb(fa, pal_b, 3), (10, y)); S.paste(rgb(ba, pal_b, 3), (210, y))
        for k in range(6): S.paste(rgb(ow[:, k * 32:k * 32 + 32], pal_o, 3), (420 + (k % 3) * 100, y + (k // 3) * 100))
        if row == 0:
            S.paste(rgb(np.vstack([i0, i1]), ip, 3), (730, y))
            S.paste(rgb(st, stpal, 4), (850, y))
            d.text((730, y + 196), 'icon (both frames)', fill=(255, 230, 90)); d.text((850, y + 100), 'Blood Stocking', fill=(255, 230, 90))
        # in context: the follower on snow at game size, x2
        snow = Image.new('RGB', (160, 96), (232, 240, 248));
        for k in (0, 2, 4):
            snow.paste(rgb(ow[:, k * 32:k * 32 + 32], pal_o, 1, (232, 240, 248)), (8 + (k // 2) * 52, 40))
        S.paste(snow.resize((320, 192), 0), (900, y + 40 if row else y + 150))
    S.save(BOARD)
    print('wrote', OUT, BOARD)


if __name__ == '__main__':
    main()
