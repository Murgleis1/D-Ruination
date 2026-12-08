"""The Beads Cult's Cardinal, overworld walker (user 2026-12-08; a woman, as MonoMyth's female Bug Punks Elytra and Thorax who share this pic): MonoMyth's Bug Punk walker (its overworld sprite
548, catalogue #234 in tools/monomyth/mm_overworld.py) reworked like the front (front.py): dark purple hair, slimmer
glasses, an orange coat, beige trousers, red trim, the flaps A (flame tails: red) or B (beige edged red), and a
loop of fiery beads hanging from her hand. Emerald's 9 frames, 16x32.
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

def blindfold(n, a, facing, top, style):
    """The blindfold (user 2026-12-08) at walker size: dark cloth across the eyes (the glasses' row), and its tails
    flicking out behind the head (S: past the right of the head; W: behind; N: the knot and both tails down the back)."""
    CL, ED = 9, 3
    def put(y, x, c, only_empty=False):
        if 0 <= y < 32 and 0 <= x < 16 and (not only_empty or n[y, x] == 0): n[y, x] = c
    if facing == 'S':
        for x in range(3, 13):
            if a[top + 9, x] not in (0, 3): n[top + 9, x] = CL
        for (y, x) in ((top + 8, 13), (top + 8, 14), (top + 7, 15), (top + 9, 14), (top + 10, 15)): put(y, x, CL, True)
    elif facing == 'W':
        for x in range(2, 9):
            if a[top + 9, x] != 0: n[top + 9, x] = CL
        for (y, x) in ((top + 9, 9), (top + 9, 10), (top + 8, 11), (top + 8, 12), (top + 7, 13), (top + 10, 12), (top + 10, 13), (top + 11, 14)):
            put(y, x, CL)
    else:
        for x in range(4, 12): n[top + 9, x] = CL
        for (y, x) in ((top + 10, 7), (top + 11, 7), (top + 12, 6), (top + 10, 8), (top + 11, 9), (top + 12, 9)): n[y, x] = CL

def frame(a, facing, v, fold=None):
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
        for y in (range(top + 8, top + 11) if not fold else ()):
            for x in range(15):
                if a[y, x] == 12 and a[y, x + 1] == 12:
                    n[y, x if x < 8 else x + 1] = 10
    if facing == 'W' and not fold:
        for y in range(top + 8, top + 12):
            for x in range(15):
                if a[y, x] == 12 and a[y, x + 1] == 12: n[y, x + 1] = 10
    # the torch
    def put(y, x, c, over=False):
        if 0 <= y < 32 and 0 <= x < 16 and (over or n[y, x] == 0): n[y, x] = c
    if fold: blindfold(n, a, facing, top, fold)
    # the fiery beads (user 2026-12-08): a small loop hanging from her hand, embers with a white-hot glint
    LOOP = [".EF.", "F..5", "5..F", ".F5.", "..5."]
    code = {'E': 14, 'F': 15, '5': 5}
    x0, y0 = {'S': (0, top + 15), 'N': (12, top + 15), 'W': (1, top + 15)}[facing]
    for dy, row in enumerate(LOOP):
        for dx, ch in enumerate(row):
            if ch != '.': put(y0 + dy, x0 + dx, code[ch], over=True)
    put(y0, x0 + 1, 12, over=True)
    put(y0 - 1, x0 + 2, 8, over=True)                  # (the cord up into the hand)
    return n

if __name__ == '__main__':
    out = []
    for v in 'AB':
        sheet = np.concatenate([frame(A0[:, k * 16:k * 16 + 16], FACING[k], v) for k in range(9)], 1)
        im = Image.fromarray(sheet.astype(np.uint8), 'P'); im.putpalette([c for p in palette(v) for c in p])
        im.save(os.path.join(H, 'out', 'ow_%s.png' % v), transparency=0); out.append(im)
    for style in ('black',):
        sheet = np.concatenate([frame(A0[:, k * 16:k * 16 + 16], FACING[k], 'A', style) for k in range(9)], 1)
        im = Image.fromarray(sheet.astype(np.uint8), 'P'); im.putpalette([c for p in palette('A') for c in p])
        im.save(os.path.join(H, 'out', 'ow_A_%s.png' % style), transparency=0)
    big = Image.new('RGB', (144 * 6, 32 * 6 * 3 + 20), (60, 60, 70))
    big.paste(src.convert('RGB').resize((864, 192), Image.NEAREST), (0, 0))
    for i, im in enumerate(out): big.paste(im.convert('RGB').resize((864, 192), Image.NEAREST), (0, 202 + i * 202))
    big.save('/tmp/ow_ab.png')
