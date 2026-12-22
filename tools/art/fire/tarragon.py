"""MonoMyth's Camp Tarragon fire (user 2026-12-22: "use the fire in the Tarragon chieftain's hall"), the game's one
fire: its 4-frame loop, and the one-shot burst played when a fire is lit.

Source: MonoMyth, map header 0x86B164 (Camp Tarragon, the chieftain's hall), primary tileset animation, frame list
0x8965F68: 4 frames x 6 tiles (VRAM tiles 50-55, palette 1), drawn by metatiles 0x39 (the tips, its bottom row) and
0x41 (the flame's body over the logs), every tile x-flipped. `extract()` reads them once from the ROM into
assets/fire_reference/tarragon_fire_frames.png (4 frames of 16x24 side by side, MonoMyth's own palette), so the
game's builds never need the ROM. Credit: the MonoMyth team.

Indices in the frames (MonoMyth's palette 1): 1 and 3 the flame's edge (248,104,0), 2 (248,136,0), 4 (248,160,0),
5 the core (248,248,128); 6-9 the logs. Everything here speaks in four flame LEVELS instead: 1 edge, 2 body,
3 bright, 4 core (LEVEL below), which each place maps to its own palette.
"""
import os
import numpy as np
from PIL import Image

REPO = os.path.abspath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', '..'))
ASSET = os.path.join(REPO, 'assets', 'fire_reference', 'tarragon_fire_frames.png')
LEVEL = {1: 1, 3: 1, 2: 2, 4: 3, 5: 4}          # MonoMyth index -> flame level (0: not flame)
FOOT = 15                                       # the flame's lowest row in a 16x24 frame (its foot, in the logs)

def extract():
    import sys
    sys.path.insert(0, os.path.join(REPO, 'tools', 'monomyth'))
    import romlib as R, render as RD
    h = [x for x in R.find_headers() if x['addr'] == 0x86B164][0]
    pal = RD.pals_of(h['layout']['primary'])[1]
    slots = [(0, 0, 1), (8, 0, 0), (0, 8, 3), (8, 8, 2), (0, 16, 5), (8, 16, 4)]
    sheet = np.zeros((24, 64), np.uint8)
    for k in range(4):
        p = R.off(R.u32(R.off(0x8965F68) + 4 * k))
        a = np.frombuffer(R.ROM[p:p + 192], np.uint8).reshape(6, 32)
        t = np.zeros((6, 8, 8), np.uint8); t[:, :, 0::2] = (a & 15).reshape(6, 8, 4); t[:, :, 1::2] = (a >> 4).reshape(6, 8, 4)
        for x, y, i in slots: sheet[y:y + 8, k * 16 + x:k * 16 + x + 8] = t[i][:, ::-1]
    im = Image.fromarray(sheet, 'P'); im.putpalette([v for c in pal for v in c] + [0] * (768 - 48))
    os.makedirs(os.path.dirname(ASSET), exist_ok=True); im.save(ASSET)

def frames():
    """The 4 loop frames, 16x24 each, in MonoMyth's indices."""
    a = np.array(Image.open(ASSET))
    return [a[:, k * 16:k * 16 + 16] for k in range(4)]

def levels(f):
    """A frame's flame alone, as levels 1-4 (0 elsewhere: the logs and the floor left out)."""
    out = np.zeros_like(f)
    for k, v in LEVEL.items(): out[f == k] = v
    return out

def canvas(lv, foot=27, h=32):
    """A 16-wide, h-tall picture with the flame's foot on row `foot` (the cell the fire burns in is rows 16-31 of
    a 32-tall canvas; its tips rise into the cell above)."""
    c = np.zeros((h, 16), np.uint8); off = foot - FOOT
    for y in range(lv.shape[0]):
        if 0 <= y + off < h: c[y + off] = np.maximum(c[y + off], lv[y])
    return c

def loop(foot=27, h=32):
    return [canvas(levels(f), foot, h) for f in frames()]

def burst(foot=27, h=32):
    """The burst to life, 8 pictures before the loop takes over: sparks; a low flame catching; the flames climbing;
    the first loop frame; then a flare, a third taller than the loop (its first frame a shade hotter at the edge), easing
    back down. The lit tiles go in under the flare (frame 5), so the hand-over to the loop is hidden."""
    lp = loop(foot, h)
    out = []
    s = np.zeros((h, 16), np.uint8)
    for dy, x, v in ((-2, 7, 4), (-4, 9, 3), (-3, 5, 2), (-6, 8, 1)):
        s[foot + dy, x] = v
    out.append(s)
    for k, cut in enumerate((foot - 3, foot - 7, foot - 11)):           # the flame shows below a line that rises
        f = lp[(k + 1) % 4].copy(); f[:cut] = 0; out.append(f)
    out.append(lp[0].copy())
    for k, sc in enumerate((1.35, 1.2, 1.08)):                           # the flare, stretched up from its foot
        src = lp[(k + 1) % 4]; f = np.zeros_like(src)
        for y in range(h):
            sy = foot - int((foot - y) / sc)
            if 0 <= sy < h:
                row = src[sy]; m = row > 0
                f[y][m] = np.where(row[m] < 3, row[m] + (1 if k == 0 else 0), row[m])   # (the first a shade hotter at its edge)
        out.append(f)
    return out

# palettes per level (index 0 unused), as each place uses them
BLUE = [(0, 0, 0), (40, 72, 200), (72, 128, 240), (136, 200, 248), (240, 248, 255)]      # Kimaris's Trial fires (user)
ORANGE_FULL = [(0, 0, 0), (248, 104, 0), (248, 136, 0), (248, 160, 0), (248, 248, 128)]  # Tarragon's own

if __name__ == '__main__':
    extract(); print('wrote', ASSET)
