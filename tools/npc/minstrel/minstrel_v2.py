"""The Minstrel, v2 (user 2026-12-02: "can we also give the minstrel sleeves and a pointier hat?").
From the cast's minstrel (walkers/out/minstrel_ow.png, picks/out/MM_68.png: MonoMyth 0 / 68 recoloured) with the
fair skin (user 2026-12-02):
  - walker: the bare forearms become mustard sleeves down to the wrist (each arm's lowest skin pixel stays: the hand);
  - walker and front: the round turban rises into a pointed cap whose tip curls back.
Run: python3 minstrel_v2.py           -> assets/npc_survey/minstrel_v2.png (before and after)
     python3 minstrel_v2.py --install -> the installed walker and battle front"""
import os, sys
import numpy as np
from PIL import Image, ImageDraw
H = os.path.dirname(os.path.abspath(__file__)); R = os.path.normpath(os.path.join(H, '..', '..', '..'))
WALK_SRC = os.path.join(H, '..', 'walkers', 'out', 'minstrel_ow.png')
FRONT_SRC = os.path.join(H, '..', 'picks', 'out', 'MM_68.png')
WALK_DST = os.path.join(R, 'codebase/graphics/object_events/pics/people/dr_minstrel.png')
FRONT_DST = os.path.join(R, 'codebase/graphics/trainers/front_pics/dr_minstrel.png')
# walker palette: 1 teal, 2 teal dark, 3 teal light, 4 teal pale, 5 outline, 8 skin, 13 skin shade, 11 mustard dark,
# 14 mustard; fair skin (user 2026-12-02)
W_SKIN = {8, 13}; W_SLEEVE, W_SLEEVE_DK = 14, 11
FACING = ['S', 'N', 'W', 'S', 'S', 'N', 'N', 'W', 'W']

def sleeves(fr, facing):
    f = fr.copy(); h, w = f.shape
    top = 23 if facing in 'SN' else 24
    for x in range(w):
        if facing in 'SN' and 5 <= x <= 10: continue          # the neck
        y = top
        while y < h:
            if f[y, x] in W_SKIN:
                y0 = y
                while y < h and f[y, x] in W_SKIN: y += 1
                for yy in range(y0, y - 1):                      # all but the hand
                    edge = any(f[yy, x + d] in (0, 5) for d in (-1, 1) if 0 <= x + d < w)
                    f[yy, x] = W_SLEEVE_DK if edge else W_SLEEVE
            y += 1
    return f

def walker_cap(fr, facing):
    """a pointed cap over the turban: the top row filled, three rows of point above it, the tip curling back"""
    f = fr.copy(); rows = np.where(f.any(axis=1))[0]; T = rows[0]
    xs = np.where(f[T] != 0)[0]; L, Rr = xs[0], xs[-1]
    back = 1 if facing != 'W' else 1                      # the tip curls to the right (back of the head facing west)
    f[T, L + 1:Rr] = 3; f[T, L + 1] = 4; f[T, Rr] = 2 if f[T, Rr] else f[T, Rr]
    c = (L + Rr) // 2
    shape = [(T - 1, c - 2, [1, 3, 4, 4, 3, 2]), (T - 2, c - 1, [1, 3, 3, 2]), (T - 3, c, [1, 3, 2]), (T - 4, c + 1, [1, 2]),
             (T - 5, c + 2, [2])]
    for y, x0, cols in shape:
        if y < 0: continue
        for i, v in enumerate(cols): f[y, x0 + i] = v
    return f

def front_cap(a):
    """front: a cone from the cap's crown (rows 10-12) up to a tip at (34, 2), curling back over"""
    f = a.copy()
    for r in range(3, 12):
        t = (11 - r) / 8.0
        xl = int(round(23 + (31 - 23) * t)); xr = int(round(34 + (34 - 34) * t))
        for x in range(xl, xr + 1):
            if r >= 10 and f[r, x] not in (0, 1, 3): continue   # keep the cap's own band and shading
            if x == xl: v = 1
            elif x == xr: v = 2
            elif x < (xl + xr) / 2: v = 8
            else: v = 7
            f[r, x] = v
    f[2, 34] = 1; f[2, 35] = 2; f[3, 35] = 2               # the tip, curling back
    return f

def build():
    wi = Image.open(WALK_DST); wpal = wi.getpalette(); src = np.array(Image.open(WALK_SRC))
    frames = [walker_cap(sleeves(src[:, k * 16:(k + 1) * 16], FACING[k]), FACING[k]) for k in range(9)]
    walk = np.concatenate(frames, axis=1)
    fi = Image.open(FRONT_DST); fpal = fi.getpalette(); front = front_cap(np.array(Image.open(FRONT_SRC)))
    return src, walk, wpal, np.array(Image.open(FRONT_SRC)), front, fpal

def rgba(idx, pal, bg=(150, 140, 120)):
    p = np.array(pal[:48], np.uint8).reshape(16, 3); out = p[idx]; out[idx == 0] = bg
    return Image.fromarray(out)

if __name__ == '__main__':
    src, walk, wpal, fsrc, front, fpal = build()
    if '--install' in sys.argv:
        for arr, pal, dst in ((walk, wpal, WALK_DST), (front, fpal, FRONT_DST)):
            im = Image.fromarray(arr.astype(np.uint8), 'P'); im.putpalette(pal); im.save(dst)
        print('installed'); sys.exit()
    S = 5; sheet = Image.new('RGB', (2 * (3 * 16 * S + 64 * 3 + 40) + 20, 32 * S + 64 * 3 - 32 * S + 60 if False else 64 * 3 + 50), (44, 40, 48))
    d = ImageDraw.Draw(sheet)
    for j, (wk, fr, lab) in enumerate(((src, fsrc, 'before'), (walk, front, 'after: sleeves, pointed cap'))):
        x0 = 10 + j * (3 * 16 * S + 64 * 3 + 40); d.text((x0, 4), lab, fill=(255, 220, 120))
        for k, f in enumerate((0, 2, 1)):
            sheet.paste(rgba(wk[:, f * 16:(f + 1) * 16], wpal).resize((16 * S, 32 * S), Image.NEAREST), (x0 + k * (16 * S + 6), 20))
        sheet.paste(rgba(fr, fpal).resize((64 * 3, 64 * 3), Image.NEAREST), (x0 + 3 * (16 * S + 6) + 10, 20))
    sheet.save(os.path.join(R, 'assets/npc_survey/minstrel_v2.png')); print(sheet.size)
