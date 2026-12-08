"""Review sheets: Osrid on every mount (place.py's model; mock.py's layering), stand frames, four facings.
python3 review.py [SPECIES ...] -> /tmp/review_<n>.png (or just those species)."""
import sys, numpy as np
from PIL import Image, ImageDraw
import mounts, place, mock, rider
RP = rider.palette()

def mon_rgba(m):
    im = Image.open(m['path']); a = np.array(im); pal = im.getpalette()[:48]
    try:
        L = open(m['path'].replace('overworld.png', 'overworld_normal.pal')).read().split('\n')[3:19]
        pal = [int(v) for l in L for v in l.split()]
    except OSError: pass
    pal = np.array((pal + [0] * 48)[:48], np.uint8).reshape(16, 3)
    return mock.rgba(a, pal)

def compose(m, direction, step=0):
    fs = 64 if m['size'] == 'SIZE_64x64' else 32
    sheet = mon_rgba(m); fi = dict(down=0, up=2, left=4, right=4)[direction] + step
    mf = sheet[:, fi * fs:(fi + 1) * fs]
    if direction == 'right': mf = mf[:, ::-1]
    r = mock.rgba(mock.rider_frame(direction), RP)
    if direction == 'right': r = r[:, ::-1]
    key = m['path'].split('/pokemon/')[1].rsplit('/overworld', 1)[0]
    rule = mock.FRONT.get(key, {}).get('down')
    fd = np.array([[rule(x, y) for x in range(fs)] for y in range(fs)]) if rule else None
    rx, ry = place.place(m, fd)[direction]; ry += step
    op = mf[..., 3] > 0
    if direction == 'down':
        fmask = op.copy()
        rule = mock.FRONT.get(m['path'].split('/pokemon/')[1].rsplit('/overworld', 1)[0], {}).get('down')
        if rule: fmask &= np.array([[rule(x, y) for x in range(fs)] for y in range(fs)])
    elif direction == 'up':
        fmask = op & (np.arange(fs)[:, None] > ry + place.HIP + 1)
        cols = np.zeros(fs, bool); cols[max(rx + 4, 0):min(rx + 12, fs)] = True; fmask &= cols[None, :]
    else:
        fmask = np.zeros_like(op)
    front = mf.copy(); front[~fmask] = 0
    pad = 24; canvas = np.zeros((fs + pad, fs, 4), np.uint8)
    mock.over(canvas, mf, 0, pad); mock.over(canvas, r, rx, pad + ry); mock.over(canvas, front, 0, pad)
    return canvas

if __name__ == '__main__':
    M = mounts.mounts()
    if len(sys.argv) > 1: M = [m for m in M if m['species'] in sys.argv[1:] or m['species'][8:] in sys.argv[1:]]
    per, rows = 4, 3
    for s0 in range(0, len(M), per * rows):
        chunk = M[s0:s0 + per * rows]
        S = Image.new('RGB', (per * (4 * 100 + 12), ((len(chunk) + per - 1) // per) * 186), (36, 36, 44)); d = ImageDraw.Draw(S)
        for k, m in enumerate(chunk):
            x0, y0 = (k % per) * (4 * 100 + 12), (k // per) * 186
            d.text((x0 + 2, y0 + 1), m['species'][8:26], fill=(255, 230, 140))
            for j, dn in enumerate(('down', 'up', 'left', 'right')):
                c = compose(m, dn)
                img = Image.fromarray(mock.flat(c)); img = img.resize((96, img.height * 96 // img.width), 0)
                S.paste(img, (x0 + j * 100, y0 + 14))
        out = '/tmp/review_%d.png' % (s0 // (per * rows)); S.save(out); print(out, len(chunk))
