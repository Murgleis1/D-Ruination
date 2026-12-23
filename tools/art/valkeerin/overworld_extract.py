"""Valkeerin's overworld: read the user's concept art back to its own pixels.

The concept (assets/valkeerin_reference/user_overworld_concept.png) is a smoothed upscale on a dark gradient. Its grid
was measured by reconstruction error: 6.75 screen px per sprite px, origin (344.0, 12.5). Each cell is sampled at its
centre; the gradient behind is fitted (a plane per frame region from cells far from any sprite) and cells close to it
are transparent. Colours are then snapped to Valkeerin's palette (palette.py), so the frames share the battle colours.

    python3 tools/art/valkeerin/overworld_extract.py   -> /tmp/valk/ow_cells.png (all six frames, raw), ow_frames.npy
"""
import numpy as np
from PIL import Image

SRC = '/home/claude/repo/assets/valkeerin_reference/user_overworld_concept.png'
S, OX, OY = 6.75, 344.0, 12.5


def sample():
    a = np.array(Image.open(SRC).convert('RGB')).astype(float)
    H = int((a.shape[0] - OY) // S); W = int((a.shape[1] - OX) // S)
    ox0 = OX - S * int(OX // S)     # extend the grid to the left edge
    W = int((a.shape[1] - ox0) // S)
    yc = (OY + (np.arange(H) + 0.5) * S).astype(int)
    xc = (ox0 + (np.arange(W) + 0.5) * S).astype(int)
    # average a 3x3 at each centre: the smoothing blurs edges, the centre is the cleanest
    acc = np.zeros((H, W, 3))
    for dy in (-1, 0, 1):
        for dx in (-1, 0, 1):
            acc += a[np.clip(yc + dy, 0, a.shape[0] - 1)][:, np.clip(xc + dx, 0, a.shape[1] - 1)]
    return acc / 9, ox0


def fit_background(cells, iters=6):
    """A robust quadratic surface through the gradient: refit on cells within 14 of the last fit."""
    H, W, _ = cells.shape
    yy, xx = np.mgrid[0:H, 0:W]
    X = np.stack([np.ones(H * W), xx.ravel(), yy.ravel(), xx.ravel() ** 2, yy.ravel() ** 2, (xx * yy).ravel()], 1)
    lum = cells.sum(-1).ravel()
    use = lum < 260                                   # dark cells to start
    for _ in range(iters):
        coef, *_ = np.linalg.lstsq(X[use], cells.reshape(-1, 3)[use], rcond=None)
        fit = X @ coef
        d = np.abs(fit - cells.reshape(-1, 3)).sum(1)
        use = d < 14
    return fit.reshape(H, W, 3)


def snap(cells, bg, pal_rgb, thresh=34):
    """Index per cell: 0 where it matches the fitted background, else the nearest palette colour."""
    d_bg = np.abs(cells - bg).sum(-1)
    P = np.array(pal_rgb, float)
    d = ((cells[..., None, :] - P[None, None]) ** 2).sum(-1)
    idx = d.argmin(-1) + 1
    idx[d_bg < thresh] = 0
    return idx


if __name__ == '__main__':
    cells, ox0 = sample()
    print('grid', cells.shape, 'x0', ox0)
    Image.fromarray(cells.clip(0, 255).astype(np.uint8)).resize((cells.shape[1] * 4, cells.shape[0] * 4),
                                                                Image.NEAREST).save('/tmp/valk/ow_cells.png')
    np.save('/tmp/valk/ow_cells.npy', cells)
    import sys; sys.path.insert(0, '/home/claude/repo/tools/art/valkeerin'); import palette as P
    bg = fit_background(cells)
    pal = [P.gba(p[1]) for p in P.PAL[1:13]]          # the normal colours, slots 1-12
    idx = snap(cells, bg, pal)
    np.save('/tmp/valk/ow_idx_all.npy', idx)
    rgb = np.array([(150, 200, 150)] + pal, np.uint8)[idx]
    Image.fromarray(rgb).resize((idx.shape[1] * 4, idx.shape[0] * 4), Image.NEAREST).save('/tmp/valk/ow_snapped.png')


# The frames as found (cells; x0:x1, y0:y1), in the concept's order: down (stand?, step, step), up (the same).
BOXES = {'down': [(52, 83, 0, 48), (95, 123, 0, 48), (137, 165, 0, 48)],
         'up':   [(54, 77, 48, 96), (97, 119, 48, 96), (136, 159, 48, 96)]}
FOOT_Y = 60        # the row the lowest foot of the standing frame sits on (Xerneas: 59-60)


def frames(idx):
    """Each frame in a 64x64 cell: the head (mask, or the horns from behind) centred on x=32; each direction's
    frames keep their vertical offsets from the concept, the standing frame's feet on FOOT_Y."""
    out = {}
    for d, boxes in BOXES.items():
        cells = []
        base = None
        for (x0, x1, y0, y1) in boxes:
            sub = idx[y0:y1, x0:x1].copy()
            ys, xs = np.where(sub > 0)
            if base is None: base = ys.max()
            head = np.isin(sub, (5, 6)) if d == 'down' else np.isin(sub, (7, 8, 9))
            hy, hx = np.where(head[:20])
            cx = int(round(hx.mean()))
            cell = np.zeros((64, 64), np.uint8)
            dy = FOOT_Y - base; dx = 32 - cx
            for y, x in zip(ys, xs):
                if 0 <= y + dy < 64 and 0 <= x + dx < 64: cell[y + dy, x + dx] = sub[y, x]
            cells.append(cell)
        out[d] = cells
    return out
