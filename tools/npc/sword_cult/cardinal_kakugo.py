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
            elif y <= er + 1 and f not in NORTH:                    # the mask
                inner = (3 <= x <= 12) if not west else (2 <= x <= 7)
                if inner and k != 5 or k == 8: c = MASK_PALE
                elif inner and k == 5: c = MASK_SHADE if y == er + 1 else MASK_PALE
                else: c = OUTL if k == 5 else COAT.get(k, BLACK[2])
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
    if f not in NORTH:                                             # a pale rim under the hood, then one red eye
        for x in range(16):
            if out[er - 1, x, 3] and tuple(out[er - 1, x, :3]) not in (OUTL,) and out[er, x, 3] and tuple(out[er, x, :3]) == MASK_PALE:
                out[er - 1, x, :3] = ICE[0]
        m = np.nonzero(np.all(out[er, :, :3] == MASK_PALE, -1))[0]
        if len(m):
            ex = (int(m.min()) + int(m.max())) // 2 if f in SOUTH else int(m.min())
            out[er, ex, :3] = EYE
            if f in SOUTH: out[er, ex + 1, :3] = EYE
    return out

if __name__ == '__main__':
    im = Image.open(os.path.join(R, 'assets/monomyth_ow/mm_ow_kakugo.png')); idx = np.array(im); pal = np.array(im.getpalette()[:48]).reshape(16, 3)
    sheet = np.concatenate([frame(idx, pal, f) for f in range(9)], 1)
    Image.fromarray(sheet).save(os.path.join(H, 'out/cardinal_ow.png'))
    src = np.array(im.convert('RGBA')); src[idx == 0] = 0
    b = Image.new('RGBA', (160 * 4 + 20, 32 * 4 * 2 + 50), (40, 40, 48, 255))
    from PIL import ImageDraw; d = ImageDraw.Draw(b)
    for k, (arr, lab) in enumerate(((src[:, :144], 'Kakugo (MonoMyth), first nine frames'), (sheet, 'the Cardinal, v4'))):
        bg = Image.new('RGBA', (144 * 4, 128), (226, 234, 242, 255)); bg.alpha_composite(Image.fromarray(arr).resize((576, 128), Image.NEAREST))
        b.paste(bg, (10, 20 + k * 150)); d.text((10, 6 + k * 150), lab, fill=(255, 230, 90))
    b.save(os.path.join(R, 'assets/npc_survey/cardinal_walker_v4.png')); print('ok')
