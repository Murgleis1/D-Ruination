"""The Academy's apple tree, built (user 2026-12-07: "Lets do B"): the approved mock B (apple_tree_mock.py, 3x3 tiles,
seed 5) as a 64x64 overworld object, since Pelluca's two tilesets have no tile slots left (Cormoria 5 free,
PellucaValley none). The tree sits bottom-centred in the frame: the object at (33, 10) covers tiles 32-34 x 8-10.
Writes graphics/object_events/pics/misc/dr_apple_tree.png (+ .pal): index 0 transparent, then the tree's 14 colours
(all from Pelluca's own tile palettes 0, 1 and 8)."""
import os, sys
from PIL import Image
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, HERE)
from apple_tree_mock import tree
OUT = '/home/claude/repo/codebase/graphics/object_events/pics/misc/dr_apple_tree'

img, _ = tree(3, 3, seed=5)                      # mock B, exactly
canvas = Image.new('RGBA', (64, 64))
canvas.alpha_composite(img, ((64 - img.width) // 2, 64 - img.height))
cols = []
for p in canvas.getdata():
    if p[3] and p[:3] not in cols: cols.append(p[:3])
cols.sort(key=lambda c: sum(c))
assert len(cols) <= 15, len(cols)
pal = [(0, 0, 0)] + cols + [(0, 0, 0)] * (15 - len(cols))
out = Image.new('P', (64, 64), 0)
out.putpalette([v for c in pal for v in c] + [0] * (768 - 48))
px = canvas.load()
for y in range(64):
    for x in range(64):
        p = px[x, y]
        if p[3]: out.putpixel((x, y), 1 + cols.index(p[:3]))
out.save(OUT + '.png')
with open(OUT + '.pal', 'w', newline='\r\n') as f:
    f.write('JASC-PAL\n0100\n16\n')
    for c in pal: f.write('%d %d %d\n' % c)
print(len(cols), 'colours')
