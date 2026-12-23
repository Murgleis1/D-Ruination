"""Valkeerin's follower sprite (32x32 class) from the user's own 32x32 sheet (user_valkeerin32x32.png,
2026-12-22: "Could you possibly work with these a bit for the 32x32 size?").

The sheet is 3 x 4 frames of 32x32 (rows: down, up, left, right; columns: standing, step, step), resized with
smoothing (2,274 colours). Work done, and only this:
  1. colours: the sheet's own 15 (k-means over its opaque pixels; mean error 7.6 of 255 per channel);
  2. blending specks: a lone pixel (no 4-neighbour shares its colour, none transparent) whose brightness lies
     BETWEEN its neighbours' is a resize blend and takes the colour of its nearest-in-brightness neighbour; lone
     pixels darker or lighter than all four (eyes, outline dots, glints) stay;
  3. left = the user's right row mirrored (the two rows are the same drawing resampled separately, 85% alike;
     the right row is the user's profile drawing), as the game flips one side for the other;
  4. one ground line: EVERY frame puts its lowest foot on FOOT, as every frame of Chien-Pao's does (the game
     bobs followers itself, OW_FOLLOWERS_BOBBING; a bob drawn into the steps doubled it and lifted her off
     Osrid's ground line: user 2026-12-22, "her body is not directly behind Osrid").
Nine frames, the standard (NPC) layout for sAnimTable_Following_3F: 0 down, 1 up, 2 left, 3-4 down steps,
5-6 up steps, 7-8 left steps.
"""
import numpy as np
from PIL import Image

SRC = '/home/claude/repo/assets/valkeerin_reference/user_valkeerin32x32.png'
FOOT = 30          # Chien-Pao's foot row (every frame); user 2026-12-22: she stood behind and above Osrid


def palette():
    return np.load('/tmp/valk/u32_pal.npy')


def indexed(C):
    a = np.array(Image.open(SRC).convert('RGBA')).astype(float)
    idx = np.zeros(a.shape[:2], np.uint8)
    op = a[..., 3] > 0
    lab = ((a[..., None, :3] - C[None, None]) ** 2).sum(-1).argmin(-1) + 1
    idx[op] = lab[op]
    return idx


def unblend(f, lum):
    g = f.copy()
    H, W = f.shape
    for y in range(1, H - 1):
        for x in range(1, W - 1):
            v = f[y, x]
            if not v: continue
            nb = [f[y - 1, x], f[y + 1, x], f[y, x - 1], f[y, x + 1]]
            if 0 in nb or v in nb: continue
            nl = [lum[n] for n in nb]
            if min(nl) < lum[v] < max(nl):
                g[y, x] = nb[int(np.argmin([abs(l - lum[v]) for l in nl]))]
    return g


def frames():
    C = palette()
    lum = np.concatenate([[0], C.sum(1)])
    idx = indexed(C)
    get = lambda r, c: unblend(idx[r * 32:(r + 1) * 32, c * 32:(c + 1) * 32], lum)
    d = {'down': [get(0, c) for c in range(3)], 'up': [get(1, c) for c in range(3)],
         'left': [get(3, c)[:, ::-1] for c in range(3)]}
    for k, fs in d.items():
        d[k] = [np.roll(f, FOOT - np.where(f > 0)[0].max(), axis=0) for f in fs]
    return d


def sheet():
    d = frames()
    order = [d['down'][0], d['up'][0], d['left'][0], d['down'][1], d['down'][2], d['up'][1], d['up'][2],
             d['left'][1], d['left'][2]]
    return np.concatenate(order, axis=1)


if __name__ == '__main__':
    C = palette()
    s = sheet()
    np.save('/tmp/valk/f32u_sheet.npy', s)
    PP = np.vstack([[150, 200, 150], C]).astype(np.uint8)
    d = frames()
    rows = [d['down'], d['up'], d['left'], [f[:, ::-1] for f in d['left']]]
    grid = np.vstack([np.hstack(r) for r in rows])
    Image.fromarray(PP[grid]).resize((96 * 8, 128 * 8), Image.NEAREST).save(
        '/home/claude/repo/assets/valkeerin_reference/f32_user_clean_v1.png')
    before = indexed(C)
    Image.fromarray(np.hstack([PP[before], np.full((128, 4, 3), 40, np.uint8), PP[grid]])).resize((196 * 6, 128 * 6), Image.NEAREST).save('/tmp/valk/f32u_before_after.png')
