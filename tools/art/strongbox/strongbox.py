"""Eden's strongbox in the Templar holding cell's room (user 2026-12-04, docs/ch1_eden_escape_final.md 2a): her
belongings, kept just outside the cell. A 16x16 inanimate object: an iron-bound wooden chest with a brass lock.
Writes graphics/object_events/pics/misc/dr_strongbox.png (indexed, 16 colours) or a preview.
Usage: python3 strongbox.py [--install | preview.png]"""
import os, sys
from PIL import Image
R = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', '..'))
OUT = os.path.join(R, 'codebase/graphics/object_events/pics/misc/dr_strongbox.png')
PAL = [(115, 197, 164), (40, 28, 20), (96, 56, 32), (144, 88, 48), (184, 128, 72), (56, 56, 64), (160, 160, 176),
       (224, 184, 72), (160, 112, 40)] + [(0, 0, 0)] * 7
ROWS = [
    "0000000000000000",
    "0000000000000000",
    "0000000000000000",
    "0000000000000000",
    "0011111111111100",
    "0144444444444410",
    "0136333333336310",
    "0135333333335310",
    "0111111771111110",
    "0136333873336310",
    "0135333883335310",
    "0135333333335310",
    "0135333333335310",
    "0125222222225210",
    "0111111111111110",
    "0000000000000000",
]
def build():
    im = Image.new('P', (16, 16)); im.putpalette([v for c in PAL for v in c] + [0] * (768 - 48))
    px = im.load()
    for y, r in enumerate(ROWS):
        for x, c in enumerate(r): px[x, y] = int(c)
    return im
if __name__ == '__main__':
    im = build()
    if '--install' in sys.argv: im.save(OUT); print('installed', OUT)
    else:
        dst = sys.argv[1] if len(sys.argv) > 1 else '/tmp/strongbox.png'
        im.convert('RGBA').resize((160, 160), 0).save(dst); print(dst)
