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


# ---- Pass 2 (user 2026-12-22: "He needs meaner eyes ... the goatees doesn't look right"; "I like this style of
# facial hair for him" = MonoMyth #164's; "give him stenvard's eyes" = MonoMyth #156-163, the crop matches #160) ----
STENVARD = 160
# Stenvard slot -> Novan slot: his skin ramp onto Locke's (one step lighter, as Locke's face sits on slot 8), his grey
# brows onto Novan's charcoal hair, his glint onto white
STEN_MAP = {2: 2, 9: 5, 15: 8, 7: 8, 13: 7, 10: 6, 3: 2, 12: 3, 5: 1, 14: 1, 6: 1, 1: 6, 11: 11, 4: 2, 8: 6}
STEN_BOX = (20, 30, 27, 47)     # Stenvard's rows 20-29, columns 27-46: brows, eyes, the shadow beneath
STEN_DY, STEN_X = 14, 43        # mirrored (he looks to our left, Locke to our right); his near eye onto Locke's
FACE = (2, 5, 6, 7, 8, 10, 11)  # only Locke's face pixels are replaced; his hair and the face's far edge stay


def stenvard_eyes(idx, dy=STEN_DY, xa=STEN_X, xmax=57):
    st = load(STENVARD)[0]
    y0, y1, x0, x1 = STEN_BOX
    blk = st[y0:y1, x0:x1][:, ::-1]
    out = idx.copy()
    for r in range(blk.shape[0]):
        for c in range(blk.shape[1]):
            y = y0 + r + dy; x = c + xa - (x1 - 1 - 44)
            if 0 <= x <= xmax and idx[y, x] in FACE and blk[r, c] != 0:
                out[y, x] = STEN_MAP[int(blk[r, c])]
    return out


# #164's moustache and chin beard, mirrored to Locke's facing and drawn at Locke's scale: a heavy moustache over the
# lip, its ends dropping to the lip line, the lips bare, a separate chin beard; black with charcoal and grey flecks
BEARD_90 = {}
def _brow(y, x0, s):
    for i, c in enumerate(s):
        if c != '.': BEARD_90[(y, x0 + i)] = int(c, 16)
_brow(49, 49, "2222")
_brow(50, 47, "2212123222")
_brow(51, 45, "22221222212")
_brow(52, 45, "27888888872")
_brow(53, 46, "7888887")
_brow(54, 47, "2221222")
_brow(55, 46, "221232122")
_brow(56, 46, "212221312")
_brow(57, 47, "2123122")
_brow(58, 48, "22222")


def novan2(n):
    idx, pal = novan(n)
    if n == 90:
        lk = load(90)[0]
        for (y, x) in GOATEE_90: idx[y, x] = lk[y, x]     # pass 1's goatee off
        idx = stenvard_eyes(idx)
        for (y, x), v in BEARD_90.items(): idx[y, x] = v
    return idx, pal


def pass2_sheet():
    k = 5
    ims = [render(*load(90), k), render(*novan(90), k), render(*novan2(90), k)]
    sh = Image.new('RGB', (80 * k * 3 + 20, 80 * k), (40, 40, 40))
    for i, im in enumerate(ims): sh.paste(im, (i * (80 * k + 10), 0))
    sh.save(OUT + 'novan_p2_neutral.png')


# ---- Pass 3 (user 2026-12-22: "this is the right direction. Fix the clothes and make sure there's no weird
# horizonal line below his eyes"; "horizonatally swap his pose so he's looking left"; the result: "very good") ----
# Noble clothes on Locke's silhouette: the coat charcoal (14, 15), the high collar and the doublet front crimson
# (11-13), gold trim (slot 10, free once Stenvard's eyes replace Locke's) on the coat's edges where they meet the
# collar's outline, and Locke's lapel pin a gold brooch. Proposed House Thulemore colours: charcoal, crimson, gold.
CLOTHES_PAL = {15: (72, 76, 96), 14: (48, 50, 66), 11: (184, 64, 64), 12: (144, 40, 48), 13: (88, 24, 36),
               10: (224, 176, 64)}
COAT, COLLAR = (14, 15), (11, 12, 13)


def under_eye_fix(idx):
    """Pass 1's under-eye shading below Stenvard's block (row 44) and Locke's own cheek stub there made a stray line."""
    lk = load(90)[0]; o = idx.copy()
    for (y, x) in UNDER_EYE_90:
        if y >= 44: o[y, x] = lk[y, x]
    for x in (48, 49):
        if o[44, x] == 7: o[44, x] = 8
    return o


def noble_clothes(idx, pal):
    o = idx.copy(); p = pal.copy()
    for k, c in CLOTHES_PAL.items(): p[k] = c
    H, W = o.shape; gold = []
    for y in range(54, 80):
        for x in range(W):
            if o[y, x] not in COAT: continue
            for dy, dx in ((0, 1), (0, -1), (1, 0), (-1, 0)):
                yy, xx = y + dy, x + dx
                if 0 <= yy < H and 0 <= xx < W and o[yy, xx] == 2:
                    if np.isin(o[max(0, yy - 1):yy + 2, max(0, xx - 1):xx + 2], COLLAR).any():
                        gold.append((y, x)); break
    for y, x in gold: o[y, x] = 10
    for y in range(74, 80):                 # the pin -> a gold brooch
        for x in range(56, 66):
            if o[y, x] in (3, 7): o[y, x] = 10
            elif o[y, x] == 8: o[y, x] = 5
    return o, p


def novan3(n):
    """The approved neutral: pass 2, the under-eye fix, the clothes, mirrored to look left."""
    idx, pal = novan2(n)
    if n == 90:
        idx = under_eye_fix(idx)
        idx, pal = noble_clothes(idx, pal)
    return idx[:, ::-1].copy(), pal


def save_indexed(idx, pal, path):
    im = Image.fromarray(idx.astype(np.uint8), 'P')
    flat = [int(v) for v in pal.reshape(-1)]
    flat[0:3] = [255, 0, 255]               # index 0 is the portrait's background (magenta), as in Ruination's set
    im.putpalette(flat + [0] * (768 - len(flat))); im.save(path)


if __name__ == '__main__':
    import os; os.makedirs(OUT, exist_ok=True)
    a = render(*load(90)); b = render(*novan(90))
    sh = Image.new('RGB', (a.width * 2 + 16, a.height), (40, 40, 40)); sh.paste(a, (0, 0)); sh.paste(b, (a.width + 16, 0))
    sh.save(OUT + 'novan_p1_neutral.png')
    pass2_sheet()
    i3, p3 = novan3(90)
    render(i3, p3, 5).save(OUT + 'novan_p3_neutral.png')
    save_indexed(i3, p3, OUT + 'novan_neutral_80.png')
