"""The Tavern rumour-monger (user 2026-12-02: "there's a creepy shop keeper in Ghost Grey with glasses that would be the
ideal rumor telling NPC. You would just need to give him colors"). Ghost Grey EX (JoeyZeed; used with permission,
credit JoeyZeed), overworld graphics 65: the glasses-wearing clerk of two of its marts (maps 8.6 and 11.10), a 16x32
walker in Game Boy greyscale (1 black, 3 grey, 4 white; its walk frames repeat its standing ones).

Regions (per frame): '#' in the head is hair, against the outside its outline; below the head the coat; 'o' is skin,
except the lenses (the white inside each round rim, a glint in the top-left pixel), the rims, and the grin (the
white band under the glasses, facing south); '+' the shirt and trousers.
Run: python3 rumourmonger.py -> assets/npc_survey/rumourmonger_v1.png (three colourings, in-game scale beside the
tavern keeper)."""
import os, sys, struct
import numpy as np
from PIL import Image, ImageDraw
H = os.path.dirname(os.path.abspath(__file__)); R = os.path.normpath(os.path.join(H, '..', '..', '..'))
GG = '/home/claude/ghostgrey/Ghost_Grey_EX.gba'; TB = 0x39FDB0; GID = 65

def frames():
    d = open(GG, 'rb').read()
    a = struct.unpack_from('<I', d, TB + 4 * GID)[0] - 0x08000000
    size, w, h = struct.unpack_from('<Hhh', d, a + 6); images = struct.unpack_from('<I', d, a + 28)[0] - 0x08000000
    out = []
    for f in range(9):
        p = struct.unpack_from('<I', d, images + 8 * f)[0] - 0x08000000; b = d[p:p + size]
        px = np.zeros((32, 16), np.uint8)
        for t in range(8):
            tb = np.frombuffer(b[t * 32:(t + 1) * 32], np.uint8); tile = np.zeros((8, 8), np.uint8)
            tile[:, 0::2] = (tb & 15).reshape(8, 4); tile[:, 1::2] = (tb >> 4).reshape(8, 4)
            px[(t // 2) * 8:(t // 2) * 8 + 8, (t % 2) * 8:(t % 2) * 8 + 8] = tile
        out.append(px)
    return out

# region ids
OUT_, HAIR, COAT, SKIN, LENS, GLINT, RIM, TEETH, CLOTH = range(1, 10)
# the facing of each frame: south 0,3,4; north 1,5,6; west 2,7,8
FACING = ['S', 'N', 'W', 'S', 'S', 'N', 'N', 'W', 'W']
LENS_PX = {'S': [(6, 21), (7, 21), (6, 22), (7, 22), (10, 21), (11, 21), (10, 22), (11, 22)],
           'W': [(5, 21), (6, 21), (5, 22), (6, 22)]}
GLINT_PX = {'S': [(6, 21), (10, 21)], 'W': [(5, 21)]}
RIM_PX = {'S': [(6, 20), (7, 20), (5, 21), (5, 22), (6, 23), (7, 23), (10, 20), (11, 20), (12, 21), (12, 22), (10, 23), (11, 23)],
          'W': [(4, 21), (4, 22), (7, 21), (7, 22), (5, 20), (6, 20), (5, 23), (6, 23)]}
TEETH_PX = {'S': [(x, 24) for x in range(6, 12)]}
HEAD_BOTTOM = 24

def regions(px, facing):
    r = np.zeros_like(px)
    h, w = px.shape
    for y in range(h):
        for x in range(w):
            v = px[y, x]
            if v == 0: continue
            if v == 1:
                edge = any(not (0 <= y + dy < h and 0 <= x + dx < w) or px[y + dy, x + dx] == 0
                           for dx, dy in ((1, 0), (-1, 0), (0, 1), (0, -1)))
                if y <= HEAD_BOTTOM: r[y, x] = OUT_ if edge else HAIR
                else: r[y, x] = OUT_ if edge else COAT
            elif v == 4: r[y, x] = SKIN
            else: r[y, x] = CLOTH
    for x, y in RIM_PX.get(facing, []):
        if px[y, x] == 1: r[y, x] = RIM
    for x, y in LENS_PX.get(facing, []):
        if px[y, x] == 4: r[y, x] = LENS
    for x, y in GLINT_PX.get(facing, []):
        if px[y, x] == 4: r[y, x] = GLINT
    for x, y in TEETH_PX.get(facing, []):
        if px[y, x] == 4: r[y, x] = TEETH
    return r

SCHEMES = {
    'A  apothecary green': {OUT_: (20, 18, 24), HAIR: (44, 40, 52), COAT: (40, 72, 56), SKIN: (224, 206, 168),
                           LENS: (200, 226, 196), GLINT: (248, 248, 240), RIM: (150, 118, 56), TEETH: (238, 232, 212),
                           CLOTH: (128, 116, 92)},
    'B  undertaker plum': {OUT_: (20, 16, 22), HAIR: (40, 34, 44), COAT: (78, 38, 70), SKIN: (216, 204, 184),
                          LENS: (196, 212, 232), GLINT: (248, 248, 255), RIM: (140, 128, 120), TEETH: (236, 232, 220),
                          CLOTH: (112, 108, 124)},
    'C  pawnbroker umber': {OUT_: (24, 16, 12), HAIR: (52, 36, 28), COAT: (92, 58, 34), SKIN: (226, 196, 156),
                           LENS: (232, 216, 160), GLINT: (255, 250, 230), RIM: (176, 140, 60), TEETH: (240, 232, 204),
                           CLOTH: (150, 120, 70)},
}

def coloured(px, facing, scheme):
    r = regions(px, facing); rgba = np.zeros((32, 16, 4), np.uint8)
    for k, c in scheme.items(): rgba[r == k] = c + (255,)
    return Image.fromarray(rgba)

if __name__ == '__main__':
    fr = frames(); S = 6
    keeper = Image.open(os.path.join(R, 'codebase/graphics/object_events/pics/people/dr_barkeep.png')).convert('RGBA') \
        if os.path.exists(os.path.join(R, 'codebase/graphics/object_events/pics/people/dr_barkeep.png')) else None
    W = 3 * 16 * S + 3 * 8 + 120; sheet = Image.new('RGBA', (W, len(SCHEMES) * (32 * S + 30) + 30), (44, 40, 48, 255))
    d = ImageDraw.Draw(sheet); d.text((6, 6), 'Rumour-monger: Ghost Grey overworld 65 (JoeyZeed), three colourings', fill=(255, 220, 120))
    for i, (name, sc) in enumerate(SCHEMES.items()):
        y = 26 + i * (32 * S + 30); d.text((6, y), name, fill=(255, 255, 0))
        for j, f in enumerate((0, 2, 1)):
            im = coloured(fr[f], FACING[f], sc).resize((16 * S, 32 * S), Image.NEAREST)
            bg = Image.new('RGBA', im.size, (150, 140, 120, 255)); bg.alpha_composite(im); sheet.paste(bg, (6 + j * (16 * S + 8), y + 14))
        # in-game scale (2x) on a tavern-ish floor, beside the tavern keeper if found
        x0 = 6 + 3 * (16 * S + 8) + 10; fl = Image.new('RGBA', (100, 80), (156, 120, 80, 255))
        fl.alpha_composite(coloured(fr[0], 'S', sc).resize((32, 64), Image.NEAREST), (14, 8))
        if keeper is not None:
            k = keeper.crop((0, 0, 16, 32)).resize((32, 64), Image.NEAREST); fl.alpha_composite(k, (56, 8))
        sheet.paste(fl, (x0, y + 14)); d.text((x0, y + 98), 'game scale', fill=(200, 200, 200))
    os.makedirs(os.path.join(R, 'assets/npc_survey'), exist_ok=True)
    sheet.save(os.path.join(R, 'assets/npc_survey/rumourmonger_v1.png')); print(sheet.size)


def walker(scheme_name='C  pawnbroker umber', path=None):
    """The chosen colouring (user 2026-12-02: the pawnbroker) as a 144x32 indexed walker, index 0 transparent."""
    sc = SCHEMES[scheme_name]; fr = frames()
    cols = [(0, 255, 0)] + [sc[k] for k in sorted(sc)]
    idx = np.zeros((32, 144), np.uint8)
    for f in range(9):
        r = regions(fr[f], FACING[f])
        for k in sorted(sc): idx[:, f * 16:(f + 1) * 16][r == k] = 1 + sorted(sc).index(k)
    im = Image.fromarray(idx, 'P'); im.putpalette([v for c in cols for v in c] + [0] * (768 - 3 * len(cols)))
    if path: im.save(path)
    return im
