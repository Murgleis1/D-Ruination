"""Ambrose's portraits with MonoMyth #211's eyes (user 2026-12-31: "Ambrose could probably have the eyes from #211 as long
as they match the current Ambrose's eye color once you fix them up").

#211 faces the other way, so it is mirrored. Each eye is pasted on Ambrose's own lash line (near eye row 47, far eye row
51: his head's tilt kept). Pixel for pixel from #211; colours from Ambrose's palette, by RGB (the expressions order their
palettes differently): #211's black -> his near-black (39,42,48); its purple iris -> his slate (52,56,64), his eye colour;
its white -> his eye white (203,204,224 / 196,198,220); its skin light / mid / shadow -> his (255,237,195) / (234,200,164) /
(209,177,144). His old eye pixels (the brown lash, the slate iris, the whites, the highlight) are cleared to the skin
beside them first. The eye pixels are the same in all three expressions (only the brows differ), so one paste serves.
"""
import os
import numpy as np
from PIL import Image
HERE = os.path.dirname(os.path.abspath(__file__)); ROOT = os.path.join(HERE, '../../../')
PORT = os.path.join(ROOT, 'codebase/graphics/portraits/')
MM = os.environ.get('MM211', '/tmp/mmp/mm_211.png')
FILES = ['ambrose_neutral', 'ambrose_positive', 'ambrose_negative']
# src box (mirrored #211: x0,y0,x1,y1), offset, Ambrose's old-eye box
EYES = [dict(src=(36, 37, 44, 41), dx=4, dy=10, old=(40, 47, 51, 52)),   # to x51: the old lower lid's inner end
        dict(src=(50, 37, 57, 41), dx=7, dy=14, old=(57, 51, 64, 55))]
BLACK, SLATE, SKIN_L, SKIN_M, SKIN_S = (39, 42, 48), (52, 56, 64), (255, 237, 195), (234, 200, 164), (209, 177, 144)
WHITES = [(203, 204, 224), (196, 198, 220)]
OLD = [(80, 48, 24), (72, 40, 16), (96, 56, 32), SLATE, (233, 233, 239), BLACK] + WHITES
MAP = {(16, 16, 16): BLACK, (104, 80, 128): SLATE, (232, 232, 232): 'white', (240, 224, 208): SKIN_L,
       (224, 176, 168): SKIN_M, (168, 120, 120): SKIN_S}

def slot(pal, rgb):
    for i in range(1, 16):
        if tuple(pal[i]) == tuple(rgb): return i
    return None

def refine(name):
    im = Image.open(PORT + name + '.png'); a = np.array(im); pal = np.array(im.getpalette()[:48]).reshape(16, 3)
    out = a.copy()
    white = next(slot(pal, c) for c in WHITES if slot(pal, c) is not None)
    old = {slot(pal, c) for c in OLD} - {None}
    skin = {slot(pal, c) for c in (SKIN_L, SKIN_M, SKIN_S)} - {None}
    for e in EYES:
        x0, y0, x1, y1 = e['old']
        for y in range(y0, y1 + 1):
            for x in range(x0, x1 + 1):
                if a[y, x] in old and e is EYES[0]:      # the near eye sits on the lit cheek: cleared to the lit skin
                    out[y, x] = slot(pal, SKIN_L)
                elif a[y, x] in old:
                    v = None
                    for d in range(1, 10):
                        for xx in (x - d, x + d):
                            if 0 <= xx < 80 and a[y, xx] in skin: v = a[y, xx]; break
                        if v is not None: break
                    out[y, x] = v if v is not None else slot(pal, SKIN_L)
    src = np.array(Image.open(MM).convert('RGB'))[:, ::-1]
    for e in EYES:
        sx0, sy0, sx1, sy1 = e['src']
        for y in range(sy0, sy1 + 1):
            for x in range(sx0, sx1 + 1):
                c = MAP.get(tuple(src[y, x]))
                if c is None: continue
                out[y + e['dy'], x + e['dx']] = white if c == 'white' else slot(pal, c)
    return out, pal

def save(arr, pal, path):
    o = Image.fromarray(arr.astype(np.uint8), 'P'); flat = [int(v) for v in pal.ravel()]
    o.putpalette(flat + [0] * (768 - len(flat))); o.save(path, transparency=0)

if __name__ == '__main__':
    out = os.path.join(ROOT, 'assets/portrait_rework/ambrose_2026_12/'); os.makedirs(out, exist_ok=True)
    for n in FILES:
        arr, pal = refine(n); save(arr, pal, out + n + '_v1.png'); print('wrote', n)
