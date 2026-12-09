"""Cadmus's portrait, his eyes hidden (user 2026-12-08: "more mysterious, almost like a 90's Japanese visual novel
design choice where the protagonist's eyes were often hidden by his bangs"), and his nose and mouth a shade darker so
his expression reads. Mocks only; nothing is written to the game until the user picks one:
  A  bangs: his own lock from under the brim's left edge copied over each eye
  B  A with one red point of his right eye left between the locks
  C  the brim lowered: its own underside rows copied two rows down over the eyes (MonoMyth's #7-#8)
Both expressions take the same edit (they differ only at the mouth, rows 64-68).
Usage: python3 tools/art/cadmus_bangs.py   -> assets/portrait_rework/cadmus_eyes_hidden_mock.png"""
import os
import numpy as np
from PIL import Image, ImageDraw
G = '/home/claude/repo/codebase/graphics/portraits/'
OUT = '/home/claude/repo/assets/portrait_rework/'
# palette indices (cadmus_neutral.gbapal): b outline, 7 dark hair, f mid hair, 4 light strand / shade, 9 skin shade,
# 2 skin, d/1 the hat's purples, a red (iris)
B, H7, HF, H4, SK9, SK2, HAT1, HATD, RED = 11, 7, 15, 4, 9, 2, 1, 13, 10

# Every pixel placed is one already on the portrait (user 2026-12-08: "if you're going to extend hair, sample the exact
# pixels of the hair already on the sprite"); the references studied: MonoMyth's busts #7-#8 (the hat's brim low, the
# eyes lost in its shadow), #12, #156-#158 (bangs over the eyes) and Ghost Grey's (tags 342/350/353/354: long strands
# falling over the eyes, the gaps between them in shadow; 260/272: a cap's brim and its shadow over the eyes).
# His own lock under the brim's left edge (rows 51-59, x 12-24): outline b, dark brown 7, its tip in 4/9 below.
LOCK = (51, 60, 12, 25)
LOCK_KEEP = (B, H7, H4, HF)                              # the lock's own pixels; skin round it is left alone
EYES = (5, 12, 14, RED)                                  # the eye whites, the iris, the catchlights
# where copies of the lock go, (dx, dy) from the original: one over each eye
COPIES = ((10, 0), (28, -1))


def lock_mask(p):
    y0, y1, x0, x1 = LOCK; r = p[y0:y1, x0:x1]
    m = np.isin(r, LOCK_KEEP)
    m[:, :4] &= r[:, :4] != B                            # (not the brim's outline at its left end)
    return r, m


def fringe(p, glint=False):
    q = p.copy(); r, m = lock_mask(p); y0, y1, x0, x1 = LOCK
    for dx, dy in COPIES:
        sub = q[y0 + dy:y1 + dy, x0 + dx:x1 + dx]
        under = ~np.isin(sub, [HAT1, HATD, 0])           # never onto the hat or past the face
        sub[m & under] = r[m & under]
    # what is left of the eyes goes to the face's own shade (9) under the brim
    band = q[49:56, 20:52]; band[np.isin(band, EYES)] = SK9
    band[(band == H4) & np.isin(p[49:56, 20:52], EYES + (H4,)) & (np.arange(32)[None, :] > 4)] = SK9
    if glint: q[52, 45] = RED
    return q


def brim(p, rows=2):
    """the brim lowered by its own pixels: its underside rows (47-50) copied `rows` rows down across the face; what is
    left of the eyes (whites, iris, catchlights and the grey-brown lid lines in the eye boxes) to the face's shade (9)"""
    q = p.copy(); band = p[47:51, 13:50]
    for k in range(1, rows + 1):
        sub = q[47 + k:51 + k, 13:50]
        keep = np.isin(band, [B, HAT1, HATD, 7])
        sub[keep] = band[keep]
    for y0, y1, x0, x1 in ((50, 55, 24, 32), (49, 54, 42, 50)):         # the two eye boxes
        e = q[y0:y1, x0:x1]; e[np.isin(e, EYES + (H4,))] = SK9
    # the brim's right end closed onto the ear (user 2026-12-08: "a triangle cut out of his hat"): the wedge of skin
    # between the lowered brim and the ear's outline (x 47-54) filled with the brim's own outline colour, its bottom
    # stepping up toward the ear
    for y in range(45, 49 + rows):
        for x in range(47, 55):
            if q[y, x] == SK9 and (y < 47 + rows or x < 51): q[y, x] = B
    return q


def features(p):
    """the nose and the mouth line a step darker, so the expression reads (user 2026-12-08), with the face's own
    shades: within the nose and mouth (x 32-46, rows 60-68) 4 -> f and 9 -> 4"""
    q = p.copy()
    # the cheek crease right of the mouth (the smile's (43-44, 64), the neutral's (43, 65)) taken out first (user
    # 2026-12-08: "this dimple thing on his face is distracting"): each pixel of it to the skin beside it on its left
    for y in range(63, 67):
        for x in range(43, 46):
            if q[y, x] == SK9: q[y, x] = q[y, 42]
    r = q[60:69, 32:47]; was = r.copy()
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
    cols = [('now', p), ('A  bangs (his own lock, copied)', F(fringe(p))), ('B  bangs, a red glint', F(fringe(p, True))),
            ('C  brim lowered 2 rows', F(brim(p))), ('C3  brim lowered 3 rows', F(brim(p, 3))), ('C  smile', F(brim(sm)))]
    Z = 4; W = 80 * Z + 16
    S = Image.new('RGB', (len(cols) * W + 16, 24 + 80 * Z + 12 + 160 + 12), (28, 28, 34)); d = ImageDraw.Draw(S)
    for i, (n, a) in enumerate(cols):
        x = 16 + i * W; v = show(a, pal)
        d.text((x, 6), n, fill=(255, 230, 140))
        S.paste(v.resize((80 * Z, 80 * Z), 0), (x, 24))
        S.paste(v.resize((160, 160), 0), (x, 24 + 80 * Z + 12)); S.paste(v, (x + 172, 24 + 80 * Z + 12))
    S.save(OUT + 'cadmus_eyes_hidden_mock.png'); print('saved', S.size)


def install():
    # (run on the originals from git, never twice on the installed art)
    """the user's pick (2026-12-08: "I like this one"): C3, the brim three rows lower, with the darker nose and mouth,
    written over both expressions (indexed, their own palette kept)"""
    for name in ('cadmus_neutral', 'cadmus_smile'):
        im = Image.open(G + name + '.png'); out = Image.fromarray(features(brim(np.array(im), 3)), 'P')
        out.putpalette(im.getpalette()); out.info['transparency'] = im.info.get('transparency')
        if out.info['transparency'] is None: del out.info['transparency']
        out.save(G + name + '.png', **({'transparency': im.info['transparency']} if 'transparency' in im.info else {}))
        print('installed', name)
