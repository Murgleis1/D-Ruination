"""Osrid's portrait flattened to MonoMyth's cel shading (user 2026-12-31: "Osrid's portrait looks just a tad too AI
generated.. There are lines of shading underneath the colors that look too sophisticated compared to the MonoMyth colors
and shading ... refine it so the AI-ness goes away and it has the flair of the MonoMyth portrait style without changing
the mask eye symbol or the core design").

What read as generated: single-pixel lines of an in-between tone tracing every fold (the scarf's mid green between its
dark and light), stray single pixels, and soft multi-tone edges (the mask's left edge and ear, the pauldron). MonoMyth
shades in flat bands of 2-3 tones with clean boundaries.

The pass: a pixel that touches at most one pixel of its own colour (4-neighbours) is a stray or a one-pixel line; it takes
the most common colour among its 8 neighbours (black and transparent not counted). Repeated until nothing changes.
Protected: every black pixel (the outline and the eye symbol), transparency, the mask's face and his ear (PROTECT boxes), so the
mask, the symbol and the design are untouched; nothing ever becomes black.
"""
import os
import numpy as np
from PIL import Image
from collections import Counter
HERE = os.path.dirname(os.path.abspath(__file__)); ROOT = os.path.join(HERE, '../../../')
PORT = os.path.join(ROOT, 'codebase/graphics/portraits/')
PROTECT = [(40, 26, 58, 53),    # x0, y0, x1, y1 inclusive: the mask's face and its eye symbol
           (26, 37, 39, 53)]    # his ear and the mask's lower left edge (its small tones are the ear's detail, not noise)
MAX_SAME = int(os.environ.get('MAX_SAME', '1'))

def flatten(a, black):
    out = a.copy()
    prot = lambda x, y: any(x0 <= x <= x1 and y0 <= y <= y1 for x0, y0, x1, y1 in PROTECT)
    for it in range(6):
        cur = out.copy(); n = 0
        for y in range(1, 79):
            for x in range(1, 79):
                v = cur[y, x]
                if v in (0, black) or prot(x, y): continue
                same = sum(cur[y + dy, x + dx] == v for dy, dx in ((1, 0), (-1, 0), (0, 1), (0, -1)))
                if same > MAX_SAME: continue
                nb = [cur[y + dy, x + dx] for dy in (-1, 0, 1) for dx in (-1, 0, 1) if (dy or dx)]
                c = Counter(k for k in nb if k not in (0, black, v))
                if not c: continue
                k, cnt = c.most_common(1)[0]
                if cnt >= 3: out[y, x] = k; n += 1
        if n == 0: break
    return out

def save(arr, pal, path):
    o = Image.fromarray(arr.astype(np.uint8), 'P'); flat = [int(v) for v in pal.ravel()]
    o.putpalette(flat + [0] * (768 - len(flat))); o.save(path, transparency=0)

if __name__ == '__main__':
    im = Image.open(PORT + 'osrid.png'); a = np.array(im); pal = np.array(im.getpalette()[:48]).reshape(16, 3)
    black = next(i for i in range(1, 16) if tuple(pal[i]) == (10, 10, 12))
    out = flatten(a, black)
    d = os.path.join(ROOT, 'assets/portrait_rework/osrid_2026_12/'); os.makedirs(d, exist_ok=True)
    save(out, pal, d + 'osrid_%s.png' % os.environ.get('TAG', 'v1')); print('changed', int((out != a).sum()), 'pixels')
