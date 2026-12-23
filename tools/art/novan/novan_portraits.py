"""Sir Novan Thulemore's portraits, from MonoMyth's Locke (user 2026-12-22: "modeled after the character Locke, but with
graying hair streaked with black and white, and he would have a goatee and slight shadows under his eyes").

Locke's portraits in Pokemon_MonoMyth.gba (tools/monomyth/mm_portraits.py): 90 neutral, 91 wink, 92 hand to chin,
93 worried, 94 thinking aloud, 95 puzzled ("?"), 96 laughing.

Pass 1 (the face only; clothing untouched until the user decides it):
  hair     Locke's orange ramp -> white highlight (slot 4), grey (3), charcoal (1, also the face's outline); slot 9
           (one pixel in Locke's) becomes near-black for streaks. Black streaks follow the strands' own lines.
  eyes     a soft shadow under each eye (skin mid, slot 7)
  cheek    Locke's blush mark (drawn in a hair slot) taken out: plain skin
  goatee   moustache, drooping at the mouth's corners, a patch under the lip, a chin beard to a point, in the hair's
           colours (expression 90's mouth and chin; each other expression's face is placed the same way)

    python3 tools/art/novan/novan_portraits.py -> assets/novan_reference/novan_p1_*.png
"""
import numpy as np
from PIL import Image

MM = '/tmp/mmp/'
OUT = '/home/claude/repo/assets/novan_reference/'

HAIR = {4: (232, 232, 236), 3: (150, 148, 156), 1: (70, 66, 72), 9: (34, 32, 38)}

# the goatee on Locke's neutral face (portrait 90): (row, column) -> slot
GOATEE_90 = {}
def _row(y, x0, s):
    for i, c in enumerate(s):
        if c != '.': GOATEE_90[(y, x0 + i)] = int(c, 16)
_row(51, 47, "13433431")      # moustache
_row(52, 48, "31...13")       # drooping at the corners (the lips, slot 6, stay between)
_row(53, 47, "31.13..13")
_row(54, 47, "13433431")      # chin beard
_row(55, 48, "134331")
_row(56, 48, "13341")
_row(57, 49, "1331")
_row(58, 50, "11")
# soft shadows under the eyes
UNDER_EYE_90 = [(43, 44), (43, 45), (43, 46), (43, 47), (43, 48), (44, 45), (44, 46), (44, 47),
                (43, 53), (43, 54), (43, 55), (44, 54)]
# black streaks along the strands (hair mid -> near-black), following Locke's strand lines
STREAKS_90 = [(16, 30), (17, 31), (18, 32), (19, 33), (20, 34), (15, 41), (16, 42), (17, 43), (18, 44), (19, 45),
              (21, 52), (22, 53), (23, 54), (24, 55), (25, 56), (26, 22), (27, 23), (28, 24), (29, 25), (30, 26)]


def load(n):
    im = Image.open(MM + f'mm_{n:03d}.png')
    return np.array(im), np.array(im.getpalette()[:48]).reshape(16, 3)


def novan(n):
    idx, pal = load(n)
    idx = idx.copy(); pal = pal.copy()
    idx[idx == 9] = 7                       # Locke's single slot-9 pixel -> skin mid
    for k, c in HAIR.items(): pal[k] = c
    if n == 90:
        # Locke's blush mark on the cheek is drawn in the hair's slot 3: it would turn to a grey checker; Novan has
        # none, so it becomes plain skin
        for y in range(43, 51):
            for x in range(35, 40):
                if idx[y, x] == 3: idx[y, x] = 8
        for (y, x) in STREAKS_90:
            if idx[y, x] == 3: idx[y, x] = 9
        for (y, x) in UNDER_EYE_90:
            if idx[y, x] == 8: idx[y, x] = 7
        for (y, x), v in GOATEE_90.items():
            idx[y, x] = v
    return idx, pal


def render(idx, pal, k=4, bg=(200, 200, 168)):
    rgb = pal[idx].astype(np.uint8); rgb[idx == 0] = bg
    return Image.fromarray(rgb).resize((80 * k, 80 * k), Image.NEAREST)


if __name__ == '__main__':
    import os; os.makedirs(OUT, exist_ok=True)
    a = render(*load(90)); b = render(*novan(90))
    sh = Image.new('RGB', (a.width * 2 + 16, a.height), (40, 40, 40)); sh.paste(a, (0, 0)); sh.paste(b, (a.width + 16, 0))
    sh.save(OUT + 'novan_p1_neutral.png')
