"""The Beads of Ruin's battle-transition emblem (user 2026-12-09: like their reference, "instead of pointy thorns or
whatever, its a chain of beads flowing into almost an infinity-like shape", red and black; "we need to figure out the
beads cult logo next"). Drawn the way the approved Sword of Ruin was (tools/gfx/sword_of_ruin_v6.py): at 1x, clean
1-pixel outlines, flat bands lit from the upper left, no dither.

A black body with a red edge (the reference's look) runs along a figure-eight; one hand-shaded bead, the same pixels
every time, is set along it like a rosary, smaller beads flowing in along a tail; where the strands cross, one passes
over the other.
  A  an upright, leaning figure-eight, the chain flowing in from the lower left
  B  a lying infinity, the chain flowing in from below
Usage: python3 tools/gfx/beads_of_ruin.py OUTDIR"""
import sys, os, math
import numpy as np
from PIL import Image, ImageDraw

W, H = 240, 160
PAL = [(0, 0, 0), (12, 6, 8), (34, 12, 16), (104, 14, 24), (190, 28, 36), (236, 78, 58), (255, 196, 160), (64, 14, 20)]
#      0 clear   1 black    2 body (red-black)  3 deep red  4 red  5 bright red  6 highlight  7 dark red


def bead_sprite(r):
    """one bead, shaded once: outline, a deep-red shadow lower right, red body, a bright crescent and a highlight
    upper left"""
    n = 2 * r + 1; s = np.zeros((n, n), np.uint8)
    for y in range(n):
        for x in range(n):
            dx, dy = x - r, y - r; d = math.hypot(dx, dy)
            if d > r + 0.35: continue
            if d > r - 0.65: s[y, x] = 1; continue
            lit = -(dx + dy) / (math.sqrt(2) * max(d, 0.01)) * min(1, d / r)     # toward the upper left
            if d < r * 0.35 and dx < 0 and dy < 0 and r >= 3: s[y, x] = 6
            elif lit > 0.45: s[y, x] = 5
            elif lit < -0.35: s[y, x] = 3
            else: s[y, x] = 4
    if r <= 2: s[r - 1 if r > 1 else r, r - 1 if r > 1 else r] = 6
    return s


def stamp(img, spr, x, y):
    r = spr.shape[0] // 2; x, y = round(x), round(y)
    for j in range(spr.shape[0]):
        for i in range(spr.shape[1]):
            if spr[j, i] and 0 <= y - r + j < H and 0 <= x - r + i < W: img[y - r + j, x - r + i] = spr[j, i]


def band(img, pts, rw):
    """the body: a red edge, a dark-red line inside it, a black core"""
    for rad, c in ((rw, 4), (rw - 1.4, 7), (rw - 2.4, 2)):
        m = Image.new('1', (W, H), 0); d = ImageDraw.Draw(m)
        for x, y in pts: d.ellipse([x - rad, y - rad, x + rad, y + rad], fill=1)
        img[np.array(m)] = c


def even(pts, step):
    """points every STEP pixels of arc length along a polyline"""
    out = [pts[0]]; acc = 0.0
    for (x0, y0), (x1, y1) in zip(pts, pts[1:]):
        seg = math.hypot(x1 - x0, y1 - y0)
        while acc + seg >= step:
            u = (step - acc) / seg; x0, y0 = x0 + (x1 - x0) * u, y0 + (y1 - y0) * u
            seg = math.hypot(x1 - x0, y1 - y0); out.append((x0, y0)); acc = 0.0
        acc += seg
    return out


def emblem(path, tail, cross_t, r=6, step=11.5):
    """a chain of beads along a closed figure-eight PATH(t), t in [0, 2pi), and a TAIL flowing into it; around the
    whole chain a black outline, a red rim and a black edge (the reference's red-and-black look); at the crossing the
    strand near t = CROSS_T passes over the other"""
    img = np.zeros((H, W), np.uint8)
    ts = [2 * math.pi * k / 2000 for k in range(2001)]
    pts = [path(t) for t in ts]
    beads = even(pts, step)
    tb = [b for b in even(list(reversed(tail)), step * 0.8)][1:]          # from the join outward
    big = bead_sprite(r)
    # the cord: a thin dark line the beads are strung on
    m = Image.new('1', (W, H), 0); d = ImageDraw.Draw(m)
    for line_pts in (pts, tail):
        for (x0, y0), (x1, y1) in zip(line_pts, line_pts[1:]): d.line([x0, y0, x1, y1], fill=1, width=3)
    img[np.array(m)] = 2
    over = [b for b in beads if min(abs(t - cross_t) for t in [ts[min(range(0, 2001, 4), key=lambda k: math.hypot(pts[k][0] - b[0], pts[k][1] - b[1]))]]) < 0.42]
    for b in beads:
        if b not in over: stamp(img, big, *b)
    for k, b in enumerate(tb):                                             # the tail's beads shrink away from the join
        stamp(img, bead_sprite(max(1, round(r - (r - 1) * (k + 1) / len(tb)))), *b)
    for b in over:                                                         # the over-strand: an outline, then its beads
        rr = r + 1
        for j in range(-rr, rr + 1):
            for i in range(-rr, rr + 1):
                if i * i + j * j <= rr * rr + 1:
                    x, y = round(b[0]) + i, round(b[1]) + j
                    if 0 <= x < W and 0 <= y < H: img[y, x] = 1
    for b in over: stamp(img, big, *b)
    # the red-and-black surround
    for c in (1, 4, 1):
        mm = img > 0; g = np.zeros_like(mm)
        g[1:] |= mm[:-1]; g[:-1] |= mm[1:]; g[:, 1:] |= mm[:, :-1]; g[:, :-1] |= mm[:, 1:]
        img[g & ~mm] = c
    return img


def bezier(p0, p1, p2, n):
    return [((1 - u) ** 2 * p0[0] + 2 * (1 - u) * u * p1[0] + u * u * p2[0],
             (1 - u) ** 2 * p0[1] + 2 * (1 - u) * u * p1[1] + u * u * p2[1]) for u in [k / (n - 1) for k in range(n)]]


def variant_a():
    cx, cy = 132, 76
    def path(t):                     # an upright figure-eight, leaning
        y = 64 * math.cos(t); x = 58 * math.sin(t) * math.cos(t)
        return cx + x + 0.26 * y, cy + y
    # the tail joins the lower loop on its outer (left) side, running along it
    j = path(math.radians(-42)); j2 = path(math.radians(-34))          # the lower loop's outer side
    dx, dy = j[0] - j2[0], j[1] - j2[1]
    tail = bezier((cx - 112, 154), (j[0] + dx * 5 - 10, j[1] + dy * 5 + 6), j, 30)
    return emblem(path, tail, math.pi / 2)


def variant_b():
    cx, cy = 122, 64
    def path(t):                     # a lying infinity (Bernoulli's lemniscate)
        s = math.sin(t); den = 1 + s * s
        return cx + 98 * math.cos(t) / den, cy + 80 * s * math.cos(t) / den
    j = path(math.radians(-140)); j2 = path(math.radians(-148))
    dx, dy = j[0] - j2[0], j[1] - j2[1]
    tail = bezier((cx - 20, 158), (j[0] + dx * 3, j[1] + dy * 3 + 10), j, 26)
    return emblem(path, tail, math.pi / 2)


if __name__ == '__main__':
    out = sys.argv[1] if len(sys.argv) > 1 else '/tmp/emb'; os.makedirs(out, exist_ok=True)
    for name, img in (('beads_of_ruin_a', variant_a()), ('beads_of_ruin_b', variant_b())):
        im = Image.fromarray(img, 'P'); flat = sum((list(c) for c in PAL), []); im.putpalette(flat + [0] * (768 - len(flat)))
        im.save(os.path.join(out, name + '.png'))
        tiles = set()
        for ty in range(0, H, 8):
            for tx in range(0, W, 8):
                t = img[ty:ty + 8, tx:tx + 8]
                if t.any(): tiles.add(min(t.tobytes(), t[:, ::-1].tobytes(), t[::-1].tobytes(), t[::-1, ::-1].tobytes()))
        print(name, len(tiles), 'tiles of 640')
