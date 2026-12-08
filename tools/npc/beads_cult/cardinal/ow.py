"""The Beads Cult's Cardinal, overworld walker (user 2026-12-08): MonoMyth's Bug Punk walker (its overworld sprite
548, catalogue #234 in tools/monomyth/mm_overworld.py) reworked like the front (front.py): dark purple hair, slimmer
glasses, an orange coat, beige trousers, red trim, the flaps A (flame tails: red) or B (beige edged red), and a
torch in his right hand (S: the image's left; N: its right; W: over the far shoulder). Emerald's 9 frames, 16x32.
Writes out/ow_A.png, out/ow_B.png (indexed, 144x32)."""
import os
import numpy as np
from PIL import Image
H = os.path.dirname(os.path.abspath(__file__))
src = Image.open(os.path.join(H, 'src_bugpunk_ow.png')); A0 = np.array(src)
FACING = ['S', 'N', 'W', 'S', 'S', 'N', 'N', 'W', 'W']
COAT_FROM = {'S': 11, 'N': 12, 'W': 13}            # rows below the head's top where the coat starts

def palette(v):
    p = [(120, 200, 168),   # 0 transparent
         (84, 46, 108),     # 1 hair
         (40, 22, 52),      # 2 hair dark
         (0, 0, 0),         # 3 outline
         (124, 78, 156),    # 4 hair light
         None, None,        # 5, 6 the flaps
         (216, 152, 112),   # 7 skin shadow
         (124, 62, 32),     # 8 red-brown: the coat's deepest shadow, the flaps' darkest, the torch's wood
         (32, 32, 48),      # 9 dark (shirt, shoes)
         (240, 192, 152),   # 10 skin
         (226, 202, 146),   # 11 trousers, beige
         (248, 248, 248),   # 12 white
         (250, 238, 198),   # 13 beige light
         (248, 172, 80),    # 14 coat light
         (226, 122, 50)]    # 15 coat
    p[5], p[6] = ((128, 26, 24), (200, 46, 40)) if v == 'A' else ((200, 46, 40), (250, 238, 198))
    return p

def frame(a, facing, v):
    n = a.copy(); top = int(np.nonzero(a.any(1))[0][0]); cf = top + COAT_FROM[facing]
    Y = np.arange(32)[:, None] * np.ones((1, 16), int)
    coat = Y >= cf
    n[coat & (a == 4)] = 14; n[coat & (a == 1)] = 15; n[coat & (a == 2)] = 8
    n[a == 11] = 11                                  # (grey trousers -> beige; the index's colour changes)
    # red trim: the coat's front edges, against the dark shirt (S)
    if facing == 'S':
        for y in range(cf, 32):
            for x in range(1, 15):
                if n[y, x] in (14, 15) and (a[y, x - 1] == 9 or a[y, x + 1] == 9): n[y, x] = 6 if v == 'A' else 5
        # slim glasses: one glint per lens, the other pixel the face
        for y in range(top + 8, top + 11):
            for x in range(15):
                if a[y, x] == 12 and a[y, x + 1] == 12:
                    n[y, x if x < 8 else x + 1] = 10
    if facing == 'W':
        for y in range(top + 8, top + 12):
            for x in range(15):
                if a[y, x] == 12 and a[y, x + 1] == 12: n[y, x + 1] = 10
    # the torch
    def put(y, x, c, over=False):
        if 0 <= y < 32 and 0 <= x < 16 and (over or n[y, x] == 0): n[y, x] = c
    R = 6 if v == 'A' else 5                         # (the flame's red)
    FLAME = [(-1, [(0, 3)]), (0, [(-1, 3), (0, R), (1, 3)]), (1, [(-1, R), (0, 14), (1, R)]),
             (2, [(-1, 14), (0, 12), (1, 14)]), (3, [(-1, 3), (0, 14), (1, 3)]), (4, [(0, 9)])]
    if facing in ('S', 'N'):
        sx = 1 if facing == 'S' else 14; f0 = top + 3
        for y in range(f0 + 5, top + 15): put(y, sx, 8, over=True)
    else:
        sx = 13; f0 = top + 1
        for y in range(f0 + 5, top + 13): put(y, sx, 8)
    for dy, row in FLAME:
        for dx, c in row: put(f0 + dy, sx + dx, c, over=True)
    return n

if __name__ == '__main__':
    out = []
    for v in 'AB':
        sheet = np.concatenate([frame(A0[:, k * 16:k * 16 + 16], FACING[k], v) for k in range(9)], 1)
        im = Image.fromarray(sheet.astype(np.uint8), 'P'); im.putpalette([c for p in palette(v) for c in p])
        im.save(os.path.join(H, 'out', 'ow_%s.png' % v), transparency=0); out.append(im)
    big = Image.new('RGB', (144 * 6, 32 * 6 * 3 + 20), (60, 60, 70))
    big.paste(src.convert('RGB').resize((864, 192), Image.NEAREST), (0, 0))
    for i, im in enumerate(out): big.paste(im.convert('RGB').resize((864, 192), Image.NEAREST), (0, 202 + i * 202))
    big.save('/tmp/ow_ab.png')
