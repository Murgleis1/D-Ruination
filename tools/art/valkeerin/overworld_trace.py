"""Valkeerin's overworld: an exact trace of the user's concept art (user 2026-12-22: "trace every single pixel").

The concept is the user's sprite upscaled 6.75x with smoothing, on a dark gradient. Grid (measured per frame, all
agree within 0.25 px): 6.75 px per sprite pixel, origin (6.5, 5.75). Each sprite pixel is read at its cell's centre
(the mean of the 2x2 screen pixels there, clear of the smoothed edges); cells within 30 of the fitted gradient are
transparent; every other cell takes the nearest of the concept's own 15 colours (k-means over all its sprite cells).
Nothing is redrawn, mirrored or recoloured.

    python3 tools/art/valkeerin/overworld_trace.py -> /tmp/valk/trace_{down,up}{0,1,2}.png, the palette, a check image
"""
import numpy as np
from PIL import Image
import overworld_extract as O

SRC = '/home/claude/repo/assets/valkeerin_reference/user_overworld_concept.png'
S, OX, OY = 6.75, 6.5, 5.75
REGIONS = {'down': [(50, 86, 0, 50), (93, 126, 0, 50), (135, 168, 0, 50)],
           'up': [(52, 80, 48, 98), (95, 122, 48, 98), (134, 162, 48, 98)]}
BG_T = 30


def cells():
    a = np.array(Image.open(SRC).convert('RGB')).astype(float)
    H = int((a.shape[0] - OY) // S); W = int((a.shape[1] - OX) // S)
    yc = OY + (np.arange(H) + 0.5) * S; xc = OX + (np.arange(W) + 0.5) * S
    y0 = np.floor(yc - 0.5).astype(int); x0 = np.floor(xc - 0.5).astype(int)
    c = sum(a[np.clip(y0 + dy, 0, a.shape[0] - 1)][:, np.clip(x0 + dx, 0, a.shape[1] - 1)]
            for dy in (0, 1) for dx in (0, 1)) / 4
    return a, c


def kmeans(X, K, it=60):
    C = [X[np.argmax(X.sum(1))]]
    for _ in range(K - 1):
        dd = np.min(((X[:, None] - np.array(C)[None]) ** 2).sum(-1), 1); C.append(X[np.argmax(dd)])
    C = np.array(C)
    for _ in range(it):
        lab = ((X[:, None] - C[None]) ** 2).sum(-1).argmin(1)
        C = np.array([X[lab == k].mean(0) if (lab == k).any() else C[k] for k in range(K)])
    return C


def trace():
    a, c = cells()
    bg = O.fit_background(c)
    d = np.abs(c - bg).sum(-1)
    reg = np.zeros(d.shape, bool)
    for boxes in REGIONS.values():
        for (x0, x1, y0, y1) in boxes: reg[y0:y1, x0:x1] = True
    spr = (d > BG_T) & reg
    pal = kmeans(c[spr], 15).round().astype(int)
    order = np.argsort(-pal.sum(1)); pal = pal[order]            # light to dark
    idx = np.zeros(d.shape, np.uint8)
    lab = ((c[..., None, :] - pal[None, None]) ** 2).sum(-1).argmin(-1) + 1
    idx[spr] = lab[spr]
    return a, idx, pal, bg


if __name__ == '__main__':
    a, idx, pal, bg = trace()
    np.save('/tmp/valk/trace_idx.npy', idx); np.save('/tmp/valk/trace_pal.npy', pal)
    print('palette', pal.tolist())
    P = np.vstack([[0, 0, 0], pal]).astype(np.uint8)
    # the check: the trace drawn back at 6.75x over the fitted background, next to the concept
    H, W = idx.shape
    yi = np.clip(((np.arange(a.shape[0]) - OY) // S).astype(int), 0, H - 1)
    xi = np.clip(((np.arange(a.shape[1]) - OX) // S).astype(int), 0, W - 1)
    up_idx = idx[yi][:, xi]; up_bg = bg[yi][:, xi]
    rec = np.where(up_idx[..., None] > 0, P[up_idx], up_bg).clip(0, 255).astype(np.uint8)
    both = np.vstack([a.astype(np.uint8), rec])
    Image.fromarray(both).save('/tmp/valk/trace_check.png')
    for d, boxes in REGIONS.items():
        for i, (x0, x1, y0, y1) in enumerate(boxes):
            sub = idx[y0:y1, x0:x1]
            rgb = np.where(sub[..., None] > 0, P[sub], np.array([150, 200, 150], np.uint8))
            Image.fromarray(rgb.astype(np.uint8)).save(f'/tmp/valk/trace_{d}{i}.png')
