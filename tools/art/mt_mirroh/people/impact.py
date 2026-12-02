"""A hit spark for the summit (user 2026-12-02: when Marshadow uses Mach Punch, a visual impact between the sprites,
and again where the Crabominable collides with the stone structure). DRAFT: an eight-pointed burst, white core,
yellow and orange rays, a dark rim, in a 32x32 frame (static, Emerald's nine frames the same).
Writes out/impact_ow.png (288x32, indexed) and a 10x preview.
"""
import math, os
from PIL import Image

H = os.path.dirname(os.path.abspath(__file__))
OUT = os.path.join(H, 'out')
PAL = [(0, 0, 0), (40, 20, 10), (230, 110, 30), (255, 200, 60), (255, 248, 210), (255, 255, 255)]


def frame():
    im = Image.new('P', (32, 32)); im.putpalette([c for rgb in PAL + [(0, 0, 0)] * (16 - len(PAL)) for c in rgb])
    px = im.load(); cx, cy = 15.5, 17.5
    for y in range(32):
        for x in range(32):
            dx, dy = x - cx, y - cy
            r = math.hypot(dx, dy); a = math.atan2(dy, dx)
            spike = 0.5 + 0.5 * math.cos(8 * a)               # eight rays
            reach = 4.5 + 8.5 * spike ** 3                     # long thin rays, a round core
            if r <= reach:
                f = r / reach
                px[x, y] = 5 if r < 2.6 else 4 if f < 0.45 else 3 if f < 0.75 else 2
    sh = [[px[x, y] != 0 for x in range(32)] for y in range(32)]
    for y in range(32):                                       # a dark rim round it
        for x in range(32):
            if not sh[y][x] and any(0 <= y + v < 32 and 0 <= x + u < 32 and sh[y + v][x + u]
                                   for u, v in ((1, 0), (-1, 0), (0, 1), (0, -1))):
                px[x, y] = 1
    return im


def main():
    os.makedirs(OUT, exist_ok=True)
    f = frame()
    sheet = Image.new('P', (288, 32)); sheet.putpalette(f.getpalette())
    for i in range(9):
        sheet.paste(f, (i * 32, 0))
    sheet.save(os.path.join(OUT, 'impact_ow.png'), transparency=0)
    o = f.convert('RGBA'); p, q = o.load(), f.load()
    for y in range(32):
        for x in range(32):
            if q[x, y] == 0: p[x, y] = (0, 0, 0, 0)
    bg = Image.new('RGBA', (32, 32), (236, 240, 248, 255)); bg.alpha_composite(o)
    bg.resize((320, 320), Image.NEAREST).save(os.path.join(OUT, 'impact_x10.png'))
    print('ok')


if __name__ == '__main__':
    main()
