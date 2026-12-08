"""One facing for every mount, large (3x), 12 a row: python3 review_dir.py down|up|left -> /tmp/dir_<facing>_<n>.png"""
import sys, numpy as np
from PIL import Image, ImageDraw
import mounts, review, mock
D = sys.argv[1]; M = mounts.mounts(); per, rows = 12, 3
for s0 in range(0, len(M), per * rows):
    ch = M[s0:s0 + per * rows]
    S = Image.new('RGB', (per * 100, ((len(ch) + per - 1) // per) * 190), (36, 36, 44)); d = ImageDraw.Draw(S)
    for k, m in enumerate(ch):
        c = review.compose(m, D); img = Image.fromarray(mock.flat(c)); img = img.resize((96, img.height * 96 // img.width), 0)
        x, y = (k % per) * 100, (k // per) * 190
        S.paste(img.crop((0, img.height - 170, 96, img.height)), (x, y + 16)); d.text((x + 2, y + 2), '%d %s' % (s0 + k, m['species'][8:20]), fill=(255, 230, 140))
    S.save('/tmp/dir_%s_%d.png' % (D, s0 // (per * rows)))
print('ok')
