"""Install the Sword Cult's acolyte and Cardinal as mocked (user 2026-12-01: "Install as mocked"; the Nov 25 mock,
assets/npc_survey/sword_cult_v1.png). The GBA allows 15 colours and transparency per sprite: the acolyte front (17),
the Cardinal front (25) and the Cardinal walker are brought down by merging the closest pair of colours, the
rarer into the commoner, until 15 remain; the largest shift is reported. Writes out/install/*.png and the board
assets/npc_survey/sword_cult_install_check.png (mock | installed), then registers both with
tools/art/register_trainer_sprite.py (ACOLYTE: 16x32 walker; CARDINAL: 32x32 walker)."""
import os, subprocess, sys
import numpy as np
from PIL import Image, ImageDraw
H = os.path.dirname(os.path.abspath(__file__)); R = os.path.normpath(os.path.join(H, '..', '..', '..'))
O = os.path.join(H, 'out'); I = os.path.join(O, 'install')

def reduce(path, n=15):
    a = np.array(Image.open(path).convert('RGBA')); op = a[..., 3] > 0
    rgb = a[..., :3].astype(int); cols = {}
    for c in map(tuple, rgb[op]): cols[c] = cols.get(c, 0) + 1
    worst = 0
    while len(cols) > n:
        ks = list(cols); best = None
        for i in range(len(ks)):
            for j in range(i + 1, len(ks)):
                d = sum((x - y) ** 2 for x, y in zip(ks[i], ks[j]))
                if best is None or d < best[0]: best = (d, ks[i], ks[j])
        d, p, q = best; keep, drop = (p, q) if cols[p] >= cols[q] else (q, p)
        m = op & np.all(rgb == drop, axis=-1); rgb[m] = keep; cols[keep] += cols.pop(drop); worst = max(worst, d ** 0.5)
    return rgb, op, sorted(cols, key=lambda c: -cols[c]), worst

def as_p(rgb, op, cols):
    lut = {c: i + 1 for i, c in enumerate(cols)}; idx = np.zeros(op.shape, np.uint8)
    for y, x in zip(*np.nonzero(op)): idx[y, x] = lut[tuple(rgb[y, x])]
    im = Image.fromarray(idx, 'P'); pal = [255, 0, 255] + [v for c in cols for v in c]
    im.putpalette(pal + [0] * (768 - len(pal))); return im

def front(name):
    rgb, op, cols, worst = reduce(os.path.join(O, name + '_front_64.png'))
    out = np.zeros(rgb.shape, np.uint8); out[:] = (255, 0, 255); out[op] = rgb[op]   # corner = background key
    p = os.path.join(I, name + '_front.png'); Image.fromarray(out).save(p); return p, len(cols), worst

def walker(name, src=None):
    rgb, op, cols, worst = reduce(os.path.join(O, (src or name + '_ow') + '.png'))
    p = os.path.join(I, name + '_ow.png'); as_p(rgb, op, cols).save(p, transparency=0); return p, len(cols), worst

def board(pairs):
    tiles = []
    for before, after in pairs:
        b = Image.open(before).convert('RGBA'); a = Image.open(after).convert('RGBA')
        if a.mode == 'RGBA' and before.endswith('front_64.png'):
            px = np.array(a); px[np.all(px[..., :3] == (255, 0, 255), axis=-1)] = (0, 0, 0, 0); a = Image.fromarray(px)
        s = 4 if b.width <= 64 else 3
        t = Image.new('RGBA', (b.width * s * 2 + 30, b.height * s + 22), (40, 40, 48, 255)); d = ImageDraw.Draw(t)
        for k, im in enumerate((b, a)):
            bg = Image.new('RGBA', (im.width * s, im.height * s), (120, 120, 132, 255))
            bg.alpha_composite(im.resize((im.width * s, im.height * s), Image.NEAREST)); t.paste(bg, (k * (b.width * s + 30), 20))
        d.text((2, 4), os.path.basename(before) + '  (mock | installed)', fill=(255, 230, 90)); tiles.append(t)
    W = max(t.width for t in tiles); Hh = sum(t.height for t in tiles) + 10 * len(tiles)
    out = Image.new('RGBA', (W, Hh), (30, 30, 36, 255)); y = 0
    for t in tiles: out.paste(t, (0, y)); y += t.height + 10
    out.save(os.path.join(R, 'assets/npc_survey/sword_cult_install_check.png'))

if __name__ == '__main__':
    os.makedirs(I, exist_ok=True)
    af, an, aw = front('acolyte'); cf, cn, cw = front('cardinal'); mf, mn, mw = front('acolyte_m')
    aw_p, awn, aww = walker('acolyte', 'acolyte_ow_v2'); cw_p, cwn, cww = walker('cardinal'); mw_p, mwn, mww = walker('acolyte_m')   # acolyte: v2, face forward (user 2026-12-01)
    for lab, n, w in (('acolyte front', an, aw), ('cardinal front', cn, cw), ('male front', mn, mw), ('acolyte walker', awn, aww),
                      ('cardinal walker', cwn, cww), ('male walker', mwn, mww)):
        print('%-16s %2d colours, largest shift %.1f' % (lab, n, w))
    board([(os.path.join(O, 'acolyte_front_64.png'), af), (os.path.join(O, 'cardinal_front_64.png'), cf),
           (os.path.join(O, 'acolyte_ow_v2.png'), aw_p), (os.path.join(O, 'cardinal_ow.png'), cw_p)])
    if '--register' in sys.argv:
        reg = os.path.join(R, 'tools/art/register_trainer_sprite.py')
        subprocess.run([sys.executable, reg, 'ACOLYTE', 'Acolyte', 'Sword Cult acolyte (user 2026-12-01)', af, aw_p], cwd=R, check=True)
        subprocess.run([sys.executable, reg, 'CARDINAL', 'Cardinal', 'Sword Cult Cardinal (user 2026-12-01)', cf, cw_p], cwd=R, check=True)
        subprocess.run([sys.executable, reg, 'ACOLYTE_M', 'AcolyteM', 'Sword Cult acolyte, male (user 2026-12-01)', mf, mw_p], cwd=R, check=True)
