"""Valkeerin's side frames from the user's second true-profile reference (user_overworld_side_profile_ref2.png,
2026-12-22: "Look at this one instead."): three 64x64 panels facing RIGHT (standing, two steps), upscaled 8.745x
(Fourier on the edge profile; both axes) with smoothing, on flat green.

Same checked method: per-panel grid offset by reconstruction error (coarse 0.25 px, then 0.05 px), the pixel read at
each cell's centre (2x2 mean), green within 40 -> transparent, else the nearest of the overworld's 15 colours, and the
trace drawn back over the panel to compare. Nothing is redrawn.

The game keeps the facing-left frames and flips them for right, so the sheet stores these mirrored; on screen, facing
right is exactly the user's drawing.
"""
import numpy as np
from PIL import Image

SRC = '/home/claude/repo/assets/valkeerin_reference/user_overworld_side_profile_ref2.png'
P = 8.745
PANELS = [(30, 591, 7, 567), (624, 1186, 7, 567), (1219, 1781, 7, 567)]
GREEN = np.array([153, 201, 148], float)


def recon_err(crop, ox, oy):
    H = int((crop.shape[0] - oy) // P); W = int((crop.shape[1] - ox) // P)
    yc = (oy + (np.arange(H) + 0.5) * P).astype(int); xc = (ox + (np.arange(W) + 0.5) * P).astype(int)
    small = crop[yc][:, xc]
    yi = np.clip(((np.arange(crop.shape[0]) - oy) // P).astype(int), 0, H - 1)
    xi = np.clip(((np.arange(crop.shape[1]) - ox) // P).astype(int), 0, W - 1)
    return np.abs(small[yi][:, xi] - crop).mean()


def fit_offset(crop):
    e, ox, oy = min((recon_err(crop, ox, oy), ox, oy) for ox in np.arange(0, P, 0.25) for oy in np.arange(0, P, 0.25))
    return min((recon_err(crop, x, y), x, y) for x in np.arange(max(0, ox - 0.25), ox + 0.26, 0.05)
               for y in np.arange(max(0, oy - 0.25), oy + 0.26, 0.05))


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
    yi = np.clip(((np.arange(crop.shape[0]) - oy) // P).astype(int), 0, H - 1)
    xi = np.clip(((np.arange(crop.shape[1]) - ox) // P).astype(int), 0, W - 1)
    rec = np.vstack([GREEN, pal]).astype(float)[idx[yi][:, xi]]
    return e, (ox, oy), idx, rec, crop


if __name__ == '__main__':
    pal = np.load('/tmp/valk/trace_pal.npy')
    a = np.array(Image.open(SRC).convert('RGB')).astype(float)
    frames = []; cols = []
    for i, box in enumerate(PANELS):
        e, off, idx, rec, crop = trace_panel(a, pal, box)
        ys, xs = np.where(idx > 0)
        print(i, 'fit err %.2f' % e, 'offset (%.2f, %.2f)' % off, 'grid', idx.shape,
              'draw-back diff %.2f' % np.abs(rec - crop).mean(), 'bbox w', xs.max() - xs.min() + 1, 'h', ys.max() - ys.min() + 1)
        frames.append(idx); cols.append(np.vstack([crop, rec]))
    np.save('/tmp/valk/profile2_frames.npy', np.stack([f[:63, :63] for f in frames]))
    np.savez('/tmp/valk/profile2_frames.npz', *frames)
    h = min(c.shape[0] for c in cols)
    Image.fromarray(np.hstack([c[:h] for c in cols]).clip(0, 255).astype(np.uint8)).save('/tmp/valk/profile2_check.png')
