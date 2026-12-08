"""Chapter 1 environment audit (user 2026-12-07: "a Chapter 1 wide-scale audit ... broken trees and environment
objects, rocks, etc."). Renders each map from its source files and looks for art cut off at a cell's edge: a straight
run of pixels along a cell seam where two flat areas meet with no outline between them (a prop sliced by the grid, a
crown with its trunk missing, a rock half sunk into the ground). Pairs of cells that repeat are grouped; each group
gets one crop (3 x 3 cells round the seam, the seam marked) and a count. Writes assets/env_audit/ch1/<map>.png (the
overview) and <map>_seams.png (the candidates). The candidates are only candidates: every one is looked at by eye.
Usage: python3 tools/audit/env_audit.py [Map ...]"""
import os, sys, json, collections
import numpy as np
from PIL import Image, ImageDraw
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
import render_layout as R
OUT = '/home/claude/repo/assets/env_audit/ch1/'
OUTDOOR = ['PellucaCity', 'PellucaHarbour', 'PellucaReflection', 'PellucaIcePath', 'Route11', 'HollowHill',
           'HollowHillSummit', 'NecropolisLake', 'NecropolisGrounds', 'MirrohLower', 'MirrohUpper', 'MirrohGate',
           'Route13', 'TemplarCitadel', 'MtMirrohExterior', 'MirrohPeak', 'AncientCormoriaSlip', 'MirrohInterior_1F',
           'KimarisChamber']
RUN = 7            # pixels of straight seam to count as a cut

def render(mapname):
    j = json.load(open(os.path.join(R.C, 'data/maps', mapname, 'map.json')))
    ts = R.TS(j['layout']); L = ts.L; W, H = L['width'], L['height']
    g = np.frombuffer(open(os.path.join(R.C, L['blockdata_filepath']), 'rb').read(), '<u2').reshape(H, W) & 0x3FF
    cache = {}
    img = np.zeros((H * 16, W * 16, 3), np.uint8)
    for y in range(H):
        for x in range(W):
            m = int(g[y, x])
            if m not in cache: cache[m] = ts.metatile(m)
            img[y * 16:y * 16 + 16, x * 16:x * 16 + 16] = cache[m]
    return img, g, j

def seams(img, g):
    a = img.astype(int); H, W = g.shape; found = []
    d = lambda p, q: np.abs(p - q).sum(-1)
    for y in range(H):
        for x in range(W):
            for (dx, dy) in ((1, 0), (0, 1)):
                if x + dx >= W or y + dy >= H: continue
                if dx:
                    c = (x + 1) * 16; s = slice(y * 16, y * 16 + 16)
                    A2, A, B, B2 = a[s, c - 2], a[s, c - 1], a[s, c], a[s, c + 1]
                else:
                    c = (y + 1) * 16; s = slice(x * 16, x * 16 + 16)
                    A2, A, B, B2 = a[c - 2, s], a[c - 1, s], a[c, s], a[c + 1, s]
                hard = (d(A, B) > 90) & (d(A, A2) < 40) & (d(B, B2) < 40)
                run = best = 0
                for h in hard:
                    run = run + 1 if h else 0; best = max(best, run)
                if best >= RUN: found.append((best, x, y, dx, dy))
    return found

def crop(img, x, y, dx, dy):
    H, W = img.shape[0] // 16, img.shape[1] // 16
    x0, y0 = max(0, x - 1), max(0, y - 1); x1, y1 = min(W, x + 2 + dx), min(H, y + 2 + dy)
    c = Image.fromarray(img[y0 * 16:y1 * 16, x0 * 16:x1 * 16]).resize(((x1 - x0) * 48, (y1 - y0) * 48), Image.NEAREST)
    dr = ImageDraw.Draw(c)
    if dx: X = (x + 1 - x0) * 48; dr.line([(X, (y - y0) * 48), (X, (y - y0 + 1) * 48)], fill=(255, 0, 255), width=2)
    else: Y = (y + 1 - y0) * 48; dr.line([((x - x0) * 48, Y), ((x - x0 + 1) * 48, Y)], fill=(255, 0, 255), width=2)
    return c

def audit(mapname):
    img, g, j = render(mapname)
    Image.fromarray(img).save(OUT + mapname + '.png')
    groups = collections.OrderedDict()
    for (best, x, y, dx, dy) in sorted(seams(img, g), key=lambda t: (-t[0], t[2], t[1])):
        k = (int(g[y, x]), int(g[y + dy, x + dx]), dx)
        groups.setdefault(k, []).append((best, x, y, dx, dy))
    tiles = []
    for k, v in groups.items():
        best, x, y, dx, dy = v[0]
        tiles.append(('%s (%d,%d) %s  run %d  x%d' % (mapname, x, y, 'V' if dx else 'H', best, len(v)), crop(img, x, y, dx, dy), v))
    if tiles:
        cw, ch = 4 * 48 + 8, 4 * 48 + 22; cols = 6; rows = (len(tiles) + cols - 1) // cols
        sheet = Image.new('RGB', (cols * cw, rows * ch), (24, 24, 32)); dr = ImageDraw.Draw(sheet)
        for i, (lab, c, v) in enumerate(tiles):
            X, Y = (i % cols) * cw, (i // cols) * ch
            sheet.paste(c, (X + 4, Y + 18)); dr.text((X + 4, Y + 4), '%d: %s' % (i, lab.split(' ', 1)[1]), fill=(235, 225, 200))
        sheet.save(OUT + mapname + '_seams.png')
    print('%-22s %3dx%-3d groups %3d (seams %d)' % (mapname, g.shape[1], g.shape[0], len(groups), sum(len(v) for v in groups.values())))
    return tiles

if __name__ == '__main__':
    for m in (sys.argv[1:] or OUTDOOR): audit(m)
