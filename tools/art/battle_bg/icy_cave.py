"""Mt. Mirroh's caves (user 2026-11-30): Fantasma's Altering Cave (bg 75) made icy. The tiles stay as they are; its
two palettes are recoloured: every colour keeps its lightness order and takes a cold hue. Variants for review:
  v1  ice blue: the misty violet turned to a pale cold blue, as it is lit;
  v2  frost: the same, its light end whitened (rime on the rock and the mist like breath);
  v3  silver-teal: greyer, the Lake of Lament's silver.
Usage: python3 icy_cave.py preview OUTPNG | python3 icy_cave.py write VARIANT OUT_DIR"""
import colorsys, os, sys
import numpy as np
from PIL import Image, ImageDraw
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, HERE)
import bglib
SRC = os.path.join(HERE, '..', '..', '..', 'assets', 'battle_bg', 'fantasma_75')
VARIANTS = {'v1': dict(hue=0.57, sat=(0.45, 0.10), light=1.00),
            'v2': dict(hue=0.55, sat=(0.35, 0.05), light=0.80),
            'v3': dict(hue=0.50, sat=(0.22, 0.03), light=0.92),
            'v4': dict(hue=0.56, sat=(0.75, 0.22), light=0.85, spread=0.16),
            'v5': dict(hue=0.54, sat=(0.55, 0.18), light=0.72, spread=0.12)}
NAMES = {'v1': 'ice blue', 'v2': 'frost (light end whitened)', 'v3': 'silver-teal',
         'v4': 'glacial: navy shadows, cyan ice, near-white light', 'v5': 'rime: as v4, paler and frostier'}

def recolour(p, hue, sat, light, spread=0.04):
    out = []
    for c in p:
        r, g, b = (int(v) / 255 for v in c)
        h, l, s = colorsys.rgb_to_hls(r, g, b)
        l2 = l ** light
        s2 = min(1.0, s * sat[0] + sat[1])
        r2, g2, b2 = colorsys.hls_to_rgb(hue - (l2 - 0.5) * spread, l2, s2)   # dark ends bluer, light ends cyan
        out.append([round(r2 * 248) & 0xF8, round(g2 * 248) & 0xF8, round(b2 * 248) & 0xF8])
    return np.array(out, np.uint8)

def load():
    return np.load(SRC + '/tiles.npy'), np.load(SRC + '/map.npy'), np.load(SRC + '/pal.npy')

if __name__ == '__main__':
    px, m, p = load()
    if sys.argv[1] == 'preview':
        imgs = [('Fantasma 75 Altering Cave, as it is', bglib.render(px, m, p, rows=20)[:160, :240])]
        for k in sys.argv[3].split(',') if len(sys.argv) > 3 else VARIANTS:
            v = VARIANTS[k]
            imgs.append(('%s: %s' % (k, NAMES[k]),
                         bglib.render(px, m, recolour(p, **v), rows=20)[:160, :240]))
        S = Image.new('RGB', (2 * 492 + 12, 34 + ((len(imgs) + 1) // 2) * 350), (32, 32, 38)); d = ImageDraw.Draw(S)
        d.text((12, 10), "Mt. Mirroh's caves: Altering Cave made icy (the tiles unchanged, the palettes recoloured)", fill=(255, 255, 255))
        for i, (lab, im) in enumerate(imgs):
            x, y = 12 + (i % 2) * 492, 34 + (i // 2) * 350
            d.text((x, y + 2), lab, fill=(255, 230, 90)); S.paste(Image.fromarray(im).resize((480, 320), 0), (x, y + 18))
        S.save(sys.argv[2])
    elif sys.argv[1] == 'write':
        from fantasma_plain import write
        k = sys.argv[2]
        write(75, sys.argv[3], pal_override=recolour(p, **VARIANTS[k]), preview_name='mirroh_icy_%s_preview.png' % k)
