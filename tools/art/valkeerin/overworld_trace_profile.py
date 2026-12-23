"""Valkeerin's side frames from the user's true-profile reference (user_overworld_side_profile_ref.png, 2026-12-22:
"Here's a reference for true left and right side profiles for walking in the overworld").

The reference is six 64x64 panels (top row facing left, bottom facing right) upscaled 6.09x (Fourier on the edge
profile, both axes) with smoothing, on flat green. Method (the one that traced down/up exactly):
  1. the grid's offset is fitted for each panel by reconstruction error (spacing fixed at 6.09);
  2. each pixel is read at its cell's centre (mean of the 2x2 screen pixels there);
  3. cells within 40 of the green are transparent; every other cell takes the nearest of the overworld's 15 colours;
  4. the trace is drawn back over the reference and compared before use.
"""
import numpy as np
from PIL import Image

SRC = '/home/claude/repo/assets/valkeerin_reference/user_overworld_side_profile_ref.png'
P = 6.09
PANELS = {'left': [(0, 392, 0, 390), (415, 806, 0, 390), (829, 1222, 0, 390)],
          'right': [(0, 392, 407, 798), (415, 806, 407, 798), (829, 1222, 407, 798)]}
GREEN = np.array([151, 200, 149], float)


def fit_offset(crop):
    def err(ox, oy):
        H = int((crop.shape[0] - oy) // P); W = int((crop.shape[1] - ox) // P)
        yc = (oy + (np.arange(H) + 0.5) * P).astype(int); xc = (ox + (np.arange(W) + 0.5) * P).astype(int)
        small = crop[yc][:, xc]
        yi = np.clip(((np.arange(crop.shape[0]) - oy) // P).astype(int), 0, H - 1)
        xi = np.clip(((np.arange(crop.shape[1]) - ox) // P).astype(int), 0, W - 1)
        return np.abs(small[yi][:, xi] - crop).mean()
    return min((err(ox, oy), ox, oy) for ox in np.arange(0, P, 0.1) for oy in np.arange(0, P, 0.1))


def trace_panel(a, pal, box):
    X0, X1, Y0, Y1 = box
    crop = a[Y0:Y1, X0:X1]
    e, ox, oy = fit_offset(crop)
    H = int((crop.shape[0] - oy) // P); W = int((crop.shape[1] - ox) // P)
    yc = oy + (np.arange(H) + 0.5) * P; xc = ox + (np.arange(W) + 0.5) * P
    y0 = np.floor(yc - 0.5).astype(int); x0 = np.floor(xc - 0.5).astype(int)
    c = sum(crop[np.clip(y0 + dy, 0, crop.shape[0] - 1)][:, np.clip(x0 + dx, 0, crop.shape[1] - 1)]
            for dy in (0, 1) for dx in (0, 1)) / 4
    spr = np.abs(c - GREEN).sum(-1) > 40
    idx = np.zeros((H, W), np.uint8)
    near = ((c[..., None, :] - pal[None, None].astype(float)) ** 2).sum(-1).argmin(-1) + 1
    idx[spr] = near[spr]
    # the check: draw back at P over green and compare with the panel
    yi = np.clip(((np.arange(crop.shape[0]) - oy) // P).astype(int), 0, H - 1)
    xi = np.clip(((np.arange(crop.shape[1]) - ox) // P).astype(int), 0, W - 1)
    PP = np.vstack([GREEN, pal]).astype(float)
    rec = PP[idx[yi][:, xi]]
    return e, idx, rec, crop


if __name__ == '__main__':
    pal = np.load('/tmp/valk/trace_pal.npy')
    a = np.array(Image.open(SRC).convert('RGB')).astype(float)
    out = {}; rows = []
    for d, boxes in PANELS.items():
        row = []
        for i, box in enumerate(boxes):
            e, idx, rec, crop = trace_panel(a, pal, box)
            ys, xs = np.where(idx > 0)
            print(d, i, 'fit err %.2f' % e, 'draw-back diff %.2f' % np.abs(rec - crop).mean(), 'grid', idx.shape,
                  'sprite bbox w', xs.max() - xs.min() + 1, 'h', ys.max() - ys.min() + 1)
            out[f'{d}{i}'] = idx
            row.append(np.vstack([crop, rec]))
        h = min(r.shape[0] for r in row)
        rows.append(np.hstack([r[:h] for r in row]))
    np.savez('/tmp/valk/profile_frames.npz', **out)
    w = min(r.shape[1] for r in rows)
    Image.fromarray(np.vstack([r[:, :w] for r in rows]).clip(0, 255).astype(np.uint8)).save('/tmp/valk/profile_check.png')
