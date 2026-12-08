"""The Beads Cult's Cardinal, battle front (user 2026-12-08): MonoMyth's Bug Punk (trainer pic 136, Bug Punk Abdo)
reworked: a torch in his hand in place of the bug box, dark purple hair, thinner glasses, and the clothes in the
higher ranks' colours, orange with light yellow / beige and a little red trim. The coat's two hanging flaps are drawn
two ways for the user to pick: A as flame tails (red and orange), B as beige lining edged in red.
Writes out/front_A.png, out/front_B.png (64x64, indexed, 15 colours + the transparent corner)."""
import os
import numpy as np
from PIL import Image
H = os.path.dirname(os.path.abspath(__file__))
src = Image.open(os.path.join(H, 'src_bugpunk_front.png')); A0 = np.array(src)

PAL = [(160, 232, 248),      # 0 transparent
       (32, 28, 32),         # 1 outline
       (40, 22, 52),         # 2 hair dark
       (84, 46, 108),        # 3 hair
       (64, 60, 76),         # 4 dark (shirt, eyes)
       (196, 44, 40),        # 5 red (trim, flame)
       (248, 172, 80),       # 6 coat light
       (226, 122, 50),       # 7 coat
       (164, 74, 36),        # 8 coat shadow
       (250, 238, 198),      # 9 beige light
       (248, 244, 232),      # 10 white
       (208, 152, 120),      # 11 skin shadow
       (240, 200, 168),      # 12 skin
       (226, 202, 146),      # 13 beige
       (178, 150, 102),      # 14 beige shadow
       (96, 64, 40)]         # 15 brown (wood, sandals, coat's deepest shadow)

def dilate(m, r):
    o = m.copy()
    for _ in range(r):
        p = np.pad(o, 1)
        o = o | p[:-2, 1:-1] | p[2:, 1:-1] | p[1:-1, :-2] | p[1:-1, 2:] | p[:-2, :-2] | p[:-2, 2:] | p[2:, :-2] | p[2:, 2:]
    return o

def dilate4(m):
    p = np.pad(m, 1); return m | p[:-2, 1:-1] | p[2:, 1:-1] | p[1:-1, :-2] | p[1:-1, 2:]

def build(variant):
    a = A0.copy(); n = np.zeros_like(a); Y, X = np.mgrid[0:64, 0:64]
    greens_dark = np.isin(a, (2, 8)); coat_core = np.isin(a, (6, 9))
    # the hair: the dark greens flooded from the crown, never through a pixel touching the coat's light greens
    touch = greens_dark & dilate4(coat_core)
    hair = np.zeros_like(greens_dark); stack = [(y, x) for y in range(0, 4) for x in range(64) if greens_dark[y, x]]
    # (and from the long locks the raised hand cuts off: down his left side, and over his right shoulder)
    stack += [(y, x) for y in range(12, 32) for x in range(47, 60) if greens_dark[y, x]]
    stack += [(y, x) for y in range(15, 25) for x in range(17, 24) if greens_dark[y, x]]
    seen = np.zeros_like(hair)
    while stack:                                       # (through the hair's own outline pixels too, between locks)
        y, x = stack.pop()
        if not (0 <= y < 64 and 0 <= x < 64) or seen[y, x]: continue
        seen[y, x] = True
        if not (greens_dark[y, x] or a[y, x] == 1) or touch[y, x] or y > 31 or (x <= 17 and y >= 17): continue
        if a[y, x] == 1 and dilate4(coat_core)[y, x]: continue
        if greens_dark[y, x]: hair[y, x] = True
        stack += [(y + 1, x), (y - 1, x), (y, x + 1), (y, x - 1)]
    flap = np.isin(a, (5, 13))
    # the bug box: everything left of the arm below the hand, but the flap
    box = (Y >= 24) & (Y <= 38) & (X <= 16) & ~flap & ~(np.isin(a, (4,)) & dilate(flap, 1))
    box |= (Y >= 17) & (Y <= 23) & (X <= 15) & (a == 10)           # (its handle's white, in the hand)
    # base mapping
    for old, new in {1: 1, 4: 4, 10: 10, 11: 11, 12: 12, 15: 15, 3: 13, 7: 14, 14: 9}.items(): n[a == old] = new
    n[hair & (a == 2)] = 2; n[hair & (a == 8)] = 3
    coat = (coat_core | (greens_dark & ~hair))
    n[coat & (a == 6)] = 6; n[coat & (a == 9)] = 7; n[coat & (a == 8)] = 8; n[coat & (a == 2)] = 15
    if variant == 'A':
        n[flap & (a == 5)] = 5; n[flap & (a == 13)] = 6
    else:
        n[flap & (a == 13)] = 9; n[flap & (a == 5)] = 13
        edge = flap & dilate(~flap & np.isin(a, (0, 1, 4)), 1)
        n[edge] = 5
    # red trim: the coat's edge against the shirt and the hands
    inner = coat & dilate(np.isin(a, (4, 3, 7, 14)) & (Y >= 18) & (X >= 24) & (X <= 44) & ~flap, 1) & (Y >= 18) & (Y <= 46)
    cuff = coat & dilate(np.isin(a, (11, 12)), 1) & (Y >= 16)
    n[(inner | cuff) & np.isin(n, (6, 7))] = 5
    n[box] = 0
    n[(Y >= 17) & (Y <= 23) & (X <= 15) & (a == 10)] = 12            # (the hand closed where the handle was)
    # the torch: a shaft through the hand, a pitch-soaked head above it, the flame
    for y in range(13, 34):
        for x in (11, 12):
            if y >= 24 or n[y, x] == 0: n[y, x] = 15 if x == 11 else 8
        for x in (10, 13):
            if n[y, x] == 0: n[y, x] = 1
    n[34, 10:14] = [0, 1, 1, 0]
    for y in range(12, 16):
        n[y, 9:15] = [1, 15, 4, 15, 4, 1] if y % 2 else [1, 4, 15, 4, 15, 1]
    flame = ["....1....",
             "...151...",
             "...1571..",
             "..15761..",
             ".157671..",
             ".1576751.",
             "1576967751"[:9],
             "157699675",
             "157699751",
             "15769751.",
             ".157751..",
             "..1551..."]
    code = {'.': None, '1': 1, '5': 5, '7': 7, '6': 6, '9': 10}
    for dy, row in enumerate(flame):
        for dx, ch in enumerate(row):
            c = code[ch]
            if c is not None and n[1 + dy, 7 + dx] == 0: n[1 + dy, 7 + dx] = c
    # thinner glasses (rows 8-11 of the face, x 28-36): his were two tall white lenses in a heavy frame; now a slim
    # pair, one dark line across each eye with a glint, the eyes under them, brows above, cheeks below
    G = {8: {28: 4, 29: 4, 30: 12, 31: 12, 32: 12, 33: 4, 34: 4, 35: 4},
         9: {28: 1, 29: 10, 30: 1, 31: 1, 32: 1, 33: 1, 34: 10, 35: 1},
         10: {28: 12, 29: 4, 30: 12, 31: 11, 32: 12, 33: 12, 34: 4, 35: 12},
         11: {28: 12, 29: 11, 33: 11, 34: 11, 35: 11}}
    for y, row in G.items():
        for x, c in row.items(): n[y, x] = c
    return n

if __name__ == '__main__':
    for v in 'AB':
        n = build(v)
        im = Image.fromarray(n.astype(np.uint8), 'P'); im.putpalette([c for p in PAL for c in p]); im.save(os.path.join(H, 'out', 'front_%s.png' % v), transparency=0)
    sheet = Image.new('RGB', (64 * 6 * 3 + 40, 64 * 6), (60, 60, 70))
    sheet.paste(src.convert('RGB').resize((384, 384), Image.NEAREST), (0, 0))
    for i, v in enumerate('AB'):
        sheet.paste(Image.open(os.path.join(H, 'out', 'front_%s.png' % v)).convert('RGB').resize((384, 384), Image.NEAREST), (404 + i * 404, 0))
    sheet.save('/tmp/front_ab.png')
