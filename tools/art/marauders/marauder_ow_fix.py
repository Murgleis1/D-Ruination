"""The Marauder's walking sprite (Rip at Hollow Hill): the "giant black mouth in the middle of his neck" taken out
(user 2026-12-23: "fix rip's sprite too").
The stock sprite's chest is a black block 8 pixels wide, ringed by the grey fur collar above and the vest below, which
reads as a gaping mouth under his chin. Here the vest is opened (the fur on the shoulders only, the brown vest down
both sides), the black shirt narrowed to a 4-pixel strip with the battle picture's red at its neckline, and a belt
buckle added; the side frames' chest gets the vest's front edge at each end and the red. Nothing else changes (head,
arms, legs, palette). The stock sheet is kept at assets/marauders_reference/marauder_ow_stock.png.
    python3 tools/art/marauders/marauder_ow_fix.py assets/marauders_reference/marauder_ow_stock.png \
        codebase/graphics/object_events/pics/people/dr_marauder.png
"""
import sys
import numpy as np
from PIL import Image

H = '0123456789ABCDEF'
def row(s): return [H.index(c) if c != '.' else 0 for c in s]

FRONT = {   # stock row -> new row (front and front-walking frames)
    '.49E8EEEEEE8E94.': '.49EE933339EE94.',
    '4799988888899974': '4799998888999974',
    '77D9999999999D77': '77D9999889999D77',
    '.7666DCCCCD6667.': '.7666DCEECD6667.',
}
CHEST = '42A9888888889A24'                   # the stock chest, two rows alike
ROW22, ROW23 = '42AE99855899EA24', '42A9998888999A24'


def fix_front(f):
    out = f.copy(); first = True
    for y in range(32):
        s = ''.join(H[v] if v else '.' for v in f[y])
        if s == CHEST:
            out[y] = row(ROW22 if first else ROW23); first = False
        elif s in FRONT:
            out[y] = row(FRONT[s])
    return out


def fix_side(f):
    out = f.copy()
    runs = [y for y in range(18, 28) if (f[y] == 8).sum() >= 4]
    for y in runs:                            # the side chest's black run: the vest's edge at each end of it
        xs = [x for x in range(16) if f[y, x] == 8]
        out[y, xs[0]] = 9; out[y, xs[-1]] = 9
        if y == runs[0]: out[y, xs[0] + 2] = 5
    return out


if __name__ == '__main__':
    im = Image.open(sys.argv[1]); a = np.array(im); pal = im.getpalette()
    frames = [a[:, i * 16:(i + 1) * 16] for i in range(9)]
    out = []
    for i, f in enumerate(frames):
        if i in (0, 3, 4): f = fix_front(f)
        elif i in (2, 7, 8): f = fix_side(f)
        out.append(f)
    o = Image.fromarray(np.hstack(out).astype(np.uint8), 'P'); o.putpalette(pal); o.save(sys.argv[2])
