"""Valkeerin's battle palette (normal and true shiny: the same indices, other colours).

Index 0 is transparent. The normal colours are the user's own; three stray near-duplicates (3 pixels in all) are folded
into their neighbours. The shiny (user 2026-12-22, replacing bible 13's "pale pink + white"): black fur, the face a
vibrant orange/copper, the horns (with the mane's band and the hooves' blue, which share their colours) saffron
yellow. The eye's white glint has its own index (13) so it stays white on the black shiny. The face's own shading
(the horn blues where they shade the mask, round the eye and along its rim and jaw) has its own indices (14, 15), so
on the shiny the face darkens toward burnt copper round the eye as the normal darkens toward deep blue (user
2026-12-22: in the first shiny the eye socket went saffron, brighter than the face).

    python3 tools/art/valkeerin/palette.py   -> indexed front/back in /tmp/valk, and the shiny mock
"""
import numpy as np
from PIL import Image

#            name                normal              shiny
PAL = [
    ('transparent',      (150, 200, 150),    (150, 200, 150)),
    ('white',            (255, 255, 255),    (76, 72, 86)),      # fur highlights: a faint sheen
    ('fur',              (222, 230, 238),    (40, 38, 48)),      # black fur
    ('fur light shadow', (205, 205, 230),    (30, 28, 38)),
    ('fur shadow',       (115, 115, 156),    (18, 16, 24)),
    ('mask light',       (170, 225, 255),    (255, 152, 60)),    # copper face, light: vivid orange
    ('mask',             (112, 179, 245),    (208, 92, 30)),     # copper face
    ('horn',             (32, 65, 148),      (248, 196, 40)),    # saffron
    ('horn dark',        (23, 35, 87),       (200, 128, 16)),
    ('horn darkest',     (14, 20, 52),       (128, 72, 8)),
    ('outline',          (0, 0, 0),          (0, 0, 0)),
    ('hoof dark',        (29, 28, 22),       (29, 28, 22)),
    ('hoof black',       (16, 16, 16),       (16, 16, 16)),
    ('eye glint',        (255, 255, 255),    (255, 255, 255)),
    ('face shadow',      (32, 65, 148),      (146, 50, 18)),     # the horn blue where it shades the mask: burnt copper
    ('face dark',        (23, 35, 87),       (92, 28, 10)),      # the horn's dark blue on the jaw line
]
GLINT = {'front': [(9, 20)], 'back': [(53, 34)]}
FOLD = {(253, 251, 242): (255, 255, 255), (24, 32, 32): (29, 28, 22)}


def gba(c):
    return tuple((v >> 3) << 3 for v in c)


def index(rgba):
    lut = {gba(p[1]): i for i, p in enumerate(PAL) if 0 < i < 13}   # 13-15 are assigned by position
    out = np.zeros(rgba.shape[:2], np.uint8)
    for y in range(rgba.shape[0]):
        for x in range(rgba.shape[1]):
            if rgba[y, x, 3] == 0: continue
            c = tuple(int(v) for v in rgba[y, x, :3]); c = FOLD.get(c, c)
            out[y, x] = lut[gba(c)]
    return out


def face_split(idx, n):
    """Horn-blue pixels that touch the mask (8-neighbourhood) below the horns' base are the face's shading."""
    H, W = idx.shape
    region = (lambda x, y: y >= 14 and x < 16) if n == 'front' else (lambda x, y: y >= 25 and x >= 45)
    hits = []
    for y in range(H):
        for x in range(W):
            if idx[y, x] not in (7, 8) or not region(x, y): continue
            nb = idx[max(0, y - 1):y + 2, max(0, x - 1):x + 2]
            if ((nb == 5) | (nb == 6)).any():
                hits.append((x, y))
    for x, y in hits:
        idx[y, x] = 14 if idx[y, x] == 7 else 15


def to_png(idx, which=1):
    im = Image.fromarray(idx, 'P')
    flat = []
    for p in PAL: flat += list(gba(p[which]))
    flat += [0] * (768 - len(flat))
    im.putpalette(flat)
    im.info['transparency'] = 0
    return im


def render(idx, which=1, bg=(150, 200, 150)):
    rgb = np.array([gba(p[which]) for p in PAL], np.uint8)[idx]
    rgb[idx == 0] = bg
    return Image.fromarray(rgb)


if __name__ == '__main__':
    out = {}
    for n in ('front', 'back'):
        a = np.array(Image.open(f'/tmp/valk/{n}_64_raw.png').convert('RGBA'))
        out[n] = index(a)
        for x, y in GLINT[n]:
            assert out[n][y, x] == 1, (n, x, y)
            out[n][y, x] = 13
        face_split(out[n], n)
        np.save(f'/tmp/valk/{n}_idx.npy', out[n])
    s = 5
    sheet = Image.new('RGB', (64 * s * 4 + 30, 64 * s), (40, 40, 40))
    for i, (n, w) in enumerate([('front', 1), ('front', 2), ('back', 1), ('back', 2)]):
        sheet.paste(render(out[n], w).resize((64 * s, 64 * s), Image.NEAREST), (i * (64 * s + 10), 0))
    for i, (n, w) in enumerate([('front', 1), ('front', 2), ('back', 1), ('back', 2)]):
        pass
    dark = Image.new('RGB', sheet.size, (40, 40, 40))
    for i, (n, w) in enumerate([('front', 1), ('front', 2), ('back', 1), ('back', 2)]):
        dark.paste(render(out[n], w, bg=(58, 52, 74)).resize((64 * s, 64 * s), Image.NEAREST), (i * (64 * s + 10), 0))
    both = Image.new('RGB', (sheet.width, sheet.height * 2 + 10), (40, 40, 40))
    both.paste(sheet, (0, 0)); both.paste(dark, (0, sheet.height + 10))
    both.save('/home/claude/repo/assets/valkeerin_reference/shiny_mock_v5.png')
