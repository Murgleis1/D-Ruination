"""Valkeerin's side views: an exact trace of the user's second concept (user_overworld_concept_side.png).

That concept is the user's sprite upscaled 4.15x (measured by Fourier on the edge profile, both axes) with smoothing,
on flat black (15,15,15). Each sprite pixel is read at its cell's centre. The background is found by flood fill from
the image's border through near-black cells (within 12 of the background), so near-black inside her silhouette (the
stockings, dark outline between the legs) stays hers. Where her edge shows no dark outline (her outline there is as
black as the background), the 1-pixel black outline is put back outside it. Colours are the nearest of the down/up
trace's 15 (one palette serves every overworld frame).

Rows of the concept: top = facing left, bottom = facing right.
"""
import numpy as np
from PIL import Image
from scipy import ndimage

SRC = '/home/claude/repo/assets/valkeerin_reference/user_overworld_concept_side.png'
P, OX, OY = 4.15, 3.859, 3.217
BOXES = {'left': [(14, 61, 3, 48), (65, 112, 3, 47), (116, 163, 3, 48)],
         'right': [(12, 58, 50, 95), (63, 110, 50, 95), (114, 161, 50, 95)]}


def trace(pal):
    a = np.array(Image.open(SRC).convert('RGB')).astype(float)
    H = int((a.shape[0] - OY) // P); W = int((a.shape[1] - OX) // P)
    yc = OY + (np.arange(H) + 0.5) * P; xc = OX + (np.arange(W) + 0.5) * P
    c = a[np.clip(np.round(yc - 0.5).astype(int), 0, a.shape[0] - 1)][:, np.clip(np.round(xc - 0.5).astype(int), 0, a.shape[1] - 1)]
    d = np.abs(c - 15).sum(-1)
    lab, _ = ndimage.label(d < 12)
    border = set(np.unique(np.concatenate([lab[0], lab[-1], lab[:, 0], lab[:, -1]]))) - {0}
    ext = np.isin(lab, list(border))
    spr = ~ext
    idx = np.zeros((H, W), np.uint8)
    near = ((c[..., None, :] - pal[None, None].astype(float)) ** 2).sum(-1).argmin(-1) + 1
    idx[spr] = near[spr]
    black = int(np.argmin(pal.sum(1))) + 1
    L = c.mean(-1)
    light_edge = spr & (L >= 70) & ndimage.binary_dilation(ext)
    put = ext & ndimage.binary_dilation(light_edge, structure=np.array([[0, 1, 0], [1, 1, 1], [0, 1, 0]]))
    idx[put] = black
    return a, idx


if __name__ == '__main__':
    pal = np.load('/tmp/valk/trace_pal.npy')
    a, idx = trace(pal)
    np.save('/tmp/valk/side_idx.npy', idx)
    PP = np.vstack([[150, 200, 150], pal]).astype(np.uint8)
    s = 6
    sheet = Image.new('RGB', (6 * (48 * s + 10), 2 * (46 * s) + 10), (40, 40, 40))
    for r, (d, boxes) in enumerate(BOXES.items()):
        for i, (x0, x1, y0, y1) in enumerate(boxes):
            sub = idx[y0:y1, x0:x1]
            sheet.paste(Image.fromarray(PP[sub]).resize(((x1 - x0) * s, (y1 - y0) * s), Image.NEAREST),
                        ((i * 2 + 1) * (48 * s + 10), r * (46 * s + 10)))
            X0, X1, Y0, Y1 = int(OX + x0 * P), int(OX + x1 * P), int(OY + y0 * P), int(OY + y1 * P)
            ref = Image.fromarray(a[Y0:Y1, X0:X1].astype(np.uint8)).resize(((x1 - x0) * s, (y1 - y0) * s), Image.BICUBIC)
            sheet.paste(ref, (i * 2 * (48 * s + 10), r * (46 * s + 10)))
    sheet.save('/tmp/valk/side_trace_cmp.png')
