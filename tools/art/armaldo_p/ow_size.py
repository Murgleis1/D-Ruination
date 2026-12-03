"""How big the slip's Armaldo stands in the overworld (user 2026-12-03: "the Armaldo looks way too big"): beside
Osrid, on the slip's sand, at the game's size and at 3x.
  now : the user's sheet (64x64 frames, the figure about 46 px tall)
  A   : the game's own Armaldo overworld (expansion's follower sprite, 32x32, the same art and colours as the sheet)
  B   : the user's sheet at 75% (48x48 frames, every fourth row and column dropped)
Each with its Primal (the great mane, sized to its frame). Run: python3 ow_size.py -> assets/armaldo_p/ow_size_v1.png"""
import os, sys
import numpy as np
from PIL import Image, ImageDraw
H = os.path.dirname(os.path.abspath(__file__)); R = os.path.normpath(os.path.join(H, '..', '..', '..'))
sys.path.insert(0, H); import ow_primal as OP

def game32():
    """the expansion's sheet: six 32x32 frames, down, down, up, up, left, left -> rows down, left, right, up"""
    im = Image.open(os.path.join(R, 'codebase/graphics/pokemon/armaldo/overworld.png')); a = np.array(im); p = im.getpalette()
    rgba = np.zeros(a.shape + (4,), np.uint8)
    for i in range(1, 16): rgba[a == i] = tuple(p[i * 3:i * 3 + 3]) + (255,)
    f = [rgba[:, k * 32:(k + 1) * 32] for k in range(6)]
    return [[f[0], f[1], f[0], f[1]], [f[4], f[5], f[4], f[5]], [f[4][:, ::-1], f[5][:, ::-1]] * 2, [f[2], f[3], f[2], f[3]]]

def scaled(n):
    keep = [i for i in range(64) if i % 4 != 2] if n == 48 else list(range(64))
    return [[c[keep][:, keep] for c in row] for row in OP.cells(OP.sheet())]

def primal(rows):
    return [[OP.mane(OP.recolour(c), r, 'B') for c in row] for r, row in enumerate(rows)]

def board():
    osrid = Image.open(os.path.join(R, 'codebase/graphics/object_events/pics/people/osrid.png')).convert('RGBA').crop((0, 0, 16, 32))
    sets = [('now: your sheet (64)', OP.cells(OP.sheet())), ("A: the game's own (32)", game32()), ('B: your sheet at 75% (48)', scaled(48))]
    sand = (232, 200, 144, 255)
    S = 3; W = 3 * (64 * 2 + 40) + 20
    out = Image.new('RGBA', (W * S, 24 + 80 * S + 6 + 80 + 10), (40, 36, 44, 255)); d = ImageDraw.Draw(out)
    x = 10
    for name, rows in sets:
        p = primal(rows)
        scene = Image.new('RGBA', (64 * 2 + 40, 64 + 16), sand)
        scene.alpha_composite(osrid, (4, 64 + 16 - 32 - 2))
        for j, img in enumerate((rows[0][0], p[0][0])):
            im = Image.fromarray(img); w, h = im.size
            scene.alpha_composite(im, (24 + j * 72 + (64 - w) // 2, 64 + 16 - h - 2))
        d.text((x, 6), name, fill=(255, 230, 140, 255))
        out.alpha_composite(scene.resize((scene.size[0] * S, scene.size[1] * S), Image.NEAREST), (x, 24))
        out.alpha_composite(scene, (x, 24 + scene.size[1] * S + 6))
        x += scene.size[0] * S + 20
    out = out.crop((0, 0, x, out.size[1]))
    p = os.path.join(R, 'assets/armaldo_p/ow_size_v1.png'); out.save(p); print(p)

if __name__ == '__main__':
    board()
