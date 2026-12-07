"""The Academy's apple tree (Cadmus, the Lab: "You fell out of the Academy's apple tree in front of half the faculty").
Pelluca's tilesets have only pines, so this draws a broadleaf apple tree in the tilesets' own colours, layer by layer,
as the game would build it from metatiles:
  canopy  primary palette 1 (the red-flower bushes': greens, the reds for the apples, white)
  trunk   primary palette 8 (wood browns)
  shadow  primary palette 0 (the grass's own greens)
Two sizes, set in the Academy's fenced garden for the user's review:
  A  2 wide x 3 tall at (32-33, 8-10), the trunk facing the garden gate; the flowers on the right kept
  B  3 wide x 3 tall at (32-34, 8-10), filling the garden under the bench
Writes assets/pelluca_reference/apple_tree_mock_v1.png."""
import math, os, random, sys
import numpy as np
from PIL import Image, ImageDraw
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, os.path.join(HERE, '..', '..'))
import render_layout as R

ts = R.TS('LAYOUT_PELLUCA_CITY')
P1, P8, P0 = ts.pal[1], ts.pal[8], ts.pal[0]
# palette 1: greens and reds
OUT_D, DARK, G1, G2, G3, G4 = P1[2], P1[1], P1[4], P1[7], P1[8], P1[11]   # (0,80,88) (48,56,80) (8,120,88) (40,168,112) (72,160,96) (120,200,120)
RED_D, RED, RED_L, WHITE, PEACH = P1[5], P1[6], P1[9], P1[15], P1[12]     # (152,64,104) (192,64,80) (224,88,104) (248,..) (224,152,120)
BARK_D, BARK, BARK_M, BARK_L = P8[2], P8[4], P8[8], P8[12]                # (96,64,40) (112,80,72) (136,104,88) (176,136,112)
SHADOW = P0[4]                                                             # (8,120,88)

def tree(wt, ht, seed=3):
    """an RGBA picture wt x ht tiles: canopy (leaf clumps), trunk (a fork you could climb), shadow and windfalls"""
    W, H = wt * 16, ht * 16
    rnd = random.Random(seed)
    sh = Image.new('RGBA', (W, H)); trunk = Image.new('RGBA', (W, H)); can = Image.new('RGBA', (W, H)); fall = Image.new('RGBA', (W, H))
    ds, dt = ImageDraw.Draw(sh), ImageDraw.Draw(trunk)
    cx = W / 2
    can_bot = int(H * 0.66)                    # the canopy's lowest point; the trunk shows below it
    # shadow: a soft band on the grass, a little wider than the trunk's roots
    ds.ellipse((cx - W * 0.36, H - 10, cx + W * 0.36, H - 1), fill=SHADOW + (255,))
    # trunk: a thick bole that forks into two limbs under the leaves
    tw = 6 if wt == 2 else 8
    def bark_row(y, x0, w):
        for x in range(x0, x0 + w):
            f = (x - x0) / max(1, w - 1)
            c = BARK_L if f < 0.25 else BARK_M if f < 0.6 else BARK if f < 0.85 else BARK_D
            if (y + x * 2) % 5 == 0 and 0.2 < f < 0.9: c = BARK_D       # the grain
            dt.point((x, y), fill=c + (255,))
        dt.point((x0 - 1, y), fill=BARK_D + (255,)); dt.point((x0 + w, y), fill=BARK_D + (255,))
    for y in range(can_bot - 8, H - 4):
        k = (y - (can_bot - 8)) / (H - 4 - (can_bot - 8))
        w = tw + (2 if k > 0.75 else 0) + (2 if k > 0.9 else 0)
        bark_row(y, int(round(cx - w / 2)), w)
    for side in (-1, 1):                         # the fork
        for t in range(12):
            y = can_bot - 8 - t
            x = int(round(cx + side * (2 + t * 0.7))) - 1
            bark_row(y, x, 3)
    # canopy: leaf clumps; the lower ones in front; each lit from the upper left with a dark crescent beneath
    cw, ch = W * 0.5 - 1, can_bot * 0.5
    ccy = ch + 0.5
    blobs = []
    for i in range(int(11 * wt)):
        a = rnd.uniform(0, 2 * math.pi); r = math.sqrt(rnd.uniform(0, 1)) * 0.78
        bx = cx + math.cos(a) * r * (cw - 5); by = ccy + math.sin(a) * r * (ch - 4)
        rr = rnd.uniform(5.0, 7.5) * (1.0 if wt == 2 else 1.1)
        blobs.append((bx, by, rr))
    blobs.sort(key=lambda b: b[1])               # back to front
    owner = -np.ones((H, W), int)
    yy, xx = np.mgrid[:H, :W]
    for k, (bx, by, rr) in enumerate(blobs):
        inside = ((xx + 0.5 - bx) ** 2 + ((yy + 0.5 - by) / 0.88) ** 2) < rr * rr
        owner[inside] = k
    owner[(yy >= can_bot)] = -1
    px = can.load()
    for y in range(H):
        for x in range(W):
            k = owner[y, x]
            if k < 0: continue
            bx, by, rr = blobs[k]
            outer = any(not (0 <= x + dx < W and 0 <= y + dy < H) or owner[y + dy, x + dx] < 0 for dx, dy in ((1, 0), (-1, 0), (0, 1), (0, -1)))
            if outer:
                px[x, y] = OUT_D + (255,); continue
            # the clump's rim where a clump behind shows: a dark crescent on its lower right
            below = owner[min(H - 1, y + 1), x]; right = owner[y, min(W - 1, x + 1)]
            if (below != k and below >= 0 and blobs[below][1] < by) or (right != k and right >= 0 and blobs[right][1] < by):
                px[x, y] = G1 + (255,); continue
            u = ((x + 0.5 - bx) / rr, (y + 0.5 - by) / (rr * 0.88))
            l = -(u[0] + u[1]) * 0.7 + (1 - (u[0] ** 2 + u[1] ** 2)) * 0.5 - (by - ccy) / ch * 0.25
            c = G4 if l > 0.85 else G3 if l > 0.45 else G2 if l > -0.12 else G1
            if c == G3 and (x + 2 * y) % 5 == 0: c = G2          # leaf texture
            if c == G2 and (2 * x + y) % 7 == 0: c = G3
            px[x, y] = c + (255,)
    # apples: a few, tucked into the front clumps' lower halves
    rnd2 = random.Random(seed + 9)
    apples, tries = [], 0
    n_ap = 5 if wt == 2 else 8
    while len(apples) < n_ap and tries < 6000:
        tries += 1
        x, y = rnd2.randrange(3, W - 4), rnd2.randrange(6, can_bot - 3)
        if any(owner[y + dy, x + dx] < 0 for dx in (-2, -1, 0, 1, 2, 3) for dy in (-2, -1, 0, 1, 2, 3)): continue
        if any(abs(x - ax) < 7 and abs(y - ay) < 6 for ax, ay in apples): continue
        apples.append((x, y))
    APPLE = ['.rr.', 'lwrr', 'rrrd', '.dd.']                   # a round apple, lit from the upper left
    AC = {'r': RED, 'l': RED_L, 'w': WHITE, 'd': RED_D}
    for (x, y) in apples:
        for dy, row in enumerate(APPLE):
            for dx, ch_ in enumerate(row):
                if ch_ != '.': px[x - 1 + dx, y - 1 + dy] = AC[ch_] + (255,)
        px[x + 1, y - 2] = DARK + (255,)                         # the stalk
    # two windfalls in the grass by the roots
    df = fall.load()
    for (x, y) in ((int(cx - W * 0.33), H - 5), (int(cx + W * 0.30), H - 3)):
        for (dx, dy) in ((0, 0), (1, 0), (-1, 0), (0, 1), (1, 1), (-1, 1), (0, -1)):
            df[x + dx, y + dy] = (RED_D if dy == 1 else RED) + (255,)
        df[x - 1, y] = RED_L + (255,)
    out = Image.new('RGBA', (W, H))
    for layer in (sh, fall, trunk, can): out.alpha_composite(layer)
    return out, (sh, trunk, can, fall)

def check_tiles(layers, pals):
    """every 8x8 cell of each layer uses only its palette's colours (and at most 15)"""
    for img, pal, name in zip(layers, pals, ('shadow', 'trunk', 'canopy', 'windfalls')):
        a = np.array(img)
        for ty in range(0, a.shape[0], 8):
            for tx in range(0, a.shape[1], 8):
                cell = a[ty:ty + 8, tx:tx + 8]
                cols = {tuple(p[:3]) for row in cell for p in row if p[3]}
                bad = cols - set(map(tuple, pal))
                assert not bad, (name, tx, ty, bad)

def garden_with(tree_img, tx, ty, clear):
    """the garden render (16 px a tile), with the tiles in `clear` turned to plain grass and the tree laid over"""
    import json
    L = ts.L; W, H = L['width'], L['height']
    cells = np.frombuffer(open(os.path.join(R.C, L['blockdata_filepath']), 'rb').read(), '<u2').reshape(H, W).copy()
    for (x, y) in clear: cells[y, x] = 6
    x0, y0, x1, y1 = 26, 3, 39, 14
    img = np.zeros(((y1 - y0) * 16, (x1 - x0) * 16, 3), np.uint8)
    for y in range(y0, y1):
        for x in range(x0, x1):
            img[(y - y0) * 16:(y - y0) * 16 + 16, (x - x0) * 16:(x - x0) * 16 + 16] = ts.metatile(int(cells[y, x]) & 0x3FF)
    im = Image.fromarray(img).convert('RGBA')
    im.alpha_composite(tree_img, ((tx - x0) * 16, (ty - y0) * 16))
    return im.convert('RGB')

if __name__ == '__main__':
    A, la = tree(2, 3); check_tiles(la, (P0, P8, P1, P1))
    B, lb = tree(3, 3, seed=5); check_tiles(lb, (P0, P8, P1, P1))
    ga = garden_with(A, 32, 8, [(32, 8), (33, 8), (32, 9), (33, 9), (32, 10), (33, 10)])
    gb = garden_with(B, 32, 8, [(x, y) for x in (32, 33, 34) for y in (8, 9, 10)])
    S = 3
    W = ga.width * S
    sheet = Image.new('RGB', (W * 2 + 30, ga.height * S + 30 + 48 * 6 + 20), (24, 24, 32)); d = ImageDraw.Draw(sheet)
    d.text((6, 6), 'A  2x3 at (32-33, 8-10): the flowers on the right kept', fill=(255, 230, 120))
    d.text((W + 36, 6), 'B  3x3 at (32-34, 8-10): fills the garden under the bench', fill=(255, 230, 120))
    sheet.paste(ga.resize((W, ga.height * S), Image.NEAREST), (0, 24))
    sheet.paste(gb.resize((W, gb.height * S), Image.NEAREST), (W + 30, 24))
    y = ga.height * S + 40
    sheet.paste(A.convert('RGB').resize((A.width * 6, A.height * 6), Image.NEAREST), (60, y))
    sheet.paste(B.convert('RGB').resize((B.width * 6, B.height * 6), Image.NEAREST), (W + 90, y))
    os.makedirs('/home/claude/repo/assets/pelluca_reference', exist_ok=True)
    sheet.save('/home/claude/repo/assets/pelluca_reference/apple_tree_mock_v1.png'); print('ok', sheet.size)
