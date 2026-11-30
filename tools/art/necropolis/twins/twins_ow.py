"""The Servitor twins' walkers (2026-11-30): Pisces's own walker for its trainer 3 (Pisces walker 122, the young man
in the black suit; picked by the user), recoloured like the battle pictures: Lugh dark brown hair and a black suit,
Felix very light brown hair and a purple suit; the pink tie the white shirt front both fronts show. A palette change
only: the walker keeps its hair (5, 6), suit (12, 13) and tie (8) in their own slots.
Usage: python3 twins_ow.py OUT_LUGH.png OUT_FELIX.png"""
import sys
from PIL import Image

SRC = 'tools/art/necropolis/twins/pisces122_ow_src.png'
COLOURS = {
    'Lugh':  {5: (116, 80, 54), 6: (62, 40, 26), 12: (72, 72, 80), 13: (36, 36, 44), 8: (216, 212, 204)},
    'Felix': {5: (228, 208, 168), 6: (184, 154, 112), 12: (124, 98, 160), 13: (74, 52, 108), 8: (216, 212, 204)},
}


def build(name):
    im = Image.open(SRC); pal = im.getpalette()[:48]
    for i, c in COLOURS[name].items(): pal[3 * i:3 * i + 3] = list(c)
    out = im.copy(); out.putpalette(pal + [0] * (768 - 48))
    return out


if __name__ == '__main__':
    build('Lugh').save(sys.argv[1], transparency=0); build('Felix').save(sys.argv[2], transparency=0)
