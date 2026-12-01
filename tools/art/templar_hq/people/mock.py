"""Draw the Citadel placements (placements.py) on the maps, each person as their own sprite facing their way with
their number, and check every cell (walkable, not a warp, not on anyone). One sheet per map into
assets/templar_hq_reference/people/; prints any problem. Usage: python3 mock.py"""
import os, sys
from PIL import Image, ImageDraw
HERE = os.path.dirname(os.path.abspath(__file__)); R = os.path.normpath(os.path.join(HERE, '..', '..', '..', '..'))
import importlib.util
def _load(name, path):
    spec = importlib.util.spec_from_file_location(name, path); mod = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(mod); return mod
P = _load('citadel_placements', os.path.join(HERE, 'placements.py')).P
sys.path.append(os.path.join(R, 'tools/art/mirroh/people'))
from grid import grid, layout, C
_ev = open(os.path.join(C, 'include/constants/event_objects.h')).read()
MM = _load('mirroh_mock_frames', os.path.join(R, 'tools/art/mirroh/people/mock.py'))
OUT = os.path.join(R, 'assets/templar_hq_reference/people')
ON_PURPOSE = {('TemplarCitadelBarracks', 12, 3)}        # the sleeper lies in a bunk (a bed cell)

def frame(gfx, f):
    if gfx.startswith('SPECIES('):
        sp = gfx[8:-1].lower(); src = Image.open(os.path.join(C, 'graphics/pokemon/%s/overworld.png' % sp)).convert('RGBA')
        w = src.width // 6 if src.width >= 192 else 32; k = {'D': 0, 'U': 2, 'L': 4, 'R': 4}[f]
        fr = src.crop((k * w, 0, k * w + w, w)); bg = fr.getpixel((0, 0))
        fr.putdata([(0, 0, 0, 0) if p == bg else p for p in fr.getdata()])
        return fr.transpose(Image.FLIP_LEFT_RIGHT) if f == 'R' else fr
    return MM.frame(gfx, f)

if __name__ == '__main__':
    os.makedirs(OUT, exist_ok=True); allp = []
    for m in P:
        scale = 1 if m == 'TemplarCitadel' else 2
        tmp = '/tmp/_mock_%s.png' % m; grid(m, tmp, scale)
        d, W, H, v = layout(m); im = Image.open(tmp).convert('RGBA'); dr = ImageDraw.Draw(im)
        warps = {(w['x'], w['y']) for w in d.get('warp_events', [])}
        mine = {(r[3], r[4]) for r in P[m]}      # once built, our own people stand in the map: not a clash
        taken = {(o['x'], o['y']) for o in d.get('object_events', [])} - mine
        for n, who, gfx, x, y, f in P[m]:
            if (v[y * W + x] >> 10) & 3 and (m, x, y) not in ON_PURPOSE: allp.append('%s %s at (%d,%d): solid' % (m, n, x, y))
            if (x, y) in warps: allp.append('%s %s at (%d,%d): a warp' % (m, n, x, y))
            if (x, y) in taken: allp.append('%s %s at (%d,%d): taken' % (m, n, x, y))
            taken.add((x, y))
            s = frame(gfx, f); s = s.resize((s.width * scale, s.height * scale), Image.NEAREST)
            im.alpha_composite(s, (x * 16 * scale - (s.width - 16 * scale) // 2, (y * 16 + 16) * scale - s.height))
            t = str(n); dr.rectangle([x * 16 * scale, y * 16 * scale - 10, x * 16 * scale + 7 * len(t), y * 16 * scale], fill=(0, 0, 0, 210))
            dr.text((x * 16 * scale + 1, y * 16 * scale - 10), t, fill=(255, 255, 0))
        key = Image.new('RGBA', (max(im.width, 330), 14 * len(P[m]) + 8), (30, 30, 30, 255)); kd = ImageDraw.Draw(key)
        for i, (n, who, gfx, x, y, f) in enumerate(P[m]): kd.text((4, 4 + 14 * i), '%s  %s  (%d,%d)' % (n, who, x, y), fill=(255, 255, 255))
        sheet = Image.new('RGBA', (max(im.width, key.width), im.height + key.height), (30, 30, 30, 255))
        sheet.paste(im, (0, 0)); sheet.paste(key, (0, im.height)); sheet.save(os.path.join(OUT, '%s.png' % m))
    print('\n'.join(allp) if allp else 'every cell checks out')
