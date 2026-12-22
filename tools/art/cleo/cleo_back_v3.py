"""Cleo's battle back sprite, v3 (user 2026-12-22: two reference back sprites sent, assets/cleo_reference/user_refs/:
trback093 (a green-haired girl, a high ponytail falling long; one pointing frame) and trback129 (a brown-haired girl,
a low bow-tied ponytail). Both are 2x enlargements of 64x64 backs. Cleo's ponytail is high (her portraits), so trback093
is the base for the head.
A head transplant: trback093's head and ponytail (its hair and face; its jacket left out), recoloured to Cleo (the
greens -> her pinks, the iris -> her dark pink, skin her tones), set on Willow's body (MonoMyth back #8, the jacket as
her surcoat, the cuffs as steel), which already animates through the four throw frames. Each frame places the head so
its eye sits where Willow's eye is in that frame (the head moves with the throw). Willow's own head and hair are
removed under it. The circlet goes on last, round her head at the brow, passing under the ponytail's rise.
Writes assets/cleo_reference/cleo_p6_back.png (64x256) and _sheet.png. Credit: the MonoMyth team; trback093's artist."""
import os
import numpy as np
from PIL import Image
from scipy import ndimage
REF = os.path.join(os.path.dirname(os.path.abspath(__file__)), '../../../assets/cleo_reference/')
PAL = {0: (152, 200, 208), 1: (0, 0, 0), 2: (96, 24, 64), 3: (176, 48, 96), 4: (140, 52, 104), 5: (200, 96, 150),
       6: (160, 100, 88), 7: (244, 156, 196), 8: (52, 58, 74), 9: (118, 126, 146), 10: (186, 194, 208),
       11: (212, 152, 124), 12: (236, 196, 164), 13: (216, 216, 224), 14: (248, 248, 248), 15: (72, 16, 48)}
# trback093's colours -> Cleo's indices (hair; face)
HAIR = {(19, 38, 14): 15, (31, 75, 19): 4, (42, 126, 42): 5, (64, 176, 59): 7, (136, 214, 133): 7, (93, 201, 93): 2}
FACE = {(248, 208, 184): 12, (221, 172, 137): 11, (184, 120, 96): 6, (119, 72, 55): 6, (66, 40, 30): 1,
        (248, 248, 248): 14, (0, 0, 0): 1}
GREEN = (8, 9, 10)

def ref_head():
    a = np.array(Image.open(REF + 'user_refs/trback093.png').convert('RGBA'))[0::2, 0::2]
    H, W = a.shape[:2]; idx = np.zeros((H, W), np.uint8); kind = np.zeros((H, W), np.uint8)   # 1 hair, 2 face
    for y in range(H):
        for x in range(W):
            if a[y, x, 3] == 0: continue
            c = tuple(int(v) for v in a[y, x, :3])
            if c in HAIR: idx[y, x] = HAIR[c]; kind[y, x] = 1
            elif c in FACE and y < 46 and 26 < x < 40: idx[y, x] = FACE[c]; kind[y, x] = 2
    eye = np.argwhere(np.all(a[..., :3] == (248, 248, 248), axis=-1) & (a[..., 3] > 0))
    return idx, kind, eye.min(axis=0)                       # (the eye's white, top-left: the anchor)

def willow_eye(f):
    e = np.argwhere(np.isin(f, (13, 14)))
    e = e[(e[:, 0] < 45) & (e[:, 1] > 30)]
    return e.min(axis=0)

def frame(f, head):
    idx, kind, (ey, ex) = head
    wy, wx = willow_eye(f); dy, dx = wy - ey, wx - ex
    out = f.copy(); H, W = f.shape
    g = np.isin(f, GREEN); lab, n = ndimage.label(g)
    beanie = lab == int(np.argmax(ndimage.sum(g, lab, range(1, n + 1)))) + 1
    # Willow's head: the beanie, her hair, her face; cleared above her neck
    yy, xx = np.mgrid[0:H, 0:W]
    bys, bxs = np.nonzero(beanie); top, left, bottom = bys.min(), bxs.min(), wy + 10
    willow_head = (yy <= bottom) & (xx >= left - 4) & (xx <= wx + 6) & ~(np.isin(f, (2, 3)) & (yy > wy + 6))
    out[willow_head & (beanie | np.isin(f, (4, 5, 6, 7, 11, 12, 13, 14, 1) + GREEN))] = 0
    back = ~willow_head & np.isin(f, (4, 5))                # her loose hair below: the surcoat (the ponytail covers it)
    out[back & (f == 4)] = 2; out[back & (f == 5)] = 3
    # the transplanted head and ponytail
    for y, x in zip(*np.nonzero(kind)):
        ty, tx = y + dy, x + dx
        if 0 <= ty < H and 0 <= tx < W: out[ty, tx] = idx[y, x]
    # holes between the new head and the body: the surcoat's dark
    solid = out != 0; holes = ndimage.binary_fill_holes(solid) & ~solid; out[holes] = 2
    return out, (dy, dx)

def circlet(out, eye):
    """The circlet (user 2026-12-22), placed from the eye in each frame: from the brow just above it back to where the
    ponytail rises from the head (it passes under the tail), two pixels (light steel over mid steel), over hair only."""
    ey, ex = eye
    (y0, x0), (y1, x1) = (ey - 3, ex + 1), (ey - 8, ex - 10)          # the brow; the back, at the tail's root
    n = max(abs(x1 - x0), abs(y1 - y0)) * 3
    for t in np.linspace(0, 1, n):
        x = int(round(x0 + (x1 - x0) * t)); y = int(round(y0 + (y1 - y0) * t + 1.2 * np.sin(np.pi * t)))
        for yy, v in ((y, 10), (y + 1, 9)):
            if 0 <= yy < 64 and 0 <= x < 64 and out[yy, x] in (4, 5, 7, 15): out[yy, x] = v

def main():
    head = ref_head()
    im = Image.open(REF + 'base_mm_back08_willow_young.png'); a = np.array(im)
    frames = []
    for k in range(4):
        f = a[k * 64:(k + 1) * 64]; o, d = frame(f, head); circlet(o, willow_eye(f)); frames.append(o)
    out = np.vstack(frames)
    o = Image.fromarray(out.astype(np.uint8), 'P'); o.putpalette([c for i in range(16) for c in PAL[i]] + [0] * (768 - 48))
    o.save(REF + 'cleo_p6_back.png', transparency=0)
    rgb = o.convert('RGB'); s = Image.new('RGB', (4 * 66, 64), (255, 255, 255))
    for k in range(4): s.paste(rgb.crop((0, k * 64, 64, k * 64 + 64)), (k * 66, 0))
    s.resize((s.width * 4, s.height * 4), Image.NEAREST).save(REF + 'cleo_p6_back_sheet.png')

if __name__ == '__main__':
    main()
