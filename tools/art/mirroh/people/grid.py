"""A placement aid: one of our maps rendered with its collision shaded red, warps marked, existing objects boxed and
coordinates every 5 cells. Usage: python3 grid.py MapName OUT.png [scale]"""
import os, sys, json, struct, subprocess
from PIL import Image, ImageDraw
HERE = os.path.dirname(os.path.abspath(__file__)); R = os.path.join(HERE, '..', '..', '..', '..')
C = os.path.join(R, 'codebase')

def layout(m):
    d = json.load(open(os.path.join(C, 'data/maps', m, 'map.json')))
    L = [x for x in json.load(open(os.path.join(C, 'data/layouts/layouts.json')))['layouts'] if x['id'] == d['layout']][0]
    b = open(os.path.join(C, L['blockdata_filepath']), 'rb').read()
    return d, L['width'], L['height'], struct.unpack('<%dH' % (len(b) // 2), b)

def grid(m, out, scale=2):
    tmp = '/tmp/_grid_%s.png' % m
    subprocess.run([sys.executable, os.path.join(R, 'tools/art/render_own_map.py'), m, tmp], check=True, capture_output=True)
    d, W, H, v = layout(m)
    im = Image.open(tmp).convert('RGBA'); ov = Image.new('RGBA', im.size, (0, 0, 0, 0)); g = ImageDraw.Draw(ov)
    for y in range(H):
        for x in range(W):
            if (v[y * W + x] >> 10) & 3: g.rectangle([x * 16, y * 16, x * 16 + 15, y * 16 + 15], fill=(255, 0, 0, 70))
    for w in d.get('warp_events', []): g.rectangle([w['x'] * 16, w['y'] * 16, w['x'] * 16 + 15, w['y'] * 16 + 15], outline=(0, 255, 255, 255), width=2)
    for o in d.get('object_events', []): g.rectangle([o['x'] * 16, o['y'] * 16, o['x'] * 16 + 15, o['y'] * 16 + 15], outline=(255, 255, 0, 255), width=2)
    im = Image.alpha_composite(im, ov).resize((W * 16 * scale, H * 16 * scale), Image.NEAREST); dd = ImageDraw.Draw(im)
    for x in range(0, W, 5): dd.text((x * 16 * scale + 2, 1), str(x), fill=(255, 255, 255))
    for y in range(0, H, 5): dd.text((1, y * 16 * scale + 2), str(y), fill=(255, 255, 255))
    for x in range(0, W, 5): dd.line([(x * 16 * scale, 0), (x * 16 * scale, H * 16 * scale)], fill=(255, 255, 255, 90))
    for y in range(0, H, 5): dd.line([(0, y * 16 * scale), (W * 16 * scale, y * 16 * scale)], fill=(255, 255, 255, 90))
    im.save(out)

if __name__ == '__main__':
    grid(sys.argv[1], sys.argv[2], int(sys.argv[3]) if len(sys.argv) > 3 else 2)
