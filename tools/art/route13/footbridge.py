"""Route 13's footbridge over the frozen river (user 2026-12-07, environment audit finding 5: "draw a proper plank
bridge with a deck and ends"; it had been a lattice of crossed poles that read as loose planks on the ice).
A deck of boards laid across the way (you walk north-south), between two side beams, a squared end beam at each bank
and a post at each corner, snow lying on the beams. 48 x 40 px: cells x 19-21, from 4 px into row 72 to 4 px into
row 75 (the banks); drawn over the ice (transparent where nothing is drawn). Palette: the hack's wood ramp.
Usage: python3 tools/art/route13/footbridge.py   (writes assets/env_audit/route13_footbridge.png, a preview)"""
import numpy as np
from PIL import Image
W, H = 48, 40
OUT_ = (48, 28, 24)          # outline
DK, MD, LT, HI = (88, 56, 36), (128, 86, 54), (164, 118, 74), (196, 156, 102)   # wood, dark to light
GAP = (64, 40, 30)
SNOW, SNOW2 = (248, 248, 248), (200, 224, 240)

def draw():
    a = np.zeros((H, W, 4), np.uint8)
    def px(x, y, c):
        if 0 <= x < W and 0 <= y < H: a[y, x, :3] = c; a[y, x, 3] = 255
    def rect(x0, y0, x1, y1, c):
        for y in range(y0, y1 + 1):
            for x in range(x0, x1 + 1): px(x, y, c)
    # the deck: boards across, 4 px each with a 1 px gap, between the beams (x 6-41)
    y = 4
    k = 0
    while y + 4 <= 36:
        rect(6, y, 41, y + 3, MD)
        rect(6, y, 41, y, LT)                     # the lit top edge
        rect(6, y + 3, 41, y + 3, DK)             # its shadowed lower edge
        for x in range(6, 42):                    # grain: a few short darker marks, different on each board
            if (x * 7 + k * 13) % 11 == 0: px(x, y + 1 + (x + k) % 2, DK)
        px(6 + (k * 9) % 30 + 2, y + 1, HI); px(6 + (k * 5 + 17) % 30 + 3, y + 2, HI)
        rect(6, y + 4, 41, y + 4, GAP)
        y += 5; k += 1
    # the side beams (x 2-5 and 42-45), running the length
    for x0 in (2, 42):
        rect(x0, 2, x0 + 3, 37, MD)
        rect(x0, 2, x0, 37, OUT_); rect(x0 + 3, 2, x0 + 3, 37, OUT_)
        rect(x0 + 1, 2, x0 + 1, 37, LT)
        for yy in range(5, 37, 6): px(x0 + 2, yy, DK)
        for yy in range(4, 36, 9): px(x0 + 1, yy, SNOW); px(x0 + 2, yy, SNOW2)   # snow on the beam
    # the end beams across each bank (rows 0-3 and 36-39), on the posts
    for y0 in (0, 36):
        rect(1, y0, 46, y0 + 3, LT)
        rect(1, y0, 46, y0, OUT_); rect(1, y0 + 3, 46, y0 + 3, OUT_)
        rect(1, y0, 1, y0 + 3, OUT_); rect(46, y0, 46, y0 + 3, OUT_)
        rect(2, y0 + 1, 45, y0 + 1, HI); rect(2, y0 + 2, 45, y0 + 2, MD)
        for x in range(4, 44, 5): px(x, y0 + 1, SNOW)
    # corner posts: dark squared tops standing proud of the end beams
    for (x0, y0) in ((0, 0), (43, 0), (0, 35), (43, 35)):
        rect(x0, y0, x0 + 4, y0 + 4, DK); rect(x0 + 1, y0 + 1, x0 + 3, y0 + 1, SNOW); rect(x0 + 1, y0 + 2, x0 + 3, y0 + 3, MD)
        rect(x0, y0, x0 + 4, y0, OUT_); rect(x0, y0 + 4, x0 + 4, y0 + 4, OUT_)
        rect(x0, y0, x0, y0 + 4, OUT_); rect(x0 + 4, y0, x0 + 4, y0 + 4, OUT_)
    # the deck's outline where it meets the beams
    rect(5, 4, 5, 35, OUT_); rect(42, 4, 42, 35, OUT_)
    return a

if __name__ == '__main__':
    Image.fromarray(draw(), 'RGBA').resize((W * 6, H * 6), Image.NEAREST).save('/home/claude/repo/assets/env_audit/route13_footbridge.png')
