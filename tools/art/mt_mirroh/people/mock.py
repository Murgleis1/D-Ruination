"""Draw Mt. Mirroh's placements (placements.py) on the maps: each person as their own sprite facing their way, their
sight as dots, labelled; check every cell (walkable, not a warp, not doubled) and that the main paths stay open.
Sheets into assets/mt_mirroh_reference/people/. Usage: python3 mock.py"""
import os, re, sys, importlib.util
from PIL import Image, ImageDraw
H = os.path.dirname(os.path.abspath(__file__)); R = os.path.normpath(os.path.join(H, '..', '..', '..', '..'))
def _load(name, path):
    spec = importlib.util.spec_from_file_location(name, path); mod = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(mod); return mod
PL = _load('mm_placements', os.path.join(H, 'placements.py')); P, PATHS = PL.P, PL.PATHS
sys.path.append(os.path.join(R, 'tools/art/mirroh/people')); sys.path.append('/home/claude/scratch/dorm')
from grid import grid, layout, C
from walklib import Grid
MM = _load('mirroh_mock_frames', os.path.join(R, 'tools/art/mirroh/people/mock.py'))
OUT = os.path.join(R, 'assets/mt_mirroh_reference/people')
STEP = {'D': (0, 1), 'U': (0, -1), 'L': (-1, 0), 'R': (1, 0)}

def frame(gfx, f):
    if gfx is None:
        im = Image.new('RGBA', (16, 32)); d = ImageDraw.Draw(im); d.rectangle([1, 10, 14, 31], fill=(200, 60, 60, 230)); d.text((4, 14), '?', fill=(255, 255, 255)); return im
    src = Image.open(MM.sprite_png(gfx)); fw = src.width // 9; k = {'D': 0, 'U': 1, 'L': 2, 'R': 2}[f]
    rgb = src.convert('RGBA'); fr = Image.new('RGBA', (fw, 32))
    for y in range(32):
        for x in range(fw):
            if src.getpixel((k * fw + x, y)) != 0: fr.putpixel((x, y), rgb.getpixel((k * fw + x, y)))
    return fr.transpose(Image.FLIP_LEFT_RIGHT) if f == 'R' else fr

if __name__ == '__main__':
    os.makedirs(OUT, exist_ok=True); probs = []
    for m, rows in P.items():
        scale = 1 if m != 'MtMirrohExterior' else 2
        tmp = '/tmp/_mmock_%s.png' % m; grid(m, tmp, scale)
        d, W, Hh, v = layout(m); im = Image.open(tmp).convert('RGBA'); dr = ImageDraw.Draw(im)
        warps = {(w['x'], w['y']) for w in d.get('warp_events', [])}; seen = set(); g = Grid(m)
        for n, who, gfx, x, y, f, sight in rows:
            if (v[y * W + x] >> 10) & 3: probs.append('%s %s (%d,%d): solid' % (m, n, x, y))
            if (x, y) in warps: probs.append('%s %s (%d,%d): a warp' % (m, n, x, y))
            if (x, y) in seen: probs.append('%s %s (%d,%d): doubled' % (m, n, x, y))
            seen.add((x, y))
            for k in range(1, sight + 1):
                cx, cy = x + STEP[f][0] * k, y + STEP[f][1] * k
                dr.ellipse([cx * 16 * scale + 5 * scale, cy * 16 * scale + 5 * scale, cx * 16 * scale + 10 * scale, cy * 16 * scale + 10 * scale], fill=(255, 80, 80, 200))
            s = frame(gfx, f); s = s.resize((s.width * scale, 32 * scale), Image.NEAREST)
            im.alpha_composite(s, (x * 16 * scale - (s.width - 16 * scale) // 2, (y * 16 - 16) * scale))
            t = str(n); dr.rectangle([x * 16 * scale, y * 16 * scale - 22 * scale // 2, x * 16 * scale + 7 * len(t) + 2, y * 16 * scale - 22 * scale // 2 + 11], fill=(0, 0, 0, 220))
            dr.text((x * 16 * scale + 1, y * 16 * scale - 22 * scale // 2), t, fill=(255, 255, 0))
        for pm, a, b in PATHS:
            if pm == m and g.path(a, b, blocked=seen) is None: probs.append('%s: the way %s -> %s is blocked' % (m, a, b))
        key = Image.new('RGBA', (max(im.width, 420), 14 * len(rows) + 8), (30, 30, 30, 255)); kd = ImageDraw.Draw(key)
        for i, (n, who, gfx, x, y, f, sight) in enumerate(rows):
            kd.text((4, 4 + 14 * i), '%-3s %s  (%d,%d) sight %d' % (n, who, x, y, sight), fill=(255, 255, 255))
        sheet = Image.new('RGBA', (max(im.width, key.width), im.height + key.height), (30, 30, 30, 255))
        sheet.paste(im, (0, 0)); sheet.paste(key, (0, im.height)); sheet.save(os.path.join(OUT, '%s.png' % m))
    print('\n'.join(probs) if probs else 'every cell checks out; the main paths stay open')
