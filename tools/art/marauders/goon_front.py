"""Goon Bend's battle picture made medieval (user 2026-11-28: "more medieval pants, some kind of bandit-like hood, a
torn-looking short-sleeved shirt instead of the white one, a cloth mask"). A hand repaint of the Chapter 1 cast's
dr_goon.png, same pose and size:
  - a dark green-grey bandit's hood over the bald head, its front edge over the brow, falling onto the shoulders;
  - the black mouth mask is now a cloth kerchief in faded rust, tied, its loose end below the chin;
  - the white vest is now a mustard linen tunic with short ragged sleeves, torn in two places, belted with the red sash
    and hanging to mid-thigh with a ragged hem;
  - the baggy trousers are wool hose bound with linen leg wraps from the knee down.
Palette slots: 2/b/c the hood, 3/7 the kerchief, 6/8 the tunic and the wraps (the arm's old shade b folds into 4).
Usage: python3 tools/art/marauders/goon_front.py [--write]   (mock: /tmp/goon_front_mock.png)"""
import os, sys
from PIL import Image
HERE = os.path.dirname(os.path.abspath(__file__))
CB = os.path.join(HERE, '..', '..', '..', 'codebase')
SRC = os.path.join(CB, 'graphics/trainers/front_pics/dr_goon.png')
ORIG = os.path.join(HERE, 'dr_goon_front_orig.png')     # the cast's original, kept so the build is repeatable

PAL = {2: (40, 50, 40), 11: (66, 80, 58), 12: (98, 112, 80),      # hood dark / mid / light
       3: (82, 74, 68), 7: (128, 118, 104),                         # kerchief dark / light (grey linen, apart from the skin)
       6: (166, 142, 92), 8: (118, 98, 62)}                        # tunic (and leg wraps) / its shade

def load():
    src = ORIG if os.path.exists(ORIG) else SRC
    im = Image.open(src)
    if not os.path.exists(ORIG): im.save(ORIG)
    return im

def build():
    im = load(); W, H = im.size; a = [[im.getpixel((x, y)) for x in range(W)] for y in range(H)]
    P = im.getpalette()[:48]
    for i, c in PAL.items(): P[i * 3:i * 3 + 3] = list(c)
    def g(x, y): return a[y][x] if 0 <= x < W and 0 <= y < H else 0
    def s(x, y, v):
        if 0 <= x < W and 0 <= y < H: a[y][x] = v
    # the old arm shade (b) becomes the skin shadow; the old head highlight (c) and the mask greys (2, 3, 7) are freed
    for y in range(H):
        for x in range(W):
            if a[y][x] == 11: a[y][x] = 4
    old = [row[:] for row in a]

    # ---- the head, drawn by hand (rows 0-16, x 19-40): a cowl peaked at the back, its front edge over the brow, the
    # eyes in the opening, the grey cloth mask over nose and mouth standing proud of the hood, and the hood's mantle
    # over the shoulders with a ragged edge. ' ' keeps what is there, '.' is clear (rows 0-12 only). ----
    KEY = {'o': 1, 'D': 2, 'M': 11, 'L': 12, 'k': 3, 'K': 7, 's': 4, 'S': 10, 'H': 9, 'r': 5, 'e': 1}
    HEAD = [
        "........oooo..........",
        "......ooLLLMoo........",
        ".....oLLLLMMMMo.......",
        ".....oLLLMMMMMMo......",
        "....oLLLMMMMMDDDo.....",
        "....oLLMMMMMDDDDDDo...",
        "....oLLMMMMDsHHHSDo...",
        "....oLMMMMMDseHSeDo...",
        "....oLMMMMMDsSHHSSo...",
        "....oMMMMMMDoKKKKKKKo.",
        "....oMMMMMDDoKKkKKKko.",
        "....oMMMMDDDDokkkkko..",
        "...oLMMMDDDDDDoooooDo.",
        "...oLMMMMDDDDDDDDDDDo.",
        "..oLLMMMMMMDDDDDDDDDo.",
        ".oLLMMMMMMMMMDDDDDDDDo",
        ".oMMoMMMooMMDDoDDDoDoo",
    ]
    for r, row in enumerate(HEAD):
        for c, ch in enumerate(row):
            x = 19 + c
            if ch == ' ': continue
            if ch == '.':
                if r <= 12: s(x, r, 0)
                continue
            s(x, r, KEY[ch])
    for x in range(19, 41):                      # the mantle's ragged fringe gets its outline underneath
        if a[16][x] in (2, 11, 12): s(x, 17, 1)
    for y in range(0, 13):                       # nothing of the old head outside the drawing
        for x in range(W):
            if not (19 <= x <= 40): s(x, y, 0)

    # ---- the tunic: the old vest (6/8) keeps its shading; sleeves over the upper arms with a ragged edge ----
    def skin(v): return v in (4, 5, 9, 10)
    # left sleeve: the upper arm, rows 14-22, x 20-25; the ragged cut alternates 21/22/23
    cut_l = {20: 22, 21: 21, 22: 23, 23: 22, 24: 21, 25: 22}
    for x, yb in cut_l.items():
        for y in range(18, yb + 1):
            v = old[y][x]
            if skin(v) or v == 13: s(x, y, 8 if x <= 21 or v == 4 else 6)
        s(x, yb + 1, 1) if skin(old[yb + 1][x]) and x > 20 else None
    # right sleeve: the shoulder over x 36-38, rows 14-19
    for y in range(18, 21):
        for x in range(35, 39):
            if skin(old[y][x]): s(x, y, 8)
    for x in (36, 37): s(x, 21, 1)
    # the vest's bare shoulders between neck and sleeves become tunic
    for y in range(17, 19):
        for x in range(23, 37):
            if skin(old[y][x]): s(x, y, 6 if 26 <= x <= 33 else 8)
    # two rips across the chest and the flank
    for (x, y, v) in [(29, 21, 1), (30, 22, 1), (31, 23, 1), (28, 21, 8), (29, 22, 8), (30, 23, 8),   # a rip, its flap shaded
                      (34, 25, 1), (35, 26, 1), (34, 26, 8)]: s(x, y, v)
    # ---- the skirt of the tunic below the sash, rows 31-37, ragged hem ----
    hem = {26: 37, 27: 36, 28: 38, 29: 37, 30: 36, 31: 37, 32: 38, 33: 37, 34: 36, 35: 37, 36: 38, 37: 37}
    for x, yb in hem.items():
        for y in range(31, yb + 1):
            v = old[y][x]
            if v in (13, 15): s(x, y, 8 if v == 15 or x in (26, 37) else 6)
        if old[yb + 1][x] in (13, 15): s(x, yb + 1, 1)
    # ---- the hose and the leg wraps: wool below the hem, linen bands wound from the knee (row 44) to the ankle ----
    for y in range(44, 55):
        for x in range(W):
            v = old[y][x]
            if v in (13, 15) and (x + y) % 4 in (0, 1) and a[y][x] in (13, 15):
                s(x, y, 6 if v == 13 else 8)
    for y in (44, 54):                              # the wraps' top and bottom edges
        for x in range(W):
            if old[y][x] in (13, 15): s(x, y, 8)
    out = Image.new('P', (W, H)); out.putpalette(P + [0] * (768 - 48)); out.putdata([v for row in a for v in row])
    return out

if __name__ == '__main__':
    out = build()
    if '--write' in sys.argv: out.save(os.path.abspath(SRC)); print('written', os.path.abspath(SRC))
    out.info['transparency'] = 0
    orig = load().convert('RGBA'); new = out.convert('RGBA')
    m = Image.new('RGBA', (2 * 64 * 6 + 24, 64 * 6), (200, 200, 200, 255))
    m.paste(orig.resize((384, 384), 0), (0, 0), orig.resize((384, 384), 0)); m.paste(new.resize((384, 384), 0), (408, 0), new.resize((384, 384), 0))
    m.save('/tmp/goon_front_mock.png')
