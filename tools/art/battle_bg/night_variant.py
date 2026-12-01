"""A night version of a battle background (user 2026-11-30: the Deliklaws fight, "a dark/nighttime/scary version of
that current background"): the same tiles and map, the 48-colour palette recoloured. Each colour keeps its lightness
order; the dark end sinks toward black, the light end (the snow) stays a cold moonlit blue, so it still reads as ice.
Variants:
  n1  moonlit: deep navy shadows, the snow steel blue
  n2  pitch dark: darker still, only the brightest snow catching a cold cyan glint
  n3  dead of night: as n2, the dark end drawn toward a bruised violet-black
Usage: python3 night_variant.py preview SRC_DIR OUT.png | python3 night_variant.py write VARIANT SRC_DIR OUT_DIR"""
import os, sys, colorsys, shutil
import numpy as np
from PIL import Image, ImageDraw
VARIANTS = {'n1': dict(gamma=1.5, top=0.62, hue=0.62, sat=0.45, glint=0.0, low_hue=0.64),
            'n2': dict(gamma=2.1, top=0.55, hue=0.58, sat=0.40, glint=0.15, low_hue=0.64),
            'n3': dict(gamma=2.1, top=0.55, hue=0.58, sat=0.40, glint=0.15, low_hue=0.76)}
NAMES = {'n1': 'moonlit', 'n2': 'pitch dark', 'n3': 'dead of night'}


def night(c, gamma, top, hue, sat, glint, low_hue):
    r, g, b = (v / 255 for v in c)
    h, l, s = colorsys.rgb_to_hls(r, g, b)
    l2 = (l ** gamma) * top + (glint if l > 0.9 else 0)
    hh = low_hue + (hue - low_hue) * min(1, l * 1.4)            # shadows take the low hue, the light the cold one
    r2, g2, b2 = colorsys.hls_to_rgb(hh % 1, min(1, l2), sat * (0.6 + 0.4 * l))
    return tuple(int(round(v * 31)) * 8 for v in (r2, g2, b2))


def load(src):
    im = Image.open(os.path.join(src, 'tiles.png')); px = np.array(im)
    pal = [tuple(im.getpalette()[i * 3:i * 3 + 3]) for i in range(len(im.getpalette()) // 3)]
    m = np.fromfile(os.path.join(src, 'map.bin'), '<u2')
    return im, px, pal, m


def render(px, pal, m):
    tiles = [px[(i // 16) * 8:(i // 16) * 8 + 8, (i % 16) * 8:(i % 16) * 8 + 8] for i in range((px.shape[0] // 8) * 16)]
    out = np.zeros((144, 240, 3), np.uint8)
    for ty in range(18):
        for tx in range(30):
            e = int(m[ty * 32 + tx]); t = tiles[e & 0x3FF]
            if e & 0x400: t = t[:, ::-1]
            if e & 0x800: t = t[::-1]
            bank = (e >> 12) - 2
            out[ty * 8:ty * 8 + 8, tx * 8:tx * 8 + 8] = np.array(pal, np.uint8)[bank * 16 + t]
    return out


if __name__ == '__main__':
    if sys.argv[1] == 'preview':
        im, px, pal, m = load(sys.argv[2])
        views = [('as it is', render(px, pal, m))]
        for k, v in VARIANTS.items():
            views.append(('%s: %s' % (k, NAMES[k]), render(px, [night(c, **v) for c in pal], m)))
        S = Image.new('RGB', (2 * 492 + 12, 34 + 2 * 310), (32, 32, 38)); d = ImageDraw.Draw(S)
        d.text((12, 10), "The Deliklaws fight: night versions of the Tundra background (tiles unchanged)", fill=(255, 255, 255))
        for i, (lab, v) in enumerate(views):
            x, y = 12 + (i % 2) * 492, 34 + (i // 2) * 310
            d.text((x, y + 2), lab, fill=(255, 230, 90)); S.paste(Image.fromarray(v).resize((480, 288), 0), (x, y + 18))
        S.save(sys.argv[3])
    else:
        k, src, out = sys.argv[2:5]
        im, px, pal, m = load(src)
        os.makedirs(out, exist_ok=True)
        new = Image.fromarray(px, 'P'); flat = []
        for c in [night(c, **VARIANTS[k]) for c in pal]: flat += list(c)
        new.putpalette(flat); new.save(os.path.join(out, 'tiles.png'))
        shutil.copy(os.path.join(src, 'map.bin'), os.path.join(out, 'map.bin'))
        print('wrote', out)
