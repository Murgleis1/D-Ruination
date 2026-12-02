"""The male Sword Cult acolyte (user 2026-12-01: "the robed one looks kinda feminine ... could we get a male cultist
too?"; the user's candidate trainer055, a hooded, masked man in a black robe, from the same set as trainer030).
Brought into the cult's look as the female acolyte was (sword_cult.py): the robe onto the cult's black ramp; icy
sky-blue trim at the hood rim (robe touching the face or mask), the cuffs and the hem; his small ninja hood (the
olive inner hood round his face; user: "like a small ninja hood") to the cult's black; boots black leather. Then fitted to 64x64 as the others (nearest).
Run: python3 male_acolyte.py -> out/acolyte_m_front.png, out/acolyte_m_front_64.png,
assets/npc_survey/sword_cult_male_v1.png"""
import os
import numpy as np
from PIL import Image, ImageDraw
from sword_cult import BLACK, ICE, lum, fit64
H = os.path.dirname(os.path.abspath(__file__)); R = os.path.normpath(os.path.join(H, '..', '..', '..'))

ROBE = [(56, 56, 56), (36, 36, 36), (23, 23, 23), (13, 13, 13)]          # light to dark; (0,0,0) is the outline
FACE = {(216, 160, 120), (248, 208, 184), (235, 235, 235), (56, 56, 56)}   # skin and eyes
MASK = {(74, 71, 62), (43, 43, 43)}
BAND = {(80, 72, 33): BLACK[2], (44, 40, 24): BLACK[3]}                  # his small ninja hood (user 2026-12-01) -> the cult's black
BOOTS_Y = 72
CUFFS = [((19, 30), (36, 45))]                                             # (x range, y range): the hanging sleeve (the raised one's
# wrist read as a floating band)
FACEBOX = (33, 45, 8, 17)                                                  # dark pixels inside the face are shading, not robe

def build():
    a = np.array(Image.open(os.path.join(H, 'src_male/trainer055_native.png')).convert('RGBA'))
    h, w = a.shape[:2]; src = a.copy(); op = a[..., 3] > 0
    c = lambda x, y: tuple(int(v) for v in src[y, x, :3])
    robe = np.zeros((h, w), bool); near = np.zeros((h, w), bool)
    for y in range(h):
        for x in range(w):
            if not op[y, x]: continue
            k = c(x, y)
            infb = FACEBOX[0] <= x < FACEBOX[1] and FACEBOX[2] <= y < FACEBOX[3]
            if k in ROBE and y < BOOTS_Y and not infb: robe[y, x] = True
            if k in FACE or k in MASK or k in ((80, 72, 33), (44, 40, 24)): near[y, x] = True
    out = a.copy(); rm = dict(zip(ROBE, BLACK[:4]))
    for y in range(h):
        for x in range(w):
            if not op[y, x]: continue
            k = c(x, y)
            if robe[y, x]: out[y, x, :3] = rm[k]
            elif k in BAND: out[y, x, :3] = BAND[k]
            elif y >= BOOTS_Y - 2 and k not in ((0, 0, 0),): out[y, x, :3] = BLACK[3] if lum(k) < 40 else BLACK[2]
    trim = np.zeros((h, w), bool)
    for y in range(h):                                             # the hood rim
        for x in range(w):
            if robe[y, x] and y < 20 and any(0 <= x + dx < w and 0 <= y + dy < h and near[y + dy, x + dx]
                                             for dx, dy in ((1, 0), (-1, 0), (0, 1), (0, -1))):
                trim[y, x] = True
    def lowest(xr, yr):                                            # the lowest robe pixel of each column in a box
        for x in range(*xr):
            ys = [y for y in range(*yr) if robe[y, x]]
            if ys: trim[ys[-1], x] = True
    for xr, yr in CUFFS: lowest(xr, yr)
    lowest((0, w), (55, BOOTS_Y))                                  # the hem
    for y, x in zip(*np.nonzero(trim)):
        out[y, x, :3] = ICE[1] if lum(c(x, y)) > 30 else ICE[2]
    return out

if __name__ == '__main__':
    os.makedirs(os.path.join(H, 'out'), exist_ok=True)
    m = build(); Image.fromarray(m).save(os.path.join(H, 'out/acolyte_m_front.png'))
    m64 = fit64(m); Image.fromarray(np.array(m64) if not isinstance(m64, Image.Image) else np.array(m64)).save(os.path.join(H, 'out/acolyte_m_front_64.png'))
    f64 = Image.open(os.path.join(H, 'out/acolyte_front_64.png')).convert('RGBA')
    src = Image.open(os.path.join(H, 'src_male/trainer055_native.png')).convert('RGBA')
    tiles = [(src, 'yours (trainer055)'), (Image.fromarray(m), 'recoloured'), (Image.open(os.path.join(H, 'out/acolyte_m_front_64.png')).convert('RGBA'), 'front 64'), (f64, 'the female acolyte, front 64')]
    S = 3; sheet = Image.new('RGBA', (len(tiles) * (80 * S + 20) + 10, 80 * S + 40), (40, 40, 48, 255)); d = ImageDraw.Draw(sheet)
    for i, (im, lab) in enumerate(tiles):
        x = 10 + i * (80 * S + 20); s = S if im.width == 80 else S * 80 // 64
        bg = Image.new('RGBA', (80 * S, 80 * S), (110, 110, 125, 255)); r = im.resize((im.width * s, im.height * s), Image.NEAREST)
        bg.alpha_composite(r, ((80 * S - r.width) // 2, 80 * S - r.height)); sheet.paste(bg, (x, 26)); d.text((x, 8), lab, fill=(255, 230, 90))
    sheet.save(os.path.join(R, 'assets/npc_survey/sword_cult_male_v1.png')); print('ok')
