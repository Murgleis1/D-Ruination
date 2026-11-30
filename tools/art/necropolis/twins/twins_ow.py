"""The Servitor twins' walkers (2026-11-30): Pisces's own walker for its trainer 3 (Pisces walker 122, the young man
in the black suit; picked by the user), recoloured like the battle pictures: Lugh dark brown hair and a black suit,
Felix very light brown hair and a purple suit; the pink tie the white shirt front both fronts show. A palette change
only: the walker keeps its hair (5, 6), suit (12, 13) and tie (8) in their own slots.
Usage: python3 twins_ow.py OUT_LUGH.png OUT_FELIX.png"""
import sys
import numpy as np
from PIL import Image

SRC = 'tools/art/necropolis/twins/pisces122_ow_src.png'
COLOURS = {
    'Lugh':  {5: (116, 80, 54), 6: (62, 40, 26), 7: (34, 22, 16), 12: (72, 72, 80), 13: (36, 36, 44), 8: (216, 212, 204)},
    'Felix': {5: (228, 208, 168), 6: (184, 154, 112), 7: (128, 98, 66), 12: (124, 98, 160), 13: (74, 52, 108), 8: (216, 212, 204)},
}
# The source draws the hair's inner strands in its black outline colour (15). On pale hair they read as black
# streaks, so the black pixels inside the hair (touching hair, not the edge of the sprite, not the face, so the eyes
# stay black) move to slot 7 (unused in the source), a dark shade of each twin's own hair.
HAIR, SKIN = (5, 6), (1, 2, 3)


def build(name):
    im = Image.open(SRC); pal = im.getpalette()[:48]
    for i, c in COLOURS[name].items(): pal[3 * i:3 * i + 3] = list(c)
    a = np.array(im); b = a.copy(); H, W = a.shape
    for y in range(H):
        for x in range(W):
            if a[y, x] != 15: continue
            f0 = (x // 16) * 16
            nb = [a[y + dy, x + dx] if 0 <= y + dy < H and f0 <= x + dx < f0 + 16 else 0
                  for dx, dy in ((1, 0), (-1, 0), (0, 1), (0, -1))]
            if 0 in nb or not any(v in HAIR for v in nb) or any(v in SKIN for v in nb): continue
            b[y, x] = 7
    out = Image.fromarray(b, 'P'); out.putpalette(pal + [0] * (768 - 48))
    return out


if __name__ == '__main__':
    build('Lugh').save(sys.argv[1], transparency=0); build('Felix').save(sys.argv[2], transparency=0)
