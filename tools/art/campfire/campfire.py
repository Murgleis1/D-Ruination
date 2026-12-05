"""Brother Oswin's small fire on Mt. Mirroh's peak side (user 2026-12-04, docs/ch1_eden_escape_final.md 3): a 16x16
object, two frames that flicker (the violet vigil flame's animation table, sAnimTable_DrFlicker): crossed logs and an
orange flame. Writes graphics/object_events/pics/misc/dr_campfire.png (16x32: the two frames stacked) or a preview.
Usage: python3 campfire.py [--install | preview.png]"""
import os, sys
from PIL import Image
R = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', '..'))
OUT = os.path.join(R, 'codebase/graphics/object_events/pics/misc/dr_campfire.png')
PAL = [(115, 197, 164), (48, 24, 16), (88, 56, 32), (144, 96, 56), (200, 48, 24), (248, 120, 32), (248, 208, 72),
       (248, 248, 184)] + [(0, 0, 0)] * 8
BASE = [
    "0045667776654000",
    "0045677777654000",
    "0112456776542110",
    "1233214554123321",
    "1322331111332231",
    "0111100000011110",
]
A = ["0000000000000000"] * 3 + [
    "0000000400000000",
    "0000004400000000",
    "0000004540000000",
    "0000045540040000",
    "0000455654440000",
    "0004556665540000",
    "0004566766540000"] + BASE
B = ["0000000000000000"] * 3 + [
    "0000000040000000",
    "0000000440000000",
    "0000004544000000",
    "0004004554000000",
    "0004445655400000",
    "0004556665540000",
    "0004566766540000"] + BASE
def build():
    im = Image.new('P', (16, 32)); im.putpalette([v for c in PAL for v in c] + [0] * (768 - 48)); px = im.load()
    for k, rows in enumerate((A, B)):
        assert len(rows) == 16 and all(len(r) == 16 for r in rows)
        for y, r in enumerate(rows):
            for x, c in enumerate(r): px[x, k * 16 + y] = int(c)
    return im
if __name__ == '__main__':
    im = build()
    if '--install' in sys.argv: im.save(OUT); print('installed', OUT)
    else:
        dst = sys.argv[1] if len(sys.argv) > 1 else '/tmp/campfire.png'
        big = Image.new('RGBA', (340, 160)); rgba = im.convert('RGBA')
        big.paste(rgba.crop((0, 0, 16, 16)).resize((160, 160), 0), (0, 0)); big.paste(rgba.crop((0, 16, 16, 32)).resize((160, 160), 0), (180, 0))
        big.save(dst); print(dst)
