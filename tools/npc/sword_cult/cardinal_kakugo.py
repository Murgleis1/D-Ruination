"""The Cardinal's walker, v4 (user 2026-12-01: v3 was the acolyte robe; the user: "There's ... another masked
character called Kakugo. Maybe redesign one of those overworld sprites to fit the cardinal?" and "this one would be
easier to redesign"). From MonoMyth's Kakugo (assets/monomyth_ow/mm_ow_kakugo.png, ten 16x32 frames; the first nine
in Emerald's order): his wide-brimmed hat becomes the Cardinal's hood (the brim trimmed to a rounded hood, the cult's
dark grey, a pale rim where it meets the face), his dark goggled mask becomes the pale mask with one red eye (as the
battle front), his coat the cult's dark grey, his gloves kept pale.
Run: python3 cardinal_kakugo.py -> out/cardinal_ow.png"""
import os
import numpy as np
from PIL import Image
from sword_cult import BLACK, ICE
H = os.path.dirname(os.path.abspath(__file__)); R = os.path.normpath(os.path.join(H, '..', '..', '..'))
OUTL = (0, 0, 16)
HAT = {2: BLACK[1], 3: BLACK[2], 1: BLACK[3], 4: BLACK[3], 6: ICE[0], 7: ICE[1]}
COAT = {12: BLACK[1], 10: BLACK[2], 11: BLACK[3], 9: BLACK[4]}
MASK_PALE, MASK_SHADE, EYE = (236, 236, 240), (196, 196, 206), (216, 32, 40)
HOOD_W = 12                      # the hood's width: the brim trimmed to it

SOUTH, NORTH, WEST = (0, 3, 4), (1, 5, 6), (2, 7, 8)

def frame(idx, pal, f):
    """By rows from the goggles (the eye row, index 8): above it the hat -> the hood (brim trimmed, edges outlined),
    the eye row and the one under it -> the pale mask (one red eye), below -> the coat."""
    a = idx[:, f * 16:(f + 1) * 16].astype(int); out = np.zeros((32, 16, 4), np.uint8)
    ys8 = np.nonzero((a == 8).any(1))[0]
    er = int(ys8.min()) if len(ys8) else 20                       # the eye row (north frames: as the south's, 20)
    top = int(np.nonzero(a.any(1))[0].min())
    west = f in WEST
    for y in range(32):
        for x in range(16):
            k = a[y, x]
            if k == 0: continue
            if y < er:                                             # the hood
                if y >= top + 5 and (x < 2 or x > 13) and not west: continue
                if west and y >= top + 4 and (x > 13 or x < 1): continue
                c = HAT.get(k, BLACK[2]) if k not in (6, 7) else BLACK[1]
                if k == 5: c = OUTL
            elif y <= er + 1 and f not in NORTH:                    # the face rows: hood shadow, painted over below
                c = OUTL if k == 5 and (x == 0 or a[y, x - 1] == 0 or x == 15 or a[y, x + 1] == 0) else BLACK[3]
            else:                                                  # the coat
                if k in COAT: c = COAT[k]
                elif k in (6, 7): c = ICE[1]                        # the collar clasps
                elif k in (1, 2, 3, 4): c = BLACK[2] if y < er + 3 else BLACK[3]
                elif k == 5: c = OUTL
                else: c = tuple(int(v) for v in pal[k])
            out[y, x, :3] = c; out[y, x, 3] = 255
    for y in range(top, er):                                       # outline the hood's new edges
        xs = np.nonzero(out[y, :, 3])[0]
        if len(xs): out[y, xs.min(), :3] = OUTL; out[y, xs.max(), :3] = OUTL
    paint(out, f, er)
    return out


# v5 (user 2026-12-01: v4 "looks like he has two black eyes and a red nose. You need to study the cardinal's front
# sprite mask and clothes more"): the front's face is a cream-white rim round the hood's opening, the opening filled
# by a pale lavender-white oval mask with one large red eye at its centre; the cloak hangs open at the front with
# pale piping down both edges over a dark gap, a pale hem, black boots. Painted on each frame, not mapped from Kakugo.
RIM, MASK, MASK_LO, RED, RED_DK, PIPE, GAP = (232, 228, 214), (228, 224, 240), (196, 192, 214), (224, 40, 48), (150, 20, 36), ICE[0], BLACK[4]

def paint(out, f, er):
    """er: the frame's eye row (Kakugo's goggles)."""
    op = out[..., 3] > 0
    xs = np.nonzero(op[er - 3:er])[1]; cx = (xs.min() + xs.max() + 1) // 2 if len(xs) else 8
    set_ = lambda x, y, c: (op[y, x]) and out.__setitem__((y, x, slice(0, 3)), c)
    bottom = int(np.nonzero(op.any(1))[0].max())
    if f in SOUTH:
        for x in range(cx - 3, cx + 3): set_(x, er - 2, RIM)                     # the rim over the brow
        for y in range(er - 1, er + 2):
            set_(cx - 4, y, RIM); set_(cx + 3, y, RIM)                          # the rim at the sides
            for x in range(cx - 3, cx + 3): set_(x, y, MASK)
        set_(cx - 3, er + 1, MASK_LO); set_(cx + 2, er + 1, MASK_LO)           # the oval's lower corners
        for x in range(cx - 2, cx + 2): set_(x, er + 2, RIM)                    # the rim under the chin
        set_(cx - 1, er - 1, RED); set_(cx, er - 1, RED); set_(cx - 1, er, RED_DK); set_(cx, er, RED_DK)   # the eye
        for y in range(er + 6, bottom - 1):                                     # the open front: piping over a gap
            set_(cx - 2, y, PIPE); set_(cx + 1, y, PIPE)                         # (user 2026-12-01: the chest above
            for x in range(cx - 1, cx + 1): set_(x, y, GAP)                      # stays dark like the robe; the two
                                                                                # pipes side by side read as a bar)
    elif f in WEST:
        lx = int(np.nonzero(op[er - 1])[0].min()) if op[er - 1].any() else cx - 4
        for y in range(er - 1, er + 2):
            set_(lx, y, MASK_LO); set_(lx + 1, y, MASK); set_(lx + 2, y, MASK); set_(lx + 3, y, RIM)
        set_(lx + 1, er - 1, RED); set_(lx + 1, er, RED_DK)
        for x in range(lx, lx + 3): set_(x, er - 2, RIM)
        fx = None
        for y in range(er + 3, bottom - 1):
            r = np.nonzero(op[y])[0]
            if len(r): set_(int(r.min()) + 1, y, PIPE)
    # (no pale hem: at this size it turned the whole lower body white)
    # gloves and the old collar clasp into the cloak
    for y, x in zip(*np.nonzero(op)):
        c = tuple(int(v) for v in out[y, x, :3])
        if c in ((176, 160, 168), (216, 216, 216), ICE[1]) and y >= er + 2: out[y, x, :3] = BLACK[2]
    # a rounded hood (south and north): Kakugo's hat crown tapered, half-widths 2, 3, 4, 5, then 6
    if f not in WEST:
        top = int(np.nonzero(op.any(1))[0].min())
        for dy, hw in enumerate((2, 3, 4, 5)):
            y = top + dy
            for x in range(16):
                if op[y, x] and (x < cx - hw or x >= cx + hw): out[y, x] = 0
            r = np.nonzero(out[y, :, 3])[0]
            if len(r): out[y, r.min(), :3] = OUTL; out[y, r.max(), :3] = OUTL
        r = np.nonzero(out[top, :, 3])[0]
        if len(r): out[top, r, :3] = OUTL
    # boots black
    for y in range(bottom - 1, bottom + 1):
        for x in range(16):
            if op[y, x] and tuple(out[y, x, :3]) != OUTL: out[y, x, :3] = BLACK[4]

if __name__ == '__main__':
    im = Image.open(os.path.join(R, 'assets/monomyth_ow/mm_ow_kakugo.png')); idx = np.array(im); pal = np.array(im.getpalette()[:48]).reshape(16, 3)
    sheet = np.concatenate([frame(idx, pal, f) for f in range(9)], 1)
    Image.fromarray(sheet).save(os.path.join(H, 'out/cardinal_ow.png'))
    src = np.array(im.convert('RGBA')); src[idx == 0] = 0
    b = Image.new('RGBA', (160 * 4 + 20, 32 * 4 * 2 + 50), (40, 40, 48, 255))
    from PIL import ImageDraw; d = ImageDraw.Draw(b)
    for k, (arr, lab) in enumerate(((src[:, :144], 'Kakugo (MonoMyth), first nine frames'), (sheet, 'the Cardinal, v5 (from the front: rim, pale mask, one red eye, open cloak with piping)'))):
        bg = Image.new('RGBA', (144 * 4, 128), (226, 234, 242, 255)); bg.alpha_composite(Image.fromarray(arr).resize((576, 128), Image.NEAREST))
        b.paste(bg, (10, 20 + k * 150)); d.text((10, 6 + k * 150), lab, fill=(255, 230, 90))
    b.save(os.path.join(R, 'assets/npc_survey/cardinal_walker_v5.png')); print('ok')
