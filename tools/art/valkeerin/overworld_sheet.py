"""Valkeerin's overworld sheet: nine 64x64 frames in the standard (NPC) layout, for the follower anim table that
uses it (sAnimTable_Following_3F, src/data/object_events/object_event_anims.h):

    0 face down   1 face up   2 face left   3-4 down steps   5-6 up steps   7-8 left steps
    (right = left mirrored, by the anim table's h-flip)

Frames: the exact traces of the user's concepts (overworld_trace.py for down/up, overworld_trace_side.py for the left
row; the side frames get back their black outline where it matched the concept's black background). Each frame keeps
the concept's own position within its direction; every direction stands on one baseline (FOOT_Y) and is centred.
"""
import numpy as np
from PIL import Image

FOOT_Y = 61          # the lowest row a foot touches
REGIONS = {'down': [(50, 86, 0, 50), (93, 126, 0, 50), (135, 168, 0, 50)],
           'up': [(52, 80, 48, 98), (95, 122, 48, 98), (134, 162, 48, 98)]}


def crop_bbox(f):
    ys, xs = np.where(f > 0)
    return f[ys.min():ys.max() + 1, xs.min():xs.max() + 1]


def down_up():
    idx = np.load('/tmp/valk/trace_idx.npy')
    out = {}
    for d, boxes in REGIONS.items():
        subs = [idx[y0:y1, x0:x1] for (x0, x1, y0, y1) in boxes]
        out[d] = subs
    return out


def place(frames, anchor='bbox0'):
    """Frames of one direction, in the concept's own relative positions (all cropped the same way from the concept
    row, or already registered): one shared offset puts the lowest foot of the set on FOOT_Y and centres frame 0."""
    ys0, xs0 = np.where(frames[0] > 0)
    bottom = max(np.where(f > 0)[0].max() for f in frames)
    dy = FOOT_Y - bottom
    dx = 32 - (xs0.min() + xs0.max() + 1) // 2
    cells = []
    for f in frames:
        c = np.zeros((64, 64), np.uint8)
        ys, xs = np.where(f > 0)
        c[ys + dy, xs + dx] = f[ys, xs]
        cells.append(c)
    return cells


def side_frames():
    """The user's true-profile walk (overworld_trace_profile2.py), facing right, in the user's own 64x64 panels.
    Panel 0's grid starts one cell later than panels 1-2 (offset 8.05 = -0.70 against 0.55/0.80): one column of
    padding on its left puts all three where the user placed them. Returned facing LEFT (mirrored) for the sheet."""
    z = np.load('/tmp/valk/profile2_frames.npz')
    fr = [z['arr_0'], z['arr_1'], z['arr_2']]
    fr[0] = np.pad(fr[0], ((0, 0), (1, 0)))
    out = []
    for f in fr:
        c = np.zeros((64, 64), np.uint8)
        h, w = min(64, f.shape[0]), min(64, f.shape[1])
        c[:h, :w] = f[:h, :w]
        out.append(c[:, ::-1])
    return out


def sheet():
    du = down_up()
    down = place(du['down']); up = place(du['up'])
    left = place(side_frames())
    order = [down[0], up[0], left[0], down[1], down[2], up[1], up[2], left[1], left[2]]
    return np.concatenate(order, axis=1)


if __name__ == '__main__':
    s = sheet()
    np.save('/tmp/valk/ow_sheet.npy', s)
    pal = np.load('/tmp/valk/trace_pal.npy')
    PP = np.vstack([[150, 200, 150], pal]).astype(np.uint8)
    Image.fromarray(PP[s]).resize((s.shape[1] * 4, 64 * 4), Image.NEAREST).save('/tmp/valk/ow_sheet.png')
    # a review sheet: each direction's three frames in a row, right = mirror of left
    rows = [[0, 3, 4], [1, 5, 6], [2, 7, 8]]
    cell = lambda i: PP[s[:, i * 64:(i + 1) * 64]]
    rv = np.full((64 * 4 + 12, 64 * 3 + 8, 3), 40, np.uint8)
    for r, ids in enumerate(rows):
        for c, i in enumerate(ids):
            rv[r * 67:r * 67 + 64, c * 68:c * 68 + 64] = cell(i)
    for c, i in enumerate([2, 7, 8]):
        rv[3 * 67:3 * 67 + 64, c * 68:c * 68 + 64] = cell(i)[:, ::-1]
    Image.fromarray(rv).resize((rv.shape[1] * 4, rv.shape[0] * 4), Image.NEAREST).save(
        '/home/claude/repo/assets/valkeerin_reference/ow_sheet_review_v2.png')
