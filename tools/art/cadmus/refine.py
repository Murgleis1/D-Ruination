"""Cadmus's face edge (user 2026-12-31: "Cadmus: refine his lines", then of the four soft spots shown, "2 Face edge").

His jaw's left edge (rows 60-70) ran: the black outline, then one or two pixels of his dark brown (70,55,38) and his
grey-brown (96,83,70), then the skin: three bands, so the edge blurred. MonoMyth's way: the outline, then one pixel of
the skin's shadow, then the skin. On each row the run of those browns just inside the outline becomes: its first pixel
his skin shadow (183,139,108), the rest his skin (218,167,134). The outline itself is not moved. Both expressions.
"""
import os
import numpy as np
from PIL import Image
HERE = os.path.dirname(os.path.abspath(__file__)); ROOT = os.path.join(HERE, '../../../')
PORT = os.path.join(ROOT, 'codebase/graphics/portraits/')
FILES = ['cadmus_neutral', 'cadmus_smile']
ROWS = range(60, 71)
OUTLINE, BROWNS, SHADOW, SKIN = (30, 20, 24), [(70, 55, 38), (96, 83, 70)], (183, 139, 108), (218, 167, 134)

def slot(pal, rgb):
    return next(i for i in range(1, 16) if tuple(pal[i]) == tuple(rgb))

def refine(name):
    im = Image.open(PORT + name + '.png'); a = np.array(im); pal = np.array(im.getpalette()[:48]).reshape(16, 3)
    out = a.copy(); b = slot(pal, OUTLINE); br = {slot(pal, c) for c in BROWNS}; n = 0
    for y in ROWS:
        x = int(np.nonzero(a[y])[0].min())
        while a[y, x] == b: x += 1                     # past the outline
        first = True
        while a[y, x] in br:
            out[y, x] = slot(pal, SHADOW if first else SKIN); first = False; x += 1; n += 1
    return out, pal, n

def save(arr, pal, path):
    o = Image.fromarray(arr.astype(np.uint8), 'P'); flat = [int(v) for v in pal.ravel()]
    o.putpalette(flat + [0] * (768 - len(flat))); o.save(path, transparency=0)

if __name__ == '__main__':
    out = os.path.join(ROOT, 'assets/portrait_rework/cadmus_2026_12/'); os.makedirs(out, exist_ok=True)
    for f in FILES:
        arr, pal, n = refine(f); save(arr, pal, out + f + '_v1.png'); print(f, n, 'pixels')
