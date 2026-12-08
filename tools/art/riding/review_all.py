"""Review sheets for the user: every mount in one facing per sheet, 2x, true scale (64x64 sprites at their size).
python3 review_all.py -> assets/riding/review_v7_<facing>.png"""
import numpy as np
from PIL import Image, ImageDraw
import mounts, review, mock
M = mounts.mounts(); per = 16
for D in ('down', 'up', 'left'):
    rows = (len(M) + per - 1) // per; cw, chh = 132, 150
    S = Image.new('RGB', (per * cw, rows * chh), (36, 36, 44)); d = ImageDraw.Draw(S)
    for k, m in enumerate(M):
        c = review.compose(m, D); img = Image.fromarray(mock.flat(c)); img = img.resize((img.width * 2, img.height * 2), 0)
        x, y = (k % per) * cw, (k // per) * chh
        cell = Image.new('RGB', (128, 132), (152, 200, 120))
        cell.paste(img, (64 - img.width // 2, 132 - img.height))
        S.paste(cell, (x + 2, y + 16)); d.text((x + 3, y + 3), m['species'][8:24], fill=(255, 230, 140))
    S.save('/home/claude/repo/assets/riding/review_v7_%s.png' % D); print(D, S.size)
