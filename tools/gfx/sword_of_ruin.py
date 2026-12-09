"""The Sword of Ruin's battle-transition emblem, round 4 (user 2026-12-09: "I like the idea of a sword like what I just
showed you, but like cracks are running through it like its cracking ice"; "the colors of the Sword Of Ruin is icy
sky blue and dark greys with some black and white").

An original illustration after the techniques of the user's reference (a screen-sized pixel-art sword, ~4 tones):
the sword corner to corner on the diagonal; few tones joined by checkerboard dithering; depth by value (the far mist
dark and dithered, the near mist and the blade bright); mist built of long tapering strokes with streaks along the
flow, curling into hooks at the ends; the blade lit on one edge and dark on the other, with a fuller.
Ours: a faceted ice-crystal pommel, a wrapped grip, quillons swept down toward the blade like fangs; cracks running
through the blade from a strike point, glowing sky blue, chips broken from the edge, shards flying off.

It fills the screen like the reference: the transition's BG0 has room for 640 tiles (char base 2 to screen base
26), a full screen needs at most 600. One 16-colour palette, index 0 clear.
Usage: python3 tools/gfx/sword_of_ruin.py OUT.png [PREVIEW.png]"""
import sys, math
import numpy as np
from PIL import Image, ImageDraw

W, H, S = 240, 160, 4
PAL = [(0, 0, 0),            # 0 clear
       (8, 10, 16),          # 1 black
       (34, 38, 48),         # 2 dark grey
       (60, 66, 80),         # 3 grey
       (98, 106, 122),       # 4 mid grey
       (156, 166, 182),      # 5 light grey
       (244, 248, 252),      # 6 white
       (30, 110, 196),       # 7 deep sky blue
       (92, 178, 240),       # 8 sky blue
       (176, 226, 252)]      # 9 pale ice
DITHER = {10: (2, 0), 11: (3, 0), 12: (4, 5), 13: (5, 6), 14: (8, 9), 15: (7, 8)}   # 10, 11: see-through (with clear)   # virtual tones: checkerboards

big = Image.new('P', (W * S, H * S), 0); D = ImageDraw.Draw(big)
def poly(pts, c): D.polygon([(x * S, y * S) for x, y in pts], fill=c)
def circ(x, y, r, c): D.ellipse([(x - r) * S, (y - r) * S, (x + r) * S, (y + r) * S], fill=c)

# ---- the blade's frame: from the guard (G) toward the tip, upper-left to lower-right
G = (66.0, 46.0); ANG = math.radians(35); L = 184
ux, uy = math.cos(ANG), math.sin(ANG); vx, vy = -uy, ux                 # u along the blade, v across (v>0 lower-left)
def at(u, v): return (G[0] + u * ux + v * vx, G[1] + u * uy + v * vy)

def cubic(p0, p1, p2, p3, n):
    return [tuple((1 - t) ** 3 * a + 3 * (1 - t) ** 2 * t * b + 3 * (1 - t) * t * t * c + t ** 3 * d
                  for a, b, c, d in zip(p0, p1, p2, p3)) for t in [k / (n - 1) for k in range(n)]]

def ribbon(spine, width, tones, light_side=1):
    """a mist stroke: dark body, mid core, a lit edge on the light side; tapering at both ends"""
    n = len(spine)
    for layer, (scale, off, c) in enumerate(tones):
        for k, (x, y) in enumerate(spine):
            t = k / (n - 1); w = width * math.sin(math.pi * min(1, max(0, t * 1.15 - 0.05))) ** 0.8 * scale
            if w <= 0.2: continue
            if k + 1 < n: dx, dy = spine[k + 1][0] - x, spine[k + 1][1] - y
            else: dx, dy = x - spine[k - 1][0], y - spine[k - 1][1]
            m = math.hypot(dx, dy) or 1; nx, ny = -dy / m, dx / m
            circ(x + nx * off * width * light_side, y + ny * off * width * light_side, w, c)
    return spine

# ---- mist: see-through dithered bodies now; their streaks are drawn at 1x after the reduction
MISTS = {   # spine, half-width, streak tones (dark side -> lit side), in front of the blade?
    'far_low':  (cubic((20, 150), (70, 118), (150, 160), (226, 120), 90), 9, (3, 3, 4), False),
    'far_high': (cubic((150, 6), (196, 2), (232, 30), (214, 58), 60), 6, (3, 4), False),
    'behind':   (cubic((24, 118), (60, 58), (150, 40), (204, 74), 110), 11, (3, 4, 4, 5, 5), False),
    'front':    (cubic((228, 118), (184, 156), (100, 146), (96, 104), 110), 12, (3, 4, 5, 5, 6), True),
    'wisp':     (cubic((100, 14), (130, -4), (176, 8), (166, 30), 60), 5, (4, 5, 9), True),
}
for name, (sp, wd, tones, fr) in MISTS.items():
    if not fr: ribbon(sp, wd, [(1.0, 0, 10 if 'far' in name else 11)])

# ---- the sword
w0 = 7.5
blade = [at(4, -w0), at(L - 26, -w0 * 0.82), at(L, 0), at(L - 26, w0 * 0.82), at(4, w0)]
poly([(x, y) for x, y in blade], 1)                                     # its outline
inner = [at(6, -w0 + 1.3), at(L - 27, -w0 * 0.82 + 1.2), at(L - 3, 0), at(L - 27, w0 * 0.82 - 1.2), at(6, w0 - 1.3)]
poly(inner, 5)
poly([at(6, -w0 + 1.3), at(L - 27, -w0 * 0.82 + 1.2), at(L - 3, 0), at(6, 0)], 13)  # the lit upper edge: light->white
poly([at(6, -w0 + 1.3), at(L - 27, -w0 * 0.82 + 1.2), at(L - 18, -w0 * 0.82 + 2.4), at(6, -w0 + 2.6)], 6)
poly([at(6, 1.2), at(L - 27, 1.2), at(L - 5, 0.6), at(6, 3.6)], 12)                  # the fuller's shadow, then the dark edge
poly([at(6, w0 - 1.3), at(L - 27, w0 * 0.82 - 1.2), at(L - 4, 0.4), at(6, w0 - 3.2)], 4)
# the guard: a bar across the blade, quillons sweeping down toward the blade like fangs, curling at the ends
poly([at(-3, -16), at(3, -16), at(3, 16), at(-3, 16)], 1)
poly([at(-2, -15), at(2, -15), at(2, 15), at(-2, 15)], 5)
poly([at(-2, -15), at(-0.5, -15), at(-0.5, 15), at(-2, 15)], 6)
for side in (-1, 1):
    # each quillon sweeps out, then down toward the blade, ending in a tight curl
    hook = cubic(at(0, side * 15), at(4, side * 24), at(16, side * 24), at(18, side * 15), 24)
    cx_, cy_ = hook[-1]; d0 = math.atan2(hook[-1][1] - hook[-3][1], hook[-1][0] - hook[-3][0])
    hook += [(cx_ + 3.2 * (math.cos(d0 + a) - math.cos(d0)) * (1 - a / 9), cy_ + 3.2 * (math.sin(d0 + a) - math.sin(d0)) * (1 - a / 9))
             for a in np.linspace(0.3, side * -1 * 3.6 + (0 if side < 0 else 0), 10)] if False else []
    spiral = []
    for k in range(14):
        a = d0 + side * (math.pi / 2) + side * k * 0.42; r = 3.6 * (1 - k / 16)
        spiral.append((cx_ - side * 0 + r * math.cos(a) - 3.6 * math.cos(d0 + side * math.pi / 2), cy_ + r * math.sin(a) - 3.6 * math.sin(d0 + side * math.pi / 2)))
    hook = hook + spiral
    for k, (x, y) in enumerate(hook): circ(x, y, max(1.0, 3.0 - 1.8 * k / len(hook)) + 1.1, 1)
    for k, (x, y) in enumerate(hook): circ(x, y, max(1.0, 3.0 - 1.8 * k / len(hook)), 5 if side < 0 else 4)
    for k, (x, y) in enumerate(hook[:16]): circ(x - 0.7, y - 0.7, 1.0, 6 if side < 0 else 5)
circ(*at(0, 0), 5.5, 1); circ(*at(0, 0), 4.2, 8); circ(*[c - 1 for c in at(0, 0)], 1.8, 9)  # a gem at the cross
# the grip: wrapped bands
for k in range(9):
    a, b = at(-6 - k * 4.4, -4.4), at(-6 - k * 4.4, 4.4)
    c, d = at(-10.4 - k * 4.4, 4.4), at(-10.4 - k * 4.4, -4.4)
    poly([a, b, c, d], 1)
    poly([at(-6.6 - k * 4.4, -3.4), at(-6.6 - k * 4.4, 3.4), at(-9.8 - k * 4.4, 3.4), at(-9.8 - k * 4.4, -3.4)], 3 if k % 2 else 4)
    poly([at(-6.6 - k * 4.4, -3.4), at(-6.6 - k * 4.4, -1.2), at(-9.8 - k * 4.4, -1.2), at(-9.8 - k * 4.4, -3.4)], 5)
# the pommel: a faceted ice crystal along the blade's line
pc = at(-58, 0)
crystal = [at(-46, 0), at(-52, -8), at(-64, -9), at(-72, 0), at(-64, 9), at(-52, 8)]
poly(crystal, 1)
poly([at(-48, 0), at(-53, -6.5), at(-63, -7.5), at(-69.5, 0), at(-63, 7.5), at(-53, 6.5)], 8)
poly([at(-48, 0), at(-53, -6.5), at(-63, -7.5), at(-58, 0)], 9)
poly([at(-58, 0), at(-63, 7.5), at(-53, 6.5), at(-48, 0)], 7)
poly([at(-53, -6.5), at(-63, -7.5), at(-59, -3)], 6)

# the front mist's body lies on a layer of its own: it shows only where nothing else is (never holes in the blade)
front_big = Image.new('P', (W * S, H * S), 0); FD = ImageDraw.Draw(front_big)
for name, (sp, wd, tones, fr) in MISTS.items():
    if fr:
        for k, (x, y) in enumerate(sp):
            w = wd * math.sin(math.pi * k / (len(sp) - 1)) ** 0.8
            FD.ellipse([(x - w) * S, (y - w) * S, (x + w) * S, (y + w) * S], fill=1)

# ---- reduce 4x4 blocks by majority, then the virtual tones become checkerboards
a = np.array(big).reshape(H, S, W, S).transpose(0, 2, 1, 3).reshape(H, W, S * S)
img = np.zeros((H, W), np.uint8)
for y in range(H):
    for x in range(W):
        v = np.bincount(a[y, x], minlength=16); img[y, x] = int(np.argmax(v))
behind_mask = (img == 10) | (img == 11)
fm = np.array(front_big).reshape(H, S, W, S).mean(axis=(1, 3)) > 0.5
for virt, (p, q) in DITHER.items():
    ys, xs = np.nonzero(img == virt); img[ys, xs] = np.where((xs + ys) % 2 == 0, p, q)

# ---- 1x detail: mist streaks along the flow, the cracks
def line(p, q, c, only=None):
    n = int(max(abs(q[0] - p[0]), abs(q[1] - p[1]))) + 1
    for k in range(n + 1):
        x = round(p[0] + (q[0] - p[0]) * k / n); y = round(p[1] + (q[1] - p[1]) * k / n)
        if not (0 <= x < W and 0 <= y < H): continue
        if only is None or (isinstance(only, np.ndarray) and only[y, x]) or (isinstance(only, set) and img[y, x] in only):
            img[y, x] = c
def polyline(pts, c, only=None):
    for p, q in zip(pts, pts[1:]): line(p, q, c, only)
def streaks(sp, wd, tones, behind_blade, spiral_end=0):
    """the mist's hatching: thin strands across its width, each a little shorter or longer, lighter toward the lit
    side, curling off at the end; strands behind the blade are not drawn over it"""
    n = len(tones)
    for j, c in enumerate(tones):
        o = (j / max(1, n - 1) - 0.5) * 1.5 * wd                         # offset across the stroke
        a0 = int(len(sp) * (0.06 + 0.12 * rng.random())); a1 = int(len(sp) * (0.82 + 0.16 * rng.random())) if not spiral_end else len(sp) - 2
        pts = []
        for k in range(a0, a1):
            x, y = sp[k]; dx, dy = sp[k + 1][0] - x, sp[k + 1][1] - y; m = math.hypot(dx, dy) or 1
            taper = math.sin(math.pi * k / len(sp)) ** 0.7
            pts.append((x - dy / m * o * taper, y + dx / m * o * taper))
        polyline(pts, c, open_mask if behind_blade else None)
        if spiral_end and len(pts) > 8:                                   # the stroke winds into a spiral at its end
            x, y = pts[-1]; dx, dy = x - pts[-4][0], y - pts[-4][1]; d0 = math.atan2(dy, dx)
            R = wd * 0.9 - j * wd * 0.12; turn = 1 if spiral_end > 0 else -1
            ccx, ccy = x - turn * R * math.sin(d0) * -1, y + turn * R * math.cos(d0) * -1
            ccx, ccy = x + turn * R * -math.sin(d0) * -1, y + turn * R * math.cos(d0)
            a0 = math.atan2(y - ccy, x - ccx)
            sp_pts = [(ccx + R * (1 - k / 40) * math.cos(a0 + turn * k * 0.2), ccy + R * (1 - k / 40) * math.sin(a0 + turn * k * 0.2)) for k in range(36)]
            polyline([(x, y)] + sp_pts, c, open_mask if behind_blade else None)
        elif c >= 5 and len(pts) > 8:                                     # the lit strands curl at the end
            x, y = pts[-1]; dx, dy = x - pts[-6][0], y - pts[-6][1]; m = math.hypot(dx, dy) or 1
            hook = [(x + dx / m * 4 * math.cos(a) - dy / m * 4 * (1 - math.cos(a)), y + dy / m * 4 * math.cos(a) + dx / m * 4 * (1 - math.cos(a))) for a in np.linspace(0, 2.6, 8)]
            polyline([(x, y)] + hook, c, open_mask if behind_blade else None)
rng = np.random.default_rng(11)
BLADE = {4, 5, 6, 3, 2}
crng = np.random.default_rng(11)                                             # the cracks' own pattern
def crack(u, v, ang, length, depth):
    pts = [at(u, v)]
    for k in range(int(length)):
        ang += crng.uniform(-0.55, 0.55)
        u += math.cos(ang) * 1.6; v += math.sin(ang) * 1.6
        if abs(v) > w0 * (0.82 if u > L - 26 else 1) - 1.2: break
        pts.append(at(u, v))
        if depth < 2 and crng.random() < 0.10: crack(u, v, ang + crng.choice((-1, 1)) * crng.uniform(0.7, 1.3), length * 0.5, depth + 1)
    polyline(pts, 1, BLADE)
    crack_pts.append((pts, depth))
crack_pts = []
open_mask = behind_mask | (img == 0)
for name, (sp, wd, tones, fr) in MISTS.items():
    if not fr: streaks(sp, wd, tones, True, spiral_end=1 if name == 'behind' else 0)
strike = 104                                                                 # the strike point, along the blade
for ang in (0.2, -0.4, 2.8, 3.5, 1.3, -1.6, 0.9, 2.2):
    crack(strike, 0.5, ang, 26 + 14 * crng.random(), 0)
for u0, ang in ((40, 0.1), (60, -0.2), (140, 2.9), (124, 0.3), (160, 3.0)):
    crack(u0, crng.uniform(-3, 3), ang, 16, 1)
# the glow: the blade beside every crack turns sky blue, pale ice nearest the strike point
for pts, depth in crack_pts:
    for x, y in pts:
        for dx, dy in ((1, 0), (0, -1), (-1, 0), (0, 1), (1, -1)):
            xx, yy = round(x) + dx, round(y) + dy
            if not (0 <= xx < W and 0 <= yy < H) or img[yy, xx] not in BLADE: continue
            sx, sy = at(strike, 0.5); near = math.hypot(xx - sx, yy - sy) < 16
            img[yy, xx] = 9 if near and dx + dy >= 0 else (8 if img[yy, xx] in (5, 6) or near else 7)
img_c = img.copy()
for (u, v) in ((96, 0.5),):                                                  # the strike's heart: pale ice and white
    x, y = at(u, v); x, y = round(x), round(y)
    for dx, dy, c in ((0, 0, 6), (1, 0, 9), (-1, 0, 9), (0, 1, 9), (0, -1, 9)): img[y + dy, x + dx] = c
for u, side in ((86, -1), (112, 1), (148, -1)):                              # chips broken from the edge
    for k in range(4):
        x, y = at(u + k, side * (w0 * (0.82 if u > L - 26 else 1) - 0.5 - (1.6 if k in (1, 2) else 0.6)))
        x, y = round(x), round(y)
        if 0 <= x < W and 0 <= y < H: img[y, x] = 0
for (x, y, r, c) in ((176, 82, 2, 9), (184, 74, 1, 8), (170, 70, 1, 6), (60, 104, 1, 9), (196, 90, 1, 8)):   # shards flying
    for dy in range(-r, r + 1):
        for dx in range(-r + abs(dy), r - abs(dy) + 1): img[y + dy, x + dx] = c
    img[y - r - 1, x] = 1 if r > 1 else img[y - r - 1, x]

ys, xs = np.nonzero(fm & (img == 0))                                         # the front mist's see-through body
img[ys, xs] = np.where((xs + ys) % 2 == 0, 3, 0)
for name, (sp, wd, tones, fr) in MISTS.items():
    if fr: streaks(sp, wd, tones, False, spiral_end=-1 if name == 'front' else 0)

# ---- the outline: clear pixels touching the art become black (no wrap at the screen's edges)
m = img > 0; grow = np.zeros_like(m)
grow[1:] |= m[:-1]; grow[:-1] |= m[1:]; grow[:, 1:] |= m[:, :-1]; grow[:, :-1] |= m[:, 1:]
img[(~m) & grow] = 1

out = Image.fromarray(img, 'P'); flat = sum((list(c) for c in PAL), []); out.putpalette(flat + [0] * (768 - len(flat)))
out.save(sys.argv[1] if len(sys.argv) > 1 else '/tmp/emb/sword_of_ruin.png')
tiles = set()
for ty in range(0, H, 8):
    for tx in range(0, W, 8):
        t = img[ty:ty + 8, tx:tx + 8]
        if t.any(): tiles.add(min(t.tobytes(), t[:, ::-1].tobytes(), t[::-1].tobytes(), t[::-1, ::-1].tobytes()))
print('unique tiles (with flips): %d of the 640 the transition has room for' % len(tiles))
if len(sys.argv) > 2:
    rgb = np.array(out.convert('RGB')); bg = np.zeros_like(rgb); bg[:] = (72, 112, 84)
    Image.fromarray(np.where(img[..., None] > 0, rgb, bg).astype('uint8')).resize((W * 3, H * 3), Image.NEAREST).save(sys.argv[2])
