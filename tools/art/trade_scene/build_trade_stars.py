"""Builds the in-game trade's sky among the stars (user 2026-12-07; mock v2, assets/trade_scene/mock_v2.gif):
  graphics/trade_scene/sky.png, sky.pal, sky_map.bin   BG2: a 256x256 sky (wraps both ways, so it can drift), one
      16-colour palette. Indices: 1-3 the sky (navy to indigo), 4-5 the violet nebula, 6-7 the teal nebula, 8 a dim
      star, 9 a white star's heart, 10-15 six twinkle groups (src/dr_trade_stars.c cycles them).
  graphics/trade_scene/streak.png   64x64 sprite: a comet's tapered tail, head at the right, across the middle rows
  graphics/trade_scene/glow.png     32x32 sprite: a soft round halo
  graphics/trade_scene/spark.png    8x32 sprite sheet: four 8x8 frames of a fading four-point spark
  graphics/trade_scene/burst.png    64x64 sprite: the starburst where the comets pass
  graphics/trade_scene/blue.pal, gold.pal, white.pal   light ramps for those sprites (index 1 dimmest, 15 brightest)
The sprites are drawn with additive blending (BLDALPHA 16,16), so a dark index adds little light: the ramps carry
the falloff that alpha carried in the mock."""
import math, os, random, struct
from PIL import Image
OUT = '/home/claude/repo/codebase/graphics/trade_scene/'
random.seed(7)

def write_pal(path, pal):
    pal = list(pal) + [(0, 0, 0)] * (16 - len(pal))
    with open(path, 'w', newline='\r\n') as f:
        f.write('JASC-PAL\n0100\n16\n')
        for c in pal: f.write('%d %d %d\n' % tuple(c))

def gba(c):  # snap to 5-bit so the .pal is what the GBA shows
    return tuple((v >> 3) << 3 for v in c)

# ---- the sky -----------------------------------------------------------------------------------------------------
SKY = [(6, 8, 24), (12, 13, 40), (20, 18, 56)]
NEB_V = [(32, 22, 70), (46, 28, 84)]
NEB_T = [(20, 38, 72), (36, 60, 98)]
DIM, WHITE = (110, 120, 160), (255, 255, 255)
TWINKLE = [(190, 200, 235), (255, 255, 255), (255, 236, 170), (170, 210, 255), (200, 210, 240), (255, 246, 220)]
SKY_PAL = [(0, 0, 0)] + SKY + NEB_V + NEB_T + [DIM, WHITE] + TWINKLE
S1, S2, S3, V1, V2, T1, T2, I_DIM, I_WHITE = range(1, 10)
BAYER = [[0, 8, 2, 10], [12, 4, 14, 6], [3, 11, 1, 9], [15, 7, 13, 5]]
N = 256

def sky():
    px = [[0] * N for _ in range(N)]
    for y in range(N):
        # brightest in the middle of the map, darkest at its top/bottom edge, so it wraps without a seam
        t = 1.15 * (1 - math.cos(2 * math.pi * y / N))
        i = int(t); f = t - i
        for x in range(N):
            k = i + (1 if (i < 2 and f * 16 > BAYER[y % 4][x % 4]) else 0)
            px[y][x] = (S1, S2, S3)[min(k, 2)]
    # nebulae: violet low-left, teal high-right, Bayer-dithered; distances wrap on the torus
    for (cx, cy, rx, ry, cols) in [(64, 150, 84, 36, (V1, V2)), (186, 70, 64, 30, (T1, T2))]:
        for y in range(N):
            for x in range(N):
                dx = (x - cx + N // 2) % N - N // 2; dy = (y - cy + N // 2) % N - N // 2
                d = (dx / rx) ** 2 + (dy / ry) ** 2 + 0.16 * math.sin(x * 2 * math.pi / 64 + y * 2 * math.pi / 128) \
                    + 0.10 * math.sin(x * 2 * math.pi / 32 - y * 2 * math.pi / 64)
                if d < 1:
                    v = (1 - d) * 16
                    if v > BAYER[y % 4][x % 4]:
                        px[y][x] = cols[0] if v < 9 else cols[1]
    # stars: 110 of three sizes, each in one of six twinkle groups
    def put(x, y, c): px[y % N][x % N] = c
    for _ in range(110):
        x, y = random.randrange(N), random.randrange(N)
        k = random.random(); g = 10 + random.randrange(6)
        if k < 0.70:
            put(x, y, g if random.random() < 0.75 else I_DIM)
        elif k < 0.93:
            put(x, y, g); put(x + 1, y, I_DIM)
        else:
            put(x, y, I_WHITE)
            for (dx, dy) in ((1, 0), (-1, 0), (0, 1), (0, -1)): put(x + dx, y + dy, g)
            for (dx, dy) in ((2, 0), (-2, 0), (0, 2), (0, -2)): put(x + dx, y + dy, I_DIM)
    return px

def tiles_and_map(px, pal_bank):
    tiles, index, tmap = [], {}, []
    def key(t): return tuple(tuple(r) for r in t)
    for ty in range(N // 8):
        for tx in range(N // 8):
            t = [px[ty * 8 + r][tx * 8: tx * 8 + 8] for r in range(8)]
            found = None
            for (hf, vf) in ((0, 0), (1, 0), (0, 1), (1, 1)):
                v = [row[::-1] if hf else row for row in t]
                if vf: v = v[::-1]
                if key(v) in index: found = (index[key(v)], hf, vf); break
            if not found:
                index[key(t)] = len(tiles); tiles.append(t); found = (len(tiles) - 1, 0, 0)
            n, hf, vf = found
            tmap.append(n | (hf << 10) | (vf << 11) | (pal_bank << 12))
    return tiles, tmap

def save_tiles(path, tiles, pal, width_tiles=16):
    rows = (len(tiles) + width_tiles - 1) // width_tiles
    im = Image.new('P', (width_tiles * 8, rows * 8), 0)
    im.putpalette([v for c in pal for v in c] + [0] * (768 - 3 * len(pal)))
    for i, t in enumerate(tiles):
        ox, oy = (i % width_tiles) * 8, (i // width_tiles) * 8
        for r in range(8):
            for c in range(8): im.putpixel((ox + c, oy + r), t[r][c])
    im.save(path)

# ---- the sprites --------------------------------------------------------------------------------------------------
def ramp(hue):
    """index i: light added at strength i/15; the top of the ramp runs to white"""
    out = [(0, 0, 0)]
    for i in range(1, 16):
        b = i / 15.0
        w = max(0.0, (b - 0.55) / 0.45) ** 2
        out.append(gba(tuple(int(min(255, h * b * (1 - w) + 255 * w)) for h in hue)))
    return out

def lvl(v):  # 0..1 brightness to a ramp index (0 below a floor, so dim edges stay see-through)
    return 0 if v < 0.06 else max(1, min(15, int(round(v * 15))))

def sprite(w, h, f):
    im = Image.new('P', (w, h), 0); im.putpalette([v for c in ramp((255, 255, 255)) for v in c] + [0] * 720)
    for y in range(h):
        for x in range(w):
            im.putpixel((x, y), lvl(f(x + 0.5, y + 0.5)))
    return im

def streak(x, y):
    head = 58.0
    k = head - x                       # distance behind the head
    if k < -3 or k > 56: return 0
    f = max(0.0, k) / 56.0
    w = 5.0 * (1 - f) ** 0.8 + 0.6
    d = abs(y - 32.0)
    if d > w: return 0
    core = (1 - f) ** 1.4 * (1 - (d / w) ** 1.5)
    if k < 0: core *= max(0.0, 1 + k / 3.0)
    return core

def glow(x, y):
    r = math.hypot(x - 16, y - 16) / 15.5
    return 0 if r >= 1 else (1 - r) ** 1.6

def spark(x, y):
    fr = int(y // 8); y = y - fr * 8
    size = (3.5, 2.6, 1.6, 0.8)[fr]; amp = (1.0, 0.85, 0.65, 0.45)[fr]
    dx, dy = abs(x - 4), abs(y - 4)
    v = 0
    if dy < 0.6: v = max(v, 1 - dx / (size + 0.5))
    if dx < 0.6: v = max(v, 1 - dy / (size + 0.5))
    return amp * v

def burst(x, y):
    dx, dy = x - 32, y - 32; r = math.hypot(dx, dy)
    v = 0.0
    for (a, b, L) in ((dx, dy, 30.0), (dy, dx, 30.0)):     # the long rays, horizontal and vertical
        if abs(b) < 1.6 and abs(a) < L:
            v = max(v, (1 - abs(a) / L) ** 1.3 * (1 - abs(b) / 1.8))
    for (a, b) in ((dx + dy, dx - dy), (dx - dy, dx + dy)):  # the short diagonals
        L = 13.0 * 1.414
        if abs(b) < 1.6 and abs(a) < L:
            v = max(v, 0.7 * (1 - abs(a) / L) * (1 - abs(b) / 1.8))
    if r < 9: v = max(v, (1 - r / 9) ** 1.5)
    return min(1.0, v)

if __name__ == '__main__':
    os.makedirs(OUT, exist_ok=True)
    pal = [gba(c) for c in SKY_PAL]
    write_pal(OUT + 'sky.pal', pal)
    tiles, tmap = tiles_and_map(sky(), 1)
    assert len(tiles) <= 640, len(tiles)       # charbase 1 up to screenbase 18 (0x4000-0x9000)
    save_tiles(OUT + 'sky.png', tiles, pal)
    with open(OUT + 'sky_map.bin', 'wb') as f: f.write(struct.pack('<%dH' % len(tmap), *tmap))
    sprite(64, 64, streak).save(OUT + 'streak.png')
    sprite(32, 32, glow).save(OUT + 'glow.png')
    sprite(8, 32, spark).save(OUT + 'spark.png')
    sprite(64, 64, burst).save(OUT + 'burst.png')
    write_pal(OUT + 'blue.pal', ramp((150, 200, 255)))
    write_pal(OUT + 'gold.pal', ramp((255, 205, 140)))
    write_pal(OUT + 'white.pal', ramp((255, 240, 215)))
    print('sky tiles:', len(tiles))
