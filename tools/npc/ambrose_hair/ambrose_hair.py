"""Ambrose's hair to a rich brown (user 2026-12-03: "Glaive already had red-ish hair and so does Osrid ... how about a
rich brown instead", after first asking for deep sea blue). His overworld sprite and his three portraits carry a
red-orange ramp (hair, beard; in the overworld also the sash, which shares it): each of those palette entries is
turned to the same hue, a warm brown, its saturation and brightness eased down, so every step of shading keeps its
place. Skin, robe and eyes are untouched. His battle sprite's hair is already brown: it is shown, not changed.
Run: python3 ambrose_hair.py -> assets/ambrose_hair/ambrose_hair_v1.png (before / after, with Osrid and Glaive);
     --install -> rewrites the palettes of ambrose.png and the three portraits, then the seated frame from it."""
import colorsys, os, subprocess, sys
import numpy as np
from PIL import Image, ImageDraw
H = os.path.dirname(os.path.abspath(__file__)); R = os.path.normpath(os.path.join(H, '..', '..', '..')); C = os.path.join(R, 'codebase')
FILES = {   # file -> the palette entries of the red-orange ramp (read from the images: hair, beard, the OW sash)
    'graphics/object_events/pics/people/ambrose.png': (3, 5, 8, 9, 12, 13, 14),
    'graphics/portraits/ambrose_neutral.png': (1, 3, 6, 8, 9, 12, 15),
    'graphics/portraits/ambrose_positive.png': (1, 3, 6, 8, 9, 12, 15),
    'graphics/portraits/ambrose_negative.png': (1, 3, 6, 8, 9, 12),
}
HUE, SAT, VAL = 24 / 360, 0.80, 0.80     # warm brown; saturation and brightness eased from the red-orange

def brown(c):
    h, s, v = colorsys.rgb_to_hsv(*(x / 255 for x in c))
    r, g, b = colorsys.hsv_to_rgb(HUE, min(0.78, s * SAT), v * VAL)
    return tuple(int(round(x * 255)) & 0xF8 for x in (r, g, b))

def recolour(path):
    im = Image.open(os.path.join(C, path)); p = im.getpalette()[:48]
    pal = [tuple(p[i * 3:i * 3 + 3]) for i in range(16)]
    for i in FILES[path]: pal[i] = brown(pal[i])
    out = im.copy(); out.putpalette([v for c in pal for v in c] + [0] * (768 - 48))
    return out

def board():
    os.makedirs(os.path.join(R, 'assets/ambrose_hair'), exist_ok=True)
    row = []
    for path in FILES:
        before = Image.open(os.path.join(C, path)).convert('RGBA'); after = recolour(path).convert('RGBA')
        if before.size == (144, 32): before, after = before.crop((0, 0, 16, 32)), after.crop((0, 0, 16, 32))
        row.append((path.split('/')[-1], before, after))
    front = Image.open(os.path.join(C, 'graphics/trainers/front_pics/ambrose.png')).convert('RGBA')
    others = [('Osrid', 'graphics/portraits/osrid.png'), ('Glaive', 'graphics/portraits/glaive_neutral.png')]
    S = 3; W = 1300; out = Image.new('RGBA', (W, 2 * (80 * S + 26) + 40), (44, 40, 48, 255)); d = ImageDraw.Draw(out)
    for r, label in enumerate(('before', 'after: rich brown')):
        y = 10 + r * (80 * S + 26); d.text((8, y), label, fill=(255, 230, 140, 255)); x = 8
        for name, b, a in row:
            im = (b, a)[r]; s = S if im.size[0] <= 80 else 2
            if im.size[0] == 16: s = 6
            out.alpha_composite(im.resize((im.size[0] * s, im.size[1] * s), Image.NEAREST), (x, y + 16)); x += im.size[0] * s + 10
        if r == 1:
            out.alpha_composite(front.resize((128, 128), Image.NEAREST), (x, y + 16)); d.text((x, y + 150), 'battle sprite (as is)', fill=(200, 200, 200, 255)); x += 138
            for n, pth in others:
                fp = os.path.join(C, pth)
                if os.path.exists(fp):
                    im = Image.open(fp).convert('RGBA'); out.alpha_composite(im.resize((im.size[0] * 2, im.size[1] * 2), Image.NEAREST), (x, y + 16))
                    d.text((x, y + 16 + im.size[1] * 2 + 2), n, fill=(200, 200, 200, 255)); x += im.size[0] * 2 + 10
    p = os.path.join(R, 'assets/ambrose_hair/ambrose_hair_v1.png'); out.save(p); print(p)

def install():
    for path in FILES:
        recolour(path).save(os.path.join(C, path), transparency=0)
    subprocess.run([sys.executable, os.path.join(R, 'tools/npc/seated/seated.py'), '--install', 'A', 'A'], check=True)
    print('installed')

if __name__ == '__main__':
    install() if '--install' in sys.argv else board()
