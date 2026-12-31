"""Eden's portraits refined (user 2026-12-31: "same issue on her portrait. We need to sharpen it up and maybe give her new
eyes"; "#115 has good eyes, but they need to be recolored to that blonde beige that her current sprite has").

The eyes: MonoMyth #115's, traced pixel for pixel and mirrored (#115 faces a little left, Eden right), each eye placed
on her own lash line (her near eye's top lash is row 44, her far eye's row 47: her head's tilt is kept). Colours:
#115's black -> her near-black (30,31,44); its blue iris -> her beige ramp (dark 115,98,72; mid 151,129,96; light
188,161,121); its pale blue -> her pale grey (199,199,207); its white -> white, in slot 2, which only her old eyes used
(48,49,66, 24 pixels); its skin shadow -> her skin shadow. Her old eyes are cleared to the skin beside them first.
The sharpening: the hair's shadows deepened (palette only), and the brown stroke left from her old near eye removed.

Mirrored afterwards (2026-12-31, the user: "every portrait that isn't Osrid's needs to be mirrored just like Cadmus's"):
the installed eden.png / eden_positive.png were flipped in place, so they face the viewer's left like every portrait but
Osrid's. This script reads the installed files: do not re-run it on them (it would apply the eyes twice).
"""
import os
import numpy as np
from PIL import Image
HERE = os.path.dirname(os.path.abspath(__file__)); ROOT = os.path.join(HERE, '../../../')
PORT = os.path.join(ROOT, 'codebase/graphics/portraits/')
MM115 = os.environ.get('MM115', '/tmp/mmp/mm_115.png')
FILES = ['eden', 'eden_positive']
WHITE = (248, 248, 248)
EYES = [dict(src=(36, 41, 45, 47), dx=-8, dy=2, old=(28, 44, 36, 50)),     # near eye (left on screen)
        dict(src=(50, 41, 57, 47), dx=0, dy=5, old=(49, 47, 56, 52))]      # far eye
MAP = {(16, 16, 16): (30, 31, 44), (24, 64, 112): (115, 98, 72), (64, 88, 136): (151, 129, 96),
       (64, 128, 200): (151, 129, 96), (136, 168, 216): (188, 161, 121), (200, 224, 248): (199, 199, 207),
       (248, 248, 248): WHITE, (168, 120, 120): (194, 126, 114)}
OLD_EYE = [(48, 49, 66), (30, 31, 44), (180, 180, 187), (199, 199, 207), (151, 129, 96), (188, 161, 121), (115, 98, 72)]
SKIN = [(250, 206, 182), (223, 168, 144)]

def slot(pal, rgb):
    for i in range(1, 16):
        if tuple(pal[i]) == tuple(rgb): return i
    return None

def refine(name):
    im = Image.open(PORT + name + '.png'); a = np.array(im); pal = np.array(im.getpalette()[:48]).reshape(16, 3)
    out = a.copy(); pal2 = pal.copy()
    white = slot(pal, (48, 49, 66)); pal2[white] = WHITE
    old = {slot(pal, c) for c in OLD_EYE} - {None}; skin = [slot(pal, c) for c in SKIN]
    for e in EYES:
        x0, y0, x1, y1 = e['old']
        for y in range(y0, y1 + 1):
            for x in range(x0, x1 + 1):
                if a[y, x] in old:
                    best = None
                    for d in range(1, 10):
                        for xx in (x - d, x + d):
                            if 0 <= xx < 80 and a[y, xx] in skin: best = a[y, xx]; break
                        if best is not None: break
                    out[y, x] = best if best is not None else skin[0]
    # the brown stroke that ran from her old near eye toward the nose (x35-40, rows 43-46) reads as a smudge on its own
    brown, shade = slot(pal, (115, 98, 72)), slot(pal, (194, 126, 114))
    for y in range(43, 47):
        for x in range(35, 41):
            if a[y, x] in (brown, shade):
                out[y, x] = skin[0] if a[y, x + 1] in (skin[0],) or x < 38 else skin[1]
    src = np.array(Image.open(MM115).convert('RGB'))[:, ::-1]
    for e in EYES:
        sx0, sy0, sx1, sy1 = e['src']
        for y in range(sy0, sy1 + 1):
            for x in range(sx0, sx1 + 1):
                c = MAP.get(tuple(src[y, x]))
                if c is None: continue
                out[y + e['dy'], x + e['dx']] = slot(pal2, c)
    # the hair's two shadows deepened (palette only; no pixel moves): her strands were close in value, so the hair read as
    # one soft mass next to MonoMyth's (#113, her old base). Picked from three strengths: the middle one.
    for old_c, new_c in (((151, 129, 96), (130, 104, 70)), ((188, 161, 121), (184, 154, 110))):
        i = slot(pal2, old_c)
        if i is not None: pal2[i] = new_c
    return out, pal2

def save(arr, pal, path):
    o = Image.fromarray(arr.astype(np.uint8), 'P'); flat = [int(v) for v in pal.ravel()]
    o.putpalette(flat + [0] * (768 - len(flat))); o.save(path, transparency=0)

if __name__ == '__main__':
    out = os.path.join(ROOT, 'assets/portrait_rework/eden_2026_12/'); os.makedirs(out, exist_ok=True)
    for n in FILES:
        arr, pal = refine(n); save(arr, pal, out + n + '_v1.png'); print('wrote', n)
