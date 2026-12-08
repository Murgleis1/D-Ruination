"""The Red Bridle's item icon (24x24, 15 colours + transparent): candidates for the user's approval (2026-12-08).
A drover's bridle, dyed red, brass fittings. Strokes rasterised on the pixel grid: a strap is a 2-px core with a dark
outline, lit from the upper left; brass rings and buckles on top."""
import math, numpy as np
from PIL import Image, ImageDraw
PAL = [(0, 0, 0),                     # 0 transparent
       (40, 16, 16),                  # 1 outline
       (112, 24, 24), (168, 40, 32), (216, 72, 56), (248, 136, 112),   # 2-5 red: shadow, base, light, glint
       (96, 64, 16), (176, 128, 40), (232, 192, 80), (255, 240, 176),  # 6-9 brass
       (88, 56, 40), (144, 96, 64),   # 10-11 leather underside (tan) for the reins' inner face
       (80, 88, 96), (168, 176, 184), (232, 236, 240)]                 # 12-14 steel (the bit)
OUT = 1

class Canvas:
    def __init__(s): s.a = np.zeros((24, 24), np.uint8); s.layer = np.zeros((24, 24), np.int16)
    def strap(s, pts, w=2, base=3, z=1, r=None):
        """a strap along a polyline: pixels whose centre lies within r of it; shaded by which side of the line (the
        upper-left side lit)"""
        r = (0.62 if w == 1 else 0.95) if r is None else r
        P = [np.array(p, float) for p in pts]; core = {}
        for y in range(24):
            for x in range(24):
                q = np.array([x + 0.5, y + 0.5]); best = (9e9, 0)
                for i in range(len(P) - 1):
                    a, b = P[i], P[i + 1]; d = b - a; L2 = max(d @ d, 1e-9); t = min(1, max(0, ((q - a) @ d) / L2))
                    v = q - (a + d * t); dist = np.hypot(*v)
                    if dist < best[0]: best = (dist, (-v[0] - v[1]))
                if best[0] <= r: core[(x, y)] = [best[1]]
        s._put(core, base, z)
    def _put(s, core, base, z):
        for (x, y), v in core.items():
            if not (0 <= x < 24 and 0 <= y < 24) or s.layer[y, x] > z: continue
            m = np.mean(v); col = base + (1 if m > 0.25 else (-1 if m < -0.25 else 0))
            s.a[y, x] = col; s.layer[y, x] = z
        for (x, y) in core:
            for dx, dy in ((1, 0), (-1, 0), (0, 1), (0, -1)):
                q = (x + dx, y + dy)
                if q in core or not (0 <= q[0] < 24 and 0 <= q[1] < 24): continue
                if s.layer[q[1], q[0]] < z: s.a[q[1], q[0]] = OUT; s.layer[q[1], q[0]] = z
    def ring(s, cx, cy, r, z=5, base=7, th=1.0):
        core = {}
        for y in range(24):
            for x in range(24):
                d = math.hypot(x + 0.5 - cx, y + 0.5 - cy)
                if r - th <= d <= r + th * 0.4:
                    core[(x, y)] = [((cx - x - 0.5) + (cy - y - 0.5)) / max(r, 1)]
        s._put(core, base, z)
    def box(s, x0, y0, w, h, z=6, base=7):
        core = {(x, y): [((x0 + w / 2) - x - (y - (y0 + h / 2))) / 3] for x in range(x0, x0 + w) for y in range(y0, y0 + h)}
        s._put(core, base, z)
    def px(s, x, y, c): s.a[y, x] = c
    def img(s, scale=1, bg=None):
        rgb = np.array(PAL, np.uint8)[s.a]
        if bg is not None: rgb[s.a == 0] = bg
        return Image.fromarray(rgb).resize((24 * scale, 24 * scale), Image.NEAREST)

def variant_a():
    """hanging on a peg: the headstall's arch, the browband, the noseband, brass bit rings, the reins in a loose loop"""
    c = Canvas()
    c.strap([(14.5, 18.5), (17.5, 21.5), (12, 22.6), (5.5, 21.5), (7.5, 18.5)], base=3, z=1)        # the reins (behind)
    c.strap([(7, 17), (6, 9), (7.5, 3.5), (12, 1.8), (15.5, 4), (16.5, 9), (15, 17)], base=3, z=2)  # crown and cheeks
    c.strap([(5.5, 6.5), (17.5, 6.5)], base=3, z=3)                                                  # browband
    c.strap([(5.5, 13.5), (11, 15), (16.5, 13.5)], base=3, z=3)                                     # noseband
    c.ring(7.4, 18.4, 2.2); c.ring(14.6, 18.4, 2.2)                                                   # bit rings
    c.box(5, 9, 3, 2)                                                                                 # cheek buckle
    return c

def variant_b():
    """coiled for the road: the bridle's loop with the reins wound round it, one brass ring and a buckle showing"""
    c = Canvas()
    c.strap([(3, 19), (6, 12), (12, 8), (19, 6), (21, 10), (17, 16), (10, 20), (4, 21), (3, 19)], base=3, z=1)
    c.strap([(5, 16), (9, 9), (15, 5.5), (20, 3.5)], base=3, z=2)
    c.strap([(7, 21.5), (14, 18), (20, 14)], base=3, z=2)
    c.ring(18, 17.5, 2.6); c.box(9, 10, 3, 3)
    return c

def variant_c():
    """the headstall face-on with the bit: two cheeks, browband, noseband, the steel bit between brass rings, the reins
    falling away below"""
    c = Canvas()
    c.strap([(7.5, 19), (9, 22.5)], base=3, z=1); c.strap([(16.5, 19), (15, 22.5)], base=3, z=1)
    c.strap([(7.5, 18), (7, 8), (9, 3.5), (12, 2.5), (15, 3.5), (17, 8), (16.5, 18)], base=3, z=2)
    c.strap([(4.5, 7), (19.5, 7)], base=3, z=3)
    c.strap([(6, 14), (12, 15.6), (18, 14)], base=3, z=3)
    for x in range(9, 15): c.px(x, 18, 13); c.px(x, 19, 12)
    c.ring(7.5, 18.5, 2.0); c.ring(16.5, 18.5, 2.0)
    return c

if __name__ == '__main__':
    vs = [('A: hanging on a peg', variant_a()), ('B: coiled', variant_b()), ('C: face-on with the bit', variant_c())]
    S = Image.new('RGB', (len(vs) * 232 + 8, 300), (36, 36, 44)); d = ImageDraw.Draw(S)
    for i, (n, c) in enumerate(vs):
        S.paste(c.img(8, (200, 210, 220)), (8 + i * 232, 30)); d.text((8 + i * 232, 8), n, fill=(255, 230, 140))
        S.paste(c.img(1, (200, 210, 220)), (8 + i * 232, 236)); S.paste(c.img(2, (200, 210, 220)), (40 + i * 232, 236))
    S.save('/tmp/bridle_v1.png')
