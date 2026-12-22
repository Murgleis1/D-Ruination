"""Cleo's battle back sprite, v2 (user 2026-12-22: "she has a ponytail and the circlet ... study female back sprite
trainers across MonoMyth"). Studied: MonoMyth's 11 backs (assets/monomyth_reference/trainer_backs): three-quarter back
views, the head turned right in profile; a bare head is a compact rounded mass about the face's size (#2, #5), lit on
top, darker underneath, its strands sweeping back from the brow; a tail of hair hangs from the back of the head (#1,
#7's braids). Willow's beanie (#8) is far larger than a skull, so the head is rebuilt instead of recoloured:
  kept from Willow (#8): the face in profile, the eye, the ear, the neck, the body and its four throw poses;
  drawn: the skull's hair (an ellipse behind the face, lit from the upper left, darker below, strands sweeping back
  toward the tie), a fringe over the brow, the ponytail tied high at the back of the head and hanging over the
  surcoat (a tapered tube: light on its outer edge, dark on its inner, strands along it), a dark tie, and the circlet
  from the brow round the back of the head above the tie (light steel over mid steel);
  recoloured: the jacket -> her House Zedras surcoat; the cuffs -> steel vambraces; the loose hair that fell down
  Willow's back -> the surcoat under the ponytail; skin as her front sprite.
Everything is placed relative to the beanie's position in each frame (the head moves as she throws).
Writes assets/cleo_reference/cleo_p5_back.png (64x256) and _sheet.png. Credit: the MonoMyth team."""
import os
import numpy as np
from PIL import Image
from scipy import ndimage
REF = os.path.join(os.path.dirname(os.path.abspath(__file__)), '../../../assets/cleo_reference/')
PAL = {0: (152, 200, 208), 1: (0, 0, 0), 2: (96, 24, 64), 3: (176, 48, 96), 4: (140, 52, 104), 5: (200, 96, 150),
       6: (160, 100, 88), 7: (244, 156, 196), 8: (52, 58, 74), 9: (118, 126, 146), 10: (186, 194, 208),
       11: (212, 152, 124), 12: (236, 196, 164), 13: (216, 216, 224), 14: (248, 248, 248), 15: (0, 0, 0)}
GREEN, OUT, H_D, H_M, H_L, S_D, S_M, S_L, SUR_D, SUR = (8, 9, 10), 1, 4, 5, 7, 8, 9, 10, 2, 3
# the template, in frame 0's coordinates (Willow's beanie box there: x 18-50, y 17-38)
SKULL = (29.5, 28.0, 13.0, 10.5)                 # centre x, y; radii
TIE = (21, 27)                                   # (user 2026-12-22, her overworld frames: tied at the back of the head,
TAIL = [(21, 27), (15, 33), (17, 43), (23, 50)]  #  just under the circlet; out a little, then down over the nape to the
TAIL_W = lambda t: 6.5 + 2.5 * np.sin(np.pi * t) - 5.0 * t * t   # shoulder blades: slim, fuller mid-way, a point at the tip
BROW, BACK = (44, 29), (17, 23)                  # the circlet's ends: the brow and the back of the head
FACE_TOP = 31                                    # hair may fall over the face only above the eye

def bez(p, t):
    p = np.array(p, float); return ((1 - t) ** 3) * p[0] + 3 * ((1 - t) ** 2) * t * p[1] + 3 * (1 - t) * t * t * p[2] + t ** 3 * p[3]

def beanie_box(f):
    g = np.isin(f, GREEN); lab, n = ndimage.label(g); big = lab == int(np.argmax(ndimage.sum(g, lab, range(1, n + 1)))) + 1
    ys, xs = np.nonzero(big); return xs.min(), ys.min(), big

def frame(f):
    bx, by, big = beanie_box(f); dx, dy = bx - 18, by - 17
    out = f.copy(); H, W = f.shape
    yy, xx = np.mgrid[0:H, 0:W]
    face = np.isin(f, (6, 11, 12, 13, 14)) & ~ndimage.binary_dilation(big, iterations=1) & (yy >= FACE_TOP + dy - 2)
    face_out = (f == OUT) & ndimage.binary_dilation(face, iterations=1)
    cx, cy, rx, ry = SKULL[0] + dx, SKULL[1] + dy, SKULL[2], SKULL[3]
    headbox = (yy < cy + ry + 3) & (xx < cx + rx + 5)
    # clear the beanie and Willow's hair round the head (keep the face, its outline)
    near = (((xx - cx) / (rx + 4)) ** 2 + ((yy - cy) / (ry + 4)) ** 2) <= 1.0   # (the head's surroundings, not the raised arm)
    clear = (headbox & (big | np.isin(f, (4, 5, 7) + GREEN) | (np.isin(f, (6,)) & ~face))) | (near & np.isin(f, (2, 3)) & ~face_out)
    clear |= (yy < cy + ry + 3) & (xx < cx + rx + 9) & (xx > cx) & (f == OUT) & ~face_out & ~ndimage.binary_dilation(np.isin(f, (2, 3, 11, 12, 13, 14)) & ~near, iterations=1)
    clear &= ~((yy > cy + ry - 1) & (xx > cx + 4))                    # (but not the collar under the face)
    clear |= ndimage.binary_dilation(big, iterations=1) & np.isin(f, GREEN + (1,)) & ~face_out
    out[clear] = 0
    # the loose hair down her back -> the surcoat
    back = ~headbox & np.isin(f, (4, 5))
    # the loose hair Willow wears down her back is kept as hair: the ponytail's lower length (its tips fan out, as a
    # long tail does); the drawn tail from the tie runs into it
    out[back & (f == 4)] = H_D; out[back & (f == 5)] = H_M
    out[np.isin(f, GREEN) & ~big & ~headbox] = f[np.isin(f, GREEN) & ~big & ~headbox]   # the cuffs: steel (palette)
    # the skull's hair
    e = ((xx - cx) / rx) ** 2 + ((yy - cy) / ry) ** 2
    skull = (e <= 1.0) & ~(face & (yy >= FACE_TOP + dy))
    t = (yy - (cy - ry)) / (2 * ry) * 0.8 + (cx + rx - xx) / (2 * rx) * 0.0 + (xx - (cx - rx)) / (2 * rx) * 0.25
    hair = np.where(t < 0.33, H_L, np.where(t < 0.78, H_M, H_D))
    out[skull] = hair[skull]
    # strands sweeping from the brow back toward the tie
    tx, ty = TIE[0] + dx, TIE[1] + dy
    for k, (sx, sy) in enumerate([(cx + rx * 0.9, cy - ry * 0.2 + j * 2.2) for j in range(-3, 5)]):
        for s in np.linspace(0, 1, 60):
            x = int(round(sx + (tx - sx) * s)); y = int(round(sy + (ty - sy) * s - 3.0 * np.sin(np.pi * s) * (1 - abs(k - 3) / 5)))
            if 0 <= y < H and 0 <= x < W and skull[y, x] and k % 2 == 0:
                out[y, x] = H_M if out[y, x] == H_L else H_D
    # the fringe over the brow (two locks over the forehead, above the eye)
    for (x0, y0, ln) in ((cx + rx - 2, FACE_TOP + dy - 2, 3), (cx + rx, FACE_TOP + dy - 2, 2)):
        for i in range(int(ln)):
            x, y = int(x0), int(y0 + i)
            if 0 <= y < H and 0 <= x < W: out[y, x] = H_M if i < ln - 1 else H_D
    # the ponytail
    tail = np.zeros((H, W), bool); side = np.zeros((H, W))
    pts = [(p[0] + dx, p[1] + dy) for p in TAIL]
    for s in np.linspace(0, 1, 400):
        c = bez(pts, s); nxt = bez(pts, min(1, s + 0.003)); d = nxt - c; d /= (np.hypot(*d) + 1e-9); nrm = np.array([-d[1], d[0]])
        w = max(0.6, TAIL_W(s) / 2)
        for o in np.linspace(-w, w, 24):
            x, y = (c + nrm * o).round().astype(int)
            if 0 <= y < H and 0 <= x < W: tail[y, x] = True; side[y, x] = o / w
    tl = np.where(side > 0.35, H_L, np.where(side < -0.4, H_D, H_M))
    out[tail] = tl[tail]
    rim = tail & ~ndimage.binary_erosion(tail) & ndimage.binary_dilation(~tail & (out != 0) & ~(out == OUT), iterations=1)
    for s in np.linspace(0.1, 0.95, 140):                              # a strand down the middle
        x, y = bez(pts, s).round().astype(int)
        if tail[y, x] and int(s * 140) % 3: out[y, x] = H_D if out[y, x] == H_M else H_M
    out[rim & (np.arange(H)[:, None] > ty + 1)] = OUT                 # (a line where the tail lies over the head and back)
    # the tie
    for ox, oy in ((0, 0), (1, 0), (-1, 1), (0, 1), (1, 1)):
        out[ty + oy, tx + ox] = SUR_D
    # the circlet: from the brow round the back of the head, above the tie
    (bx0, by0), (bx1, by1) = (BROW[0] + dx, BROW[1] + dy), (BACK[0] + dx, BACK[1] + dy)
    for x in range(min(bx0, bx1), max(bx0, bx1) + 1):
        u = (x - bx1) / (bx0 - bx1); y = int(round(by1 + (by0 - by1) * u + 1.8 * np.sin(np.pi * u)))
        if out[y, x] in (H_D, H_M, H_L): out[y, x] = S_L
        if out[y + 1, x] in (H_D, H_M, H_L): out[y + 1, x] = S_M
    # holes left between the head and the body (Willow's cleared hair at the nape): the surcoat's dark
    solid = out != 0
    holes = ndimage.binary_fill_holes(solid) & ~solid
    out[holes] = SUR_D
    # an outline round the new head and tail
    shape = skull | tail | face | (out == S_L) | (out == S_M)
    ring = ndimage.binary_dilation(shape) & ~shape & (out == 0)
    out[ring] = OUT
    return out

def main():
    im = Image.open(REF + 'base_mm_back08_willow_young.png'); a = np.array(im)
    out = np.vstack([frame(a[k * 64:(k + 1) * 64]) for k in range(4)])
    o = Image.fromarray(out.astype(np.uint8), 'P'); o.putpalette([c for i in range(16) for c in PAL[i]] + [0] * (768 - 48))
    o.save(REF + 'cleo_p5_back.png', transparency=0)
    rgb = o.convert('RGB'); s = Image.new('RGB', (4 * 66, 64), (255, 255, 255))
    for k in range(4): s.paste(rgb.crop((0, k * 64, 64, k * 64 + 64)), (k * 66, 0))
    s.resize((s.width * 4, s.height * 4), Image.NEAREST).save(REF + 'cleo_p5_back_sheet.png')

if __name__ == '__main__':
    main()
