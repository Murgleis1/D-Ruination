"""The Sword of Ruin's battle-transition emblem, round 6 (user 2026-12-09: a cracked icy sword pointing up, "going
through a few rings"; "the aesthetic needs to use the same pixels and style as what you'd expect from monomyth,
pokemon emerald, etc."; colours "icy sky blue and dark greys with some black and white").

Drawn the way Emerald's own logos and sprites are: at 1x, no supersampling or dither; clean 1-pixel black outlines;
flat colour bands (outline, shadow, body, light, highlight), lit from the upper left; straight edges and 1:1 / 2:1
diagonals only; cracks placed by hand as stepped pixel lines with a light edge on one side, not random noise.
Usage: python3 tools/gfx/sword_of_ruin_v6.py OUT.png [PREVIEW.png]"""
import sys
import numpy as np
from PIL import Image, ImageDraw

W, H = 240, 160
PAL = [(0, 0, 0), (16, 16, 24), (40, 44, 56), (72, 80, 96), (120, 132, 150), (184, 196, 212), (248, 248, 248),
       (40, 120, 200), (104, 184, 240), (184, 232, 248)]
#      0 clear  1 black  2 dark grey  3 grey  4 mid grey  5 light grey  6 white  7 deep sky  8 sky  9 pale ice
CX = 120

img = np.zeros((H, W), np.uint8)
def put(x, y, c):
    if 0 <= x < W and 0 <= y < H: img[y, x] = c
def hline(x0, x1, y, c):
    for x in range(x0, x1 + 1): put(x, y, c)
def vline(x, y0, y1, c):
    for y in range(y0, y1 + 1): put(x, y, c)

def ellipse_mask(cx, cy, rx, ry):
    m = Image.new('1', (W, H), 0); ImageDraw.Draw(m).ellipse([cx - rx, cy - ry, cx + rx, cy + ry], fill=1)
    return np.array(m)

def ring_layers(cy, rx, ry, t):
    """one ring: returns (back pixels, front pixels) as {(x, y): colour}; the far half (above cy) is the back"""
    outer = ellipse_mask(CX, cy, rx, ry); inner = ellipse_mask(CX, cy, rx - t, ry - max(3, int(t * 0.62)))
    band = outer & ~inner
    face = ellipse_mask(CX, cy - 1, rx - 1, ry - 1) & ~ellipse_mask(CX, cy - 2, rx - t + 2, ry - max(3, int(t * 0.62)) + 1)
    back, front = {}, {}
    ys, xs = np.nonzero(band)
    for x, y in zip(xs, ys):
        f = y >= cy
        if f: c = 4 if face[y, x] else 3                      # the near half: a lit top face over a grey band
        else: c = 4 if face[y, x] else 3                       # the far half: a step darker
        (front if f else back)[(x, y)] = c
    # the band's lowest pixels darker (its underside), the top face's highest row lighter
    for d in (front, back):
        for (x, y) in list(d):
            if (x, y + 1) not in d and (x, y + 1) not in back and (x, y + 1) not in front: d[(x, y)] = 2 if d is front else 1
            if (x, y - 1) not in d and (x, y - 1) not in back and (x, y - 1) not in front and d is front: d[(x, y)] = 5
    # an icy glint along the inner edge of the near half
    iy, ix = np.nonzero(inner & ~ellipse_mask(CX, cy, rx - t - 1, ry - max(3, int(t * 0.62)) - 1))
    for x, y in zip(ix, iy):
        if y >= cy and abs(x - CX) > 10: front[(x, y)] = 8
    return back, front

RINGS = [(90, 64, 15, 9), (60, 50, 12, 8), (33, 37, 9, 7)]
layers = [ring_layers(*r) for r in RINGS]
for back, front in layers:
    for (x, y), c in back.items(): put(x, y, c)

# ---- the sword, pointing up
TIP, GUARD, HW = 6, 114, 8                                   # tip row, guard row, blade half-width
blade = {}
for y in range(TIP, GUARD):
    if y < TIP + 2 * HW: hw = (y - TIP) // 2                  # the point: a clean 2:1 diagonal
    else: hw = HW
    for x in range(CX - hw, CX + hw + 1):
        if x == CX - hw or x == CX + hw: c = 1                # outline
        elif x <= CX - hw + 2: c = 9                         # the lit left edge
        elif x < CX: c = 6 if x == CX - hw + 3 and y > TIP + 2 * HW else 5   # light half, a white line by the edge
        elif x == CX: c = 4                                  # the fuller
        elif x >= CX + hw - 2: c = 3                         # the dark right edge
        else: c = 4
        blade[(x, y)] = c
blade[(CX, TIP)] = 1
for (x, y), c in blade.items(): put(x, y, c)
blade_px = set(blade)

# the cracks: stepped lines from a strike point, each with a pale edge on its upper-left
STRIKE = (CX - 1, 76)
CRACKS = [
    [(0, 0), (-1, -1), (-1, -2), (-2, -3), (-2, -4), (-1, -5), (-1, -6), (-2, -7), (-3, -8), (-3, -9), (-2, -10), (-2, -11), (-3, -12), (-4, -13), (-4, -14)],
    [(0, 0), (1, -1), (2, -2), (2, -3), (3, -4), (4, -5), (4, -6), (3, -7), (3, -8), (4, -9), (5, -10), (5, -11), (4, -12), (4, -13), (5, -14), (5, -15), (4, -16), (4, -17), (3, -18), (3, -19), (4, -20), (5, -21)],
    [(0, 0), (-1, 1), (-2, 2), (-3, 2), (-4, 3), (-5, 4), (-5, 5), (-4, 6), (-4, 7), (-5, 8), (-6, 9), (-6, 10)],
    [(0, 0), (1, 1), (1, 2), (2, 3), (2, 4), (1, 5), (1, 6), (2, 7), (3, 8), (3, 9), (2, 10), (2, 11), (3, 12), (4, 13), (4, 14), (3, 15), (3, 16), (4, 17), (5, 18)],
    [(5, -21), (5, -22), (4, -23), (4, -24), (3, -25), (3, -26), (4, -27), (4, -28), (3, -29), (2, -30), (2, -31)],
    [(5, 18), (5, 19), (4, 20), (4, 21), (5, 22), (6, 23), (6, 24), (5, 25), (5, 26), (4, 27), (4, 28), (5, 29), (5, 30)],
    [(-5, 4), (-6, 4)], [(4, -5), (5, -5), (6, -6)], [(2, 7), (3, 7), (4, 6)], [(-3, -8), (-4, -8), (-5, -9)],
]
MAIN = 4
for i, pts in enumerate(CRACKS):
    for dx, dy in pts:
        if i < MAIN:
            x2, y2 = STRIKE[0] + dx + 1, STRIKE[1] + dy
            if (x2, y2) in blade_px and blade[(x2, y2)] != 1: put(x2, y2, 7)
        x, y = STRIKE[0] + dx, STRIKE[1] + dy
        if (x, y) in blade_px and blade[(x, y)] != 1:
            put(x, y, 7)
            for ex, ey in ((x - 1, y), (x, y - 1)):          # the pale edge (light from the upper left)
                if (ex, ey) in blade_px and blade[(ex, ey)] != 1 and img[ey, ex] != 7: put(ex, ey, 9)
            if (x + 2, y) in blade_px and blade[(x + 2, y)] != 1 and img[y, x + 2] != 7: put(x + 2, y, 8)
put(*STRIKE, 6)
for x, y in ((CX + HW, 54), (CX + HW, 55), (CX - HW, 97)):  # chips: the outline steps in
    put(x, y, 0); put(x - (1 if x > CX else -1), y, 1)

# ---- the hilt (round 7, user 2026-12-09: "The hilt could look better")
G = GUARD
def diamond(cx, cy, hw, hh):
    """a small faceted ice crystal: upper-left facet palest, lower-right deepest"""
    for y in range(cy - hh, cy + hh + 1):
        w = round(hw * (1 - abs(y - cy) / (hh + 0.5)))
        for x in range(cx - w, cx + w + 1):
            edge = x in (cx - w, cx + w) or y in (cy - hh, cy + hh)
            if edge: c = 1
            elif y < cy: c = 9 if x < cx else 8
            else: c = 8 if x < cx else 7
            put(x, y, c)
    put(cx - 1, cy - hh + 2, 6)

# the langet: a pointed plate running up onto the blade from the guard
for y in range(G - 13, G + 1):
    hw = min(6, (y - (G - 13)) // 2 + 1)
    for x in range(CX - hw, CX + hw + 1):
        c = 1 if x in (CX - hw, CX + hw) or y == G - 13 else (5 if x < CX else (4 if x == CX else 3))
        put(x, y, c)
# the crossguard: thick at the centre, tapering, its ends sweeping up toward the blade
for d in range(0, 31):
    th = 8 - d * 4 // 30                                       # 8 rows at the centre, 4 at the ends
    top = G - (d * d) // 160                                   # the ends rise
    for side in (-1, 1):
        x = CX + side * d
        for y in range(top, top + th):
            if y == top or y == top + th - 1 or d == 30: c = 1
            elif y == top + 1: c = 5 if side < 0 else 4          # the lit top edge
            elif y >= top + th - 2: c = 3                         # the shadowed underside
            else: c = 4 if side < 0 else 3
            put(x, y, c)
for side in (-1, 1):                                           # ice-crystal finials at the tips
    top = G - (30 * 30) // 160
    diamond(CX + side * 33, top + 2, 3, 4)
# the setting and its gem
for y in range(G - 3, G + 9):
    for x in range(CX - 6, CX + 7):
        r2 = (x - CX) ** 2 + (y - G - 3) ** 2
        if r2 <= 36:
            if r2 > 26: c = 1
            elif r2 > 13: c = 2 if (x - CX) + (y - G - 3) > 0 else 4     # the metal setting
            else: c = 9 if (x < CX and y < G + 3) else (7 if (x > CX or y > G + 4) else 8)
            put(x, y, c)
put(CX - 2, G + 1, 6)

# the grip: a cord wound diagonally
GT, GB = G + 9, G + 25
for y in range(GT, GB):
    for x in range(CX - 4, CX + 5):
        if x in (CX - 4, CX + 4): c = 1
        elif (x + y) % 4 == 0: c = 2                           # the cord's groove
        elif (x + y) % 4 == 1: c = 5 if x < CX else 4          # its lit edge
        else: c = 4 if x < CX else 3
        put(x, y, c)
# the collar and the pommel crystal
for y in range(GB, GB + 3):
    for x in range(CX - 6, CX + 7):
        c = 1 if x in (CX - 6, CX + 6) or y in (GB, GB + 2) else (5 if x < CX - 2 else 4)
        put(x, y, c)
diamond(CX, GB + 9, 6, 7)

# the near halves of the rings, in front of the blade
for back, front in layers:
    for (x, y), c in front.items(): put(x, y, c)
    # where a ring crosses the blade, a black line either side of the crossing keeps the weave readable
    for (x, y) in front:
        for ny in (y - 1, y + 1):
            if (x, ny) in blade_px and (x, ny) not in front and img[ny, x] not in (1,): pass

# the outline round everything
m = img > 0; g = np.zeros_like(m)
g[1:] |= m[:-1]; g[:-1] |= m[1:]; g[:, 1:] |= m[:, :-1]; g[:, :-1] |= m[:, 1:]
img[g & ~m] = 1

out = Image.fromarray(img, 'P'); flat = sum((list(c) for c in PAL), []); out.putpalette(flat + [0] * (768 - len(flat)))
out.save(sys.argv[1] if len(sys.argv) > 1 else '/tmp/emb/sor_v6.png')
if len(sys.argv) > 2:
    rgb = np.array(out.convert('RGB'))
    sheet = Image.new('RGB', (2 * 720 + 30, 480), (24, 24, 28))
    for i, bgc in enumerate(((58, 58, 62), (72, 112, 84))):
        bg = np.zeros_like(rgb); bg[:] = bgc
        sheet.paste(Image.fromarray(np.where(img[..., None] > 0, rgb, bg).astype('uint8')).resize((720, 480), Image.NEAREST), (i * 750, 0))
    sheet.save(sys.argv[2])
