"""List TOWN/CITY maps (map type 1/2) in a FireRed-based ROM; render 1/4-scale thumbnails.
Usage: ODYSSEY_ROM=rom python3 -I survey_fr.py NAME OUTDIR"""
import os, sys, struct, json
sys.path.insert(0, '/home/claude/repo/tools/odyssey')
import frlib as F, frrender as R
from PIL import Image
import numpy as np
name, outd = sys.argv[1], sys.argv[2]; os.makedirs(outd, exist_ok=True)
TYPES = tuple(int(t) for t in (sys.argv[3] if len(sys.argv) > 3 else "1,2").split(","))
ROM = F.ROM
gt = F.off(F.u32(0x5524C))
groups = []
o = gt
while F.isptr(F.u32(o)) and len(groups) < 60:
    groups.append(F.u32(o)); o += 4
starts = sorted(set(groups))
def mapsec_name(ms):
    try:
        p = F.u32(0x3F1CAC + (ms - 0x58) * 4)
        if not F.isptr(p): return ''
        DEC = {0: ' ', 0xAD: '.', 0xB4: "'", 0xAE: '-'}
        for i in range(26): DEC[0xBB + i] = chr(65 + i); DEC[0xD5 + i] = chr(97 + i)
        s = ''
        for b in ROM[F.off(p):F.off(p) + 30]:
            if b == 0xFF: break
            s += DEC.get(b, '?')
        return s
    except Exception: return ''
rows = []
for gi, g in enumerate(groups):
    nxt = min([s for s in starts if s > g] + [g + 4 * 200])
    for mi in range((nxt - g) // 4):
        hp = F.u32(F.off(g) + 4 * mi)
        if not F.isptr(hp): break
        h = F.off(hp)
        L = F.layout(F.u32(h))
        if not L: continue
        mtype = ROM[h + 0x17]; ms = ROM[h + 0x14]
        if mtype not in TYPES: continue
        rows.append(dict(g=gi, m=mi, w=L['w'], h=L['h'], type=mtype, mapsec=ms, name=mapsec_name(ms), layout=hex(L['addr'])))
        img = R.render(L)
        Image.fromarray(img).resize((L['w'] * 4, L['h'] * 4), Image.BOX).save('%s/%s_%d_%d.png' % (outd, name, gi, mi))
json.dump(rows, open('%s/%s_towns.json' % (outd, name), 'w'), indent=1)
for r in rows: print(r)
