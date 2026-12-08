"""Riding sheets, Heart & Soul's method (user 2026-12-08): Osrid in his seated pose (seated.py) the same on every
mount; per mount, set BY HAND after looking at its frames, where he sits and which of its pixels are drawn over him.

SPEC[species][facing]:
  'at':    (x, y) where his 32x32 seated frame's top-left goes (side-on, None: side_at(), the approved placement), in the mount frame's own pixels (the same for its
           walking frame; he bobs a pixel with its step).
  'front': which of the mount's pixels go over him (x, y in its own frame) or None (he is drawn over all of it).
           down: its head, chest and forelegs (what faces the camera), never what rises behind its back (tails, a
           back flower, the top of a mound); side: none so far (as approved on Absol); up: none (he is on its back).
Facing right is facing left mirrored (his frame and the mount's)."""
import numpy as np
from PIL import Image
import seated
G = '/home/claude/repo/codebase/graphics/pokemon/'
ALL = lambda x, y: True
SPEC = {
    # Paldean Tauros (Aqua): its three tails curl up behind it (rows 4-12); its head from row 13. He sits behind the
    # head, his chin level with its top, his face over it.
    'SPECIES_TAUROS_PALDEA_AQUA': dict(src='tauros/paldea_aqua',
        down=dict(at=(-1, -9), front=lambda x, y: y >= 13),
        up=dict(at=(-1, -10), front=None),
        left=dict(at=None, front=None)),
    # Stantler: antlers and head are the top of it, nothing behind; his face between the antlers (as approved).
    'SPECIES_STANTLER': dict(src='stantler',
        down=dict(at=(0, -15), front=ALL),
        up=dict(at=(0, -18), front=None),
        left=dict(at=None, front=None)),
    # Absol: head and horn at the top; as approved.
    'SPECIES_ABSOL': dict(src='absol',
        down=dict(at=(-2, -14), front=ALL),
        up=dict(at=(0, -15), front=None),
        left=dict(at=None, front=None)),
    # Mightyena: its tail curls up behind it (rows 4-10, upper right); its head from the ears (row 11).
    'SPECIES_MIGHTYENA': dict(src='mightyena',
        down=dict(at=(0, -10), front=lambda x, y: y >= 11),
        up=dict(at=(0, -13), front=None),
        left=dict(at=None, front=None)),
    # Piloswine: a mound of hair, its face at the bottom (rows 22-29): he sits on top of the mound.
    'SPECIES_PILOSWINE': dict(src='piloswine',
        down=dict(at=(0, -12), front=lambda x, y: y >= 22),
        up=dict(at=(0, -12), front=None),
        left=dict(at=None, front=None)),
    # Bergmite: an ice block, its face at the bottom (rows 21-28), the icy peak behind: he sits on the block.
    'SPECIES_BERGMITE': dict(src='bergmite',
        down=dict(at=(0, -9), front=lambda x, y: y >= 22),
        up=dict(at=(0, -9), front=None),
        left=dict(at=None, front=None)),
}

def mount_rgba(src):
    im = Image.open(G + src + '/overworld.png'); a = np.array(im)
    L = open(G + src + '/overworld_normal.pal').read().split('\n')[3:19]
    pal = np.array([[int(v) for v in l.split()] for l in L], np.uint8)
    out = np.zeros(a.shape + (4,), np.uint8); out[..., :3] = pal[a]; out[..., 3] = (a != 0) * 255; return out

def over(dst, src, x, y):
    h, w = src.shape[:2]
    for yy in range(h):
        for xx in range(w):
            X, Y = x + xx, y + yy
            if src[yy, xx, 3] and 0 <= X < dst.shape[1] and 0 <= Y < dst.shape[0]: dst[Y, X] = src[yy, xx]

def side_at(src):
    """side-on: the placement approved on Absol and Stantler (user 2026-12-08), from the mount's own side frame: his
    face a third of the way back from its front, his waist 55% of the way down the sprite"""
    a = np.array(Image.open(G + src + '/overworld.png'))[:, 128:160]; ys, xs = np.where(a != 0)
    t, b, l, r = ys.min(), ys.max(), xs.min(), xs.max()
    return (l + int((r - l) * 0.38) - 1 - 8, t + int((b - t) * 0.55) - 25)

def compose(species, facing, step=0, pad=16):
    s = SPEC[species]; key = 'left' if facing in ('left', 'right') else facing; sp = dict(s[key])
    if key == 'left' and sp.get('at') is None: sp['at'] = side_at(s['src'])
    sheet = mount_rgba(s['src']); fi = dict(down=0, up=2, left=4, right=4)[facing] + step
    m = sheet[:, fi * 32:fi * 32 + 32].copy()
    P = seated.palette(); r0 = seated.seated()[key]
    r = np.zeros((32, 32, 4), np.uint8); r[..., :3] = P[r0]; r[..., 3] = (r0 != 0) * 255
    fm = np.zeros((32, 32), bool)
    if sp['front']: fm = np.array([[sp['front'](x, y) for x in range(32)] for y in range(32)])
    x, y = sp['at']
    if facing == 'right':
        m = m[:, ::-1]; r = r[:, ::-1]; fm = fm[:, ::-1]; x = -x
    fm &= m[..., 3] > 0
    front = m.copy(); front[~fm] = 0
    c = np.zeros((32 + pad, 32, 4), np.uint8)
    over(c, m, 0, pad); over(c, r, x, pad + y + step); over(c, front, 0, pad)
    return c

def flat(c, bg=(152, 200, 120)):
    o = np.zeros(c.shape[:2] + (3,), np.uint8); o[:] = bg; k = c[..., 3] > 0; o[k] = c[..., :3][k]; return o

if __name__ == '__main__':
    from PIL import ImageDraw
    names = list(SPEC)
    S = Image.new('RGB', (190 + 8 * 104, len(names) * 160 + 24), (36, 36, 44)); d = ImageDraw.Draw(S)
    for j, (f, st) in enumerate([(f, s) for f in ('down', 'up', 'left', 'right') for s in (0, 1)]):
        d.text((190 + j * 104, 4), '%s %s' % (f, 'step' if st else 'stand'), fill=(200, 200, 210))
    for i, n in enumerate(names):
        d.text((6, 24 + i * 160 + 70), n[8:], fill=(255, 230, 140))
        for j, (f, st) in enumerate([(f, s) for f in ('down', 'up', 'left', 'right') for s in (0, 1)]):
            S.paste(Image.fromarray(flat(compose(n, f, st))).resize((96, 144), 0), (190 + j * 104, 22 + i * 160))
    import sys; sys.path.insert(0, '/home/claude/repo/tools'); import render_layout as R
    ts = R.TS('LAYOUT_ROUTE11'); L = ts.L
    cells = np.fromfile('/home/claude/repo/codebase/' + L['blockdata_filepath'], '<u2').reshape(L['height'], L['width'])
    bg = np.zeros((160, 240, 3), np.uint8)
    for yy in range(10):
        for xx in range(15): bg[yy * 16:yy * 16 + 16, xx * 16:xx * 16 + 16] = ts.metatile(int(cells[7 + yy, 38 + xx]) & 0x3FF)
    for (n, f, px, py) in (('SPECIES_TAUROS_PALDEA_AQUA', 'left', 8, 100), ('SPECIES_STANTLER', 'right', 66, 60), ('SPECIES_ABSOL', 'down', 196, 0),
                           ('SPECIES_MIGHTYENA', 'up', 200, 104)):
        c = compose(n, f)
        for yy in range(c.shape[0]):
            for xx in range(32):
                if c[yy, xx, 3] and 0 <= py + yy < 160 and 0 <= px + xx < 240: bg[py + yy, px + xx] = c[yy, xx, :3]
    S2 = Image.new('RGB', (S.width, S.height + 340), (36, 36, 44)); S2.paste(S, (0, 0))
    S2.paste(Image.fromarray(bg).resize((480, 320), 0), (190, S.height + 10)); ImageDraw.Draw(S2).text((6, S.height + 150), 'on Route 11 (2x)', fill=(255, 230, 140))
    S2.save('/home/claude/repo/assets/riding/ch1_mounts_v1.png'); print(S2.size)
