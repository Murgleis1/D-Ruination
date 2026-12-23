"""Sir Novan Thulemore's overworld sprite, from MonoMyth's Locke (overworld #92; tools/monomyth/mm_overworld.py
extract 92), to match his approved portrait (novan_portraits.py, pass 3): grey hair streaked black and white, Patchy's
three-pixel mouth, harsh brows, a charcoal coat with gold trim over a crimson collar, a gold brooch.

Frames as MonoMyth stores them: S, N, W, walk S x2, walk N x2, walk W x2 (Locke's 10th, a special pose, is dropped).

    python3 tools/art/novan/novan_overworld.py assets/novan_reference/mm_ow92_locke.png assets/novan_reference
"""
import sys
import numpy as np
from PIL import Image

PAL = {
    0: (104, 192, 160),                                   # background (transparent)
    3: (232, 232, 236), 2: (160, 158, 166), 4: (104, 102, 112), 6: (40, 38, 46),   # hair: Locke's red ramp -> grey
    14: (88, 92, 112), 12: (64, 66, 84), 11: (48, 50, 66),                      # coat: Locke's pinks -> charcoal
    15: (184, 64, 64), 1: (120, 32, 40),                  # collar: Locke's grey-blue -> crimson; 1 (free) its shade
    10: (224, 176, 64),                                   # gold (10 was only in the dropped pose)
}
COAT, COLLAR = (11, 12, 14), (15,)
FRONT = (0, 3, 4); WEST = (2, 7, 8)


def eyes_row(f):
    """The row of a front frame with the eyes: '7 5 9 9 5 7' across the face."""
    for y in range(32):
        r = list(f[y])
        for x in range(10):
            if r[x:x + 6] == [7, 5, 9, 9, 5, 7]: return y, x + 1
    return None


def edit_front(f):
    y, x = eyes_row(f)                  # x = the left eye's column; Locke's eyes are 2 rows (y, y+1)
    # harsh brows: Locke's bright band over the eyes (it makes them wide) dimmed to skin, a grey brow over each eye
    # running from its outer corner, the light between the eyes taken down too
    f[y - 1, x - 1:x + 5] = 8
    f[y - 1, x - 1] = 4; f[y - 1, x] = 4; f[y - 1, x + 3] = 4; f[y - 1, x + 4] = 4
    f[y, x + 1] = 8; f[y, x + 2] = 8
    # the mouth: Patchy's (MonoMyth #179) three dark pixels (user 2026-12-22, user_mouth_three_pixels*.png: "these three
    # black pixels is all you need"): a 2-pixel dark over the lip, a dark pixel at each corner a row lower, drooping.
    # Locke's eyes are 2 rows tall; their lower row becomes skin to make the room, as Patchy's eyes are one row.
    f[y + 1, x] = 8; f[y + 1, x + 3] = 8
    f[y + 1, x + 1] = 6; f[y + 1, x + 2] = 6
    f[y + 2, x] = 6; f[y + 2, x + 3] = 6
    return f


def edit_west(f):
    y = next(r for r in range(16, 24) if f[r, 5] == 5 and f[r, 4] == 7)    # the eye
    f[y - 1, 4] = 4; f[y - 1, 5] = 4                 # brow
    f[y + 1, 5] = 8                                  # the eye one row tall
    f[y + 1, 4] = 6                                  # the mouth over the lip, as Patchy's side view
    f[y + 2, 5] = 6                                  # its corner, a row lower
    return f


def body(f):
    o = f.copy(); H, W = o.shape
    for y in range(22, 32):
        for x in range(W):
            if f[y, x] == 9: o[y, x] = 15                # Locke's shirt highlight -> the collar
            if f[y, x] == 2: o[y, x] = 10                # his lapel pin -> a gold brooch
    # gold trim: the coat pixel beside each lapel's outline, where the outline meets the collar
    for y in range(22, 27):
        for x in range(1, W - 1):
            if o[y, x] != 5: continue
            if o[y, x + 1] in COLLAR and o[y, x - 1] in COAT: o[y, x - 1] = 10
            if o[y, x - 1] in COLLAR and o[y, x + 1] in COAT: o[y, x + 1] = 10
    return o


def build(src):
    im = Image.open(src); idx = np.array(im); pal = np.array(im.getpalette()[:48]).reshape(16, 3).copy()
    for k, c in PAL.items(): pal[k] = c
    frames = [idx[:, i * 16:(i + 1) * 16].copy() for i in range(9)]
    out = []
    for i, f in enumerate(frames):
        if i in FRONT: f = edit_front(f)
        if i in WEST: f = edit_west(f)
        out.append(body(f))
    return np.hstack(out), pal


if __name__ == '__main__':
    src, outdir = sys.argv[1], sys.argv[2]
    sheet, pal = build(src)
    im = Image.fromarray(sheet.astype(np.uint8), 'P')
    im.putpalette([int(v) for v in pal.reshape(-1)] + [0] * 720); im.save(f'{outdir}/novan_ow_sheet.png')
    rgb = pal[sheet].astype(np.uint8)
    Image.fromarray(rgb).resize((sheet.shape[1] * 8, 256), Image.NEAREST).save(f'{outdir}/novan_ow_preview.png')
