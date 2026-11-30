"""Templar chapels (user 2026-11-30): Fantasma's Tide Hall (bg 52) made brighter and warm. The tiles stay as they are;
the palettes are recoloured with icy_cave.recolour (lightness order kept, one warm hue, the light end yellower).
Variants for review:
  w1  candlelit stone: warm grey, lifted;
  w2  amber: sandstone and gold, brighter still;
  w3  honey: the warmest, near-white highlights;
  w4  limestone: pale cream stone with gold light, the brightest.
Usage: python3 warm_hall.py preview OUTPNG [w1,w2,...] | python3 warm_hall.py write VARIANT OUT_DIR"""
import os, sys
import numpy as np
from PIL import Image, ImageDraw
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, HERE)
import bglib
from icy_cave import recolour
SRC = os.path.join(HERE, '..', '..', '..', 'assets', 'battle_bg', 'fantasma_52')
VARIANTS = {'w1': dict(hue=0.09, sat=(0.30, 0.08), light=0.78, spread=-0.04),
            'w2': dict(hue=0.08, sat=(0.55, 0.20), light=0.70, spread=-0.08),
            'w3': dict(hue=0.10, sat=(0.70, 0.28), light=0.62, spread=-0.10),
            'w4': dict(hue=0.11, sat=(0.35, 0.14), light=0.55, spread=-0.06)}
NAMES = {'w1': 'candlelit stone', 'w2': 'amber', 'w3': 'honey', 'w4': 'limestone (brightest)'}

if __name__ == '__main__':
    px, m, p = (np.load(SRC + f) for f in ('/tiles.npy', '/map.npy', '/pal.npy'))
    if sys.argv[1] == 'preview':
        imgs = [('Fantasma 52 Tide Hall, as it is', bglib.render(px, m, p, rows=20)[:160, :240])]
        for k in sys.argv[3].split(',') if len(sys.argv) > 3 else VARIANTS:
            imgs.append(('%s: %s' % (k, NAMES[k]), bglib.render(px, m, recolour(p, **VARIANTS[k]), rows=20)[:160, :240]))
        S = Image.new('RGB', (2 * 492 + 12, 34 + ((len(imgs) + 1) // 2) * 350), (32, 32, 38)); d = ImageDraw.Draw(S)
        d.text((12, 10), "Templar chapels: Tide Hall made warm and bright (the tiles unchanged, the palettes recoloured)", fill=(255, 255, 255))
        for i, (lab, im) in enumerate(imgs):
            x, y = 12 + (i % 2) * 492, 34 + (i // 2) * 350
            d.text((x, y + 2), lab, fill=(255, 230, 90)); S.paste(Image.fromarray(im).resize((480, 320), 0), (x, y + 18))
        S.save(sys.argv[2])
    elif sys.argv[1] == 'write':
        from fantasma_plain import write
        k = sys.argv[2]
        write(52, sys.argv[3], pal_override=recolour(p, **VARIANTS[k]), preview_name='chapel_warm_%s_preview.png' % k)
