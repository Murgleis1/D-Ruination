"""One facing for a batch at 4x, 8 a row: python3 side_sheet.py N facing -> /tmp/f_<facing>_<N>.png"""
import sys, numpy as np
from PIL import Image, ImageDraw
import sheets, spec_all, mounts, batch_review as B
n, f = int(sys.argv[1]), sys.argv[2]; S = spec_all.all_specs(); M = mounts.mounts()[n * 24:(n + 1) * 24]
Sh = Image.new('RGB', (8 * 134, 3 * 236), (36, 36, 44)); d = ImageDraw.Draw(Sh)
for k, m in enumerate(M):
    c = B.compose(S[m['species']], f); img = Image.fromarray(sheets.flat(c)); sc = 4 if img.width == 32 else 2
    img = img.resize((img.width * sc, img.height * sc), 0)
    cell = Image.new('RGB', (128, 216), (152, 200, 120)); cell.paste(img, ((128 - img.width) // 2, 216 - img.height))
    x, y = (k % 8) * 134, (k // 8) * 236; Sh.paste(cell, (x, y + 16)); d.text((x + 2, y + 2), '%d %s' % (n * 24 + k, m['species'][8:22]), fill=(255, 230, 140))
Sh.save('/tmp/f_%s_%d.png' % (f, n))
