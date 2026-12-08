"""Study sheets of every mount's follower frames (down, up, left), for placing Osrid (user 2026-12-08: "study each
possible bridled pokemon's overworld sprites and figure out that happy medium where Osrid looks good riding most of
the time"). Writes /tmp/study_<n>.png (2x, 8 mounts a row)."""
import numpy as np, mounts
from PIL import Image, ImageDraw
def sheet(m):
    im = Image.open(m['path']); a = np.array(im)
    pal = im.getpalette()[:48]
    try:
        L = open(m['path'].replace('overworld.png', 'overworld_normal.pal')).read().split('\n')[3:19]
        pal = [int(v) for l in L for v in l.split()]
    except OSError: pass
    pal = np.array((pal + [0] * 48)[:48], np.uint8).reshape(16, 3)
    rgb = pal[a]; rgb[a == 0] = (152, 200, 120); return rgb, a
if __name__ == '__main__':
    M = mounts.mounts(); per = 8; rows_per_sheet = 6
    for s0 in range(0, len(M), per * rows_per_sheet):
        chunk = M[s0:s0 + per * rows_per_sheet]
        S = Image.new('RGB', (per * 3 * 68 + per * 6, rows_per_sheet * 150), (36, 36, 44)); d = ImageDraw.Draw(S)
        for k, m in enumerate(chunk):
            rgb, a = sheet(m); fs = 64 if m['size'] == 'SIZE_64x64' else 32
            x0, y0 = (k % per) * (3 * 68 + 6), (k // per) * 150
            d.text((x0 + 2, y0 + 2), m['species'][8:22], fill=(255, 230, 140))
            for j, f in enumerate((0, 2, 4)):
                fr = Image.fromarray(rgb[:, f * fs:(f + 1) * fs]).resize((64, 64) if fs == 32 else (64, 64), 0) if fs == 64 else Image.fromarray(rgb[:, f * fs:(f + 1) * fs]).resize((64, 64), 0)
                S.paste(fr, (x0 + j * 68, y0 + 16))
        S.save('/tmp/study_%d.png' % (s0 // (per * rows_per_sheet))); print('/tmp/study_%d.png' % (s0 // (per * rows_per_sheet)), len(chunk))
