"""Eden's trainer back sprite for the slip's double battle beside the player (user 2026-12-03: "I'll give you a
backsprite you can recolor for Eden for the double battle you two are in together").
Source: the user's sheet (assets/eden_back/user_back_source.png): five 80x80 frames (Black/White style) at 2x, a girl
with long pale-blue hair, white dress and long white gloves: idle, the wind-up, the throw, the release, the follow-
through. Recoloured to Eden's front sprite: the hair her blonde, the dress and gloves her worn grey. The game's back
sprites are 64x64, four frames (idle, wind-up, throw, release: the source's first four), so two fits:
  A: the whole figure scaled to 64 (every fifth row and column dropped)
  B: full size, cut to a 64x64 window (the top of the hair and the hands' tips at the window's edges are lost)
Run: python3 eden_back.py -> assets/eden_back/eden_back_v1.png; --install A|B writes
graphics/trainers/back_pics/eden.png"""
import os, sys
import numpy as np
from PIL import Image, ImageDraw
H = os.path.dirname(os.path.abspath(__file__)); R = os.path.normpath(os.path.join(H, '..', '..', '..'))
SRC = os.path.join(R, 'assets/eden_back/user_back_source.png')
MAP = {   # the source's colours -> Eden's (her front sprite's palette)
    (153, 217, 234): (250, 226, 170), (82, 187, 217): (237, 201, 147), (37, 156, 189): (227, 185, 123),
    (23, 125, 151): (180, 141, 107), (61, 115, 153): (144, 111, 86),                     # hair
    (247, 249, 249): (200, 186, 169), (217, 226, 226): (175, 176, 178), (200, 208, 208): (175, 176, 178),
    (193, 201, 201): (133, 127, 117), (168, 175, 175): (133, 127, 117),                    # dress, gloves
    (131, 133, 154): (100, 99, 95), (110, 113, 130): (72, 48, 39),                         # their shade, outline
    # into sixteen colours: the rarest few folded into their nearest
    (80, 24, 24): (72, 48, 39), (0, 0, 0): (72, 48, 39), (100, 56, 50): (128, 72, 64), (195, 29, 101): (128, 72, 64),
    (232, 232, 248): (200, 200, 216), (147, 145, 145): (133, 127, 117),
}

def frames():
    a = np.array(Image.open(SRC).convert('RGBA'))[::2, ::2]
    out = []
    for f in range(4):
        c = a[:, f * 80:(f + 1) * 80].copy()
        for s, d in MAP.items():
            m = (c[:, :, 0] == s[0]) & (c[:, :, 1] == s[1]) & (c[:, :, 2] == s[2]) & (c[:, :, 3] > 0)
            c[m, :3] = d
        out.append(c)
    return out

def fit(c, how):
    if how == 'A':
        keep = [i for i in range(80) if i % 5 != 2]          # 64 of 80, dropping the middle of every five
        return c[keep][:, keep]
    return c[16:80, 8:72]                                     # B: the window that keeps the most of all four frames

def board():
    F = frames(); S = 3
    out = Image.new('RGBA', (8 + 4 * (80 * S + 8) + 8, 2 * (80 * S + 30) + 20), (64, 64, 72, 255)); d = ImageDraw.Draw(out)
    for r, how in enumerate('AB'):
        y = 8 + r * (80 * S + 30); d.text((8, y), {'A': 'A: scaled to 64', 'B': 'B: full size, cut to 64'}[how], fill=(255, 230, 140, 255))
        for i, c in enumerate(F):
            im = Image.fromarray(fit(c, how)); out.alpha_composite(im.resize((64 * S, 64 * S), Image.NEAREST), (8 + i * (80 * S + 8), y + 18))
    p = os.path.join(R, 'assets/eden_back/eden_back_v1.png'); out.save(p); print(p)

def install(how):
    F = [fit(c, how) for c in frames()]
    cols = []
    for c in F:
        for t in map(tuple, c[c[:, :, 3] > 0][:, :3]):
            if t not in cols: cols.append(t)
    assert len(cols) <= 15, (len(cols), cols)
    pal = [(255, 0, 255)] + cols + [(0, 0, 0)] * (15 - len(cols))
    g = np.zeros((256, 64), np.uint8)
    for k, c in enumerate(F):
        for i, t in enumerate(cols):
            g[k * 64:(k + 1) * 64][(c[:, :, 0] == t[0]) & (c[:, :, 1] == t[1]) & (c[:, :, 2] == t[2]) & (c[:, :, 3] > 0)] = i + 1
    im = Image.fromarray(g); im.putpalette([v for t in pal for v in t])
    im.save(os.path.join(R, 'codebase/graphics/trainers/back_pics/eden.png')); print('installed', how, len(cols), 'colours')

if __name__ == '__main__':
    if '--install' in sys.argv: install(sys.argv[2])
    else: board()
