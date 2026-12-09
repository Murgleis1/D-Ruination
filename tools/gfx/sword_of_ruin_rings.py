"""The Sword of Ruin's battle-transition emblem, round 5 (user 2026-12-09: "I want a cracked icy sword going through a
few rings ... The sword should be pointing up toward the sky, not down"; colours "icy sky blue and dark greys with
some black and white").

An original emblem: an ice sword pointing up, threaded through three rings that narrow toward the tip, each tilted a
little and woven round the blade (the far side behind it, the near side in front); dark iron rings with an icy rim;
cracks running through the blade from a strike point, glowing sky blue, a chip or two broken from the edge.
Clean emblem style (one silhouette, no mist), drawn at 4x and reduced by majority; three tones a surface, lit from
the upper left; a black outline. Usage: python3 tools/gfx/sword_of_ruin_rings.py OUT.png [PREVIEW.png]"""
import sys, math
import numpy as np
from PIL import Image, ImageDraw

W, H, S = 240, 160, 4
PAL = [(0, 0, 0),           # 0 clear
       (8, 10, 16),         # 1 black
       (32, 36, 46),        # 2 dark grey
       (58, 64, 78),        # 3 grey
       (96, 104, 120),      # 4 mid grey
       (160, 172, 188),     # 5 light grey
       (246, 250, 255),     # 6 white
       (34, 118, 204),      # 7 deep sky blue
       (98, 184, 244),      # 8 sky blue
       (184, 230, 252)]     # 9 pale ice
CX = W / 2


class Layer:
    def __init__(s): s.im = Image.new('P', (W * S, H * S), 0); s.d = ImageDraw.Draw(s.im)
    def poly(s, pts, c): s.d.polygon([(x * S, y * S) for x, y in pts], fill=c)
    def circ(s, x, y, r, c): s.d.ellipse([(x - r) * S, (y - r) * S, (x + r) * S, (y + r) * S], fill=c)
    def reduce(s):
        a = np.array(s.im).reshape(H, S, W, S).transpose(0, 2, 1, 3).reshape(H, W, S * S)
        out = np.zeros((H, W), np.uint8)
        for y in range(H):
            for x in range(W):
                v = np.bincount(a[y, x], minlength=16)
                out[y, x] = 0 if v[0] > 8 else int(np.argmax(v[1:]) + 1)
        return out


def ring(cy, rx, ry, tilt, thick):
    """an elliptical ring round the blade's axis: returns (back, front) layers; the far (upper) half is the back"""
    back, front = Layer(), Layer()
    ct, st = math.cos(tilt), math.sin(tilt)
    def pt(a, sx, sy):
        x, y = sx * math.cos(a), sy * math.sin(a)
        return CX + x * ct - y * st, cy + x * st + y * ct
    for lay, lo, hi in ((back, math.pi, 2 * math.pi), (front, 0, math.pi)):
        n = 90; As = [lo + (hi - lo) * k / n for k in range(n + 1)]
        outer = [pt(a, rx, ry) for a in As]; inner = [pt(a, rx - thick, ry - thick * 0.45) for a in As[::-1]]
        lay.poly(outer + inner, 3)                                               # the band
        top = [pt(a, rx - thick * 0.25, ry - thick * 0.1) for a in As]           # its lit upper face
        lay.poly(top + [pt(a, rx - thick * 0.75, ry - thick * 0.33) for a in As[::-1]], 4 if lay is front else 3)
        hl = [pt(a, rx - thick * 0.45, ry - thick * 0.2) for a in As]
        lay.poly(hl + [pt(a, rx - thick * 0.6, ry - thick * 0.27) for a in As[::-1]], 5 if lay is front else 4)
        rim = [pt(a, rx - thick + 0.6, ry - thick * 0.45 + 0.3) for a in As]     # the icy inner rim
        lay.poly(rim + [pt(a, rx - thick + 1.8, ry - thick * 0.45 + 0.9) for a in As[::-1]], 8 if lay is front else 7)
        for a in As[::9]:                                                        # frost on the band: a few glints
            if lay is front and 0.4 < a < 1.3:
                x, y = pt(a, rx - thick * 0.5, ry - thick * 0.22); lay.circ(x, y, 0.9, 9)
    return back, front


def sword():
    lay = Layer(); tip, guard, grip_end = 6, 118, 140
    w = 9.0
    # the blade, pointing up: lit left half, mid right half, a fuller, a white edge on the left
    lay.poly([(CX - w, guard), (CX - w * 0.85, tip + 28), (CX, tip), (CX + w * 0.85, tip + 28), (CX + w, guard)], 4)
    lay.poly([(CX - w, guard), (CX - w * 0.85, tip + 28), (CX, tip), (CX, guard)], 5)
    lay.poly([(CX - w + 0.2, guard), (CX - w * 0.85 + 0.2, tip + 28), (CX - 0.6, tip + 3), (CX - w * 0.85 + 2.0, tip + 28), (CX - w + 2.2, guard)], 6)
    lay.poly([(CX + 0.6, guard - 2), (CX + 0.6, tip + 22), (CX + 2.4, tip + 26), (CX + 2.4, guard - 2)], 3)   # the fuller
    lay.poly([(CX + w * 0.55, guard), (CX + w * 0.5, tip + 30), (CX + w * 0.85, tip + 28), (CX + w, guard)], 3)
    # the guard: a bar with quillons sweeping up toward the blade, ice beads at their tips
    lay.poly([(CX - 26, guard - 1), (CX + 26, guard - 1), (CX + 22, guard + 6), (CX - 22, guard + 6)], 4)
    lay.poly([(CX - 26, guard - 1), (CX + 26, guard - 1), (CX + 24, guard + 2), (CX - 24, guard + 2)], 5)
    for side in (-1, 1):
        pts = [(CX + side * (24 + 6 * math.sin(t * 1.4)), guard + 1 - 16 * t) for t in [k / 20 for k in range(21)]]
        for k, (x, y) in enumerate(pts): lay.circ(x, y, 3.0 - 1.4 * k / 20, 4 if side > 0 else 5)
        x, y = pts[-1]; lay.circ(x, y - 1, 3.2, 8); lay.circ(x - 1, y - 2, 1.3, 9)
    lay.circ(CX, guard + 2, 5.2, 7); lay.circ(CX, guard + 2, 3.8, 8); lay.circ(CX - 1.2, guard + 0.8, 1.5, 9)   # the gem
    # the grip: wrapped bands
    for k in range(5):
        y0 = guard + 7 + k * 4.4
        lay.poly([(CX - 4.2, y0), (CX + 4.2, y0), (CX + 4.2, y0 + 3.6), (CX - 4.2, y0 + 3.6)], 3 if k % 2 else 4)
        lay.poly([(CX - 4.2, y0), (CX - 1.4, y0), (CX - 1.4, y0 + 3.6), (CX - 4.2, y0 + 3.6)], 5)
    # the pommel: a faceted ice crystal
    py = grip_end + 9
    lay.poly([(CX, grip_end + 1), (CX + 8, py - 2), (CX + 6, py + 6), (CX, py + 9), (CX - 6, py + 6), (CX - 8, py - 2)], 8)
    lay.poly([(CX, grip_end + 1), (CX - 8, py - 2), (CX - 6, py + 6), (CX, py + 2)], 9)
    lay.poly([(CX, py + 2), (CX + 6, py + 6), (CX, py + 9)], 7)
    lay.poly([(CX, grip_end + 1), (CX - 8, py - 2), (CX - 3, py - 2)], 6)
    return lay


if __name__ == '__main__':
    RINGS = [(98, 74, 17, math.radians(-7), 8.0), (66, 58, 13, math.radians(6), 7.0), (38, 42, 9.5, math.radians(-5), 6.0)]
    img = np.zeros((H, W), np.uint8)
    rings = [ring(*r) for r in RINGS]
    for back, front in rings:                                   # the far halves, behind the blade
        b = back.reduce(); img[b > 0] = b[b > 0]
    sw = sword().reduce(); blade_mask = sw > 0
    img[blade_mask] = sw[blade_mask]
    front_masks = []
    for back, front in rings:                                   # the near halves, in front
        f = front.reduce(); img[f > 0] = f[f > 0]; front_masks.append(f > 0)
    # each layer gets its own outline where it lies over another (the weave reads), then the outer outline
    def edge(mask):
        g = np.zeros_like(mask); g[1:] |= mask[:-1]; g[:-1] |= mask[1:]; g[:, 1:] |= mask[:, :-1]; g[:, :-1] |= mask[:, 1:]
        return g & ~mask
    for fm in front_masks: img[edge(fm) & blade_mask] = 1

    # the cracks, on the blade's visible pixels only
    rng = np.random.default_rng(5)
    visible = blade_mask.copy()
    for fm in front_masks: visible &= ~fm
    crack_pts = []
    def crack(x, y, ang, length, depth):
        pts = [(x, y)]
        for k in range(int(length)):
            ang += rng.uniform(-0.5, 0.5); x += math.cos(ang) * 1.5; y += math.sin(ang) * 1.5
            xi, yi = round(x), round(y)
            if not (0 <= xi < W and 0 <= yi < H) or not blade_mask[yi, xi] or abs(x - CX) > 7.5: break
            pts.append((x, y))
            if depth < 2 and rng.random() < 0.12: crack(x, y, ang + rng.choice((-1, 1)) * rng.uniform(0.6, 1.2), length * 0.5, depth + 1)
        crack_pts.append(pts)
    sx, sy = CX - 1, 80                                         # the strike point, between the rings
    for ang in (-1.6, -1.1, -2.1, 1.5, 1.2, 1.9, 0.1, 3.1, -0.5, 2.6):
        crack(sx, sy, ang, 22 + 18 * rng.random(), 0)
    for (x0, y0, ang) in ((CX + 2, 30, -1.7), (CX - 2, 112, 1.4), (CX + 1, 52, 1.6)):
        crack(x0, y0, ang, 14, 1)
    for pts in crack_pts:                                       # the glow beside the cracks, then the cracks
        for x, y in pts:
            for dx, dy in ((1, 0), (-1, 0), (0, -1), (0, 1)):
                xi, yi = round(x) + dx, round(y) + dy
                if 0 <= xi < W and 0 <= yi < H and visible[yi, xi] and img[yi, xi] not in (1,):
                    near = math.hypot(xi - sx, yi - sy) < 14
                    img[yi, xi] = 9 if near else (8 if img[yi, xi] in (5, 6) else 7)
    for pts in crack_pts:
        for (x0, y0), (x1, y1) in zip(pts, pts[1:]):
            n = int(max(abs(x1 - x0), abs(y1 - y0))) + 1
            for k in range(n + 1):
                xi = round(x0 + (x1 - x0) * k / n); yi = round(y0 + (y1 - y0) * k / n)
                if 0 <= xi < W and 0 <= yi < H and visible[yi, xi]: img[yi, xi] = 1
    img[round(sy), round(sx)] = 6
    for (y, side) in ((60, 1), (92, -1)):                       # chips broken from the edges
        for k in range(3):
            xi = round(CX + side * (8.6 - (1 if k == 1 else 0))); yi = y + k
            if visible[yi, xi]: img[yi, xi] = 0
    # shards breaking off at the strike point
    for (x, y, c) in ((CX + 14, 74, 9), (CX + 19, 70, 8), (CX - 15, 86, 9), (CX + 12, 84, 6)):
        img[round(y), round(x)] = c; img[round(y) - 1, round(x)] = 1 if c != 6 else c
    # the outer outline
    m = img > 0; img[edge(m)] = 1

    out = Image.fromarray(img, 'P'); flat = sum((list(c) for c in PAL), []); out.putpalette(flat + [0] * (768 - len(flat)))
    out.save(sys.argv[1] if len(sys.argv) > 1 else '/tmp/emb/sor_rings.png')
    tiles = set()
    for ty in range(0, H, 8):
        for tx in range(0, W, 8):
            t = img[ty:ty + 8, tx:tx + 8]
            if t.any(): tiles.add(min(t.tobytes(), t[:, ::-1].tobytes(), t[::-1].tobytes(), t[::-1, ::-1].tobytes()))
    print('unique tiles (with flips): %d of 640' % len(tiles))
    if len(sys.argv) > 2:
        rgb = np.array(out.convert('RGB'))
        sheet = Image.new('RGB', (2 * 720 + 30, 480), (24, 24, 28))
        for i, bgc in enumerate(((58, 58, 62), (72, 112, 84))):
            bg = np.zeros_like(rgb); bg[:] = bgc
            sheet.paste(Image.fromarray(np.where(img[..., None] > 0, rgb, bg).astype('uint8')).resize((720, 480), Image.NEAREST), (i * 750, 0))
        sheet.save(sys.argv[2])
