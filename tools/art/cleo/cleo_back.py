"""Cleo's battle back sprite (64x64, 4 frames: idle, wind-up, throw, release), from MonoMyth's back pic #8 (young
Willow: a green beanie, long purple hair, a black jacket with green cuffs; no timeskip back exists; user 2026-12-19).
  the beanie -> the crown of her pink hair (its shades: dark, mid, light), its pink stitched X -> hair;
  the long purple hair -> her pink ponytail;  the green cuffs (the green below the beanie) -> steel vambraces;
  the jacket -> her House Zedras pink surcoat;  skin a little darker and warmer (as her front sprite);
  the circlet (user 2026-12-22) seen from behind: light steel over mid steel round the back of her head, a little
  above the middle of the crown, curving down to the sides.
Writes assets/cleo_reference/cleo_p4_back.png (64x256 indexed) and _sheet.png. Credit: the MonoMyth team."""
import os
import numpy as np
from PIL import Image
from scipy import ndimage
REF = os.path.join(os.path.dirname(os.path.abspath(__file__)), '../../../assets/cleo_reference/')
GREEN = (8, 9, 10)
PAL = {0: (152, 200, 208), 1: (0, 0, 0), 2: (96, 24, 64), 3: (176, 48, 96),            # surcoat dark, surcoat
       4: (140, 52, 104), 5: (200, 96, 150), 7: (244, 156, 196),                       # hair dark, mid, light
       6: (160, 100, 88), 11: (212, 152, 124), 12: (236, 196, 164),                    # skin shadow, skin, light
       8: (52, 58, 74), 9: (118, 126, 146), 10: (186, 194, 208),                       # steel dark, steel, light
       13: (216, 216, 224), 14: (248, 248, 248), 15: (0, 0, 0)}
TO_HAIR = {8: 4, 9: 5, 10: 7, 7: 5}

def frame(f):
    out = f.copy()
    g = np.isin(f, GREEN + (6, 7))
    lab, n = ndimage.label(np.isin(f, GREEN))
    sizes = ndimage.sum(np.isin(f, GREEN), lab, range(1, n + 1))
    big = lab == int(np.argmax(sizes)) + 1                              # the beanie: the largest green patch
    ys, xs = np.nonzero(big); y0, y1, x0, x1 = ys.min(), ys.max(), xs.min(), xs.max()
    box = np.zeros_like(big); box[y0:y1 + 1, x0:x1 + 1] = True
    head = ndimage.binary_fill_holes(big) | (box & np.isin(f, (6, 7)) & ndimage.binary_dilation(big, iterations=2))
    out[np.isin(f, GREEN) & ~head] = f[np.isin(f, GREEN) & ~head]       # (the cuffs keep their indices: steel)
    out[(f == 7) & ~head] = 5
    # the head redrawn as hair: lit from the upper left, darker down and toward the edges; strands fanning from the crown
    h, w = y1 - y0 + 1, x1 - x0 + 1
    edge = head & ~ndimage.binary_erosion(head)
    cx, cy = x0 + 0.42 * w, y0 - 3
    for y, x in zip(*np.nonzero(head)):
        t = (y - y0) / h * 0.85 + (x - x0) / w * 0.35
        out[y, x] = 7 if t < 0.42 else 5 if t < 0.95 else 4
    for ang in np.linspace(0.35, 2.75, 11):                            # strands: rays from above the crown
        for r in np.arange(4, 60, 0.5):
            x = int(round(cx + r * np.cos(ang))); y = int(round(cy + r * np.sin(ang) * 1.1))
            if not (0 <= y < 64 and 0 <= x < 64) or not head[y, x]: continue
            if (y - y0) < 3: continue
            out[y, x] = 5 if out[y, x] == 7 else 4
    out[edge] = 4
    # the circlet round the back of her head: light steel over mid steel, dipping a little at the back (seen from behind
    # and a little above), about three fifths of the way down the crown
    yb = int(y0 + 0.58 * h); xc = (x0 + x1) / 2; half = max(1.0, w / 2)
    for x in range(x0, x1 + 1):
        u = (x - xc) / half; y = int(round(yb + 2 * (1 - u * u)))
        if head[y, x]: out[y, x] = 10
        if head[y + 1, x]: out[y + 1, x] = 9
    return out

def main():
    im = Image.open(REF + 'base_mm_back08_willow_young.png'); a = np.array(im)
    out = np.vstack([frame(a[k * 64:(k + 1) * 64]) for k in range(4)])
    pal = [c for i in range(16) for c in PAL[i]]
    o = Image.fromarray(out.astype(np.uint8), 'P'); o.putpalette(pal + [0] * (768 - 48)); o.save(REF + 'cleo_p4_back.png', transparency=0)
    rgb = o.convert('RGBA'); s = Image.new('RGBA', (4 * 66, 64), (255, 255, 255, 255))
    for k in range(4):
        fr = rgb.crop((0, k * 64, 64, k * 64 + 64)); s.paste(fr, (k * 66, 0))
    s.resize((s.width * 4, s.height * 4), Image.NEAREST).save(REF + 'cleo_p4_back_sheet.png')

if __name__ == '__main__':
    main()
