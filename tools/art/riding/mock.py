"""Riding mock v1: Osrid (rider.py) on three of Chapter 1's mounts (Miltank, Paldean Tauros (Aqua), Stantler), the four
directions and the walk bob, at 4x; and one in-scene shot on Route 11's road at 1x/2x.
Placement from the mount's own follower frame (graphics/pokemon/*/overworld.png, 32x32): its opaque box; the saddle
point is the top of its back at the box's middle (down: behind the head, so the rider is drawn under the mount)."""
import os, sys, numpy as np
from PIL import Image, ImageDraw
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import rider
G = '/home/claude/repo/codebase/graphics/pokemon/'
MOUNTS = [('Absol', 'absol'), ('Paldean Tauros (Aqua)', 'tauros/paldea_aqua'), ('Stantler', 'stantler')]
RP = rider.palette()

def mon(d):
    im = Image.open(G + d + '/overworld.png'); a = np.array(im)
    L = open(G + d + '/overworld_normal.pal').read().split('\n')[3:19]
    pal = np.array([[int(v) for v in l.split()] for l in L], np.uint8)
    return a, pal

def rgba(a, pal):
    out = np.zeros(a.shape + (4,), np.uint8); out[..., :3] = pal[a]; out[..., 3] = (a != 0) * 255; return out

def over(dst, src, x, y):
    h, w = src.shape[:2]
    for yy in range(h):
        for xx in range(w):
            X, Y = x + xx, y + yy
            if src[yy, xx, 3] and 0 <= X < dst.shape[1] and 0 <= Y < dst.shape[0]: dst[Y, X, :3] = src[yy, xx, :3]; dst[Y, X, 3] = 255

DIRS = [('down', 0, False), ('up', 2, False), ('left', 4, False), ('right', 4, True)]
OSR = np.array(Image.open(rider.OSRID))
CHIN, WAIST = 21, 25                          # Osrid's frame rows: his chin; the last row of his coat (above his legs)
# Side-on he sits with his knee bent forward and his boot tucked against the flank (the user's reference,
# pkmn_tauros2.png); his own frame to the waist, the bent leg drawn in his trouser colours (2 dark, 7 grey, 1 outline)
LEG = """
...1222BB1721...
..12777222221...
..1272211111....
..1271..........
..11111.........
"""

def rider_frame(direction):
    of = dict(down=0, up=1, left=2, right=2)[direction]
    f = OSR[:, of * 16:of * 16 + 16].copy()
    f[WAIST + 1:] = 0                                            # no legs: hidden in the mount (down/up)
    if direction in ('left', 'right'):
        rows = [r for r in LEG.strip('\n').split('\n')]
        for i, r in enumerate(rows):
            for x, c in enumerate(r):
                if c != '.': f[WAIST + i, x] = rider.CH.index(c)
    return f

def compose(d, direction, step):
    """after the user's reference (pkmn_tauros2.png): he sits low and well forward, the mount's body hiding his legs.
    down: behind the mount, his chin level with the top of its head; up: over it, his shoulders over its head, its
    back and rump below him; left/right: over its shoulders, his waist sunk to half its height, the knee bent"""
    a, pal = mon(d); fi = dict(down=0, up=2, left=4, right=4)[direction] + step
    m = rgba(a[:, fi * 32:fi * 32 + 32], pal)
    m0 = rgba(a[:, (fi - step) * 32:(fi - step) * 32 + 32], pal)
    flip = direction == 'right'
    if flip: m, m0 = m[:, ::-1], m0[:, ::-1]
    r = rgba(rider_frame(direction), RP)
    if flip: r = r[:, ::-1]
    op = m0[..., 3] > 0; ys, xs = np.where(op); top, bot, l, rr = ys.min(), ys.max(), xs.min(), xs.max()
    cx, h = (l + rr + 1) // 2, bot - top
    canvas = np.zeros((48, 32, 4), np.uint8)
    if direction == 'down':
        over(canvas, r, cx - 8, 16 + top + 3 - CHIN + step); over(canvas, m, 0, 16)
    elif direction == 'up':
        over(canvas, m, 0, 16); over(canvas, r, cx - 8, 16 + top + 7 - CHIN + step)
    else:
        # his face's front edge a third of the way back along the body, so its head stays clear in front of him
        w = rr - l
        x = l + int(w * 0.38) - 1 if direction == 'left' else rr - int(w * 0.38) + 1 - 15
        over(canvas, m, 0, 16); over(canvas, r, x, 16 + top + int(h * 0.55) - WAIST + step)
    return canvas

def flat(c, bg=(152, 200, 120)):
    out = np.zeros(c.shape[:2] + (3,), np.uint8); out[:] = bg; m = c[..., 3] > 0; out[m] = c[..., :3][m]; return out

if __name__ == '__main__':
    S = Image.new('RGB', (8 * 136 + 220, 3 * 210 + 40), (36, 36, 44)); dr = ImageDraw.Draw(S)
    for i, (n, d) in enumerate(MOUNTS):
        dr.text((8, 30 + i * 210 + 90), n, fill=(255, 230, 140))
        for j, (dn, _, _) in enumerate(DIRS):
            for s in (0, 1):
                c = compose(d, dn, s)
                S.paste(Image.fromarray(flat(c)).resize((128, 192), 0), (220 + (j * 2 + s) * 136, 20 + i * 210))
                if i == 0: dr.text((220 + (j * 2 + s) * 136, 4), '%s %s' % (dn, 'step' if s else 'stand'), fill=(200, 200, 210))
    # in scene: Route 11's road at 2x, the three mounts heading west, east and south
    sys.path.insert(0, '/home/claude/repo/tools'); import render_layout as R
    ts = R.TS('LAYOUT_ROUTE11'); L = ts.L
    cells = np.fromfile('/home/claude/repo/codebase/' + L['blockdata_filepath'], '<u2').reshape(L['height'], L['width'])
    x0, y0 = 38, 7; bg = np.zeros((160, 240, 3), np.uint8)
    for y in range(10):
        for x in range(15): bg[y * 16:y * 16 + 16, x * 16:x * 16 + 16] = ts.metatile(int(cells[y0 + y, x0 + x]) & 0x3FF)
    sc = bg.copy()
    for (d, dn, px, py) in (('tauros/paldea_aqua', 'left', 8, 96), ('absol', 'right', 70, 64), ('stantler', 'down', 196, 4)):
        c = compose(d, dn, 0); h = c.shape[0]
        for yy in range(h):
            for xx in range(32):
                if c[yy, xx, 3] and 0 <= py + yy < 160 and 0 <= px + xx < 240: sc[py + yy, px + xx] = c[yy, xx, :3]
    S.paste(Image.fromarray(sc).resize((480, 320), 0), (220, 3 * 210 + 40 - 4)) if False else None
    S2 = Image.new('RGB', (S.width, S.height + 340), (36, 36, 44)); S2.paste(S, (0, 0))
    S2.paste(Image.fromarray(sc).resize((480, 320), 0), (220, S.height + 10)); ImageDraw.Draw(S2).text((8, S.height + 150), 'in scene (2x), Route 11', fill=(255, 230, 140))
    S2.save('/home/claude/repo/assets/riding/mock_v3.png')
    print('ok')
