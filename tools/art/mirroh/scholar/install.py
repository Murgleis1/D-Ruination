"""Write Scholar Edric's installed art: the battle front (beret) and the walker (beret)."""
import sys
import numpy as np
from PIL import Image
sys.path.insert(0, 'tools/art/mirroh/scholar')
import scholar_front, scholar_ow
G = 'codebase/graphics/'
a = scholar_front.build(True)
bg = scholar_front.BG
cols = [bg] + sorted({tuple(int(v) for v in p) for p in a.reshape(-1, 3)} - {bg})
assert len(cols) <= 16, len(cols)
idx = {c: i for i, c in enumerate(cols)}
p = np.array([[idx[tuple(int(v) for v in a[y, x])] for x in range(64)] for y in range(64)], np.uint8)
im = Image.fromarray(p, 'P'); pal = [v for c in cols for v in c]; im.putpalette(pal + [0] * (48 - len(pal)))
im.save(G + 'trainers/front_pics/dr_scholar.png')
scholar_ow.build(True).save(G + 'object_events/pics/people/dr_scholar.png', transparency=0)
print('ok', len(cols))
