"""Cleo's headgear, mocks (user 2026-12-22: "some kind of medieval knight-like headgear"). Her pink hair is House
Zedras's mark, so both options leave it showing:
  A: a slim steel circlet round her head, a House Zedras pink stone set at the brow;
  B: a broader steel brow guard (a knight's arming band) with rivets and a pointed plate at the brow.
The head is the same in all nine portraits (checked: rows 0-33 differ only by expression marks), so one overlay fits
every expression. Drawn only over the head's own pixels (hair and its outline). Palette (her portraits'): 1 black,
4 dark steel, 9 steel, a light steel, 5/b pink. Writes assets/cleo_reference/cleo_headgear_{A,B}_*.png."""
import os
import numpy as np
from PIL import Image
REF = os.path.join(os.path.dirname(os.path.abspath(__file__)), '../../../assets/cleo_reference/')
BLACK, DARK, STEEL, LIGHT, PINK_D, PINK = 1, 4, 9, 0xA, 5, 0xB

def band_y(x, y_left=26, y_right=21, x0=17, x1=59):
    return y_left + (y_right - y_left) * (x - x0) / (x1 - x0) - 1.6 * np.sin(np.pi * (x - x0) / (x1 - x0))

def draw(a, style):
    out = a.copy(); head = (a != 0)
    head[34:] = False
    def put(y, x, v):
        if 0 <= y < 34 and head[y, x]: out[y, x] = v
    for x in range(17, 60):
        y = int(round(band_y(x)))
        if style == 'A':
            put(y - 1, x, BLACK); put(y, x, LIGHT); put(y + 1, x, STEEL); put(y + 2, x, BLACK)
        else:
            put(y - 1, x, BLACK); put(y, x, LIGHT); put(y + 1, x, STEEL); put(y + 2, x, STEEL); put(y + 3, x, DARK); put(y + 4, x, BLACK)
            if x % 7 == 3: put(y + 2, x, LIGHT)                       # rivets
    cx = 31; cy = int(round(band_y(cx)))
    if style == 'A':                                                 # the stone at the brow
        for dy, dx, v in ((-1, 0, BLACK), (0, -1, BLACK), (0, 1, BLACK), (0, 0, PINK), (1, 0, PINK_D), (2, 0, BLACK), (1, -1, BLACK), (1, 1, BLACK)):
            put(cy + dy, cx + dx, v)
    else:                                                            # a pointed plate at the brow
        for k in range(3):
            for dx in range(-2 + k, 3 - k): put(cy + 5 + k, cx + dx, STEEL if abs(dx) < 2 - k else BLACK)
        put(cy + 8, cx, BLACK); put(cy + 2, cx, PINK)
    return out

def main():
    for style in 'AB':
        for n in range(222, 231):
            im = Image.open(REF + 'cleo_p3_portrait_%d.png' % n)
            o = Image.fromarray(draw(np.array(im), style), 'P'); o.putpalette(im.getpalette())
            o.save(REF + 'cleo_headgear_%s_%d.png' % (style, n), transparency=0)
    tiles = [Image.open(REF + 'cleo_p3_portrait_222.png').convert('RGB')] + [Image.open(REF + 'cleo_headgear_%s_222.png' % s).convert('RGB') for s in 'AB']
    s = Image.new('RGB', (3 * 82, 80), (255, 255, 255))
    for i, t in enumerate(tiles): s.paste(t, (i * 82, 0))
    s.resize((s.width * 5, s.height * 5), Image.NEAREST).save(REF + 'cleo_headgear_options.png')

if __name__ == '__main__':
    main()
