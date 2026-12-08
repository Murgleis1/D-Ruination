"""The Beads Cult's Cardinal, battle front (user 2026-12-08; a woman, as MonoMyth's female Bug Punks Elytra and Thorax who share this pic): MonoMyth's Bug Punk (trainer pic 136, Bug Punks Elytra, Abdo, Thorax)
reworked: a loop of fiery beads hanging from her hand in place of the bug box (user, superseding a torch), dark purple hair, thinner glasses, and the clothes in the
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

def blindfold(n, style):
    """The Beads Cardinals' blindfold (user 2026-12-08: "part of their training, to see into the essence of fire
    without being distracted by light and to hone their battle senses. Think demon hunters from Warcraft III"), in
    place of the glasses: a cloth band across the eyes, rows 8-11 (an outline above and below two rows of cloth), from
    the hair at the left edge of the face to a knot behind the right ear, its two tails hanging down over her hair."""
    hi, mid, lo = {'red': (7, 5, 8), 'black': (4, 4, 1)}[style]
    # the band hugs the face (x 26-37): it runs into her hair at the left, where it goes round the back of her head
    for x in range(26, 38):
        n[8, x] = 1; n[11, x] = 1
        n[9, x] = mid; n[10, x] = lo if x in (26, 27, 33, 34) else mid   # (plain cloth, shadowed where it creases)
    n[9, 29] = hi; n[9, 30] = hi                         # (one catch of light)
    # the knot, just behind the right side of her face, and its two tails falling down behind her hair
    KNOT = {(8, 38): 1, (9, 38): mid, (10, 38): lo, (11, 38): 1, (8, 39): 1, (9, 39): hi, (10, 39): mid, (11, 39): 1,
            (9, 40): 1, (10, 40): 1}
    TAILS = [(12, 39), (13, 39), (14, 40), (15, 40), (16, 41), (17, 41)], [(12, 40), (13, 41), (14, 41), (15, 42), (16, 42)]
    for (y, x), c in KNOT.items(): n[y, x] = c
    for t, tail in enumerate(TAILS):
        for i, (y, x) in enumerate(tail):
            n[y, x] = mid if t == 0 else lo
            if n[y, x + 1] not in (5, 7, 8): n[y, x + 1] = 1 if t == 1 else n[y, x + 1]
        y, x = tail[-1]; n[y + 1, x] = 1

def build(variant, fold=None):
    a = A0.copy(); n = np.zeros_like(a); Y, X = np.mgrid[0:64, 0:64]
    greens_dark = np.isin(a, (2, 8)); coat_core = np.isin(a, (6, 9))
    # the hair: the dark greens flooded from the crown, never through a pixel touching the coat's light greens
    touch = greens_dark & dilate4(coat_core)
    hair = np.zeros_like(greens_dark); stack = [(y, x) for y in range(0, 4) for x in range(64) if greens_dark[y, x]]
    # (and from the long locks the raised hand cuts off: down her left side, and over her right shoulder)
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
    # the fiery beads (user 2026-12-08: "have him hold a ring of fiery beads instead of a torch"): a loop of beads
    # hanging from her fist, the way MonoMyth's trainers hang a thing from the hand (its #16 holds a lantern by the
    # handle, the fingers over it): a dark cord, each bead an ember (red rim, orange, a gold core) and a few licking
    # flames, the heaviest bead at the bottom
    import math
    cx, cy, rx, ry = 9.5, 31.0, 5.5, 8.0           # (the loop's top runs up into the fist at row 23)
    for k in range(200):                            # the cord, dark, under the beads
        t = 2 * math.pi * k / 200; x, y = int(round(cx + rx * math.sin(t))), int(round(cy - ry * math.cos(t)))
        if y >= 22 and n[y, x] in (0,): n[y, x] = 8
    BEAD = [".11.",
            "1671",
            "1751",
            ".11."]
    code = {'1': 1, '5': 5, '6': 6, '7': 7}
    NB = 10
    for k in range(NB):
        t = 2 * math.pi * (k + 0.5) / NB
        x0, y0 = cx + rx * math.sin(t), cy - ry * math.cos(t)
        if y0 < 24: continue                        # (hidden in the fist)
        X, Y = int(round(x0 - 1.5)), int(round(y0 - 1.5))
        for dy, row in enumerate(BEAD):
            for dx, ch in enumerate(row):
                if ch != '.': n[Y + dy, X + dx] = code[ch]
        if k in (2, 7): n[Y + 1, X + 1] = 10        # (two burn white-hot)
    # the heavy bead at the bottom and its flame tassel
    bx, by = int(round(cx)), int(round(cy + ry)) + 2
    for dy in range(-2, 3):
        for dx in range(-2, 3):
            d2 = dx * dx + dy * dy
            if d2 <= 5: n[by + dy, bx + dx] = 1 if d2 >= 5 else (5 if d2 >= 4 else (7 if d2 >= 2 else 6))
    n[by - 1, bx - 1] = 10
    for (dy, dx, c) in ((3, -1, 1), (3, 0, 7), (3, 1, 1), (4, -1, 1), (4, 0, 5), (4, 1, 1), (5, 0, 1)):
        n[by + dy, bx + dx] = c
    # little flames licking up off three beads
    for k in (1, 3, 8):
        t = 2 * math.pi * (k + 0.5) / NB
        x, y = int(round(cx + 1.25 * rx * math.sin(t))), int(round(cy - ry * math.cos(t))) - 1
        for (dy, c) in ((0, 5), (-1, 7), (-2, 6), (-3, 5)):
            if n[y + dy, x] == 0: n[y + dy, x] = c
    if fold:
        blindfold(n, fold)
    else:
        # thinner glasses (user 2026-12-08, twice: "thinner"; a dark line with glints "doesn't look right"): her own
        # style kept, white lenses in a dark frame, but one row of lens instead of two (the frame's top drops a row)
        for x in range(26, 38):
            if A0[8, x] == 1 and 28 <= x <= 36: n[8, x] = 12 if x not in (28, 36) else 1
            if A0[9, x] == 10: n[9, x] = 1
            if A0[10, x] == 10: n[10, x] = 10
        n[8, 30] = 4; n[9, 30:33] = 1; n[10, 30:33] = [1, 11, 1]
    return n

if __name__ == '__main__':
    for v in 'AB':
        n = build(v)
        im = Image.fromarray(n.astype(np.uint8), 'P'); im.putpalette([c for p in PAL for c in p]); im.save(os.path.join(H, 'out', 'front_%s.png' % v), transparency=0)
    for style in ('red', 'black'):                  # (the blindfold options, on flaps A, the user's pick)
        n = build('A', style)
        im = Image.fromarray(n.astype(np.uint8), 'P'); im.putpalette([c for p in PAL for c in p]); im.save(os.path.join(H, 'out', 'front_A_%s.png' % style), transparency=0)
    sheet = Image.new('RGB', (64 * 6 * 3 + 40, 64 * 6), (60, 60, 70))
    sheet.paste(src.convert('RGB').resize((384, 384), Image.NEAREST), (0, 0))
    for i, v in enumerate('AB'):
        sheet.paste(Image.open(os.path.join(H, 'out', 'front_%s.png' % v)).convert('RGB').resize((384, 384), Image.NEAREST), (404 + i * 404, 0))
    sheet.save('/tmp/front_ab.png')
