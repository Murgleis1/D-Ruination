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
PAL = [(0, 0, 0), (48, 48, 48), (144, 24, 64), (176, 32, 56), (216, 32, 56), (248, 88, 112), (248, 216, 216), (248, 248, 248),
       (16, 16, 22), (34, 34, 44), (62, 62, 78), (112, 112, 136)]
#      8-11: the onyx beads (deepest, dark, base, light), the red bead's tones moved to black
#      0 clear   1 outline  2 deepest   3 dark red  4 base red  5 light red  6 pale pink  7 white
# (the tones of Emerald's own Red Orb item icon; banded the way its spheres are: Cherish Ball, Pearl String)


def bead_sprite(r, onyx=False):
    """one bead, banded like Emerald's item spheres: a near-black outline; a light band toward the upper left; flat
    base red; a dark band toward the lower right and the deepest tone along that edge; a white highlight cluster with
    a pale-pink pixel beside it"""
    n = 2 * r + 1; s = np.zeros((n, n), np.uint8)
    inside = lambda x, y: 0 <= x < n and 0 <= y < n and (x - r) ** 2 + (y - r) ** 2 <= r * r + r * 0.8
    for y in range(n):
        for x in range(n):
            if not inside(x, y): continue
            edge = not all(inside(x + dx, y + dy) for dx, dy in ((1, 0), (-1, 0), (0, 1), (0, -1)))
            if edge: s[y, x] = 1; continue
            diag = (x - r) + (y - r)                          # -2r (upper left) .. 2r (lower right)
            near_edge = not all(inside(x + dx, y + dy) for dx, dy in ((2, 0), (0, 2), (1, 1)))
            if diag >= r and near_edge: s[y, x] = 2
            elif diag >= r * 0.6: s[y, x] = 3
            elif diag <= -r * 0.9: s[y, x] = 5
            else: s[y, x] = 4
    if r >= 4:                                                # the highlight cluster
        hx, hy = r - r // 2, r - r // 2
        for dx, dy in ((0, 0), (1, 0), (0, 1)): s[hy + dy, hx + dx] = 7
        s[hy + 1, hx + 1] = 6
    elif r >= 2: s[r - 1, r - 1] = 7
    if onyx:                                                  # the same bands in black: deepest, dark, base, light
        s = np.vectorize(lambda v: {2: 8, 3: 9, 4: 10, 5: 11, 6: 11}.get(int(v), int(v)))(s).astype(np.uint8)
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


def emblem(path, tail, cross_t, r=7, step=11.5, every=4):
    """a strung chain of beads along a closed figure-eight PATH(t) and a TAIL flowing into it, each bead overlapping
    the one before (their outlines become the lines between them, as in Emerald's Pearl String icon); at the crossing
    the strand near t = CROSS_T is drawn last, over the other"""
    img = np.zeros((H, W), np.uint8)
    ts = [2 * math.pi * k / 2000 for k in range(2001)]
    pts = [path(t) for t in ts]
    beads = []
    acc, last = 0.0, pts[0]
    for k in range(1, len(pts)):
        acc += math.hypot(pts[k][0] - last[0], pts[k][1] - last[1]); last = pts[k]
        if acc >= step: beads.append((pts[k], ts[k])); acc = 0.0
    tb = even(list(reversed(tail)), step * 0.85)[1:]
    big = bead_sprite(r); onyx = bead_sprite(r, True)
    kind = {i: (onyx if i % every == 0 else big) for i in range(len(beads))}
    for k, b in enumerate(tb[::-1]):                          # the tail first (smallest at the far end)
        kk = len(tb) - 1 - k
        stamp(img, bead_sprite(max(2, round(r - (r - 2) * (kk + 1) / len(tb)))), *b)
    for i, (b, tt) in enumerate(beads):
        if abs(tt - cross_t) >= 0.45: stamp(img, kind[i], *b)
    for i, (b, tt) in enumerate(beads):
        if abs(tt - cross_t) < 0.45: stamp(img, kind[i], *b)
    if tb:                                                    # a larger onyx bead where the tail joins
        stamp(img, bead_sprite(r + 2, True), *tb[0])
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
    cx, cy = 120, 62
    def path(t):                     # a lying infinity (Bernoulli's lemniscate)
        s = math.sin(t); den = 1 + s * s
        return cx + 104 * math.cos(t) / den, cy + 86 * s * math.cos(t) / den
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
