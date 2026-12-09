"""Battle-transition emblems for the two cults (user 2026-12-09: "unique music and battle logos coming up (similar to team
aqua and magma) when you fight grunts or cardinals from either the beads or sword cult"; the user asked me to design
them). Drawn at the transition's own size and limits: one 16-colour BG palette (index 0 clear), flat fills with a
black outline, the logo inside the 240x160 screen like Aqua's and Magma's (about 200 x 150).
  Sword Cult (the Sword of Ruin: ice, masked, black):  A a downward ice sword before a broken ring of ice fangs;
                                                       B the sword through a ring, a crown of icicles above
  Beads Cult (the Beads of Ruin: "By the Fire"):       A four comma-beads turning round a flame;
                                                       B a ring of prayer beads around a flame, a tassel below
Writes <out>/<name>.png (indexed, 240x160) and a preview sheet. Usage: python3 tools/gfx/cult_emblems.py OUTDIR"""
import sys, os, math
from PIL import Image, ImageDraw
OUT = sys.argv[1] if len(sys.argv) > 1 else '/tmp/emb'
os.makedirs(OUT, exist_ok=True)
W, H = 240, 160
BLACK = (16, 16, 24)
SWORD_PAL = [(0, 0, 0), BLACK, (40, 48, 72), (74, 98, 140), (120, 172, 222), (182, 222, 246), (240, 250, 255)]
BEADS_PAL = [(0, 0, 0), BLACK, (96, 16, 24), (176, 32, 40), (232, 96, 40), (248, 176, 56), (255, 236, 150)]

def canvas(): return Image.new('P', (W, H), 0)
def setpal(im, pal):
    flat = sum((list(c) for c in pal), []) + [0] * (48 - 3 * len(pal)); im.putpalette(flat + [0] * (768 - len(flat))); return im
def poly(d, pts, fill): d.polygon([(round(x), round(y)) for x, y in pts], fill=fill, outline=1)
def circ(d, cx, cy, r, fill): d.ellipse([cx - r, cy - r, cx + r, cy + r], fill=fill, outline=1)
def mirror(pts, cx=W / 2): return [(2 * cx - x, y) for x, y in pts]

def sword(d, cx, top, tip, w=13):
    # pommel, grip, an icicle crossguard, a long blade to the tip
    circ(d, cx, top + 7, 8, 4); circ(d, cx, top + 7, 3, 6)
    d.rectangle([cx - 4, top + 14, cx + 4, top + 32], fill=2, outline=1)
    guard = [(cx - 40, top + 30), (cx - 14, top + 34), (cx, top + 31), (cx + 14, top + 34), (cx + 40, top + 30),
             (cx + 30, top + 40), (cx + 36, top + 52), (cx + 16, top + 44), (cx, top + 48), (cx - 16, top + 44),
             (cx - 36, top + 52), (cx - 30, top + 40)]
    poly(d, guard, 3)
    blade = [(cx - w, top + 46), (cx + w, top + 46), (cx + w - 2, tip - 30), (cx, tip), (cx - w + 2, tip - 30)]
    poly(d, blade, 5)
    poly(d, [(cx, top + 48), (cx + w - 3, top + 48), (cx + w - 5, tip - 30), (cx, tip - 4)], 4)    # the shaded half
    d.line([(cx, top + 50), (cx, tip - 8)], fill=6)

def sabre(d, p0, p1, p2, w0, fill, hi):
    """a curved fang: a quadratic curve from its root p0 to its tip p2, tapering from w0 to a point"""
    left, right = [], []
    for k in range(17):
        u = k / 16
        x = (1 - u) ** 2 * p0[0] + 2 * (1 - u) * u * p1[0] + u * u * p2[0]
        y = (1 - u) ** 2 * p0[1] + 2 * (1 - u) * u * p1[1] + u * u * p2[1]
        dx = 2 * (1 - u) * (p1[0] - p0[0]) + 2 * u * (p2[0] - p1[0]); dy = 2 * (1 - u) * (p1[1] - p0[1]) + 2 * u * (p2[1] - p1[1])
        n = math.hypot(dx, dy) or 1; nx, ny = -dy / n, dx / n; w = w0 * (1 - u) + 0.5
        left.append((x + nx * w, y + ny * w)); right.append((x - nx * w, y - ny * w))
    poly(d, left + right[::-1], fill)
    poly(d, left[:14] + [((a[0] + b[0]) / 2, (a[1] + b[1]) / 2) for a, b in zip(left[:14], right[:14])][::-1], hi)

def sword_a():
    im = canvas(); d = ImageDraw.Draw(im); cx = W // 2
    for side in (-1, 1):                                              # two ice sabres rising behind the blade
        sabre(d, (cx + side * 10, 150), (cx + side * 104, 138), (cx + side * 84, 22), 15, 3, 4)
    sword(d, cx, 4, 156)
    return setpal(im, SWORD_PAL)

def sword_b():
    im = canvas(); d = ImageDraw.Draw(im); cx = W // 2
    d.ellipse([cx - 64, 34, cx + 64, 154], fill=2, outline=1); d.ellipse([cx - 48, 50, cx + 48, 138], fill=0, outline=1)
    for k in range(-3, 4):                                            # the icicle crown above the ring
        x = cx + k * 17; h = 34 - abs(k) * 7
        poly(d, [(x - 8, 44 + abs(k) * 4), (x, 44 + abs(k) * 4 - h), (x + 8, 44 + abs(k) * 4)], 5 if k % 2 == 0 else 4)
    sword(d, cx, 2, 158, w=11)
    return setpal(im, SWORD_PAL)

def magatama(d, cx, cy, r, ang, fill, hi):
    """a comma-bead: a round head, and a tail (a tapering curve) sweeping a quarter-turn round it"""
    a0 = math.radians(ang)
    root = (cx + r * 0.55 * math.cos(a0 + math.pi), cy + r * 0.55 * math.sin(a0 + math.pi))
    tip_a = a0 + math.pi + math.radians(80)
    tip = (cx + 2.3 * r * math.cos(tip_a), cy + 2.3 * r * math.sin(tip_a))
    ctl_a = a0 + math.pi + math.radians(20)
    ctl = (cx + 1.9 * r * math.cos(ctl_a), cy + 1.9 * r * math.sin(ctl_a))
    sabre(d, root, ctl, tip, r * 0.85, fill, fill)
    circ(d, cx, cy, r, fill)
    circ(d, cx + r * 0.3 * math.cos(a0), cy + r * 0.3 * math.sin(a0), max(2, r // 4), hi)

def flame(d, cx, by, h, w):
    outer = [(cx, by - h), (cx + w * 0.35, by - h * 0.62), (cx + w * 0.22, by - h * 0.7), (cx + w * 0.55, by - h * 0.35),
             (cx + w * 0.5, by - h * 0.08), (cx + w * 0.25, by), (cx - w * 0.25, by), (cx - w * 0.5, by - h * 0.08),
             (cx - w * 0.55, by - h * 0.35), (cx - w * 0.22, by - h * 0.7), (cx - w * 0.35, by - h * 0.62)]
    poly(d, outer, 4)
    inner = [(cx, by - h * 0.62), (cx + w * 0.28, by - h * 0.25), (cx + w * 0.15, by - 2), (cx - w * 0.15, by - 2), (cx - w * 0.28, by - h * 0.25)]
    poly(d, inner, 5)
    poly(d, [(cx, by - h * 0.36), (cx + w * 0.12, by - h * 0.12), (cx, by - 4), (cx - w * 0.12, by - h * 0.12)], 6)

def beads_a():
    im = canvas(); d = ImageDraw.Draw(im); cx, cy = W // 2, 82
    d.ellipse([cx - 74, cy - 74, cx + 74, cy + 74], fill=2, outline=1); d.ellipse([cx - 62, cy - 62, cx + 62, cy + 62], fill=0, outline=1)
    for k in range(4):
        a = math.radians(45 + 90 * k)
        magatama(d, cx + 40 * math.cos(a), cy + 40 * math.sin(a), 13, 90 * k + 45, 3, 6)
    flame(d, cx, cy + 28, 62, 50)
    return setpal(im, BEADS_PAL)

def beads_b():
    im = canvas(); d = ImageDraw.Draw(im); cx, cy = W // 2, 74
    d.arc([cx - 64, cy - 64, cx + 64, cy + 64], 0, 360, fill=1)
    n = 14
    for k in range(n):
        a = math.radians(90 + 360 * k / n)
        x, y = cx + 64 * math.cos(a), cy + 64 * math.sin(a)
        big = k == 0
        circ(d, x, y, 12 if big else 9, 5 if big else 3); circ(d, x - 3, y - 3, 2, 6)
    # the tassel below the great bead
    poly(d, [(cx - 4, cy + 76), (cx + 4, cy + 76), (cx + 14, cy + 84 + 0), (cx + 9, cy + 84)], 2)
    poly(d, [(cx - 10, cy + 80), (cx + 10, cy + 80), (cx + 16, cy + 84), (cx - 16, cy + 84)], 5)
    for i in range(-2, 3):
        d.line([(cx + i * 5, cy + 86), (cx + i * 6, cy + 84 + 0)], fill=1)
    flame(d, cx, cy + 40, 86, 66)
    return setpal(im, BEADS_PAL)

# ---- round 2 (user 2026-12-09): a grander, more classic sword emblem (an original design); the Beads as "a chain of
# beads flowing into almost an infinity-like shape", red and black like the user's reference image
BEADS2_PAL = [(0, 0, 0), (12, 8, 10), (40, 18, 20), (150, 16, 24), (220, 32, 36), (255, 96, 80), (255, 214, 190)]

def sword_c():
    im = canvas(); d = ImageDraw.Draw(im); cx, cy = W // 2, 86
    # a six-pointed ice crystal behind the blade: long points and short ones between, each with a lit half
    for k in range(6):
        a = math.radians(60 * k)
        for r_tip, w, fill, hi in ((74, 13, 3, 4), (40, 9, 4, 5)):
            aa = a if r_tip == 74 else a + math.radians(30)
            tip = (cx + r_tip * math.cos(aa), cy + r_tip * math.sin(aa))
            l = (cx + w * math.cos(aa + math.pi / 2), cy + w * math.sin(aa + math.pi / 2))
            r = (cx + w * math.cos(aa - math.pi / 2), cy + w * math.sin(aa - math.pi / 2))
            poly(d, [l, tip, r], fill); poly(d, [(cx, cy), tip, r], hi)
    circ(d, cx, cy, 16, 2); circ(d, cx, cy, 10, 3)
    sword(d, cx, 0, 159, w=9)
    return setpal(im, SWORD_PAL)

def beads_c():
    im = canvas(); d = ImageDraw.Draw(im); cx, cy = W // 2 + 12, 78
    def path(t):        # an upright figure-eight (Gerono's lemniscate stood on end), leaning like a brush stroke
        y = 62 * math.cos(t); x = 58 * math.sin(t) * math.cos(t)
        return cx + x + 0.28 * y, cy + y
    pts = [path(2 * math.pi * k / 360) for k in range(360)]
    # the tail: a chain flowing in from the lower left into the lower loop's outer edge
    j = path(math.radians(160)); start = (cx - 104, 150)
    ctl = (cx - 70, 104)
    tail = [((1 - u) ** 2 * start[0] + 2 * (1 - u) * u * ctl[0] + u * u * j[0],
             (1 - u) ** 2 * start[1] + 2 * (1 - u) * u * ctl[1] + u * u * j[1]) for u in [k / 12 for k in range(13)]]
    for (x, y) in pts + tail: d.ellipse([x - 13, y - 13, x + 13, y + 13], fill=3)      # the red edge
    for (x, y) in pts + tail: d.ellipse([x - 11, y - 11, x + 11, y + 11], fill=1)      # the black body
    n = 30
    for k in range(n):
        t2 = 2 * math.pi * (k + 0.5) / n
        x, y = path(t2); r = 4 + 3 * abs(math.sin(t2))
        circ(d, x, y, r, 4); circ(d, x - r * 0.35, y - r * 0.35, max(1, r // 3), 5)
    for k in range(11):                                                                 # the tail's beads, growing
        x, y = tail[k]; r = 2 + k * 0.4
        circ(d, x, y, r, 4)
    x, y = path(math.pi / 2)                                                            # the great bead at the crossing
    circ(d, x, y, 10, 4); circ(d, x - 3, y - 3, 3, 6)
    return setpal(im, BEADS2_PAL)

def tiles(im):
    """unique 8x8 tiles, counting flips the way the tilemap can"""
    seen = set(); px = im.load()
    for ty in range(0, H, 8):
        for tx in range(0, W, 8):
            t = tuple(tuple(px[tx + x, ty + y] for x in range(8)) for y in range(8))
            if not any(any(r) for r in t): continue
            vs = {t, tuple(r[::-1] for r in t), t[::-1], tuple(r[::-1] for r in t[::-1])}
            if not (vs & seen): seen.add(t)
    return len(seen)

if __name__ == '__main__':
    made = {'sword_a': sword_a(), 'sword_b': sword_b(), 'beads_a': beads_a(), 'beads_b': beads_b(), 'sword_c': sword_c(), 'beads_c': beads_c()}
    for n, im in made.items(): im.save(os.path.join(OUT, n + '.png')); print(n, tiles(im), 'tiles (Aqua 96, Magma 128 slots)')
