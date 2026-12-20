"""The lab's turret (Pelluca Harbour, x 44-45): two replacements for its pointed spire to choose from (user 2026-12-19:
"give the professor's lab by the dock a different roof instead of the pointed turret it has on the left"; "you can
study other medieval roofs in Crown").
A: battlements. The stone body rises to the cliff's foot and ends in a crenellated parapet on a corbelled ledge.
B: Crown's bay roof (the walled capital's round bays): a low hipped slate roof in the lab's own slate, flat-topped,
   its eave following the tower's curve.
Input: the harbour rendered at 16 px (tools/render_layout.py, downsampled). Output: assets/pelluca_reference/."""
import sys
import numpy as np
from PIL import Image

X0, X1 = 704, 736                 # the turret body's columns (x 44-45)
BODY_TOP, CLIFF_FOOT = 167, 143   # where the spire meets the body; the cliff's last row above


def stone_rows(s, top, bottom):
    """the body's own stone: its last course under the window (rows 198-205, 8 rows), each course above it shifted
    half a block (4 px) from the one below, as masonry is laid"""
    src = s[198:206, X0 + 1:X1 - 1].copy()
    for y in range(top, bottom):
        k = (bottom - 1 - y) // 8
        s[y, X0 + 1:X1 - 1] = np.roll(src[(y - top) % 8], 4 * (k % 2), axis=0)


def option_a(s):
    """battlements straight on the turret's own body: a corbelled ledge on its top course, four merlons, the back of
    the parapet seen through the crenels"""
    s = s.copy()
    dark, light = s[206, X0 + 4].copy(), s[208, X0 + 10].copy()
    outline = np.array((40, 40, 56), np.uint8)
    L, R = X0 - 2, X1 + 2
    s[164:168, L:R] = s[198:202, X0 + 1:X0 + 1 + (R - L)] if False else s[164:168, L:R]
    s[164:168, L:R] = (np.array(light, int) * 0.9).astype(np.uint8)        # the ledge
    s[164, L:R] = light; s[167, L + 1:R - 1] = outline
    for x in range(X0, X1, 4):
        s[168:170, x:x + 2] = dark                                          # corbels under it
    s[154:164, L:R] = (s[188:198, X0 + 1:X0 + 1 + (R - L)].astype(int) * 0.55).astype(np.uint8)   # parapet's back, shaded
    s[154, L:R] = outline
    for x in (L, L + 10, L + 20, L + 29):                                    # the merlons, the turret's own stone
        w = 7
        s[152:164, x:x + w] = s[198:210, X0 + 2:X0 + 2 + w] if False else s[176:188, X0 + 1:X0 + 1 + w]
        s[152, x:x + w] = light
        s[152:164, x] = outline; s[152:164, x + w - 1] = outline; s[151, x:x + w] = outline
    s[151:168, L - 1] = outline; s[151:168, R] = outline
    return s


def option_b(s, hall):
    s = s.copy()
    stone_rows(s, 156, BODY_TOP + 1)                       # a little more of the body shows under the low roof
    outline = np.array((40, 40, 56), np.uint8)
    top, eave = 142, 164                                   # the roof's flat top and its eave (at the centre)
    for y in range(top, eave + 4):
        t = (y - top) / (eave - top)
        half = 9 + t * 9                                    # 18 wide at the top, 36 at the eave (an overhang of 2)
        cx = (X0 + X1) / 2
        for x in range(int(cx - half), int(cx + half) + 1):
            dx = (x - cx) / max(half, 1)
            yeave = eave + int(3 * (1 - dx * dx))           # the eave bows down at the middle: the tower is round
            if y > yeave: continue
            src = hall[(y - top) % hall.shape[0], (x - X0) % hall.shape[1]]
            c = src.astype(int)
            c = (c * (0.75 + 0.35 * (1 - abs(dx)))).clip(0, 255)   # rounded: darker toward the sides
            s[y, x] = c.astype(np.uint8)
            if y == yeave or abs(x - (cx - half)) < 1 or abs(x - (cx + half)) < 1: s[y, x] = outline
    s[top, int(cx - 9):int(cx + 10)] = outline              # the flat ridge
    s[top + 1, int(cx - 8):int(cx + 9)] = hall[0, 0] // 2 + 90
    # the shade the eave throws on the stone below it
    for x in range(X0 + 1, X1 - 1):
        dx = (x - (X0 + X1) / 2) / 18
        y = eave + int(3 * (1 - dx * dx)) + 1
        s[y:y + 2, x] = (s[y:y + 2, x] * 0.6).astype(np.uint8)
    return s


def main(src='/tmp/agm/harbour16.png', out='assets/pelluca_reference'):
    s = np.array(Image.open(src).convert('RGB'))
    orig = s.copy()
    hall = orig[150:166, 740:780]                          # the main hall's slate
    # clear the spire: the cliff's foot and the quay paving it stood against, from the columns either side
    for y in range(124, BODY_TOP + 1):                      # the cliff is the same all along; the paving repeats
        for x in range(X0 - 4, X1 + 4):                    # every 32 px: both from clean ground well clear of it
            s[y, x] = orig[y, x + 192] if y < CLIFF_FOOT else orig[y + 64, x]
    a, b = option_a(s), option_b(s, hall)
    crop = lambda im: im[96:240, 656:800]
    sheet = np.concatenate([crop(orig), np.full((144, 6, 3), 255, np.uint8), crop(a),
                            np.full((144, 6, 3), 255, np.uint8), crop(b)], 1)
    Image.fromarray(sheet).resize((sheet.shape[1] * 4, sheet.shape[0] * 4), Image.NEAREST).save(
        out + '/lab_roof_options.png')
    print('saved', out + '/lab_roof_options.png')


if __name__ == '__main__':
    main(*sys.argv[1:])
