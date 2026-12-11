"""The skater's lost mitten on Upper Mirroh's pond (value pass 4.1, user 2026-12-11): a 16x16 object, one frame.
Red wool with a white cuff, lying on the ice. Writes graphics/object_events/pics/misc/dr_mitten.png or a preview.
Usage: python3 mitten.py [--install | preview.png]"""
import os, sys
from PIL import Image
R = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', '..'))
OUT = os.path.join(R, 'codebase/graphics/object_events/pics/misc/dr_mitten.png')
# 0 clear, 1 outline, 2 dark red, 3 red, 4 light red, 5 cuff shade, 6 cuff white, 7 wool fleck
PAL = [(115, 197, 164), (56, 16, 24), (136, 24, 32), (200, 40, 40), (240, 104, 88), (176, 184, 200), (248, 248, 248),
       (255, 160, 136)] + [(0, 0, 0)] * 8
ROWS = [
    "0000000000000000",
    "0000000000000000",
    "0000001111000000",
    "0000014433100000",
    "0110143343310000",
    "1441143733331000",
    "1433133333331000",
    "1433133373321000",
    "0133333333321000",
    "0013333333221000",
    "0001333322210000",
    "0001566666510000",
    "0001566666510000",
    "0000155555100000",
    "0000011111000000",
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
        dst = sys.argv[1] if len(sys.argv) > 1 else '/tmp/mitten.png'
        ice = Image.open('/tmp/pond2.png').convert('RGBA').crop((4 * 32, 3 * 32, 4 * 32 + 32, 3 * 32 + 32)) if os.path.exists('/tmp/pond2.png') else None
        rgba = im.convert('RGBA'); d = rgba.getdata(); rgba.putdata([(0, 0, 0, 0) if p[:3] == PAL[0] else p for p in d])
        big = Image.new('RGBA', (340, 160), (40, 40, 40, 255))
        big.paste(rgba.resize((160, 160), 0), (0, 0), rgba.resize((160, 160), 0))
        if ice:
            bg = ice.resize((160, 160), 0); bg.paste(rgba.resize((160, 160), 0), (0, 0), rgba.resize((160, 160), 0)); big.paste(bg, (180, 0))
        big.save(dst); print(dst)
