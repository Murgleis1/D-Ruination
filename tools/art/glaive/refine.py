"""Glaive's eyes: his own eyes kept, their linework made MonoMyth's (user 2026-12-31: "You can keep Glaive's existing
eyes, just make them a bit more distinctive on the lines of the eyes to make them closer to Monomyth's linework").
Also the chin's tip cleaned (see the last EDITS).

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
RED, SKIN, MID = (97, 37, 29), (243, 197, 172), (209, 155, 123)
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
    # the chin's tip (user: "his chin's flesh and bone are sticking out with a black beard on em"): its last two rows
    # alternated skin with his dark red-browns, which read as stubble poking below the jaw. Now: lit skin on row 73,
    # the chin's underside in his skin shadow on row 74, ending on the outline (row 75) as before.
    ([(45, 73), (48, 73)], RED, SKIN),
    ([(50, 73)], RED, MID),
    ([(44, 74), (46, 74), (49, 74)], RED, SHADOW),
    ([(45, 74), (48, 74), (50, 74)], BROWN, SHADOW),
    ([(47, 74)], SKIN, SHADOW),
]

def slot(pal, rgb):
    return next(i for i in range(1, 16) if tuple(pal[i]) == rgb)

def refine(name):
    im = Image.open(PORT + name + '.png'); a = np.array(im); pal = np.array(im.getpalette()[:48]).reshape(16, 3)
    out = a.copy(); n = 0
    for pts, want, new in EDITS:
        for x, y in pts:
            if a[y, x] == slot(pal, want): out[y, x] = slot(pal, new); n += 1
    return out, pal, n

def save(arr, pal, path):
    o = Image.fromarray(arr.astype(np.uint8), 'P'); flat = [int(v) for v in pal.ravel()]
    o.putpalette(flat + [0] * (768 - len(flat))); o.save(path, transparency=0)

if __name__ == '__main__':
    out = os.path.join(ROOT, 'assets/portrait_rework/glaive_2026_12/'); os.makedirs(out, exist_ok=True)
    for f in FILES:
        arr, pal, n = refine(f); save(arr, pal, out + f + '_v1.png'); print(f, n, 'pixels')
