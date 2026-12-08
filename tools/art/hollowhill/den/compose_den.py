"""The Lost Sheep's den (user 2026-12-08: "a Galarian Linoone and a Mightyena teamed up to take the mareep and haul
them back to their little cave in Hollow Hill"), mock v1.

Base: MonoMyth's small earth cave at 0x86DE20 (its upper chamber, rows 0-14 of 22x25), with its own collision; credit
MonoMyth. Changes: its ladder and the pool in the floor's front edge filled in, the right-hand mouth closed (the den has
one way in, the left mouth (3, 14), which leads up to Hollow Hill's east-terrace burrow), two rocks moved off the nest.
Drawn over it (decals on walkable floor, under the player): the nest of trampled straw against the back wall, tufts of
yellow wool torn on the way in, gnawed bones, and the hoard the pair dragged in (a glint of gold: the Nugget; a
Full Restore's bottle).
Scene objects: Wooly and Thistle on the nest (blue ribbons), the Mightyena and the Galarian Linoone before them.
Writes assets/hollowhill_reference/den_mock_v1.png (and the arrays for the build: compose() returns them)."""
import os, sys, math
import numpy as np
from PIL import Image, ImageDraw
HERE = os.path.dirname(os.path.abspath(__file__))
REPO = os.path.normpath(os.path.join(HERE, '..', '..', '..', '..'))
sys.path.insert(0, os.path.join(REPO, 'tools', 'monomyth'))
from romlib import find_headers
import render as MR
SRC = 0x86DE20
W, H = 22, 15
MOUTH = (3, 14)
NEST = (10.5, 9.5)                                   # cells: the nest's centre
MAREEP = [(9, 9), (11, 9)]
BEASTS = [(9, 11), (12, 11)]                         # the Mightyena, the Linoone

def source():
    h = [h for h in find_headers() if h['addr'] == SRC][0]; L = h['layout']
    cells = MR.map_cells(L); ts = MR.TS(L)
    g = np.array(cells, np.uint16).reshape(L['h'], L['w'])[:H, :W].copy()
    return g, ts

def edit(g):
    """the den's own changes to the source cells (metatile | collision | elevation)"""
    floor = int(g[10, 10])                                         # (open floor)
    g[6, 14] = g[6, 15]                                            # the ladder
    for x in (8, 9, 10): g[12, x] = floor                          # the front pool
    for x in (8, 9, 10, 11): g[13, x] = g[13, 12]                  # its lip -> the floor's lip
    for x in range(14, 19): g[13, x] = g[13, 12]                   # the right mouth closed: the lip runs on
    g[13, 19] = g[13, 12]
    for x in range(14, 20): g[14, x] = g[15, 14] if False else g[14, 20]
    for (x, y) in ((9, 9), (6, 8), (11, 12)): g[y, x] = floor       # rocks off the nest and the way to it
    return g

def render(g, ts):
    img = np.zeros((H * 16, W * 16, 3), np.uint8)
    for y in range(H):
        for x in range(W): img[y * 16:y * 16 + 16, x * 16:x * 16 + 16] = ts.meta(int(g[y, x] & 0x3FF))
    return img

# ------------------------------------------------------------------ the decals (RGBA, drawn by hand in code)
STRAW = [(92, 64, 32), (150, 110, 52), (190, 150, 74), (222, 190, 112), (240, 216, 150)]
WOOL = [(200, 170, 70), (238, 214, 120), (252, 240, 180)]
BONE = [(70, 60, 58), (196, 186, 166), (236, 230, 214)]

def nest():
    """a full nest of trampled straw: a filled oval, the strands lying round the rim and every way in the middle,
    a little darker where the beasts have pressed it flat, a dark edge where it meets the floor"""
    w, h = 72, 38; a = np.zeros((h, w, 4), np.uint8); rng = np.random.default_rng(11)
    cx, cy = w / 2, h / 2
    inside = lambda x, y: ((x - cx) / (w / 2 - 1)) ** 2 + ((y - cy) / (h / 2 - 1)) ** 2 <= 1.0
    for y in range(h):                                              # a base of straw so no floor shows through
        for x in range(w):
            if inside(x, y): a[y, x, :3] = STRAW[2] if (x * 3 + y * 5) % 7 else STRAW[1]; a[y, x, 3] = 255
    for k in range(900):
        t = rng.uniform(0, 2 * math.pi); r = rng.uniform(0, 1.0) ** 0.5
        x0, y0 = cx + r * (w / 2 - 3) * math.cos(t), cy + r * (h / 2 - 2) * math.sin(t)
        ang = (t + math.pi / 2 if r > 0.6 else rng.uniform(0, math.pi)) + rng.normal(0, 0.35); ln = int(rng.integers(3, 8))
        c = STRAW[3] if rng.random() < 0.55 else (STRAW[4] if rng.random() < 0.4 else STRAW[2])
        if r < 0.45 and rng.random() < 0.5: c = STRAW[1]                # (pressed flat in the middle)
        for i in range(ln):
            x, y = int(round(x0 + i * math.cos(ang))), int(round(y0 + i * math.sin(ang) * 0.55))
            if 0 <= x < w and 0 <= y < h and inside(x, y): a[y, x, :3] = c
    for y in range(h):
        for x in range(w):
            if a[y, x, 3] and not all(inside(x + dx, y + dy) for dx, dy in ((1, 0), (-1, 0), (0, 1), (0, -1))):
                a[y, x, :3] = STRAW[0]
    for k in range(40):                                             # stray strands round the outside
        t = rng.uniform(0, 2 * math.pi); x0, y0 = cx + (w / 2 + 2) * math.cos(t), cy + (h / 2 + 1) * math.sin(t)
        for i in range(int(rng.integers(2, 5))):
            x, y = int(round(x0 + i * math.cos(t + 1.2))), int(round(y0 + i * 0.5 * math.sin(t + 1.2)))
            if 0 <= x < w and 0 <= y < h and not a[y, x, 3]: a[y, x, :3] = STRAW[3]; a[y, x, 3] = 255
    return a

def tuft(seed):
    rng = np.random.default_rng(seed); a = np.zeros((7, 8, 4), np.uint8)
    for (x, y) in ((2, 2), (3, 2), (4, 2), (1, 3), (2, 3), (3, 3), (4, 3), (5, 3), (2, 4), (3, 4), (4, 4), (5, 4), (3, 5)):
        x += int(rng.integers(0, 2)); a[y, x, :3] = WOOL[1]; a[y, x, 3] = 255
    a[2, 3, :3] = WOOL[2]; a[3, 2, :3] = WOOL[2]; a[4, 5, :3] = WOOL[0]
    return a

def bone(flip=False):
    rows = ["..11.......11..", ".1221.....1221.", "..12222222221..", ".1221.....1221.", "..11.......11.."]
    a = np.zeros((5, 15, 4), np.uint8)
    for y, r in enumerate(rows):
        for x, ch in enumerate(r):
            if ch != '.': a[y, x, :3] = BONE[int(ch) - 1] if ch == '1' else BONE[2]; a[y, x, 3] = 255
    return a[:, ::-1] if flip else a

def hoard():
    a = np.zeros((12, 18, 4), np.uint8)
    def px(x, y, c): a[y, x, :3] = c; a[y, x, 3] = 255
    for (x, y) in ((3, 6), (4, 5), (5, 5), (6, 6), (5, 7), (4, 7), (3, 7)): px(x, y, (130, 92, 20))     # the nugget
    for (x, y) in ((4, 6), (5, 6)): px(x, y, (250, 214, 60))
    px(4, 5, (255, 248, 190))
    for y in range(3, 10):                                                                              # the bottle
        for x in range(10, 14): px(x, y, (40, 40, 48) if x in (10, 13) or y in (3, 9) else (230, 230, 240))
    for x in (11, 12): px(x, 2, (40, 40, 48)); px(x, 1, (220, 80, 200))
    for y in range(5, 9): px(11, y, (240, 120, 210)); px(12, y, (240, 120, 210))
    px(11, 4, (255, 255, 255))
    for (x, y) in ((1, 9), (7, 10), (15, 8), (16, 10)): px(x, y, STRAW[3])
    return a

def put(img, dec, x, y):
    h, w = dec.shape[:2]; m = dec[..., 3] > 0
    sub = img[y:y + h, x:x + w]; sub[m[:sub.shape[0], :sub.shape[1]]] = dec[..., :3][:sub.shape[0], :sub.shape[1]][m[:sub.shape[0], :sub.shape[1]]]

def compose():
    g, ts = source(); g = edit(g); base = render(g, ts)
    img = base.copy()
    put(img, nest(), int(NEST[0] * 16 - 36 + 8), int(NEST[1] * 16 - 19 + 8))
    for k, (x, y) in enumerate(((3.5, 12.6), (5.2, 11.2), (7.4, 10.8), (13.6, 10.3), (2.6, 13.2))):
        put(img, tuft(k), int(x * 16), int(y * 16))
    put(img, bone(), 6 * 16 + 2, 12 * 16 + 6); put(img, bone(True), 14 * 16 + 4, 12 * 16 + 4)
    put(img, hoard(), 13 * 16 - 2, 9 * 16 - 2)
    return dict(grid=g, ts=ts, base=base, img=img)

def sprite(path, frame=0, shiny=False):
    im = Image.open(path); pal = im.getpalette()
    if shiny:
        sp = [tuple(map(int, l.split())) for l in open(path.replace('overworld.png', 'overworld_shiny.pal')).read().split('\n')[3:19]]
        pal = [v for c in sp for v in c]
    pal = list(pal) + [0] * (48 - len(pal))
    a = np.array(im)[:, frame * 32:frame * 32 + 32]
    rgb = np.array(pal[:48], np.uint8).reshape(16, 3)[a]; al = (a != 0)
    return np.dstack([rgb, al.astype(np.uint8) * 255])

if __name__ == '__main__':
    r = compose(); img = r['img'].copy()
    G = os.path.join(REPO, 'codebase', 'graphics', 'pokemon')
    m = sprite(G + '/mareep/overworld.png')
    for (x, y, c) in ((22, 16, 2), (23, 16, 1), (24, 16, 2), (23, 17, 1), (22, 18, 0), (24, 18, 0)):   # a blue ribbon on the tail
        m[y, x, :3] = [(40, 72, 160), (64, 104, 200), (120, 160, 232)][c]; m[y, x, 3] = 255
    for (x, y) in MAREEP: put(img, m, x * 16 - 8, y * 16 - 16)
    put(img, sprite(G + '/mightyena/overworld.png'), BEASTS[0][0] * 16 - 8, BEASTS[0][1] * 16 - 16)
    put(img, sprite(G + '/linoone/galar/overworld.png'), BEASTS[1][0] * 16 - 8, BEASTS[1][1] * 16 - 16)
    out = Image.fromarray(img).resize((W * 48, H * 48), Image.NEAREST)
    d = ImageDraw.Draw(out); mx, my = MOUTH
    d.rectangle([mx * 48, my * 48, mx * 48 + 47, my * 48 + 47], outline=(255, 220, 60), width=2)
    d.text((mx * 48 + 4, my * 48 + 50 - 14), 'way out', fill=(255, 230, 120))
    out.save(os.path.join(REPO, 'assets', 'hollowhill_reference', 'den_mock_v1.png')); print(out.size)
