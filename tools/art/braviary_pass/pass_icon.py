"""The Braviary Pass's item icon (user 2026-12-04: "Design one"). 24x24, one 16-colour palette, outlined like the
game's own icons (Tri-Pass, the Warding Ring). Three options:
  A  a Templar writ: a parchment card, a folded corner, two lines of script, a red wax seal with a white Braviary
     feather pressed in it, Templar-blue ribbon tails under the seal
  B  a rolled scroll: parchment with rolled ends, a Templar-blue band round it, the red wax seal on the band
  C  a Braviary feather: the national bird's tail feather (blue at the base, red at the tip, a white streak),
     its quill bound with a Templar-gold band
Run: python3 pass_icon.py -> assets/braviary_pass/pass_icon_v1.png;  --install A|B|C -> graphics/items/icons +
icon_palettes (braviary_pass.png), and the item points at them."""
import os, sys, math
from PIL import Image, ImageDraw
H = os.path.dirname(os.path.abspath(__file__)); R = os.path.normpath(os.path.join(H, '..', '..', '..')); C = os.path.join(R, 'codebase')
T = (0, 0, 0, 0)
K = (48, 32, 32, 255)
P, p, q = (248, 232, 192, 255), (224, 200, 152, 255), (184, 152, 104, 255)
INK = (120, 96, 72, 255)
Rr, r, RH = (208, 48, 48, 255), (136, 24, 32, 255), (240, 112, 96, 255)
W = (248, 248, 248, 255)
B, b, BH = (64, 104, 200, 255), (40, 56, 128, 255), (120, 160, 232, 255)
G, g = (232, 184, 64, 255), (168, 120, 40, 255)

def outline(im):
    px = im.load(); w, h = im.size
    solid = {(x, y) for y in range(h) for x in range(w) if px[x, y][3]}
    out = im.copy(); o = out.load()
    for (x, y) in solid:
        for dx, dy in ((1, 0), (-1, 0), (0, 1), (0, -1)):
            if (x + dx, y + dy) not in solid:
                o[x, y] = K; break
    return out

def seal(d, cx, cy, rad=3.5, feather=True):
    d.ellipse((cx - rad, cy - rad, cx + rad, cy + rad), fill=Rr)
    d.point([(cx + 1, cy + 2), (cx + 2, cy + 1), (cx + 2, cy + 2), (cx, cy + 3), (cx + 3, cy)], fill=r)
    d.point([(cx - 2, cy - 2), (cx - 1, cy - 3)], fill=RH)
    if feather:     # a little feather pressed into the wax
        d.line((cx - 1, cy + 1, cx + 1, cy - 1), fill=W)
        d.point([(cx - 1, cy), (cx, cy - 1)], fill=W)

def opt_a():
    im = Image.new('RGBA', (24, 24), T); d = ImageDraw.Draw(im)
    d.rectangle((1, 5, 22, 19), fill=P)
    d.line((2, 19, 22, 19), fill=q); d.line((22, 6, 22, 19), fill=q)
    d.line((2, 18, 21, 18), fill=p); d.line((21, 6, 21, 18), fill=p)
    d.polygon([(19, 5), (22, 5), (22, 8)], fill=T)           # the folded corner
    d.polygon([(19, 5), (19, 8), (22, 8)], fill=p); d.line((19, 8, 22, 8), fill=q)
    d.line((4, 8, 15, 8), fill=INK); d.line((4, 10, 12, 10), fill=INK); d.line((4, 12, 9, 12), fill=INK)
    d.polygon([(14, 16), (12, 21), (14, 21), (15, 18)], fill=B)  # ribbon tails
    d.polygon([(18, 16), (20, 21), (18, 21), (17, 18)], fill=B)
    d.point([(13, 20), (19, 20)], fill=b)
    seal(d, 16, 14)
    return outline(im)

def opt_b():
    im = Image.new('RGBA', (24, 24), T); d = ImageDraw.Draw(im)
    d.rectangle((4, 7, 19, 17), fill=P)
    d.line((4, 16, 19, 16), fill=p); d.line((4, 17, 19, 17), fill=q)
    for x0 in (1, 18):                                        # the rolled ends
        d.rectangle((x0, 5, x0 + 4, 19), fill=p)
        d.line((x0 + 1, 6, x0 + 1, 18), fill=P); d.line((x0 + 3, 6, x0 + 3, 18), fill=q)
        d.line((x0, 19, x0 + 4, 19), fill=q)
    d.line((7, 10, 9, 10), fill=INK); d.line((14, 10, 16, 10), fill=INK)
    d.rectangle((10, 6, 13, 18), fill=B); d.line((10, 6, 10, 18), fill=BH); d.line((13, 6, 13, 18), fill=b)
    seal(d, 11.5, 12, 3)
    return outline(im)

def opt_c():
    im = Image.new('RGBA', (24, 24), T); d = ImageDraw.Draw(im)
    # the vane: a leaf along the diagonal from the quill (6,18) to the tip (20,3)
    pts = []
    for t in range(0, 101):
        u = t / 100; x = 6 + 14 * u; y = 18 - 15 * u; w = 3.6 * math.sin(math.pi * min(1, u * 1.15)) + 0.4
        pts.append((x, y, w))
    for x, y, w in pts:
        nx, ny = 15 / 20.5, 14 / 20.5                         # the normal to the shaft
        for s in range(-int(w * 10), int(w * 10) + 1):
            px, py = x + nx * s / 10, y + ny * s / 10
            u = (x - 6) / 14
            col = B if u < 0.45 else (Rr if u < 0.9 else W)
            if 0.40 <= u < 0.5: col = b
            d.point((round(px), round(py)), fill=col)
    d.line((7, 17, 19, 4), fill=W)                            # the white shaft streak
    d.line((3, 21, 7, 17), fill=P)                            # the quill
    d.point([(5, 19), (6, 18)], fill=G); d.point([(4, 20)], fill=g)   # the Templar-gold band
    return outline(im)

OPTS = {'A': opt_a, 'B': opt_b, 'C': opt_c}

def board():
    S = 8; out = Image.new('RGBA', (3 * (24 * S + 120), 24 * S + 70), (220, 216, 208, 255)); d = ImageDraw.Draw(out)
    bag = (88, 112, 160, 255)
    for i, (k, f) in enumerate(OPTS.items()):
        im = f(); x = i * (24 * S + 120) + 10
        out.alpha_composite(im.resize((24 * S, 24 * S), Image.NEAREST), (x, 30))
        d.text((x, 8), 'Option %s' % k, fill=(0, 0, 0, 255))
        tile = Image.new('RGBA', (32, 32), bag); tile.alpha_composite(im, (4, 4))
        out.alpha_composite(tile.resize((96, 96), Image.NEAREST), (x + 24 * S + 10, 30))
        out.alpha_composite(tile, (x + 24 * S + 10, 140)); d.text((x + 24 * S + 10, 176), '1x / 3x', fill=(0, 0, 0, 255))
    os.makedirs(os.path.join(R, 'assets/braviary_pass'), exist_ok=True)
    p = os.path.join(R, 'assets/braviary_pass/pass_icon_v1.png'); out.save(p); print(p)

if __name__ == '__main__' and '--install' not in sys.argv:
    board()

def install(k):
    im = OPTS[k]()
    cols = [(0, 255, 0)]
    for c in im.getdata():
        if c[3] and c[:3] not in cols: cols.append(c[:3])
    assert len(cols) <= 16, len(cols)
    cols = [tuple(v & 0xF8 for v in c) if i else c for i, c in enumerate(cols)]
    raw = [(0, 255, 0)] + [tuple(v for v in c) for c in cols[1:]]
    idx = Image.new('P', (24, 24)); flat = [v for c in raw for v in c] + [0] * (48 - 3 * len(raw))
    idx.putpalette(flat + [0] * (768 - 48))
    src = list(im.getdata()); m = {}
    for c in src:
        if c[3] and c[:3] not in m: m[c[:3]] = 1 + [cc for cc in cols[1:]].index(tuple(v & 0xF8 for v in c[:3]))
    idx.putdata([m[c[:3]] if c[3] else 0 for c in src])
    idx.save(os.path.join(C, 'graphics/items/icons/braviary_pass.png'))
    with open(os.path.join(C, 'graphics/items/icon_palettes/braviary_pass.pal'), 'w') as f:
        f.write('JASC-PAL\r\n0100\r\n16\r\n')
        for i in range(16):
            c = raw[i] if i < len(raw) else (0, 0, 0)
            f.write('%d %d %d\r\n' % c)
    print('installed option', k, len(raw), 'colours')

if __name__ == '__main__' and '--install' in sys.argv:
    install(sys.argv[sys.argv.index('--install') + 1])
