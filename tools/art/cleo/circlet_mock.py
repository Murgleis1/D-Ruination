"""Cleo's circlet, mock 2 (user 2026-12-22: "not a full knight helmet, just something that would be atop her head in a
natural way"). A slim steel circlet worn round the head at the top of her fringe: seen in her three-quarter view it
curves (lowest at the brow, where a small House Zedras pink stone is set, rising toward each temple) and its ends pass
under the hair (drawn only over the hair's inside, never its silhouette). Two weights to compare:
  1: a hairline circlet (light steel over steel, a shadow under it on the hair);
  2: the same with a dark rim above (reads stronger at small sizes).
The head is identical in all nine portraits, so one overlay fits every expression."""
import os
import numpy as np
from PIL import Image
from scipy import ndimage
REF = os.path.join(os.path.dirname(os.path.abspath(__file__)), '../../../assets/cleo_reference/')
HAIR = (2, 3, 8)
BLACK, DARK, STEEL, LIGHT, PINK_D, PINK, HAIR_SH = 1, 4, 9, 0xA, 5, 0xB, 3
XC, YC = 31, 27                     # the brow: the arc's lowest point

def arc_y(x):
    k = 0.045 if x < XC else 0.026
    return YC - k * (x - XC) ** 2

def draw(a, weight):
    out = a.copy()
    hair = np.isin(a, HAIR); hair[34:] = False
    inside = ndimage.binary_erosion(hair | np.isin(a, (BLACK,)) & (np.arange(a.shape[0])[:, None] < 34), iterations=1) & hair
    def put(y, x, v):
        if 0 <= y < 34 and inside[y, x]: out[y, x] = v
    for x in range(19, 47):
        y = int(round(arc_y(x)))
        if weight == 2: put(y - 1, x, BLACK)
        put(y, x, LIGHT); put(y + 1, x, STEEL); put(y + 2, x, HAIR_SH)
    y = int(round(arc_y(XC)))
    for dy, dx, v in ((-1, 0, BLACK), (0, -1, BLACK), (0, 1, BLACK), (0, 0, PINK), (1, 0, PINK_D), (1, -1, BLACK), (1, 1, BLACK), (2, 0, BLACK)):
        put(y + dy, XC + dx, v)
    return out

def main():
    for w in (1, 2):
        for n in range(222, 231):
            im = Image.open(REF + 'cleo_p3_portrait_%d.png' % n)
            o = Image.fromarray(draw(np.array(im), w), 'P'); o.putpalette(im.getpalette())
            o.save(REF + 'cleo_circlet%d_%d.png' % (w, n), transparency=0)
    tiles = [Image.open(REF + 'cleo_p3_portrait_222.png').convert('RGB')] + [Image.open(REF + 'cleo_circlet%d_222.png' % w).convert('RGB') for w in (1, 2)]
    s = Image.new('RGB', (3 * 82, 80), (255, 255, 255))
    for i, t in enumerate(tiles): s.paste(t, (i * 82, 0))
    s.resize((s.width * 5, s.height * 5), Image.NEAREST).save(REF + 'cleo_circlet_options.png')

if __name__ == '__main__':
    main()
