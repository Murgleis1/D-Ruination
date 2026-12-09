"""Cadmus's portrait, his eyes hidden (user 2026-12-08: "more mysterious, almost like a 90's Japanese visual novel
design choice where the protagonist's eyes were often hidden by his bangs"). Mocks, nothing written to the game yet:
  A  the bangs lengthened: a fringe of pointed locks falling from under the brim over both eyes (rows 51-57)
  B  the same fringe, a single red glint of his right eye left showing between two locks
  C  the brim lowered: its front edge brought down three rows over the eyes, the shadow under it
Both expressions (neutral, smile) take the same edit: they differ only at the mouth (rows 64-68).
Usage: python3 tools/art/cadmus_bangs.py   -> assets/portrait_rework/cadmus_eyes_hidden_mock.png"""
import os
import numpy as np
from PIL import Image, ImageDraw
G = '/home/claude/repo/codebase/graphics/portraits/'
OUT = '/home/claude/repo/assets/portrait_rework/'
# palette indices (cadmus_neutral.gbapal): b outline, 7 dark hair, f mid hair, 4 light strand / shade, 9 skin shade,
# 2 skin, d/1 the hat's purples, a red (iris)
B, H7, HF, H4, SK9, SK2, HAT1, HATD, RED = 11, 7, 15, 4, 9, 2, 1, 13, 10

# the fringe: (tip x, tip row, half-width at row 51); the locks overlap at the top so rows 51-53 are hair from x 13 to
# x 50 (both eyes: x 25-31 and x 44-49), their tips falling to rows 54-57 with skin between them below the eyes
LOCKS = [(13, 55, 3), (18, 58, 4), (23, 57, 4), (28, 59, 4), (33, 56, 4), (38, 58, 4), (43, 59, 4), (48, 57, 4),
         (52, 55, 3)]
TOP = 50                                                 # the row under the brim's edge


def fringe(p, glint=False):
    q = p.copy(); hair = np.zeros(p.shape, bool)
    for tx, ty, hw in LOCKS:
        for y in range(TOP, ty + 1):
            w = hw * (ty - y) / (ty - TOP + 1e-9)          # tapering to the tip
            for x in range(int(round(tx - w)), int(round(tx + w)) + 1):
                hair[y, x] = True
    # only over the face (skin, eyes, the old strands), never over the hat or past the face's outline
    face = np.isin(p, [SK9, SK2, 8, 5, 12, 14, RED, H4, H7, HF, 6])
    hair &= face
    q[hair] = H7
    # light down each lock's left edge, an outline where the hair meets skin below
    for tx, ty, hw in LOCKS:                             # a light strand down each lock, left of its middle
        for y in range(TOP + 2, ty - 1):
            if hair[y, tx - 1]: q[y, tx - 1] = HF
    for y in range(TOP, 60):
        for x in range(1, 79):
            if hair[y, x] and not hair[y, x - 1]: q[y, x] = B
            if hair[y, x] and y + 1 < 80 and not hair[y + 1, x] and face[y + 1, x]: q[y, x] = B
    # the brim's shadow over the top row of the fringe
    for x in range(80):
        if hair[TOP, x]: q[TOP, x] = B
    if glint:                                            # one red point of his right eye between two locks
        q[53, 46] = RED; q[53, 47] = RED
    return q


def brim(p):
    """the brim's front edge brought down three rows over the eyes: the hat's own outline row (50) moved to row 53,
    rows 50-52 filled with the brim's underside (dark purple) where the face was, a hard edge below"""
    q = p.copy()
    face = np.isin(p, [SK9, SK2, 8, 5, 12, 14, RED, H4, H7, HF, 6])
    for x in range(12, 54):                              # across the face, under the brim
        for y in (50, 51, 52, 53):
            if face[y, x]: q[y, x] = HATD
        if face[54, x]: q[54, x] = B
    return q


def features(p):
    """the nose and the mouth line a step darker, so the expression reads (user 2026-12-08): within the nose and
    mouth (x 32-46, rows 60-68) the grey-brown shade (4) goes to the mid hair brown (f), the skin shade (9) to (4)"""
    q = p.copy(); r = q[60:69, 32:47]; was = r.copy()
    r[was == H4] = HF; r[was == SK9] = H4
    return q


def show(img, pal):
    a = pal[img]; a[img == 0] = (40, 40, 48); return Image.fromarray(a)


if __name__ == '__main__':
    os.makedirs(OUT, exist_ok=True)
    im = Image.open(G + 'cadmus_neutral.png'); p = np.array(im)
    pal = np.array(im.getpalette()[:48], np.uint8).reshape(16, 3)
    sm = np.array(Image.open(G + 'cadmus_smile.png'))
    F = features
    cols = [('now', p), ('A  bangs', F(fringe(p))), ('B  bangs, a glint', F(fringe(p, True))), ('C  lower brim', F(brim(p))),
            ('A  smile', F(fringe(sm)))]
    Z = 5; S = Image.new('RGB', (len(cols) * (80 * Z + 12) + 12, 80 * Z + 34), (28, 28, 34)); d = ImageDraw.Draw(S)
    for i, (n, a) in enumerate(cols):
        S.paste(show(a, pal).resize((80 * Z, 80 * Z), 0), (12 + i * (80 * Z + 12), 28)); d.text((14 + i * (80 * Z + 12), 8), n, fill=(255, 230, 140))
    for i, (n, a) in enumerate(cols):                    # and at the game's own size, 1x and 2x, along the bottom
        S2 = show(a, pal); S.paste(S2, (12 + i * (80 * Z + 12), 28 + 80 * Z - 84)); S.paste(S2.resize((160, 160), 0), (12 + i * (80 * Z + 12) + 80 * Z - 164, 28 + 80 * Z - 164))
    S.save(OUT + 'cadmus_eyes_hidden_mock.png'); print('saved', S.size)
