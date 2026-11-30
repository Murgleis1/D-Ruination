"""The Servitor twins Lugh and Felix (user 2026-11-30): Odyssey's trainer 37 (the silver-haired man in the dark suit)
with brown hair (Lugh dark brown, Felix very pale brown) and House Langerin's servants' clothes: the suit kept black
with its violet, the silver trims violet, the red shirt a linen collar. Walker: the base game's Steven walker, the
same look, recoloured alike. Mock only. Usage: python3 twins_mock.py OUT.png"""
import sys
import numpy as np
from PIL import Image, ImageDraw

SRC = 'tools/art/necropolis/twins/od37_front_src.png'
HAIR = {'Lugh': [(60, 40, 28), (92, 62, 42), (128, 92, 64)], 'Felix': [(156, 128, 96), (200, 176, 140), (232, 214, 186)]}
SILVER = [(120, 144, 160), (168, 184, 208), (208, 216, 232)]
TRIM = [(72, 48, 96), (112, 80, 140), (150, 118, 176)]
SHIRT = {(192, 64, 64): (176, 160, 150), (248, 96, 88): (224, 214, 200)}
HEAD_ROWS = 18                                   # the hair is above this row; below it the silver is trim


def front(name):
    a = np.array(Image.open(SRC).convert('RGB'))
    out = a.copy()
    for y in range(64):
        for x in range(64):
            c = tuple(int(v) for v in a[y, x])
            if c in SILVER:
                k = SILVER.index(c)
                out[y, x] = HAIR[name][k] if y < HEAD_ROWS else TRIM[k]
            elif c in SHIRT:
                out[y, x] = SHIRT[c]
    return Image.fromarray(out)


def walker(name):
    lines = open('codebase/graphics/object_events/palettes/npc_4.pal').read().split()[3:]
    pal = [int(v) for v in lines[:48]]
    im = Image.open('codebase/graphics/object_events/pics/people/steven.png')
    a = np.array(im); rgb = np.array(pal, np.uint8).reshape(16, 3)[a]
    hair_idx = {13: 0, 12: 1, 11: 2}                 # dark, mid, light grey
    for f in range(9):
        for y in range(32):
            for x in range(16):
                i = int(a[y, f * 16 + x])
                if i in hair_idx and y < 21:                 # the hair: rows 10-20
                    rgb[y, f * 16 + x] = HAIR[name][hair_idx[i]]
    for i, c in ((8, (184, 112, 200)), (9, (160, 80, 168)), (10, (96, 48, 110))):   # its pink to the front's violet
        rgb[a == i] = c
    rgb[a == 0] = (110, 110, 132)
    return Image.fromarray(rgb)


if __name__ == '__main__':
    S = Image.new('RGB', (2 * 420 + 20, 520), (44, 44, 54)); d = ImageDraw.Draw(S)
    S.paste(Image.open(SRC).convert('RGB').resize((256, 256), Image.NEAREST), (0, 0)) if False else None
    for i, n in enumerate(('Lugh', 'Felix')):
        x = 10 + i * 430
        d.text((x, 6), '%s (%s brown hair)' % (n, 'dark' if n == 'Lugh' else 'very pale'), fill=(255, 230, 90))
        S.paste(front(n).resize((320, 320), Image.NEAREST), (x, 24))
        S.paste(walker(n).crop((0, 0, 48, 32)).resize((288, 192), Image.NEAREST), (x, 330))
    S.save(sys.argv[1])
