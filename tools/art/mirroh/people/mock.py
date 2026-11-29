"""Draw the Mirroh placements (placements.py) on the maps, each person as their own sprite facing their way with
their number, and check every cell: walkable, not a warp, not on another person. Writes one sheet per map into
assets/mirroh_reference/people/ and prints any problem. Usage: python3 mock.py"""
import os, sys, re
from PIL import Image, ImageDraw
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, HERE)
from grid import grid, layout, C, R
from placements import P
OUT = os.path.join(R, 'assets/mirroh_reference/people')

def sprite_png(gfx):
    ev = open(os.path.join(C, 'include/constants/event_objects.h')).read()
    ptr = open(os.path.join(C, 'src/data/object_events/object_event_graphics_info_pointers.h')).read()
    h = open(os.path.join(C, 'src/data/object_events/object_event_graphics_info.h')).read()
    pics = open(os.path.join(C, 'src/data/object_events/object_event_pic_tables.h')).read()
    gr = open(os.path.join(C, 'src/data/object_events/object_event_graphics.h')).read()
    info = re.search(r'\[OBJ_EVENT_GFX_%s\]\s*=\s*&gObjectEventGraphicsInfo_(\w+)' % gfx, ptr).group(1)
    b = re.search(r'gObjectEventGraphicsInfo_%s\s*=\s*\{(.*?)\};' % info, h, re.S).group(1)
    pt = re.search(r'\.images\s*=\s*(\w+)', b).group(1)
    pic = re.search(r'%s\[\]\s*=\s*\{[^(]*\((\w+)' % pt, pics).group(1)
    return os.path.join(C, re.search(r'%s\[\]\s*=\s*INCBIN_U32\("([^"]+)\.4bpp"' % pic, gr).group(1) + '.png')

def frame(gfx, facing):
    src = Image.open(sprite_png(gfx)); k = {'D': 0, 'U': 1, 'L': 2, 'R': 2}[facing]
    f = Image.new('RGBA', (16, 32)); rgb = src.convert('RGBA')
    for y in range(32):
        for x in range(16):
            if src.getpixel((k * 16 + x, y)) != 0: f.putpixel((x, y), rgb.getpixel((k * 16 + x, y)))
    return f.transpose(Image.FLIP_LEFT_RIGHT) if facing == 'R' else f

def mock(m, scale):
    tmp = '/tmp/_mock_%s.png' % m; grid(m, tmp, scale)
    d, W, H, v = layout(m); im = Image.open(tmp).convert('RGBA'); dr = ImageDraw.Draw(im); problems = []
    warps = {(w['x'], w['y']) for w in d.get('warp_events', [])}
    keep = {(o['x'], o['y']) for o in d.get('object_events', [])}
    seen = set()
    for n, who, gfx, x, y, f in P[m]:
        if (v[y * W + x] >> 10) & 3: problems.append('%d %s at (%d,%d): solid cell' % (n, who, x, y))
        if (x, y) in warps: problems.append('%d at (%d,%d): a warp' % (n, x, y))
        if (x, y) in seen: problems.append('%d at (%d,%d): two people' % (n, x, y))
        seen.add((x, y))
        s = frame(gfx, f).resize((16 * scale, 32 * scale), Image.NEAREST)
        im.alpha_composite(s, (x * 16 * scale, (y * 16 - 16) * scale))
        dr.rectangle([x * 16 * scale, y * 16 * scale - 10, x * 16 * scale + 13, y * 16 * scale], fill=(0, 0, 0, 200))
        dr.text((x * 16 * scale + 1, y * 16 * scale - 10), str(n), fill=(255, 255, 0))
    return im, problems

if __name__ == '__main__':
    os.makedirs(OUT, exist_ok=True); allp = []
    for m in P:
        scale = 1 if m in ('MirrohGate', 'MirrohLower', 'MirrohUpper', 'NecropolisGrounds') else 2
        im, pr = mock(m, scale)
        key = Image.new('RGBA', (im.width, 14 * len(P[m]) + 8), (30, 30, 30, 255)); kd = ImageDraw.Draw(key)
        for i, (n, who, gfx, x, y, f) in enumerate(P[m]): kd.text((4, 4 + 14 * i), '%d  %s  (%d,%d)' % (n, who, x, y), fill=(255, 255, 255))
        sheet = Image.new('RGBA', (im.width, im.height + key.height)); sheet.paste(im, (0, 0)); sheet.paste(key, (0, im.height))
        sheet.save(os.path.join(OUT, '%s.png' % m)); allp += pr
    print('\n'.join(allp) if allp else 'every cell checks out')
