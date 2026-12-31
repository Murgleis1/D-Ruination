"""Osrid's overworld sprites' scarf recoloured to match his portrait's MonoMyth scarf (user 2026-12-31: "do the slight
recoloring on his walking sprite", after the portrait took scarf S2). Palette entries only, no pixel moved. The cloth ramp
is MonoMyth #447's (its olive straps): purple-dark (64,56,64), olive (80,96,72), light olive (128,136,112); matched to the
sprite's own three greens by value (the sprite's greens are lighter than the portrait's, so its darkest green takes the
mid purple, not (40,32,48), which would merge with his dark clothes (36,30,40)). Every sprite of his, all sharing his
palette tag (walking, rider, riding blank, Wavetreader), plus the seated sprite's own palette."""
import os
from PIL import Image
HERE = os.path.dirname(os.path.abspath(__file__)); ROOT = os.path.join(HERE, '../../../')
D = os.path.join(ROOT, 'codebase/graphics/object_events/pics/people/')
MAP = {(35, 61, 43): (64, 56, 64), (46, 80, 56): (80, 96, 72), (72, 106, 78): (128, 136, 112)}
for f in ['osrid', 'osrid_rider', 'osrid_riding_blank', 'osrid_wavetreader', 'osrid_seated']:
    im = Image.open(D + f + '.png'); pal = im.getpalette(); n = 0
    for i in range(16):
        c = tuple(pal[i * 3:i * 3 + 3])
        if c in MAP: pal[i * 3:i * 3 + 3] = list(MAP[c]); n += 1
    info = dict(im.info); im.putpalette(pal); im.save(D + f + '.png', **({'transparency': info['transparency']} if 'transparency' in info else {}))
    print(f, n, 'entries')
