"""Ambrose's eyes: his own kept, their linework made MonoMyth's (user 2026-12-31, after #211's eyes were turned down:
"His own eyes, sharper lines", as was done for Glaive).

His lash lines were drawn in his browns (80,48,24 / 72,40,16 / 96,56,32), so they melted into his skin and hair. Now:
- the upper lash line in his near-black (39,42,48);
- the outer corner turning down one pixel in the same;
- the inner end left in brown, so it tapers as MonoMyth's do.
His iris, highlight, whites and lower lids are untouched. Each edit only changes a pixel that is one of his browns, so the
negative portrait (whose lash sits in another slot and whose brow comes down onto the far eye) is handled the same way.
The first try, #211's eyes, is in git history (commit 75325745).
"""
import os
import numpy as np
from PIL import Image
HERE = os.path.dirname(os.path.abspath(__file__)); ROOT = os.path.join(HERE, '../../../')
PORT = os.path.join(ROOT, 'codebase/graphics/portraits/')
FILES = ['ambrose_neutral', 'ambrose_positive', 'ambrose_negative']
BLACK = (39, 42, 48)
BROWNS = [(80, 48, 24), (72, 40, 16), (96, 56, 32)]
EDITS = [(x, 47) for x in range(41, 46)] + [(41, 48)]          # the near eye: lash x41-45 (x46 stays brown), outer corner
EDITS += [(x, 51) for x in range(60, 64)] + [(63, 52)]         # the far eye: lash x60-63 (x59 stays brown), outer corner
MIRROR = True   # user 2026-12-31: "swap his face horizontally" (coordinates above are before the mirror)

def slot(pal, rgb):
    for i in range(1, 16):
        if tuple(pal[i]) == tuple(rgb): return i
    return None

def refine(name):
    im = Image.open(PORT + name + '.png'); a = np.array(im); pal = np.array(im.getpalette()[:48]).reshape(16, 3)
    out = a.copy(); browns = {slot(pal, c) for c in BROWNS} - {None}; black = slot(pal, BLACK); n = 0
    for x, y in EDITS:
        if a[y, x] in browns: out[y, x] = black; n += 1
    if MIRROR: out = out[:, ::-1].copy()
    return out, pal, n

def save(arr, pal, path):
    o = Image.fromarray(arr.astype(np.uint8), 'P'); flat = [int(v) for v in pal.ravel()]
    o.putpalette(flat + [0] * (768 - len(flat))); o.save(path, transparency=0)

if __name__ == '__main__':
    out = os.path.join(ROOT, 'assets/portrait_rework/ambrose_2026_12/'); os.makedirs(out, exist_ok=True)
    for f in FILES:
        arr, pal, n = refine(f); save(arr, pal, out + f + '_v1.png'); print(f, n, 'pixels')
