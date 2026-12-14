import os, sys, json, struct
sys.path.insert(0, '/home/claude/repo/tools/monomyth')
import romlib as R
import render as RD
from PIL import Image
import numpy as np
os.makedirs('mmroutes', exist_ok=True)
def secname(ms):
    p = R.u32(0xA166AC + 8 * ms + 4)
    return R.dec(R.off(p)) if R.isptr(p) else ''
rows = []; seen = set()
for h in R.find_headers():
    if h['maptype'] not in (3,): continue
    L = h['layout']
    if L['addr'] in seen: continue
    seen.add(L['addr'])
    if L['w'] * L['h'] < 600: continue
    rows.append(dict(addr=hex(h['addr']), w=L['w'], h=L['h'], type=h['maptype'], mapsec=h['mapsec'], name=secname(h['mapsec']), g=h['mapsec'], m=len(rows)))
    tmp = '/tmp/mm_full.png'
    try:
        RD.render_map(h, tmp)
        Image.open(tmp).resize((L['w'] * 4, L['h'] * 4), Image.BOX).save('mmroutes/monomyth_%d_%d.png' % (rows[-1]['g'], rows[-1]['m']))
    except Exception as e:
        print('fail', hex(h['addr']), e); rows.pop()
json.dump(rows, open('mmroutes/monomyth_towns.json', 'w'), indent=1)
for r in rows: print(r['addr'], r['name'], r['w'], r['h'])
