"""Dale Langerin's battle picture and walker (user 2026-11-30): Odyssey's trainer 37 (the man in the dark suit with
violet) and the base game's Steven walker that goes with it, their blue-silver hair (and the suit's silver trims,
the same colours) given Kimaris's warm silver: all three brothers share his hair. Usage: python3 dale.py FRONT.png OW.png"""
import sys
import numpy as np
from PIL import Image

FRONT = 'tools/art/necropolis/dale/odyssey37_front_src.png'
FRONT_MAP = {(208, 216, 232): (208, 204, 200), (168, 184, 208): (193, 196, 198), (120, 144, 160): (150, 146, 142)}
OW = 'codebase/graphics/object_events/pics/people/steven.png'
OW_PAL = 'codebase/graphics/object_events/palettes/npc_4.pal'     # Steven's shared palette
OW_HAIR = {11: (210, 213, 221), 12: (162, 164, 172), 13: (64, 64, 76)}   # Kimaris's walker's silvers
HAIR_ROWS = 21                                                     # the walker's hair is rows 10-20
SPARE = {11: 5, 12: 6, 13: 7}  # Steven's own slots 11-13 are the suit's greys too; the hair moves to 5, 6, 7 (unused)


def front():
    a = np.array(Image.open(FRONT).convert('RGB')); out = a.copy()
    for y in range(64):
        for x in range(64):
            c = tuple(int(v) for v in a[y, x])
            if c in FRONT_MAP: out[y, x] = FRONT_MAP[c]
    return Image.fromarray(out)


def walker():
    im = Image.open(OW); a = np.array(im); b = a.copy()
    pal = [int(v) for v in open(OW_PAL).read().split()[3:51]]
    for old, new in SPARE.items():
        m = (a == old); m[HAIR_ROWS:, :] = False; b[m] = new
        pal[3 * new:3 * new + 3] = list(OW_HAIR[old])
    # v4 (user 2026-11-30): his hair cut short and clean, no spikes (only what lies inside a rounded cap over his head
    # stays; its edge the hair's darkest silver), and the coat's hem violet
    for f in range(9):
        o = b[:, f * 16:(f + 1) * 16]; src = a[:, f * 16:(f + 1) * 16]
        dy = 0 if f < 3 else 1
        hair = (5, 6, 7)
        def in_cap(x, y): return ((x - 7.5) / 6.6) ** 2 + ((y - (15.2 + dy)) / 5.0) ** 2 <= 1.0
        for y in range(0, 21 + dy):
            for x in range(16):
                if o[y, x] in hair and not in_cap(x, y): o[y, x] = 0
        for y in range(0, 21 + dy):
            for x in range(16):
                if o[y, x] in (5, 6) and any(not (0 <= x + dx < 16) or o[y + dy2, x + dx] == 0
                                              for dx, dy2 in ((1, 0), (-1, 0), (0, -1))):
                    o[y, x] = 7
        # the hem: the robe's last row violet
        y = 29 if f < 3 else 29
        xs = [x for x in range(16) if src[y, x]]
        for x in xs[1:-1]: o[y, x] = 9
    out = Image.fromarray(b, 'P'); out.putpalette(pal + [0] * (768 - 48))
    return out


if __name__ == '__main__':
    front().save(sys.argv[1]); walker().save(sys.argv[2], transparency=0)
