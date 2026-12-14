import json, sys
from PIL import Image, ImageDraw
name, d0, scale, minarea = sys.argv[1], sys.argv[2], float(sys.argv[3]), int(sys.argv[4])
rows = json.load(open('%s/%s_towns.json' % (d0, name)))
seen=set(); ims=[]
for r in rows:
    if r['w']*r['h'] < minarea or r.get('layout',r.get('addr')) in seen: continue
    seen.add(r.get('layout',r.get('addr')))
    im = Image.open('%s/%s_%d_%d.png' % (d0, name, r['g'], r['m'])); im = im.resize((int(im.width*scale), int(im.height*scale)), Image.BOX)
    ims.append((r, im))
W = 1500; x = y = 0; rowh = 0; pos = []
for r, im in ims:
    if x + im.width > W: x = 0; y += rowh + 12; rowh = 0
    pos.append((x, y)); x += im.width + 5; rowh = max(rowh, im.height)
sheet = Image.new('RGB', (W, y + rowh + 12), (40, 40, 40)); dd = ImageDraw.Draw(sheet)
for (r, im), (px, py) in zip(ims, pos):
    sheet.paste(im, (px, py + 10)); dd.text((px, py), '%d.%d %s' % (r['g'], r['m'], r['name'][:16]), fill=(255, 255, 0))
H=sheet.height; n=0
for i in range(0,H,1100):
    sheet.crop((0,i,W,min(H,i+1100))).save('%s_%s_%d.png'%(name,d0,n)); n+=1
print(len(ims), sheet.size, n)
