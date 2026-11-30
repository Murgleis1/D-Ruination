"""A painted battle background from a plain image (the user's set, 2026-11-30: 512x288 posterised paintings, twice the
GBA's 256x144 battle-background picture) into our battle terrain format, the same as Fantasma's: tiles.png (16 tiles
wide, a 48-colour palette for banks 2-4, index 0 of each bank unused) and map.bin (64x32 entries; the picture in rows
0-17 of the first 32 columns, as Fantasma's are laid out; the rest one blank tile).

  1. The image is scaled to 256 wide (crop_y picks the 144-pixel band if it is taller) and taken to 5-bit colour.
  2. Each 8x8 tile goes to one of three banks, and each bank gets 15 colours: k-means over the tiles (a tile's error
     is its pixels' distance to the nearest colour of its bank), a few rounds of assigning tiles and re-fitting banks.
  3. Identical tiles (and their flips) share one; if more than 511 are left, the closest pairs are merged until 511.
Usage: python3 image_bg.py board OUT.png IMG... | python3 image_bg.py write IMG OUT_DIR [crop_y] [preview.png]"""
import os, sys
import numpy as np
from PIL import Image, ImageDraw

W, H = 256, 144
TW, TH = W // 8, H // 8


def load(path, crop_y=None):
    im = Image.open(path).convert('RGB')
    h = round(im.height * W / im.width)
    im = im.resize((W, h), Image.LANCZOS)
    if h < H:
        im = im.resize((round(im.width * H / h), H), Image.LANCZOS); x0 = (im.width - W) // 2
        im = im.crop((x0, 0, x0 + W, H))
    else:
        y0 = (h - H) // 2 if crop_y is None else crop_y
        im = im.crop((0, y0, W, y0 + H))
    a = np.asarray(im).astype(np.int32)
    return (a >> 3) << 3 | (a >> 5)           # 5-bit, as the GBA shows it


def tiles_of(a):
    return a.reshape(TH, 8, TW, 8, 3).transpose(0, 2, 1, 3, 4).reshape(-1, 64, 3).astype(np.float32)


def kmeans(px, k, iters=12, seed=0):
    rng = np.random.default_rng(seed)
    u = np.unique(px.astype(np.int32), axis=0).astype(np.float32)
    if len(u) <= k: return u
    c = u[rng.choice(len(u), k, replace=False)]
    for _ in range(iters):
        d = ((px[:, None, :] - c[None]) ** 2).sum(-1); lab = d.argmin(1)
        for j in range(k):
            sel = px[lab == j]
            if len(sel): c[j] = sel.mean(0)
    return c


def fit(a, banks=3, ncol=15, rounds=4):
    T = tiles_of(a)
    feat = T.mean(1)
    c = kmeans(feat, banks, seed=1)
    lab = ((feat[:, None] - c[None]) ** 2).sum(-1).argmin(1)
    for r in range(rounds):
        pals = []
        for b in range(banks):
            sel = T[lab == b].reshape(-1, 3)
            if len(sel) == 0: sel = T.reshape(-1, 3)
            sub = sel[np.random.default_rng(r).choice(len(sel), min(len(sel), 6000), replace=False)]
            p = kmeans(sub, ncol, seed=r)
            pals.append(np.vstack([p, np.repeat(p[:1], ncol - len(p), 0)]) if len(p) < ncol else p)
        pals = np.array(pals)                                    # banks x ncol x 3
        err = np.stack([((T[:, :, None, :] - pals[b][None, None]) ** 2).sum(-1).min(-1).sum(-1) for b in range(banks)], 1)
        lab = err.argmin(1)
    pals = np.clip(np.round(pals / 8) * 8, 0, 248).astype(np.int32)
    pals = (pals >> 3) << 3 | (pals >> 5)
    idx = np.stack([((T[i][:, None, :] - pals[lab[i]][None]) ** 2).sum(-1).argmin(1) + 1 for i in range(len(T))])
    return pals, lab, idx.reshape(-1, 8, 8).astype(np.uint8)


def dedupe(idx, lab, pals, limit=511):
    """tile set and map entries; identical tiles (flips too, the same bank) share one; then merge the closest"""
    keys = {}; tiles = []; ent = []
    for i, t in enumerate(idx):
        b = int(lab[i]); hit = None
        for fl, tt in ((0, t), (0x400, t[:, ::-1]), (0x800, t[::-1]), (0xC00, t[::-1, ::-1])):
            k = (b, tt.tobytes())
            if k in keys: hit = (keys[k], fl); break
        if hit is None:
            keys[(b, t.tobytes())] = len(tiles); tiles.append((b, t)); hit = (len(tiles) - 1, 0)
        ent.append([hit[0], hit[1], b])
    ent = np.array(ent)
    while len(tiles) > limit:                                   # merge the two most alike tiles of one bank
        rgb = np.array([pals[b][t.reshape(-1) - 1] for b, t in tiles], np.float32)
        use = np.bincount(ent[:, 0], minlength=len(tiles))
        best = None
        cand = np.argsort(use)[:max(64, (len(tiles) - limit) * 4)]   # rarely used tiles go first
        for i in cand:
            same = [j for j in range(len(tiles)) if j != i and tiles[j][0] == tiles[i][0]]
            if not same: continue
            d = ((rgb[same] - rgb[i]) ** 2).sum((1, 2))
            j = same[int(d.argmin())]; s = float(d.min()) * use[i]
            if best is None or s < best[0]: best = (s, i, j)
        _, i, j = best
        ent[(ent[:, 0] == i), 1] = 0; ent[(ent[:, 0] == i), 0] = j
        tiles.pop(i); ent[ent[:, 0] > i, 0] -= 1
    return tiles, ent


def build(path, crop_y=None):
    a = load(path, crop_y)
    pals, lab, idx = fit(a)
    tiles, ent = dedupe(idx, lab, pals)
    return a, pals, tiles, ent


def render(pals, tiles, ent):
    img = np.zeros((H, W, 3), np.uint8)
    for n, (t, fl, b) in enumerate(ent):
        g = tiles[t][1]
        if fl & 0x400: g = g[:, ::-1]
        if fl & 0x800: g = g[::-1]
        y, x = divmod(n, TW); img[y * 8:y * 8 + 8, x * 8:x * 8 + 8] = pals[b][g - 1]
    return img


def battle_view(img):
    """as the battle shows it: 240 wide, the message box over the bottom"""
    v = np.zeros((160, 240, 3), np.uint8); v[:H] = img[:, 8:248]
    v[112:] = (40, 48, 72); v[116:156, 4:236] = (232, 232, 240)
    return v


def write(path, out, crop_y=None, preview=None):
    a, pals, tiles, ent = build(path, crop_y)
    os.makedirs(out, exist_ok=True)
    n = len(tiles) + 1                                           # + the blank tile, last
    h = (n + 15) // 16; sheet = np.zeros((h * 8, 128), np.uint8)
    for k, (b, t) in enumerate(tiles): sheet[(k // 16) * 8:(k // 16) * 8 + 8, (k % 16) * 8:(k % 16) * 8 + 8] = t
    pal = np.zeros((48, 3), np.uint8)
    for b in range(3): pal[b * 16 + 1:b * 16 + 16] = pals[b]; pal[b * 16] = pals[b][0]
    im = Image.fromarray(sheet, 'P'); im.putpalette([int(v) for v in pal.reshape(-1)] + [0] * (768 - 144)); im.save(out + '/tiles.png')
    blank = (len(tiles)) | (2 << 12)
    m = np.full(2048, blank, np.uint16)
    for k, (t, fl, b) in enumerate(ent):
        y, x = divmod(k, TW); m[y * 32 + x] = t | fl | ((b + 2) << 12)
    m.astype('<u2').tofile(out + '/map.bin')
    if preview: Image.fromarray(battle_view(render(pals, tiles, ent))).save(preview)
    print(os.path.basename(path), 'tiles', n)


def board(out, paths):
    cols = 4; rows = (len(paths) + cols - 1) // cols
    S = Image.new('RGB', (cols * 492 + 12, 34 + rows * 350), (32, 32, 38)); d = ImageDraw.Draw(S)
    d.text((12, 10), "The user's backgrounds (2026-11-30) as the GBA would show them: 256x144, 3 banks of 15 colours, <=512 tiles; "
           "the message box drawn over the bottom", fill=(255, 255, 255))
    for i, p in enumerate(paths):
        a, pals, tiles, ent = build(p)
        x, y = 12 + (i % cols) * 492, 34 + (i // cols) * 350
        lab = os.path.basename(p)[8:-4]
        d.text((x, y + 2), '%d. %s  (%d tiles)' % (i + 1, lab, len(tiles) + 1), fill=(255, 230, 90))
        S.paste(Image.fromarray(battle_view(render(pals, tiles, ent))).resize((480, 320), 0), (x, y + 18))
        print(lab, len(tiles) + 1, flush=True)
    S.save(out)


if __name__ == '__main__':
    if sys.argv[1] == 'board': board(sys.argv[2], sys.argv[3:])
    else: write(sys.argv[2], sys.argv[3], int(sys.argv[4]) if len(sys.argv) > 4 and sys.argv[4] != '-' else None,
                sys.argv[5] if len(sys.argv) > 5 else None)
