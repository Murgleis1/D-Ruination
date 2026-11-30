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
OW_HAIR = {11: (210, 213, 221), 12: (162, 164, 172), 13: (96, 96, 108)}   # Kimaris's walker's silvers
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
    # v2 (user 2026-11-30, "more wizardy"): long hair down his back and beside his neck, and the coat's hem violet
    H_MID, H_SH = 6, 7
    for f in range(9):
        o = b[:, f * 16:(f + 1) * 16]; src = a[:, f * 16:(f + 1) * 16]
        facing = (0, 1, 2, 0, 0, 1, 1, 2, 2)[f]; dy = 0 if f < 3 else 1
        if facing == 1:                                   # back: the hair falls over his upper back
            for y in range(20 + dy, 24 + dy):
                xs = [x for x in range(16) if src[y, x] in (13, 15)]
                if not xs: continue
                for x in range(min(xs) + 1, max(xs)):
                    o[y, x] = H_SH if x in (min(xs) + 1, max(xs) - 1) or y == 23 + dy else H_MID
        elif facing == 0:                                 # front: locks beside the neck, over the shoulders
            for y in range(19 + dy, 23 + dy):
                for x in (2, 3, 12, 13):
                    if src[y, x] == 0 or src[y, x] in (2, 3, 4):
                        o[y, x] = 15 if x in (2, 13) or y == 22 + dy else H_MID
        else:                                             # side: down the back of his head and neck
            for y in range(19 + dy, 24 + dy):
                for x in (10, 11, 12):
                    if src[y, x] == 0 or src[y, x] in (13,):
                        o[y, x] = 15 if x == 12 or y == 23 + dy else H_MID
        # the hem: the robe's last row violet
        y = 29 if f < 3 else 29
        xs = [x for x in range(16) if src[y, x]]
        for x in xs[1:-1]: o[y, x] = 9
    out = Image.fromarray(b, 'P'); out.putpalette(pal + [0] * (768 - 48))
    return out


if __name__ == '__main__':
    front().save(sys.argv[1]); walker().save(sys.argv[2], transparency=0)
