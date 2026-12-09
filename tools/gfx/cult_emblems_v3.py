"""Cult battle-transition emblems, round 3 (user 2026-12-09: "study other symbols and things like that in MonoMyth,
Ghost Gray, Odyssey and Crown and come up with better designs").

What the study showed (tools/gfx/find_logos.py over the four ROMs, their villain bases and trainer art):
  - MonoMyth's trefoil emblem: pure geometry (three overlapping circles and a ring), depth from overlaps and dark
    separating bands, a thin light rim round the whole silhouette, 4-5 tones, a lot of empty space;
  - Aqua and Magma: one bold silhouette, flat fills, a thick outline;
  - the sprite art of all four: outlines a dark shade of the object's own hue, not black; three tones per surface,
    light from the upper left, a small highlight.
So: one strong silhouette each, overlaps woven over and under, hue-shifted outlines, three-tone shading, a light rim,
drawn at 4x and reduced by majority so curves come out clean.

  Sword of Ruin   S1 the sword set in a tall ice crystal, a dark band parting blade from crystal, the guard's ends
                     curling down as fangs
                  S2 two sabre fangs forming a ring, the sword woven through it (over at the bottom, under at the top)
  Beads of Ruin   B1 (the user's brief: "a chain of beads flowing into almost an infinity-like shape", red and black
                     like their reference) evenly strung beads on a black body with a red edge, the strands woven
                     over and under at the crossing, a tail of beads flowing in and narrowing to a point
                  B2 the same chain with a flame rising from the upper loop, the tail flowing out below
Usage: python3 tools/gfx/cult_emblems_v3.py OUTDIR"""
import sys, os, math
import numpy as np
from PIL import Image, ImageDraw
OUT = sys.argv[1] if len(sys.argv) > 1 else '/tmp/emb'
os.makedirs(OUT, exist_ok=True)
W, H, S = 240, 160, 4                                       # screen size, supersampling

SWORD = [(0, 0, 0), (18, 22, 44), (40, 54, 96), (70, 104, 162), (116, 168, 222), (178, 220, 248), (240, 250, 255),
         (28, 34, 64)]
BEADS = [(0, 0, 0), (40, 6, 12), (16, 8, 12), (118, 14, 26), (196, 30, 38), (238, 86, 64), (255, 206, 176),
         (156, 20, 32)]


class Pic:
    def __init__(s): s.im = Image.new('P', (W * S, H * S), 0); s.d = ImageDraw.Draw(s.im)
    def poly(s, pts, c): s.d.polygon([(x * S, y * S) for x, y in pts], fill=c)
    def circ(s, x, y, r, c): s.d.ellipse([(x - r) * S, (y - r) * S, (x + r) * S, (y + r) * S], fill=c)
    def stroke(s, pts, r, c):
        for x, y in pts: s.circ(x, y, r, c)
    def done(s, pal):
        a = np.array(s.im).reshape(H, S, W, S).transpose(0, 2, 1, 3).reshape(H, W, S * S)
        out = np.zeros((H, W), np.uint8)
        for y in range(H):                                   # majority of each 4x4 block (ties: the brighter index)
            for x in range(W):
                v = np.bincount(a[y, x], minlength=16); out[y, x] = int(np.argmax(v[::-1]) * -1 + 15)
        im = Image.fromarray(out, 'P')
        flat = sum((list(c) for c in pal), []); im.putpalette(flat + [0] * (768 - len(flat)))
        return rim(im)


def rim(im):
    """the outline: every transparent pixel touching the emblem becomes the outline colour (1), as the trefoil's rim"""
    a = np.array(im); m = a > 0
    grow = np.zeros_like(m)                                   # (shifted without wrapping round the screen's edges)
    grow[1:] |= m[:-1]; grow[:-1] |= m[1:]; grow[:, 1:] |= m[:, :-1]; grow[:, :-1] |= m[:, 1:]
    a[(~m) & grow] = 1
    out = Image.fromarray(a, 'P'); out.putpalette(im.getpalette()); return out


def bezier(p0, p1, p2, n):
    return [((1 - u) ** 2 * p0[0] + 2 * (1 - u) * u * p1[0] + u * u * p2[0],
             (1 - u) ** 2 * p0[1] + 2 * (1 - u) * u * p1[1] + u * u * p2[1]) for u in [k / (n - 1) for k in range(n)]]


def blade(p, cx, top, tip, w, guard_y, guard_w):
    """a downward sword: pommel, grip, guard, the blade lit on its left half"""
    p.circ(cx, top + 6, 7, 3); p.circ(cx - 1.5, top + 4.5, 2.5, 5)
    p.poly([(cx - 3.5, top + 11), (cx + 3.5, top + 11), (cx + 3.5, guard_y - 3), (cx - 3.5, guard_y - 3)], 2)
    p.poly([(cx - w, guard_y + 2), (cx + w, guard_y + 2), (cx + w * 0.9, tip - 24), (cx, tip), (cx - w * 0.9, tip - 24)], 4)
    p.poly([(cx - w, guard_y + 2), (cx, guard_y + 2), (cx, tip), (cx - w * 0.9, tip - 24)], 5)
    p.poly([(cx - 1, guard_y + 6), (cx + 1, guard_y + 6), (cx + 1, tip - 10), (cx - 1, tip - 10)], 6)
    p.poly([(cx - guard_w, guard_y - 4), (cx + guard_w, guard_y - 4), (cx + guard_w - 6, guard_y + 4), (cx - guard_w + 6, guard_y + 4)], 3)
    p.poly([(cx - guard_w, guard_y - 4), (cx + guard_w, guard_y - 4), (cx + guard_w - 3, guard_y - 1), (cx - guard_w + 3, guard_y - 1)], 4)


def sword_s1():
    p = Pic(); cx = W / 2
    crystal = [(cx, 8), (cx + 50, 46), (cx + 42, 128), (cx, 156), (cx - 42, 128), (cx - 50, 46)]
    p.poly(crystal, 7)                                                                   # the dark band (the crystal's rim)
    inner = [(cx, 14), (cx + 44, 48), (cx + 37, 125), (cx, 150), (cx - 37, 125), (cx - 44, 48)]
    p.poly(inner, 3)
    p.poly([(cx, 14), (cx - 44, 48), (cx - 37, 125), (cx, 150)], 4)                       # the lit left facet
    p.poly([(cx, 14), (cx - 44, 48), (cx - 22, 52)], 5)                                   # the top-left glint
    p.poly([(cx, 150), (cx + 37, 125), (cx + 20, 118)], 2)                                # the shadowed foot
    # the dark band parting the blade from the crystal
    p.poly([(cx - 14, 40), (cx + 14, 40), (cx + 12, 126), (cx, 152), (cx - 12, 126)], 7)
    for side in (-1, 1):                                                                  # the guard's ends: fangs
        fang = bezier((cx + side * 38, 38), (cx + side * 62, 52), (cx + side * 46, 104), 24)
        for k, (x, y) in enumerate(fang):
            p.circ(x, y, 6.5 - 5.5 * k / len(fang) + 1.6, 7)
        for k, (x, y) in enumerate(fang):
            p.circ(x, y, 6.5 - 5.5 * k / len(fang), 4 if side < 0 else 3)
    blade(p, cx, 0, 150, 9, 40, 42)
    return p.done(SWORD)


def sword_s2():
    p = Pic(); cx, cy = W / 2, 80
    # two sabre fangs hanging from the top, thick at the root, curving round to points either side of the tip
    fangs = []
    for side in (-1, 1):
        arc = [(cx + side * (12 + 58 * math.sin(math.radians(a))), cy - 6 - 62 * math.cos(math.radians(a))) for a in range(6, 168, 3)]
        fangs.append(arc)
        rr = lambda k: 12 - 10.5 * (k / len(arc)) ** 1.3
        for k, (x, y) in enumerate(arc): p.circ(x, y, rr(k) + 2.5, 7)
        for k, (x, y) in enumerate(arc): p.circ(x, y, rr(k), 3)
        for k, (x, y) in enumerate(arc): p.circ(x - side * rr(k) * 0.3, y - rr(k) * 0.2, rr(k) * 0.55, 4 if side < 0 else 3)
        for k, (x, y) in enumerate(arc[:30]): p.circ(x - side * rr(k) * 0.45, y - rr(k) * 0.35, rr(k) * 0.2, 5)
    blade(p, cx, 2, 158, 10, 40, 40)
    # woven: the blade passes under the fangs' roots at the top (they cross over the guard's ends)
    for side in (-1, 1):
        arc = fangs[(side + 1) // 2]; rr = lambda k: 12 - 10.5 * (k / len(arc)) ** 1.3
        for k, (x, y) in enumerate(arc[:7]): p.circ(x, y, rr(k) + 2.5, 7)
        for k, (x, y) in enumerate(arc[:7]): p.circ(x, y, rr(k), 3)
        for k, (x, y) in enumerate(arc[:7]): p.circ(x - side * rr(k) * 0.3, y - rr(k) * 0.2, rr(k) * 0.55, 4 if side < 0 else 3)
    return p.done(SWORD)


def lemniscate(cx, cy, a, b, lean, t):
    """an upright figure-eight (Gerono's lemniscate stood on end), leaning"""
    y = b * math.cos(t); x = a * math.sin(t) * math.cos(t)
    return cx + x + lean * y, cy + y


def bead(p, x, y, r):
    p.circ(x, y, r + 1.2, 1)                                  # the hue-shifted outline
    p.circ(x, y, r, 3)                                        # shadow
    p.circ(x - r * 0.18, y - r * 0.18, r * 0.82, 4)          # body
    p.circ(x - r * 0.38, y - r * 0.38, r * 0.34, 5)          # light
    p.circ(x - r * 0.45, y - r * 0.45, max(0.9, r * 0.16), 6)


def chain(p, cx, cy, a, b, lean, tail, n=26, r=6.5, flame=False):
    path = [lemniscate(cx, cy, a, b, lean, 2 * math.pi * k / 400) for k in range(400)]
    # the body: a black band with a red edge, under everything
    for x, y in path + tail: p.circ(x, y, 11, 7)
    for x, y in path + tail: p.circ(x, y, 8.5, 2)
    if flame:
        top = lemniscate(cx, cy, a, b, lean, math.pi); top = (top[0], top[1] - 6)
        fl = [(top[0] - 16, top[1] + 4), (top[0] - 10, top[1] - 22), (top[0] - 2, top[1] - 12), (top[0] + 6, top[1] - 30),
              (top[0] + 12, top[1] - 10), (top[0] + 18, top[1] - 20), (top[0] + 18, top[1] + 4)]
        p.poly([(x, y - 2) for x, y in fl], 7); p.poly([(x, y + 1) for x, y in fl[1:-1]] + [(top[0] + 12, top[1] + 4), (top[0] - 10, top[1] + 4)], 4)
        p.poly([(top[0] - 4, top[1] + 2), (top[0] + 6, top[1] - 18), (top[0] + 12, top[1] + 2)], 5)
    ts = [2 * math.pi * (k + 0.5) / n for k in range(n)]
    under = [t for t in ts if abs(math.cos(t)) < 0.22 and math.sin(t) * math.cos(t) < 0]    # one strand at the crossing
    for t in ts:
        if t in under: continue
        bead(p, *lemniscate(cx, cy, a, b, lean, t), r)
    # woven: the other strand passes over: a band of body across the crossing, then its beads
    for t in [k / 100 * 1.0 - 0.5 + math.pi / 2 for k in range(101)]:
        x, y = lemniscate(cx, cy, a, b, lean, t); p.circ(x, y, 10.5, 7)
    for t in [k / 100 * 1.0 - 0.5 + math.pi / 2 for k in range(101)]:
        x, y = lemniscate(cx, cy, a, b, lean, t); p.circ(x, y, 8, 2)
    for t in ts:
        if abs(t - math.pi / 2) < 0.55: bead(p, *lemniscate(cx, cy, a, b, lean, t), r)
    for k, (x, y) in enumerate(tail[:-2]):                   # the tail's beads, narrowing to the point
        if k % 2 == 0: bead(p, x, y, 2 + (r - 2) * k / len(tail))


def beads_b1():
    p = Pic(); cx, cy = W / 2 + 14, 80
    a, b, lean = 112, 70, 0.26
    j = lemniscate(cx, cy, a, b, lean, math.radians(208))
    tail = bezier((cx - 96, 150), (cx - 84, 112), j, 22)
    chain(p, cx, cy, a, b, lean, tail, n=34, r=5)
    return p.done(BEADS)


def beads_b2():
    """the classic, lying infinity (Bernoulli's lemniscate), the chain flowing out of its right loop and down"""
    p = Pic(); cx, cy = W / 2 - 8, 66
    def path(t):
        s = math.sin(t); den = 1 + s * s
        return cx + 92 * math.cos(t) / den, cy + 70 * s * math.cos(t) / den
    pts = [path(2 * math.pi * k / 400) for k in range(400)]
    j = path(math.radians(-24))
    tail = bezier(j, (cx + 120, 118), (cx + 64, 152), 22)
    for x, y in pts + tail: p.circ(x, y, 11, 7)
    for x, y in pts + tail: p.circ(x, y, 8.5, 2)
    n = 32; ts = [2 * math.pi * (k + 0.5) / n for k in range(n)]
    near = lambda t: abs(math.cos(t)) < 0.3                       # the crossing
    for t in ts:
        if near(t) and math.sin(t) > 0: continue                   # this strand goes under
        bead(p, *path(t), 5)
    for t in [math.pi / 2 + (k / 60 - 0.5) * 0.9 for k in range(61)]:  # the other strand passes over
        x, y = path(t + math.pi); p.circ(x, y, 10.5, 7)
    for t in [math.pi / 2 + (k / 60 - 0.5) * 0.9 for k in range(61)]:
        x, y = path(t + math.pi); p.circ(x, y, 8, 2)
    for t in ts:
        if near(t) and math.sin(t) < 0: bead(p, *path(t), 5)
    for k, (x, y) in enumerate(tail[2:-1]):
        if k % 2 == 0: bead(p, x, y, 5 - 3.2 * k / len(tail))
    return p.done(BEADS)


if __name__ == '__main__':
    made = {'v3_sword_s1': sword_s1(), 'v3_sword_s2': sword_s2(), 'v3_beads_b1': beads_b1(), 'v3_beads_b2': beads_b2()}
    for n, im in made.items():
        im.save(os.path.join(OUT, n + '.png')); a = np.array(im)
        ys, xs = np.nonzero(a); print(n, 'box x %d-%d y %d-%d' % (xs.min(), xs.max(), ys.min(), ys.max()), 'colours', sorted(set(a.flatten())))
