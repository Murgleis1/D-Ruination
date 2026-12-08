"""Chapter 1 environment audit, findings sheet v1 (2026-12-07). Each finding: the map, the cells, a crop round them
with the cells boxed in red, and what looks wrong. Overviews from env_audit.py (assets/env_audit/ch1/<map>.png).
Only what the player can see is listed: cells within a screen of a cell reachable on foot from the map's warps
(two seams in NecropolisGrounds' unreachable south strip were dropped).
Writes assets/env_audit/ch1_findings_v1.png."""
from PIL import Image, ImageDraw
D = '/home/claude/repo/assets/env_audit/ch1/'
# (map, box x0, y0, x1, y1 in cells (inclusive), context cells, title, note)
F = [
 ('MtMirrohExterior', 31, 52, 33, 52, 3, 'Stray riverbank strip', 'A piece of the river\'s brown bank edge lies on open snow, no river near it.'),
 ('MtMirrohExterior', 22, 40, 23, 41, 3, 'Notch of snow in the river', 'A 2x2 square of snow is cut into the river\'s west bank just above the falls.'),
 ('NecropolisGrounds', 19, 42, 19, 49, 2, 'Sliced trees along the path (west)', 'A one-cell-wide column of tree-crown texture: reads as trees cut in half.'),
 ('NecropolisGrounds', 24, 43, 24, 49, 2, 'Sliced trees along the path (east)', 'The same on the other side of the path.'),
 ('NecropolisGrounds', 35, 35, 37, 37, 2, 'Bare earth among the graves', 'A patch of brown earth among the headstones. Intended (a fresh grave)?'),
 ('Route13', 19, 73, 22, 75, 3, 'Footbridge reads as loose planks', 'It is the river crossing (walkable), but drawn as a lattice of crossed planks with no deck or ends.'),
 ('Route13', 6, 70, 15, 77, 2, 'Two ice textures', 'Pale striped ice meets darker river ice with a hard, blocky edge.'),
 ('Route13', 16, 68, 18, 70, 2, 'Lone stone arch', 'A walk-through rock arch on open snow, nothing leading to it. Intended?'),
 ('HollowHill', 54, 8, 56, 20, 3, 'Washed-out trees on the east edge', 'A column of pale, faded green trees between the grey wood and the green forest (all the way down).'),
 ('Route11', 49, 3, 56, 9, 2, 'Ghost outline in the grass', 'The outline of an old darker-grass patch under the pines, cut in blocky steps.'),
]
S = 3
cards = []
for i, (m, x0, y0, x1, y1, c, title, note) in enumerate(F):
    im = Image.open(D + m + '.png'); W, H = im.width // 16, im.height // 16
    cx0, cy0 = max(0, x0 - c), max(0, y0 - c); cx1, cy1 = min(W, x1 + 1 + c), min(H, y1 + 1 + c)
    s = S if (cx1 - cx0) <= 12 and (cy1 - cy0) <= 12 else 2
    cr = im.crop((cx0 * 16, cy0 * 16, cx1 * 16, cy1 * 16)).resize(((cx1 - cx0) * 16 * s, (cy1 - cy0) * 16 * s), Image.NEAREST)
    if cr.width > 560: k = 560 / cr.width; cr = cr.resize((560, int(cr.height * k)), Image.NEAREST); s *= k
    if cr.height > 420: k = 420 / cr.height; cr = cr.resize((int(cr.width * k), 420), Image.NEAREST); s *= k
    dr = ImageDraw.Draw(cr)
    dr.rectangle([(x0 - cx0) * 16 * s, (y0 - cy0) * 16 * s, (x1 + 1 - cx0) * 16 * s - 1, (y1 + 1 - cy0) * 16 * s - 1], outline=(255, 40, 40), width=3)
    cards.append(('%d. %s  (%s %d,%d)' % (i + 1, title, m, x0, y0), note, cr))
CW = 580; cols = 2
rows = [cards[i:i + cols] for i in range(0, len(cards), cols)]
heights = [max(c[2].height for c in r) + 52 for r in rows]
sheet = Image.new('RGB', (CW * cols + 10, sum(heights) + 40), (24, 24, 32)); dr = ImageDraw.Draw(sheet)
dr.text((10, 10), 'Chapter 1 environment audit v1: findings (red box = the cells). Nothing fixed yet.', fill=(255, 230, 160))
y = 40
for r, h in zip(rows, heights):
    for k, (t, n, cr) in enumerate(r):
        X = 10 + k * CW
        dr.text((X, y), t, fill=(255, 230, 160)); dr.text((X, y + 14), n, fill=(210, 210, 220))
        sheet.paste(cr, (X, y + 34))
    y += h
sheet.save('/home/claude/repo/assets/env_audit/ch1_findings_v1.png'); print(sheet.size)
