"""Riding mock v1: Osrid (rider.py) on three of Chapter 1's mounts (Miltank, Paldean Tauros (Aqua), Stantler), the four
directions and the walk bob, at 4x; and one in-scene shot on Route 11's road at 1x/2x.
Placement from the mount's own follower frame (graphics/pokemon/*/overworld.png, 32x32): its opaque box; the saddle
point is the top of its back at the box's middle (down: behind the head, so the rider is drawn under the mount)."""
import os, sys, numpy as np
from PIL import Image, ImageDraw
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import rider
G = '/home/claude/repo/codebase/graphics/pokemon/'
MOUNTS = [('Miltank', 'miltank'), ('Paldean Tauros (Aqua)', 'tauros/paldea_aqua'), ('Stantler', 'stantler')]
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
HIP = 26                                      # Osrid's frame row where his trousers start (his seat)
BACK = 2                                      # how far toward the mount's rear he sits ("slightly back")

def seat(m, direction):
    """the middle of the mount's back, from its own standing frame. left/right: the body's middle column moved BACK
    toward its rear, y the top of the back there; up: the middle, 40% down (behind the head); down: the middle, 30%
    down (he is behind its head)"""
    op = m[..., 3] > 0; ys, xs = np.where(op); top, bot, l, r = ys.min(), ys.max(), xs.min(), xs.max()
    cx = (l + r + 1) // 2
    if direction == 'down': return cx, top + int((bot - top) * 0.3)
    if direction == 'up': return cx, top + int((bot - top) * 0.45)
    sx = cx + (BACK if direction == 'left' else -BACK)
    col = np.where(op[:, sx])[0]
    return sx, (col.min() if len(col) else top)

def compose(d, direction, step):
    """user 2026-12-08: "place his normal sprite slightly leaned up and back on the direct center/back of four
    legged Pokemon": Osrid's own standing frame, unchanged, his seat on the middle of the back, a little to the rear;
    facing down he is behind the mount (its head in front of him); he bobs a pixel with its step"""
    a, pal = mon(d); fi = dict(down=0, up=2, left=4, right=4)[direction] + step
    m = rgba(a[:, fi * 32:fi * 32 + 32], pal)
    m0 = rgba(a[:, (fi - step) * 32:(fi - step) * 32 + 32], pal)
    flip = direction == 'right'
    if flip: m, m0 = m[:, ::-1], m0[:, ::-1]
    of = dict(down=0, up=1, left=2, right=2)[direction]
    r = rgba(OSR[:, of * 16:of * 16 + 16], RP)
    if flip: r = r[:, ::-1]
    sx, sy = seat(m0, direction)
    canvas = np.zeros((48, 32, 4), np.uint8)
    rx, ry = sx - 8, 16 + sy - HIP + step
    if direction == 'down':
        over(canvas, r, rx, ry); over(canvas, m, 0, 16)
    else:
        over(canvas, m, 0, 16); over(canvas, r, rx, ry)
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
    for (d, dn, px, py) in (('tauros/paldea_aqua', 'left', 8, 96), ('miltank', 'right', 70, 64), ('stantler', 'down', 196, 4)):
        c = compose(d, dn, 0); h = c.shape[0]
        for yy in range(h):
            for xx in range(32):
                if c[yy, xx, 3] and 0 <= py + yy < 160 and 0 <= px + xx < 240: sc[py + yy, px + xx] = c[yy, xx, :3]
    S.paste(Image.fromarray(sc).resize((480, 320), 0), (220, 3 * 210 + 40 - 4)) if False else None
    S2 = Image.new('RGB', (S.width, S.height + 340), (36, 36, 44)); S2.paste(S, (0, 0))
    S2.paste(Image.fromarray(sc).resize((480, 320), 0), (220, S.height + 10)); ImageDraw.Draw(S2).text((8, S.height + 150), 'in scene (2x), Route 11', fill=(255, 230, 140))
    S2.save('/home/claude/repo/assets/riding/mock_v2.png')
    print('ok')
