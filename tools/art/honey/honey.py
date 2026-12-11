"""A honey stain on the Cathedral's flagstones, the honey thief's trail (value pass 4.2, user 2026-12-11): a 16x16
object, one frame. An amber puddle with drips and two small pawprints. Writes
graphics/object_events/pics/misc/dr_honey.png or a preview.
Usage: python3 honey.py [--install | preview.png]"""
import os, sys
from PIL import Image
R = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', '..'))
OUT = os.path.join(R, 'codebase/graphics/object_events/pics/misc/dr_honey.png')
# 0 clear, 1 dark amber, 2 amber, 3 gold, 4 shine, 5 pawprint brown
PAL = [(115, 197, 164), (152, 80, 16), (216, 136, 24), (248, 184, 48), (255, 240, 168), (120, 72, 32)] + [(0, 0, 0)] * 10
ROWS = [
    "0000000000000000",
    "0000000000000000",
    "0000000000505000",
    "0000000000055000",
    "0000000000000000",
    "0000012221000000",
    "0001233332100000",
    "0012334433210000",
    "0123334333321000",
    "0123333333221000",
    "0012233322210010",
    "0001122221100121",
    "0000011110000010",
    "0505000000000000",
    "0055000000000000",
    "0000000000000000",
]
def build():
    im = Image.new('P', (16, 16)); im.putpalette([v for c in PAL for v in c] + [0] * (768 - 48)); px = im.load()
    assert len(ROWS) == 16 and all(len(r) == 16 for r in ROWS)
    for y, r in enumerate(ROWS):
        for x, c in enumerate(r): px[x, y] = int(c)
    return im
if __name__ == '__main__':
    im = build()
    if '--install' in sys.argv: im.save(OUT); print('installed', OUT)
    else:
        dst = sys.argv[1] if len(sys.argv) > 1 else '/tmp/honey.png'
        rgba = im.convert('RGBA'); rgba.putdata([(0, 0, 0, 0) if p[:3] == PAL[0] else p for p in rgba.get_flattened_data()])
        floor = Image.new('RGBA', (16, 16), (224, 216, 192, 255)); floor.alpha_composite(rgba)
        big = Image.new('RGBA', (160, 160)); big.paste(floor.resize((160, 160), 0)); big.save(dst); print(dst)
