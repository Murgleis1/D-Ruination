"""Where Osrid sits on a mount, from the mount's own follower frames (v7, 2026-12-08).

Why Absol and Stantler looked right and Paldean Tauros did not (measured on their frames, 3x3-opened so thin
protrusions drop out of the "mass"):
  * Facing down, Absol's and Stantler's HEADS are the top of the sprite (Absol: a horn tip, then the head at full
    width by row 9; Stantler: antlers then head, full width by row 7). Placing Osrid from the sprite's top put his chin
    right at the top of the head, so the head hid his lower face and body: seated behind it. Paldean Tauros's top
    (rows 4-12) is its three tails, curling up BEHIND it; its head starts at row 13 and is only half its width by row
    14. Placing him from the sprite's top lifted him clear of the head, standing over the tails; placing him from the
    tuft at the head's very top sank him behind it.
  * Facing up, all three are widest at the head (mane, antlers, horns), narrowing to the back below.
  * Side-on, all three are fine with v4's rule (user: Absol and Stantler "look good").
So he is placed from the anatomy, not the sprite's box:
  down: behind the head: his chin on the first row in front of him (FRONT masks: not the things behind it, like
        Paldean Tauros's tails) that is at least half the mount's width: the top of the head proper.
  up:   over its back, his head over its head: his chin a quarter of the way down the sprite (its head and horns
        under his head and shoulders, its back and rump below him).
  side: v4: his waist 55% of the way down the sprite, his face a third of the way back from its front.
Per-mount corrections in ADJUST (dx, dy per facing), from the review sheets."""
import numpy as np
from PIL import Image
from scipy.ndimage import binary_opening
CHIN, HIP = 21, 25                           # the rider frame's chin row and seat row (the last row of his coat)
UP_CHIN = 2                                  # facing up: his chin this far below the top of the mount (its head and horns under his shoulders, as in the user's reference)

def frames(path, size):
    a = np.array(Image.open(path)); fs = 64 if size == 'SIZE_64x64' else 32
    return [a[:, i * fs:(i + 1) * fs] for i in range(a.shape[1] // fs)], fs

def bbox(f):
    ys, xs = np.where(f != 0); return ys.min(), ys.max(), xs.min(), xs.max()

def mass(f): return binary_opening(f != 0, np.ones((3, 3)))

ADJUST = {}

def place(m, front_down=None):
    """{'down'|'up'|'left'|'right': (rx, ry)}: the rider frame's top-left in the mount frame's coords.
    front_down: the down frame's in-front mask (default: all of it)"""
    fr, fs = frames(m['path'], m['size'])
    out = {}
    # down
    f0 = fr[0]; t, b, l, r = bbox(f0); ms = mass(f0) & (front_down if front_down is not None else True)
    W = ms.sum(1).max()
    head = next(y for y in range(fs) if ms[y].sum() >= W / 2)
    out['down'] = ((l + r + 1) // 2 - 8, head - CHIN)
    # up
    f2 = fr[2]; t, b, l, r = bbox(f2)
    out['up'] = ((l + r + 1) // 2 - 8, t + UP_CHIN - CHIN)
    # side (v4)
    f4 = fr[4]; t, b, l, r = bbox(f4); w, h = r - l, b - t
    out['left'] = (l + int(w * 0.38) - 1, t + int(h * 0.55) - HIP)
    out['right'] = (fs - 1 - (l + int(w * 0.38) - 1) - 15, t + int(h * 0.55) - HIP)
    for k, (dx, dy) in ADJUST.get(m['species'], {}).items():
        out[k] = (out[k][0] + dx, out[k][1] + dy)
    return out
