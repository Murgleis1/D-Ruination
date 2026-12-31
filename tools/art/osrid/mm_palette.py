"""Osrid's portrait in MonoMyth's own colours (user 2026-12-31: "I want the actual pixel colors and the pixels themselves to
match the pixels actually used in monomyth on portraits"). Palette swap only: no pixel moves, so the definition of his
lines is kept exactly (the rejected flatten.py lost it). Every new colour is one a MonoMyth portrait uses (mm_ramps.py and
a per-colour CIELAB search over all 495 extracted portraits; all MonoMyth colours are multiples of 8, Osrid's were not).
SCARF=S1: the nearest MonoMyth colours, keeping it a dark green. SCARF=S2: MonoMyth's own way with dark cloth (#439-#447's
olive straps): the olive (80,96,72) on top, the shadows in its purple-dark (64,56,64) and (40,32,48)."""
import os
import numpy as np
from PIL import Image
HERE = os.path.dirname(os.path.abspath(__file__)); ROOT = os.path.join(HERE, '../../../')
MAP = {(10, 10, 12): (16, 16, 16),                                     # outline: MonoMyth's (87 portraits)
       (74, 26, 12): (80, 16, 0), (114, 42, 18): (104, 40, 0),         # hair: #322-#335's red-orange ramp
       (160, 64, 28): (176, 80, 24), (206, 104, 52): (224, 112, 32),
       (176, 112, 78): (184, 120, 96),                                 # ear skin shadow (58 portraits)
       (178, 152, 112): (176, 144, 104), (226, 210, 170): (240, 216, 176), (246, 238, 210): (240, 224, 208),   # mask
       (104, 96, 82): (104, 96, 88), (70, 66, 60): (72, 64, 56),       # metal: #325-#328's
       (92, 58, 36): (96, 64, 40)}                                     # strap brown
SCARF = {'S1': {(24, 34, 28): (32, 40, 32), (40, 58, 44): (56, 56, 48), (62, 88, 62): (80, 96, 72)},
         'S2': {(24, 34, 28): (40, 32, 48), (40, 58, 44): (64, 56, 64), (62, 88, 62): (80, 96, 72)}}

def recolour(scarf):
    im = Image.open(os.path.join(ROOT, 'codebase/graphics/portraits/osrid.png'))
    pal = im.getpalette()[:48]; m = {**MAP, **SCARF[scarf]}
    for i in range(1, 16):
        c = tuple(pal[i * 3:i * 3 + 3]); pal[i * 3:i * 3 + 3] = list(m[c])
    o = im.copy(); o.putpalette(pal + [0] * (768 - 48)); return o

if __name__ == '__main__':
    d = os.path.join(ROOT, 'assets/portrait_rework/osrid_2026_12/'); os.makedirs(d, exist_ok=True)
    for s in SCARF: recolour(s).save(d + 'osrid_mm_%s.png' % s.lower(), transparency=0); print('wrote', s)
