"""TEST ONLY (user 2026-12-31: "I also want to test this monomyth shading"). Two previews of MonoMyth's cloth shading on
Osrid's scarf; nothing installed. Source: #447's olive straps (and #325's shirt): mostly the mid tone, dark only in the
folds, a one-pixel light rim along the top edge of each form.
A: values only. The scarf's three tones shift up one step on #447's ramp: darkest (40,32,48) -> (64,56,64), mid
   (64,56,64) -> (80,96,72), light (80,96,72) -> (128,136,112). No pixel moves.
B: the rim light alone, on his current scarf values (A's shift and B cannot combine: #447's ramp has nothing lighter
   than its light olive for a rim on A's brighter scarf): in the scarf (rows 53+, left of the pauldron's rim), an olive pixel with black or the darkest
   tone directly above it takes the light olive. The slot for it: his mask's 4-pixel shine (240,224,208) merges into the
   mask's main colour (240,216,176), which is nearly the same."""
import os
import numpy as np
from PIL import Image
HERE = os.path.dirname(os.path.abspath(__file__)); ROOT = os.path.join(HERE, '../../../')
PAULDRON_LEFT = {61: 58, 62: 57, 63: 56, 64: 55, 65: 54, 66: 53, 67: 52, 68: 51, 69: 51}
for _y in range(70, 80): PAULDRON_LEFT[_y] = 53

def slot(pal, rgb): return next(i for i in range(1, 16) if tuple(pal[i]) == rgb)

def test(kind):
    im = Image.open(os.path.join(ROOT, 'codebase/graphics/portraits/osrid.png'))
    a = np.array(im); pal = np.array(im.getpalette()[:48]).reshape(16, 3); out = a.copy(); pal2 = pal.copy()
    D0, D1, OL, K = slot(pal, (40, 32, 48)), slot(pal, (64, 56, 64)), slot(pal, (80, 96, 72)), slot(pal, (16, 16, 16))
    if kind == 'A':
        pal2[D0], pal2[D1], pal2[OL] = (64, 56, 64), (80, 96, 72), (128, 136, 112)
    else:
        shine, main = slot(pal, (240, 224, 208)), slot(pal, (240, 216, 176))
        out[a == shine] = main; pal2[shine] = (128, 136, 112); LIGHT = shine
        for y in range(53, 80):
            for x in range(0, PAULDRON_LEFT.get(y, 80)):
                if a[y, x] == OL and a[y - 1, x] in (K, D0): out[y, x] = LIGHT
    return out, pal2

if __name__ == '__main__':
    d = os.path.join(ROOT, 'assets/portrait_rework/osrid_2026_12/')
    for k in 'AB':
        arr, pal = test(k); o = Image.fromarray(arr.astype(np.uint8), 'P')
        o.putpalette([int(v) for v in pal.ravel()] + [0] * 720); o.save(d + 'osrid_shading_test_%s.png' % k, transparency=0)
        print(k, 'changed', int((arr != np.array(Image.open(os.path.join(ROOT, 'codebase/graphics/portraits/osrid.png')))).sum()), 'pixels')
