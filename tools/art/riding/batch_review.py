"""Batch review sheets for the mounts (spec_all.py): each mount facing down, up, left, right, standing, at 3x.
python3 batch_review.py N [SPECIES ...] -> assets/riding/batch_<N>.png (24 mounts a batch, in mounts.py's order)"""
import sys, numpy as np
from PIL import Image, ImageDraw
import seated, sheets, spec_all, mounts

def mount_rgba(src):
    im = Image.open(sheets.G + src + '/overworld.png'); a = np.array(im)
    try:
        L = open(sheets.G + src + '/overworld_normal.pal').read().split('\n')[3:19]
        pal = np.array([[int(v) for v in l.split()] for l in L], np.uint8)
    except OSError:
        pal = np.array((im.getpalette() + [0] * 48)[:48], np.uint8).reshape(16, 3)
    out = np.zeros(a.shape + (4,), np.uint8); out[..., :3] = pal[a]; out[..., 3] = (a != 0) * 255; return out

def compose(spec, facing, step=0, pad=24):
    key = 'left' if facing in ('left', 'right') else facing; sp = spec[key]; fs = spec.get('size', 32)
    sheet = mount_rgba(spec['src']); fi = dict(down=0, up=2, left=4, right=4)[facing] + step
    m = sheet[:, fi * fs:(fi + 1) * fs].copy()
    P = seated.palette(); r0 = seated.seated()[key]
    r = np.zeros((32, 32, 4), np.uint8); r[..., :3] = P[r0]; r[..., 3] = (r0 != 0) * 255
    fm = np.zeros((fs, fs), bool)
    if sp['front']: fm = np.array([[bool(sp['front'](x, y)) for x in range(fs)] for y in range(fs)])
    x, y = sp['at']
    if facing == 'right':
        m = m[:, ::-1]; r = r[:, ::-1]; fm = fm[:, ::-1]; x = fs - 32 - x
    fm &= m[..., 3] > 0
    front = m.copy(); front[~fm] = 0
    c = np.zeros((fs + pad, fs, 4), np.uint8)
    sheets.over(c, m, 0, pad); sheets.over(c, r, x, pad + y + step); sheets.over(c, front, 0, pad)
    return c

if __name__ == '__main__':
    n = int(sys.argv[1]); S = spec_all.all_specs(); M = [m for m in mounts.mounts()]
    if len(sys.argv) > 2: M = [m for m in M if m['species'][8:] in sys.argv[2:] or m['species'] in sys.argv[2:]]
    else: M = M[n * 24:(n + 1) * 24]
    per = 4; cw = 4 * 100 + 16
    Sh = Image.new('RGB', (per * cw, ((len(M) + per - 1) // per) * 196), (36, 36, 44)); d = ImageDraw.Draw(Sh)
    for k, m in enumerate(M):
        x0, y0 = (k % per) * cw, (k // per) * 196
        d.text((x0 + 2, y0 + 2), '%d %s' % (n * 24 + k if len(sys.argv) <= 2 else k, m['species'][8:]), fill=(255, 230, 140))
        for j, f in enumerate(('down', 'up', 'left', 'right')):
            c = compose(S[m['species']], f); img = Image.fromarray(sheets.flat(c))
            sc = 3 if img.width == 32 else 1.5
            img = img.resize((int(img.width * sc), int(img.height * sc)), 0)
            cell = Image.new('RGB', (96, 168), (152, 200, 120)); cell.paste(img, ((96 - img.width) // 2, 168 - img.height))
            Sh.paste(cell, (x0 + j * 100, y0 + 18))
    out = '/home/claude/repo/assets/riding/batch_%d.png' % n; Sh.save(out); print(out, len(M))
