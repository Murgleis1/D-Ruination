"""Pelluca beach palms, mock v1 (user 2026-12-07: "Monomyth's but with richer darker palm leaf colors").
The harbour's palms lost their trunks in the build (waterfront_mock.py cut the old palm against the sand, and the
trunk and its shadow went with it): four cells of fronds sat flat on the sand. This takes MonoMyth's Route 24 palm
(metatiles 0x200/0x201, 0x205/0x206, 0x209/0x20a: crown, trunk, the shadow at its foot; 2 wide x 3 tall), cuts it
against its own sand (0x204) exactly, deepens the fronds, and sets it on Pelluca's beach in place of each palm, its
foot on the old palm's bottom (solid) row, so the crown rises a row higher than before (the two under the cliff a
row lower, so their crowns stay clear of its foot).
Writes assets/env_audit/palm_mock_v1.png (the beach before and after, and the palm close up)."""
import os, sys
import numpy as np
from PIL import Image, ImageDraw
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, os.path.join(HERE, '..', 'mt_mirroh')); sys.path.insert(0, os.path.join(HERE, '..', '..'))
import mono_pieces as MP
import render_layout as R
OUT = '/home/claude/repo/assets/env_audit/'

# the fronds, lightest to darkest: MonoMyth's -> richer, darker (the trunk and the shadow keep theirs)
LEAF = {(184, 240, 96): (120, 192, 72), (168, 208, 80): (88, 168, 56), (136, 192, 80): (56, 136, 48),
        (104, 144, 80): (40, 104, 40), (72, 112, 88): (32, 80, 48), (48, 88, 56): (24, 56, 32)}

def mono_palm(recolour=True):
    img, g, ts = MP.grid(0x8698AC)
    sand = ts.meta(0x204)
    palm = np.zeros((48, 32, 3), np.uint8); mask = np.zeros((48, 32), bool)
    for r, row in enumerate([(0x200, 0x201), (0x205, 0x206), (0x209, 0x20a)]):
        for c, m in enumerate(row):
            t = ts.meta(m); palm[r * 16:r * 16 + 16, c * 16:c * 16 + 16] = t
            mask[r * 16:r * 16 + 16, c * 16:c * 16 + 16] = (t != sand).any(2)
    if recolour:
        for y in range(48):
            for x in range(32):
                k = tuple(int(v) for v in palm[y, x])
                if mask[y, x] and k in LEAF: palm[y, x] = LEAF[k]
    return palm, mask

MOVE_DOWN = {(11, 10), (16, 10)}

def harbour(replace):
    ts = R.TS('LAYOUT_PELLUCA_HARBOUR'); L = ts.L; W, H = L['width'], L['height']
    cells = np.frombuffer(open(os.path.join(R.C, L['blockdata_filepath']), 'rb').read(), '<u2').reshape(H, W).copy() & 0x3FF
    palms = [(x, y) for y in range(H) for x in range(W) if cells[y, x] == 582]   # the old palm's bottom-left cell
    if replace:
        for (x, y) in palms:
            for dy in (-1, 0):
                for dx in (0, 1): cells[y + dy, x + dx] = 550                   # plain sand
    img = np.zeros((H * 16, W * 16, 3), np.uint8)
    for y in range(H):
        for x in range(W):
            img[y * 16:y * 16 + 16, x * 16:x * 16 + 16] = ts.metatile(int(cells[y, x]))
    if replace:
        palm, mask = mono_palm()
        # the two palms under the cliff would push their crowns into its foot: a row lower (the workflow rule)
        palms = [(x, y + 1) if (x, y) in MOVE_DOWN else (x, y) for (x, y) in palms]
        for (x, y) in palms:
            Y0 = (y + 1) * 16 - 48
            sub = img[Y0:Y0 + 48, x * 16:x * 16 + 32]; sub[mask] = palm[mask]
    return img, palms

if __name__ == '__main__':
    os.makedirs(OUT, exist_ok=True)
    before, palms = harbour(False)
    after, _ = harbour(True)
    x0, y0, x1, y1 = 6 * 16, 7 * 16, 34 * 16, 22 * 16
    S = 2
    b = Image.fromarray(before[y0:y1, x0:x1]).resize(((x1 - x0) * S, (y1 - y0) * S), Image.NEAREST)
    a = Image.fromarray(after[y0:y1, x0:x1]).resize(((x1 - x0) * S, (y1 - y0) * S), Image.NEAREST)
    p0, m0 = mono_palm(False); p1, m1 = mono_palm(True)
    def solo(p, m):
        bg = np.array(Image.fromarray(after[9 * 16:12 * 16, 20 * 16:22 * 16]))   # a patch of Pelluca's sand
        bg = np.full((48, 32, 3), (232, 216, 144), np.uint8)
        out = bg.copy(); out[m] = p[m]; return Image.fromarray(out).resize((32 * 6, 48 * 6), Image.NEAREST)
    sheet = Image.new('RGB', (b.width, b.height * 2 + 48 * 6 + 80), (24, 24, 32)); d = ImageDraw.Draw(sheet)
    d.text((6, 4), 'now (crowns only)', fill=(255, 230, 120)); sheet.paste(b, (0, 20))
    d.text((6, b.height + 26), "MonoMyth's palm, fronds deepened", fill=(255, 230, 120)); sheet.paste(a, (0, b.height + 42))
    y = b.height * 2 + 60
    d.text((6, y - 14), "MonoMyth's own colours", fill=(255, 230, 120)); sheet.paste(solo(p0, m0), (6, y))
    d.text((220, y - 14), 'deepened (proposed)', fill=(255, 230, 120)); sheet.paste(solo(p1, m1), (220, y))
    sheet.save(OUT + 'palm_mock_v1.png')
    print('palms', palms)
