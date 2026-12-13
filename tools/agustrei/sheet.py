import json, sys, os
from PIL import Image, ImageDraw
name = sys.argv[1]; rows = json.load(open('thumbs/%s_towns.json' % name))
ims = [(r, Image.open('thumbs/%s_%d_%d.png' % (name, r['g'], r['m']))) for r in rows]
ims = [x for x in ims if x[0]['w'] * x[0]['h'] >= int(sys.argv[2]) ] if len(sys.argv) > 2 else ims
W = 1400; x = y = 0; rowh = 0; pos = []
for r, im in ims:
    if x + im.width > W: x = 0; y += rowh + 14; rowh = 0
    pos.append((x, y)); x += im.width + 6; rowh = max(rowh, im.height)
sheet = Image.new('RGB', (W, y + rowh + 14), (40, 40, 40)); d = ImageDraw.Draw(sheet)
for (r, im), (px, py) in zip(ims, pos):
    sheet.paste(im, (px, py + 12)); d.text((px, py), '%d.%d %s %dx%d' % (r['g'], r['m'], r['name'][:14], r['w'], r['h']), fill=(255, 255, 0))
sheet.save('%s_sheet.png' % name); print(len(ims), sheet.size)
