"""Glaive's eyes: his own eyes kept, their linework made MonoMyth's (user 2026-12-31: "You can keep Glaive's existing
eyes, just make them a bit more distinctive on the lines of the eyes to make them closer to Monomyth's linework").
Also the chin redrawn smooth (CHIN) and the back of the hair smoothed (HAIR_BACK).

What MonoMyth's eyes have that his lacked (#109, the eyes the user first picked, as the model):
- the upper lash line in near-black across the whole eye, not his dark red-brown (64,24,19);
- that line turning down at the outer corner for two pixels;
- a softer, shorter end at the inner corner, in the dark brown, not the black.
Only existing colours are used (his near-black and his dark red-brown); his iris, whites, highlight and lids are untouched.
Each edit names the colour it expects, so the three expressions (whose brows differ) are only touched where they match.
"""
import os
import numpy as np
from PIL import Image
HERE = os.path.dirname(os.path.abspath(__file__)); ROOT = os.path.join(HERE, '../../../')
PORT = os.path.join(ROOT, 'codebase/graphics/portraits/')
FILES = ['glaive_neutral', 'glaive_positive', 'glaive_negative']
BLACK, BROWN, SHADOW = (29, 26, 29), (64, 24, 19), (181, 114, 89)
SKIN, MID, MAUVE = (243, 197, 172), (209, 155, 123), (123, 74, 90)
# the chin, redrawn on the structure of the original it was adapted from (the user's 06.png, 2026-12-31: "it needs to be
# smooth. Here's the original to look at for the chin"). The original's chin, bottom up: a row of mauve for the underside,
# no black under it (the jaw's black line goes on down the neck on the left only); above that, each row has the black jaw
# line, then one mid-skin pixel, the lit skin, one mid-skin pixel, and mauve (with one skin-shadow pixel on the last row
# before the underside) at the right. Glaive's jaw line on the left and the black edge on the right are kept as drawn.
CHIN = {71: [(51, MID), (52, MAUVE)],
        72: [(50, MID), (51, MAUVE)],
        73: [(45, SKIN), (48, SKIN), (49, MID), (50, SHADOW), (51, MAUVE)],
        74: [(x, MAUVE) for x in range(44, 52)] + [(52, None)],   # x52: the black edge above ends at row 73; a pixel
                                                                 # here stuck out past it (user: "what is this edge")
        75: [(x, None) for x in range(45, 52)]}     # None: transparent, as under the original's chin
# the back of the hair (user 2026-12-31: "you need to fix the back of the hair too"): the outline was open at (14,27), and
# a tuft stuck out to x11 over a hollow (rows 36-39), the edge jumping in to x16 before bulging out again: a hook. Now one
# lobe like the original's (06.png): the hollow filled with his mid hair red, the edge tapering x11 -> x13, and the old
# outline pixels left inside the hair turned to his dark hair red, so the tufts still part, as a strand line.
H_MID, H_SHADOW, H_DARK = (148, 56, 44), (119, 45, 35), (97, 37, 29)
HAIR_BACK = {27: [(14, BLACK)],
             35: [(14, H_DARK), (15, H_DARK)],
             36: [(11, BLACK), (12, H_DARK), (13, H_DARK), (14, H_SHADOW), (15, H_SHADOW), (16, H_SHADOW)],
             37: [(12, BLACK), (13, H_MID), (14, H_MID), (15, H_MID), (16, H_MID)],
             38: [(12, BLACK), (13, H_MID), (14, H_MID), (15, H_MID), (16, H_MID)],
             39: [(12, BLACK), (13, H_MID), (14, H_MID), (15, H_SHADOW)],
             40: [(13, BLACK), (14, H_MID)]}
# then the whole back edge smoothed (user 2026-12-31: "lets smooth out the lumps on his back hair a bit more"): the left
# edge column per row, a 7-row running mean of the edge as it stood, rounded; rows 15-16 (the crown) kept as drawn. The
# lumps it removes: the flat step at row 23, the bulge at rows 31-36, the sudden pull-in at rows 45-47. No row moves more
# than 2 pixels. Where the edge moves out, the new pixels take the row's first hair colour inside; where it moves in, the
# pixels go transparent. The black line is then redrawn on every hair pixel that touches the background, and old outline
# pixels now inside the hair take the row's first hair colour inside them.
HAIR_EDGE = {17: 26, 18: 24, 19: 23, 20: 21, 21: 20, 22: 18, 23: 17, 24: 16, 25: 15, 26: 14, 27: 14, 28: 14, 29: 13,
             30: 13, 31: 12, 32: 12, 33: 12, 34: 11, 35: 11, 36: 11, 37: 12, 38: 12, 39: 12, 40: 13, 41: 13, 42: 13,
             43: 14, 44: 14, 45: 15, 46: 16, 47: 17, 48: 18, 49: 19, 50: 19, 51: 19}
MIRROR = True   # user 2026-12-31: "then swap his portrait horizontally" (all coordinates above are before the mirror)

def smooth_back(out, pal):
    black = slot(pal, BLACK); n = 0
    old = out.copy(); Y0, Y1 = 15, 53
    def hair_right(row, x):
        for xx in range(x, 40):
            if row[xx] not in (0, black): return row[xx]
        return slot(pal, H_MID)
    for y, e in HAIR_EDGE.items():
        oe = int(np.nonzero(old[y, :40])[0].min())
        for x in range(min(e, oe), max(e, oe)):
            out[y, x] = 0 if x < e else hair_right(old[y], oe + 1)
    # the black line: every hair pixel in the edited band touching the background (4-neighbours)
    band = lambda y: HAIR_EDGE.get(y, 99) + 8 if y in HAIR_EDGE else None
    mask = out != 0
    for y in range(Y0, Y1):
        if y not in HAIR_EDGE: continue
        for x in range(0, band(y)):
            if not mask[y, x]: continue
            nb = [mask[y - 1, x], mask[y + 1, x], mask[y, x - 1] if x else False, mask[y, x + 1]]
            touches = not all(nb)
            if touches and out[y, x] != black: out[y, x] = black
            elif not touches and out[y, x] == black and old[y, x] == black:
                # an old outline pixel now inside the hair (it touched the background before, not now)
                o_nb = [old[y - 1, x] != 0, old[y + 1, x] != 0, old[y, x - 1] != 0 if x else False, old[y, x + 1] != 0]
                if not all(o_nb): out[y, x] = hair_right(out[y], x + 1)
    return int((out != old).sum())
# (pixels, the colour they must be now, the colour they become)
EDITS = [
    # the near eye (screen left; its outer corner is at x40)
    ([(x, 45) for x in range(41, 48)], BROWN, BLACK),        # the lash line
    ([(40, 45), (40, 46), (40, 47)], SHADOW, BLACK),          # the outer corner, turning down
    ([(48, 45)], SHADOW, BROWN),                              # the inner end, tapered
    # the far eye (screen right; its outer corner meets the face's edge at x63)
    ([(x, 52) for x in range(59, 63)], BROWN, BLACK),         # the lash line
    ([(63, 52)], SHADOW, BLACK),                              # the outer corner, joining the face's outline
    ([(58, 52), (58, 53)], SHADOW, BROWN),                    # the inner end, tapered
]

# the under-lip (user 2026-12-31, after the mirror: "these brown pixel fragments / debris on Glaive's chin are bad
# looking"; "I gave you the original reference art before"): the original (06.png) draws it as one row of skin shadow,
# ~3/5 the mouth's length, from the mouth's left end, two rows below it. Glaive's was a 4x2 block (installed, mirrored:
# x28-31, rows 69-70); its second row becomes skin. Applied to the installed (mirrored) files by fix_underlip().
UNDERLIP_ROW2 = [(x, 70) for x in range(28, 32)]

def fix_underlip(path):
    im = Image.open(path); a = np.array(im); pal = np.array(im.getpalette()[:48]).reshape(16, 3)
    sh, sk = slot(pal, SHADOW), slot(pal, SKIN)
    for x, y in UNDERLIP_ROW2:
        assert a[y, x] == sh, (path, x, y, int(a[y, x]))
        a[y, x] = sk
    save(a, pal, path)

def slot(pal, rgb):
    return next(i for i in range(1, 16) if tuple(pal[i]) == rgb)

def refine(name):
    im = Image.open(PORT + name + '.png'); a = np.array(im); pal = np.array(im.getpalette()[:48]).reshape(16, 3)
    out = a.copy(); n = 0
    for pts, want, new in EDITS:
        for x, y in pts:
            if a[y, x] == slot(pal, want): out[y, x] = slot(pal, new); n += 1
    for y, row in list(CHIN.items()) + list(HAIR_BACK.items()):
        for x, c in row:
            v = 0 if c is None else slot(pal, BLACK if c == 'black' else MAUVE if c == 'mauve' else c)
            if out[y, x] != v: out[y, x] = v; n += 1
    n += smooth_back(out, pal)
    if MIRROR: out = out[:, ::-1].copy()
    return out, pal, n

def save(arr, pal, path):
    o = Image.fromarray(arr.astype(np.uint8), 'P'); flat = [int(v) for v in pal.ravel()]
    o.putpalette(flat + [0] * (768 - len(flat))); o.save(path, transparency=0)

if __name__ == '__main__':
    out = os.path.join(ROOT, 'assets/portrait_rework/glaive_2026_12/'); os.makedirs(out, exist_ok=True)
    for f in FILES:
        arr, pal, n = refine(f); save(arr, pal, out + f + '_v1.png'); print(f, n, 'pixels')
