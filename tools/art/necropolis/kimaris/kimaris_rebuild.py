"""Kimaris's battle picture, two candidates for the user to compare (2026-11-30: his picture reads faint and soft beside
his brothers').

Option 1, his own picture cleaned up: a dark outline round him, his darker tones deepened, and a line pass inside him
(where two of his colours meet with a strong step in brightness, the darker side becomes that colour's darkest).
Option 2, rebuilt on a crisp base: MonoMyth's trainer 37 (a young man with a scarf, one arm flung out, as Kimaris
stands), recoloured into Kimaris: his silver hair, the red scarf, a white tunic, beige trousers, red-brown boots.
Usage: python3 kimaris_rebuild.py OUT1.png OUT2.png      (the two candidates, for review)
       python3 kimaris_rebuild.py install                (option 1 into the game, chosen 2026-11-30 at first)
       python3 kimaris_rebuild.py install-pumpkin        (option 2 with a jack-o'-lantern under his boot: the user's
                                                          choice later on 2026-11-30; this is what the game has)"""
import sys
import numpy as np
from PIL import Image

KIM = 'tools/art/necropolis/kimaris/kimaris_front_orig.png'        # his picture before option 1, kept as the source
INSTALLED = 'codebase/graphics/trainers/front_pics/kimaris.png'
MM37 = 'tools/art/necropolis/kimaris/mm37_front_src.png'
BG = (110, 110, 132)
OUTLINE = (40, 22, 20)


def option1():
    a = np.array(Image.open(KIM).convert('RGB')).astype(int)
    bg = (a == [255, 0, 255]).all(2); fg = ~bg
    out = a.copy(); H, W = bg.shape
    lum = a.mean(2)
    # inner lines: the darker side of a strong brightness step between two figure pixels
    for y in range(H):
        for x in range(W):
            if not fg[y, x]: continue
            for dx, dy in ((1, 0), (0, 1), (-1, 0), (0, -1)):
                yy, xx = y + dy, x + dx
                if 0 <= yy < H and 0 <= xx < W and fg[yy, xx] and lum[yy, xx] - lum[y, x] > 55:
                    out[y, x] = (out[y, x] * 0.62).astype(int); break
    for y in range(H):
        for x in range(W):
            if bg[y, x] and any(0 <= y + dy < H and 0 <= x + dx < W and fg[y + dy, x + dx]
                                for dx, dy in ((1, 0), (-1, 0), (0, 1), (0, -1))):
                out[y, x] = OUTLINE
    m = fg & (out.mean(2) < 170); out[m] = (out[m] * 0.85).astype(int)
    out[(a == [255, 0, 255]).all(2) & ~(out == OUTLINE).all(2)] = BG
    return Image.fromarray(out.clip(0, 255).astype(np.uint8))


# MonoMyth 37's colours, by name, then by region -> Kimaris's
g, G, L, n = (88, 96, 104), (128, 136, 144), (184, 184, 208), (56, 56, 64)
a_, b_, d_, h_ = (152, 104, 104), (96, 72, 72), (88, 40, 48), (208, 160, 144)
HAIR = {L: (236, 231, 213), G: (208, 204, 200), g: (166, 166, 161), n: (129, 111, 107)}
SCARF = {(192, 104, 144): (182, 62, 50), (144, 88, 112): (132, 34, 28)}
TUNIC = {a_: (236, 231, 213), b_: (206, 200, 190), d_: (150, 144, 136)}
SHIRT = {L: (236, 231, 213), G: (206, 200, 190), g: (176, 170, 162), n: (150, 144, 136)}
BELT = {L: (236, 206, 164), G: (182, 62, 50), g: (154, 47, 38), n: (101, 16, 10)}
TROUSERS = {G: (240, 222, 190), g: (230, 202, 160), n: (190, 160, 124)}
GLOVE = {(248, 216, 200): (182, 62, 50), h_: (154, 47, 38), (184, 112, 96): (101, 16, 10)}
BOOTS = {h_: (176, 96, 76), a_: (150, 60, 48), b_: (118, 36, 28), d_: (80, 14, 10)}


def option2():
    a = np.array(Image.open(MM37).convert('RGB')); out = a.copy()
    for y in range(64):
        for x in range(64):
            c = tuple(int(v) for v in a[y, x])
            if c == (150, 150, 165) or x == 63: out[y, x] = BG; continue
            if c in SCARF: out[y, x] = SCARF[c]
            elif c in GLOVE and ((x <= 12 and 20 <= y <= 29) or (36 <= x <= 44 and 15 <= y <= 23)):
                out[y, x] = GLOVE[c]                                                       # red gloves, as his own
            elif y <= 15 and 22 <= x <= 40 and c in HAIR: out[y, x] = HAIR[c]
            elif 8 <= y <= 20 and x >= 38 and c == d_: out[y, x] = (101, 16, 10)          # the scarf's edge
            elif 20 <= y <= 30 and 30 <= x <= 40 and c in SHIRT: out[y, x] = SHIRT[c]     # the shirt under the coat
            elif 31 <= y <= 33 and 30 <= x <= 40 and c in BELT: out[y, x] = BELT[c]       # a red belt, as his own
            elif 17 <= y <= 36 and c in TUNIC: out[y, x] = TUNIC[c]
            elif 34 <= y <= 50 and c in TROUSERS: out[y, x] = TROUSERS[c]
            elif y >= 45 and c in BOOTS: out[y, x] = BOOTS[c]
    for x0, x1 in FOLD.items(): out[(out == x0).all(2)] = x1                           # down to 16 colours
    return Image.fromarray(out)


FOLD = {(248, 248, 248): (236, 231, 213), (236, 206, 164): (230, 202, 160), (208, 204, 200): (206, 200, 190),
        (176, 170, 162): (206, 200, 190), (166, 166, 161): (150, 144, 136), (88, 96, 104): (150, 144, 136),
        (176, 96, 76): (182, 62, 50), (154, 47, 38): (150, 60, 48), (132, 34, 28): (118, 36, 28),
        (101, 16, 10): (80, 14, 10), (184, 112, 96): (152, 104, 104), (96, 72, 72): (88, 40, 48)}


def install():
    """Option 1 snapped back onto his own 16-colour palette, slot 14 (unused) becoming the outline."""
    src = Image.open(KIM); P = np.array(src.getpalette()[:48]).reshape(16, 3); P[14] = OUTLINE
    o = np.array(option1().convert('RGB')).astype(int); idx = np.zeros(o.shape[:2], np.uint8)
    for y in range(o.shape[0]):
        for x in range(o.shape[1]):
            if tuple(o[y, x]) != BG: idx[y, x] = 1 + ((P[1:] - o[y, x]) ** 2).sum(1).argmin()
    im = Image.fromarray(idx, 'P'); im.putpalette(P.flatten().tolist() + [0] * (768 - 48)); im.save(INSTALLED)
    option2().save('tools/art/necropolis/kimaris/kimaris_option2_reserve.png')


if __name__ == '__main__' and sys.argv[1:] != ['install-pumpkin']:
    if sys.argv[1] == 'install': install()
    else: option1().save(sys.argv[1]); option2().save(sys.argv[2])


# ---- Option 2 with a jack-o'-lantern (user 2026-11-30: option 2 after all, "instead of him stepping on a box ... a
# jack o' lantern pumpkin"). The box under his raised boot (rows 53-62) is drawn over by a carved pumpkin, lit from
# within; to keep 16 colours, three face shades fold into their neighbours (the hair's warm dark into its grey, the
# deepest face red into the scarf's darkest, a pink face shade into the skin's mid) and the pumpkin takes their slots.
ORANGE_HI, ORANGE, GLOW = (248, 160, 56), (224, 112, 24), (248, 224, 96)
PUMPKIN_FOLD = {(129, 111, 107): (150, 144, 136), (88, 40, 48): (80, 14, 10), (152, 104, 104): (208, 160, 144)}


def pumpkin(out, cx=48.0, cy=57.0, rx=10.2, ry=6.2):
    K, DARK, DEEP = (8, 8, 8), (150, 60, 48), (118, 36, 28)
    for y in range(52, 64):
        for x in range(36, 61):
            if y >= 53 or (x < 43 or x > 51):          # (row 52 is the boot's sole, but for the pumpkin's shoulders)
                if 38 <= x <= 58 and 53 <= y <= 62: out[y, x] = BG
    inside = lambda x, y: ((x - cx) / rx) ** 2 + ((y - cy) / ry) ** 2 <= 1.0
    for y in range(52, 64):
        for x in range(36, 61):
            if not inside(x, y) or (y <= 52 and 43 <= x <= 51): continue
            u = (x - cx) / rx; v = (y - cy) / ry
            c = ORANGE
            if u < -0.35 and v < 0.2: c = ORANGE_HI                           # lit from the upper left
            if u > 0.45 or v > 0.6: c = DARK                                   # shade, lower right
            if abs(abs(u) - 0.5) < 0.09: c = DARK if c != ORANGE_HI else ORANGE  # the ribs
            if v > 0.85 or (u > 0.8 and v > 0.2): c = DEEP
            out[y, x] = c
    for y in range(51, 64):                                                    # the outline
        for x in range(36, 61):
            if inside(x, y) or (y <= 52 and 43 <= x <= 51 and y >= 51): continue
            if any(inside(x + dx, y + dy) for dx, dy in ((1, 0), (-1, 0), (0, 1), (0, -1))): out[y, x] = K
    # the carving, drawn as a picture centred on the pumpkin: g glow, d the deep rim at a cut's edge
    CARVE = ["  ddd       ddd  ",
             " dgggd     dgggd ",
             "  ggg   d   ggg  ",
             "   g   dgd   g   ",
             "  g  g  g  g  g  ",
             "  ggggggggggggg  ",
             "    gg  gg  gg   "]
    x0, y0 = int(round(cx)) - 8, 53
    face = {(x0 + i, y0 + j): ch for j, row in enumerate(CARVE) for i, ch in enumerate(row) if ch in 'gd'}
    for (x, y), k in face.items(): out[y, x] = GLOW if k == 'g' else (80, 14, 10)
    return out


def option2_pumpkin():
    out = np.array(option2().convert('RGB'))
    for c0, c1 in PUMPKIN_FOLD.items(): out[(out == c0).all(2)] = c1
    out = pumpkin(out)
    im = Image.fromarray(out); assert len(im.getcolors(4096)) <= 16, len(im.getcolors(4096))
    return im


def install_pumpkin():
    """Option 2 with the jack-o'-lantern into the game (user 2026-11-30, replacing option 1): index 0 the background."""
    a = np.array(option2_pumpkin().convert('RGB'))
    cols = [BG] + sorted({tuple(int(v) for v in c) for c in a.reshape(-1, 3)} - {BG})
    lut = {c: i for i, c in enumerate(cols)}
    idx = np.array([[lut[tuple(int(v) for v in c)] for c in row] for row in a], np.uint8)
    im = Image.fromarray(idx, 'P'); pal = [(255, 0, 255)] + cols[1:]
    im.putpalette([v for c in pal for v in c] + [0] * (768 - 3 * len(pal))); im.save(INSTALLED)


if __name__ == '__main__' and sys.argv[1:] == ['install-pumpkin']:
    install_pumpkin()
