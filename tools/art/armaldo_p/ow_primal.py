"""The slip's Armaldo in the overworld (user 2026-12-03: "a normal angry Armaldo, but it suddenly evolves as it absorbs
some of the energy your dreamstone shard is giving off"; the sheet "you can modify with more feathers or
feral/ferocity ... to make it imposing in the overworld").
Source: the user's sheet (assets/armaldo_p/user_armaldo_ow_sheet.png): 4x4 frames of 64x64, rows facing down / left /
right / up, four walking frames each.
  normal : the sheet as given (the Armaldo before the change)
  primal : the Primal's colours from its front sprite (navy-violet plates, the same gold and crimson) and its white
           crimson-tipped mane, drawn as spikes out of the head and shoulders' outline (option A: a ruff; B: the great
           mane of the front sprite)
  glow   : either, lightened toward white: the light that closes round it as it changes, and that it rushes in
Run: python3 ow_primal.py -> assets/armaldo_p/ow_primal_v1.png (board: in-game size and 4x)"""
import os, sys, math
import numpy as np
from PIL import Image, ImageDraw
H = os.path.dirname(os.path.abspath(__file__)); R = os.path.normpath(os.path.join(H, '..', '..', '..'))
SRC = os.path.join(R, 'assets/armaldo_p/user_armaldo_ow_sheet.png')
BODY = {(16, 64, 96): (40, 40, 72), (56, 104, 144): (88, 88, 136), (96, 144, 176): (112, 112, 168),
        (128, 168, 200): (136, 136, 184)}
# the mane in the sheet's own colours (its eye-whites and crimson), so the Primal keeps to one 16-colour palette
WHITE, SHADE, TIP, TIPD, INK = (232, 232, 248), (192, 192, 208), (192, 64, 104), (160, 40, 80), (0, 0, 0)

def sheet():
    return np.array(Image.open(SRC).convert('RGBA'))

def cells(a):
    return [[a[r * 64:(r + 1) * 64, c * 64:(c + 1) * 64].copy() for c in range(4)] for r in range(4)]

def recolour(c):
    o = c.copy()
    for s, d in BODY.items():
        m = (o[:, :, 0] == s[0]) & (o[:, :, 1] == s[1]) & (o[:, :, 2] == s[2]) & (o[:, :, 3] > 0)
        o[m, :3] = d
    return o

def mane(c, row, size):
    """a white ruff behind the head and shoulders, its edge cut into crimson-tipped spikes, drawn under the body
    (as the front sprite's mane frames its body); row: 0 down, 1 left, 2 right, 3 up"""
    m = c[:, :, 3] > 0; N = c.shape[0]; k = N / 64
    ys, xs = np.nonzero(m); top, bot, lft, rgt = ys.min(), ys.max(), xs.min(), xs.max(); w = rgt - lft
    big = size == 'B'
    rx, ry, L = (17 * k, 13 * k, max(3, round(6 * k))) if big else (14 * k, 10 * k, max(2, round(4 * k)))
    if row in (0, 3):
        cx, cy = (lft + rgt) / 2, top + (13 if row == 0 else 12) * k
        a0, a1 = -200, 20
    else:
        face = -1 if row == 1 else 1                      # the way it faces
        cx = (lft + w * 0.50) if row == 1 else (rgt - w * 0.50)
        cy = top + 14 * k; rx, ry = (rx - 6 * k, ry - 1 * k)
        a0, a1 = (-115, 40) if row == 1 else (140, 295)
    n = max(7, round((14 if big else 11) * k))
    poly = [(cx, cy)]
    for k in range(2 * n + 1):
        a = math.radians(a0 + (a1 - a0) * k / (2 * n))
        r = 1.0 if k % 2 == 0 else 1.0 + L / ry
        poly.append((cx + math.cos(a) * rx * r * (1 + (L / rx if k % 2 else 0) - (L / ry if k % 2 else 0)), cy + math.sin(a) * ry * r))
    im = Image.new('L', (N, N), 0); ImageDraw.Draw(im).polygon(poly, fill=255)
    mm = np.array(im) > 0
    canvas = np.zeros((N, N, 4), np.uint8)
    yy, xx = np.mgrid[0:N, 0:N]
    d = np.hypot((xx - cx) / rx, (yy - cy) / ry)
    canvas[mm] = WHITE + (255,)
    canvas[mm & (yy > cy + 2)] = SHADE + (255,)
    # feathers: a shade line from the centre toward each notch between two spikes
    for k in range(1, 2 * n, 2):
        a = math.radians(a0 + (a1 - a0) * (k - 1) / (2 * n))
        for t in np.linspace(0.45, 1.0, 12):
            px, py = int(round(cx + math.cos(a) * rx * t)), int(round(cy + math.sin(a) * ry * t))
            if 0 <= px < N and 0 <= py < N and mm[py, px]: canvas[py, px] = SHADE + (255,)
    canvas[mm & (d > 1.0 + 0.55 * L / ry)] = TIP + (255,)
    canvas[mm & (d > 1.0 + 0.85 * L / ry)] = TIPD + (255,)
    ink = np.zeros_like(mm)
    for dy, dx in ((0, 1), (0, -1), (1, 0), (-1, 0)):
        sh = np.zeros_like(mm)
        sh[max(dy, 0):N + min(dy, 0), max(dx, 0):N + min(dx, 0)] = mm[max(-dy, 0):N + min(-dy, 0), max(-dx, 0):N + min(-dx, 0)]
        ink |= sh
    ink &= ~mm
    out = np.zeros_like(c)
    out[ink] = INK + (255,)
    out[mm] = canvas[mm]
    out[m] = c[m]                                         # the body over its mane
    return out

def glow(c, k=0.6):
    o = c.copy(); a = o[:, :, 3] > 0
    o[a, :3] = (o[a, :3] * (1 - k) + 255 * k).astype(np.uint8)
    return o

def build(size):
    C = cells(sheet())
    return [[mane(recolour(C[r][f]), r, size) for f in range(4)] for r in range(4)]

def board():
    C = cells(sheet())
    rows = [('normal (your sheet)', C), ('primal A: a ruff', build('A')), ('primal B: the great mane', build('B'))]
    rows.append(('glow (B, as it changes and rushes)', [[glow(f) for f in r] for r in build('B')]))
    S = 3; W = 4 * 64 * S + 16
    out = Image.new('RGBA', (W + 4 * 64 + 24, len(rows) * (64 * S + 24) + 8), (210, 176, 120, 255)); d = ImageDraw.Draw(out)
    for i, (name, rr) in enumerate(rows):
        y = 8 + i * (64 * S + 24); d.text((8, y), name, fill=(40, 20, 0, 255))
        for j, r in enumerate((0, 1, 2, 3)):
            im = Image.fromarray(rr[r][0], 'RGBA')
            out.alpha_composite(im.resize((64 * S, 64 * S), Image.NEAREST), (8 + j * 64 * S, y + 14))
            out.alpha_composite(im, (W + 8 + j * 64, y + 14 + 64))
    p = os.path.join(R, 'assets/armaldo_p/ow_primal_v1.png'); out.save(p); print(p, out.size)

if __name__ == '__main__':
    board()
