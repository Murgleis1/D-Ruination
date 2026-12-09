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

# the guard: a bar, its ends turning up into curls; a gem at the centre
G = GUARD
for y in range(G, G + 6):
    for x in range(CX - 28, CX + 29):
        c = 1 if y in (G, G + 5) or x in (CX - 28, CX + 28) else (5 if y == G + 1 else (4 if y < G + 4 else 3))
        put(x, y, c)
for side in (-1, 1):                                         # the quillons' ends turn up into curls
    bx = CX + side * 28
    # a 3-px-wide arm rising from the bar's end and hooking back toward the blade
    arm = [(0, 5), (0, 6), (0, 7), (0, 8), (-side, 9), (-side, 10), (-2 * side, 11), (-3 * side, 12), (-4 * side, 12), (-5 * side, 11), (-5 * side, 10), (-4 * side, 9)]
    for dx, dy in arm:
        for ox in (-1, 0, 1):
            for oy in (-1, 0, 1):
                if img[G + dy + oy, bx + dx + ox] == 0: put(bx + dx + ox, G + dy + oy, 1)
    for k, (dx, dy) in enumerate(arm):
        put(bx + dx, G + dy, 5 if (side < 0) == (k < 6) else 4)
    put(bx - 4 * side, G + 10, 8); put(bx - 5 * side, G + 10, 9)
for y in range(G - 2, G + 8):
    for x in range(CX - 5, CX + 6):
        d = (x - CX) ** 2 + ((y - G - 2.5) * 1.1) ** 2
        if d <= 24: put(x, y, 1 if d > 15 else (9 if x < CX - 1 and y < G + 2 else (7 if x > CX + 1 or y > G + 4 else 8)))

# the grip: wrapped bands
for y in range(G + 6, G + 26):
    for x in range(CX - 4, CX + 5):
        band = (y - G - 6) % 4
        c = 1 if x in (CX - 4, CX + 4) or band == 3 else (5 if x == CX - 3 else (4 if band < 2 else 3))
        put(x, y, c)

# the pommel: a faceted ice crystal (a diamond with a lit upper-left facet)
P = G + 25
for y in range(P, P + 16):
    hw = min(4 + (y - P), 7) if y < P + 6 else (P + 15 - y)        # a cap as wide as the grip, then the crystal
    hw = max(0, min(hw, 7))
    for x in range(CX - hw, CX + hw + 1):
        if x in (CX - hw, CX + hw) or y in (P, P + 15): c = 1
        elif x < CX and y < P + 8: c = 9
        elif x >= CX and y < P + 8: c = 8
        elif x < CX: c = 8
        else: c = 7
        put(x, y, c)
put(CX - 2, P + 4, 6); put(CX - 3, P + 5, 6)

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
