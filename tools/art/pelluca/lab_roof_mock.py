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
BODY_TOP, CLIFF_FOOT = 167, 144   # where the spire meets the body; the cliff's last row above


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


SLATE = [(48, 56, 80), (64, 72, 104), (88, 88, 96), (128, 120, 120)]   # the hall's own slate, dark to light
OUTLINE_B = (48, 48, 56)                                                  # the old spire's outline


def option_b(s, hall=None):
    """Crown's bay roof, drawn clean: a flat ridge at the cliff's foot, straight sloped sides, an eave that follows the
    old spire's base arc one row lower (so all of the turret below is its own stone, untouched), slate courses of four
    rows bowing with the tower, joints staggered, lit from the left."""
    s = s.copy()
    top, cx = 144, (X0 + X1 - 1) / 2
    def eave(x):                                       # the old base arc: y 164 at the sides, 168 at the middle, +1
        d = (x - cx) / 16.0
        return int(round(165 + 4 * max(0.0, 1 - d * d)))
    def half(y):                                        # 9 wide either side at the ridge, 19 at the eave
        return 9 + (y - top) * 10 / (168 - top)
    def span(y):                                        # one outline pixel a side, mirrored about the centre
        w = int(round(half(min(y, 168))))
        return 720 - w, 719 + w
    for y in range(top, 170):
        L, R = span(y)
        for x in range(max(L, X0), min(R, X1 - 1) + 1):   # within the turret's own columns: flush with it both sides
            eb = eave(x)
            if y > eb: continue
            d = (x - cx) / 19.0
            if y == top or y == eb or x in (L, R) or x in (X0, X1 - 1): c = OUTLINE_B
            elif y == top + 1: c = SLATE[3]
            elif y == eb - 1: c = SLATE[1]
            elif y == eb - 2: c = SLATE[3]                     # the eave's lit lip
            else:
                bow = 4 * max(0.0, 1 - d * d) * (y - top) / (168 - top)
                v = (y - top - 2) - bow
                course, r = int(v // 4), int(v % 4)
                k = [2, 1, 1, 0][r]                            # each course: its lit top, its body, its shaded foot
                if r in (1, 2) and (x + 3 * course) % 5 == 0: k = 0          # the joints, staggered
                if d < -0.5 and r in (1, 2) and k: k = 2                     # lit from the left (one step, no more)
                if d > 0.5 and r == 0: k = 1                                 # the right side in shade
                c = SLATE[k]
            s[y, x] = c
    for x in range(X0 + 1, X1 - 1):                      # the shade the eave throws on the stone
        y = eave(x) + 1
        s[y, x] = (s[y, x].astype(int) * 0.65).astype(np.uint8)
    return s


def eave_y(x):
    """the roof's eave: the old spire's base arc (y 164 at the turret's sides, 168 at its middle), one row lower"""
    d = (x - (X0 + X1 - 1) / 2) / 16.0
    return int(round(165 + 4 * max(0.0, 1 - d * d)))


def compose(orig):
    """the harbour (16 px) with the new roof: the spire cleared only where it stood (the turret's columns, down to the
    eave; the cliff above the quay from clean cliff, the quay from clean quay 64 rows down), then the roof. Returns the
    picture and the roof's own pixels (a mask)."""
    s = orig.copy()
    for x in range(X0, X1):
        for y in range(124, eave_y(x) + 1):
            s[y, x] = orig[y, x + 192] if y < CLIFF_FOOT else orig[y + 64, x]
    b = option_b(s)
    roof = (b != s).any(-1)
    return b, roof


def main(src='/tmp/agm/harbour16.png', out='assets/pelluca_reference'):
    s = np.array(Image.open(src).convert('RGB'))
    orig = s.copy()
    hall = orig[150:166, 740:780]                          # the main hall's slate
    # clear the spire: the cliff's foot and the quay paving it stood against, from the columns either side
    for y in range(124, BODY_TOP + 1):                      # the cliff is the same all along; the paving repeats
        for x in range(X0 - 4, X1):                        # every 32 px: both from clean ground well clear of it
                                                           # (never past X1: x 736 on is the hall's own wall)
            s[y, x] = orig[y, x + 192] if y < CLIFF_FOOT else orig[y + 64, x]
    a, b = option_a(s), compose(orig)[0]
    crop = lambda im: im[96:240, 656:800]
    sheet = np.concatenate([crop(orig), np.full((144, 6, 3), 255, np.uint8), crop(a),
                            np.full((144, 6, 3), 255, np.uint8), crop(b)], 1)
    Image.fromarray(sheet).resize((sheet.shape[1] * 4, sheet.shape[0] * 4), Image.NEAREST).save(
        out + '/lab_roof_options.png')
    print('saved', out + '/lab_roof_options.png')
    ba = np.concatenate([crop(orig), np.full((144, 6, 3), 255, np.uint8), crop(b)], 1)
    Image.fromarray(ba).resize((ba.shape[1] * 4, ba.shape[0] * 4), Image.NEAREST).save(out + '/lab_roof_b.png')


if __name__ == '__main__':
    main(*sys.argv[1:])
