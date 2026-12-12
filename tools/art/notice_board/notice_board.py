"""The Tavern sparring board (user 2026-12-11/12; docs/ch1_sparring_boards_draft.md): a wooden notice board on two legs,
pinned with papers, 16x32, one frame. Writes graphics/object_events/pics/misc/dr_notice_board.png or a preview.
Usage: python3 notice_board.py [--install | preview.png]"""
import os, sys
from PIL import Image
R = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', '..'))
OUT = os.path.join(R, 'codebase/graphics/object_events/pics/misc/dr_notice_board.png')
# 0 clear, 1 outline, 2 dark wood, 3 wood, 4 light wood, 5 paper, 6 paper shade, 7 ink, 8 red pin/seal, 9 shadow
PAL = [(115, 197, 164), (40, 24, 16), (96, 56, 32), (144, 88, 48), (192, 128, 72), (248, 240, 216), (208, 192, 160),
       (88, 72, 64), (200, 48, 40), (64, 48, 40)] + [(0, 0, 0)] * 6
ROWS = [
    "0000000000000000",
    "0011111111111100",
    "0124444444444210",
    "0123333333333210",
    "0122222222222210",
    "0123555635556210",
    "0123577635776210",
    "0123555635556210",
    "0123577633336210",
    "0123555633386210",
    "0123577658555210",
    "0123566635775210",
    "0123333335555210",
    "0123355533576210",
    "0123577533556210",
    "0123555833366210",
    "0123577533333210",
    "0123566533333210",
    "0123333333333210",
    "0122222222222210",
    "0111111111111110",
    "0001241001241000",
    "0001231001231000",
    "0001231001231000",
    "0001231001231000",
    "0001231001231000",
    "0001231001231000",
    "0001221001221000",
    "0091119999111900",
    "0009999999999000",
    "0000000000000000",
    "0000000000000000",
]
def build():
    im = Image.new('P', (16, 32)); im.putpalette([v for c in PAL for v in c] + [0] * (768 - 48)); px = im.load()
    assert len(ROWS) == 32 and all(len(r) == 16 for r in ROWS)
    for y, r in enumerate(ROWS):
        for x, c in enumerate(r): px[x, y] = int(c)
    return im
if __name__ == '__main__':
    im = build()
    if '--install' in sys.argv: im.save(OUT); print('installed', OUT)
    else:
        dst = sys.argv[1] if len(sys.argv) > 1 else '/tmp/notice_board.png'
        rgba = im.convert('RGBA'); rgba.putdata([(0, 0, 0, 0) if p[:3] == PAL[0] else p for p in rgba.get_flattened_data()])
        floor = Image.new('RGBA', (16, 32), (112, 96, 80, 255)); floor.alpha_composite(rgba)
        floor.resize((160, 320), 0).save(dst); print(dst)
