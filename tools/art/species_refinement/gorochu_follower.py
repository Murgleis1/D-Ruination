"""Gorochu follower (overworld) sprite, built from Raichu's 6-frame 32x32 sheet.

Same indices as Raichu's sheet: the body ramp (4,7,8,9) is recoloured to Gorochu's
red-orange, the belly shades to its cream; Raichu's ears are replaced by Gorochu's two
brown horns with their yellow spikes, and a spiky ruff, in every frame (front, back, side). Writes a preview by default; --install
writes graphics/pokemon/gorochu/overworld.png + overworld_normal.pal / overworld_shiny.pal.
"""
import sys, os
from PIL import Image

ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), '..', '..', '..', 'codebase'))
SRC = os.path.join(ROOT, 'graphics/pokemon/raichu/overworld.png')
OUT = os.path.join(ROOT, 'graphics/pokemon/gorochu')

NORMAL = [(152,208,160),(72,32,24),(112,56,40),(0,0,0),(112,40,32),(248,184,0),(248,216,88),
          (160,48,32),(232,104,48),(208,72,40),(232,232,248),(248,232,208),(176,120,80),(224,200,160),(0,0,0),(0,0,0)]
SHINY  = [(152,208,160),(32,32,32),(48,48,48),(0,0,0),(48,40,104),(248,184,0),(248,216,88),
          (72,64,144),(136,120,216),(96,88,184),(232,232,248),(248,232,208),(80,80,80),(224,200,160),(0,0,0),(0,0,0)]

# Gorochu's head, drawn over Raichu's (user 2026-12-04: "as visually close as possible to Gorochu, especially the
# ears"; Gorochu has two tall brown horns, light-brown faced, with a yellow flame spike beside each, and a spiky ruff).
# Rows of (y, x0, text): '.' keeps Raichu's pixel, '0' clears it (Raichu's ears), others are palette indices.
K = {'.': None, '0': 0, 'B': 11, 'C': 12, 'D': 13}
K.update({str(i): i for i in range(1, 10)})
# Gorochu's head (user 2026-12-04): on each side, front to back, a dark orange spike, the tall brown horn and a
# smaller yellow spike, the two rows parallel. Drawn the way the game's spiky followers are (Raichu, Typhlosion,
# Jolteon): short tapered wedges that fan out from the head, outlined in the sprite's dark brown. The brown horn keeps
# Raichu's ear wedge and angle, recoloured (light-brown face, dark-brown edge); the yellow spike tucks up behind it on
# the inner side; the orange spike sits out at the cheek, as on the front battle sprite.
# Left half, x 4..16 ('.' keeps Raichu's pixel, '0' clears it); the right half is its mirror.
FACE_L = [
    (5, "0000000000000"),
    (6, "0001000000000"),
    (7, "0001C10000000"),
    (8, "0001C21001000"),
    (9, "00001C2116100"),
    (10, "00001CC216510"),
    (11, "000001C221510"),
    (12, "001001CC22110"),
    (13, "0018101C21444"),
    (14, "0001871123788"),
    (15, "0001777113888"),
    (16, "0000117738888"),
    (17, "0000001388888"),
]
# from behind, the row's back end is nearest: the yellow spike is the one out at the cheek, the orange one behind
_BACK_SWAP = {9: "00001C2118100", 10: "00001CC218710", 11: "000001C221710",
              13: "0016101C21444", 14: "0001651123788", 15: "0001555113888", 16: "0000115538888"}
BACK_L = [(y, _BACK_SWAP.get(y, t)) for y, t in FACE_L]
SIDE = [  # side view (facing left), x 5..20: the near row fanned, orange forward, the horn rising back, yellow behind
    (4, "0000000000000000"),
    (5, "0000000000001000"),
    (6, "000000000001C100"),
    (7, "000000000001C100"),
    (8, "00000000001C2100"),
    (9, "0000000001CC2100"),
    (10, "000100001CC22110"),
    (11, "00181001CC221161"),
    (12, "0018711CC2216510"),
    (13, "0001771C22165100"),
    (14, "...44888744100.."),
    (15, ".......887741000"),
    (16, "......8877941..."),
    (17, "......88799....."),
    (18, ".......879......"),
    (19, "........79......"),
]

def _mirror(rows_l, x_left, centre2):
    """rows for the whole head from the left half: x_left is the half's first column, centre2 twice the centre x"""
    out = []
    for y, t in rows_l:
        cells = {x_left + i: c for i, c in enumerate(t)}
        for x, c in list(cells.items()):
            m = centre2 - x
            if m not in cells: cells[m] = c
        x0 = min(cells); out.append((y, x0, ''.join(cells.get(x, '.') for x in range(x0, max(cells) + 1))))
    return out

VIEWS = {0: _mirror(FACE_L, 4, 32), 1: _mirror(FACE_L, 4, 32), 2: _mirror(BACK_L, 3, 30), 3: _mirror(BACK_L, 3, 30),
         4: [(y, 5, t) for y, t in SIDE], 5: [(y, 5, t) for y, t in SIDE]}

# the tail: Raichu's lightning bolt becomes Gorochu's yellow crescent blade on a thin black cord
# (x, y) offsets from an anchor; down view (blade left of the body), the up view mirrors it, the side view sweeps up
CRESCENT_DOWN = [  # (y offset, x0, text); anchor = the bolt's top row
    (0, 2, "1"),
    (1, 1, "161"),
    (2, 1, "1661"),
    (3, 0, "1661"),
    (4, 0, "1651"),
    (5, 0, "1651"),
    (6, 0, "1651"),
    (7, 0, "16551"),
    (8, 1, "16551"),
    (9, 2, "15151"),
    (10, 3, "1113333"),
]
CRESCENT_SIDE = [
    (0, 25, "11"),
    (1, 25, "161"),
    (2, 26, "161"),
    (3, 26, "1661"),
    (4, 26, "1561"),
    (5, 25, "15561"),
    (6, 24, "15561"),
    (7, 23, "15161"),
    (8, 23, "3111"),
]
TAIL = {0: ('down', 16), 1: ('down', 15), 2: ('up', 16), 3: ('up', 17), 4: ('side', 11, 0), 5: ('side', 10, -2)}

def draw_tail(px, f):
    t = TAIL[f]; X = f * 32
    if t[0] in ('down', 'up'):
        for y in range(14, 30):
            for x in range(32):
                v = px[X + x, y]
                if t[0] == 'down' and (x <= 8 or (x == 9 and v == 4)): px[X + x, y] = 0
                if t[0] == 'up' and (x >= 23 and v in (4, 5, 6)): px[X + x, y] = 0
        for dy, x0, text in CRESCENT_DOWN:
            for i, c in enumerate(text):
                x = x0 + i
                if t[0] == 'up': x = 31 - x
                px[X + x, t[1] + dy] = K[c]
    else:
        for y in range(8, 22):
            for x in range(21, 32):
                if px[X + x, y] in (4, 5, 6): px[X + x, y] = 0
        for dy, x0, text in CRESCENT_SIDE:
            for i, c in enumerate(text):
                px[X + x0 + i + t[2], t[1] + dy] = K[c]

def build():
    im = Image.open(SRC)
    assert im.size == (192, 32) and im.mode == 'P'
    out = im.copy(); px = out.load()
    for f, rows in VIEWS.items():
        for y, x0, t in rows:
            for i, c in enumerate(t):
                if K[c] is not None: px[f * 32 + x0 + i, y] = K[c]
        if f in (4, 5):   # the side view's tan belly shade (12) becomes Gorochu's cream shade (13): 12 is the horns
            for y in range(20, 32):
                for x in range(32):
                    if px[f * 32 + x, y] == 12: px[f * 32 + x, y] = 13
        draw_tail(px, f)
    return out

def with_pal(im, pal):
    o = im.copy(); flat = []
    for c in pal: flat += list(c)
    o.putpalette(flat + [0]*(768-len(flat))); return o

def write_pal(path, pal):
    with open(path, 'w', newline='\r\n') as f:
        f.write('JASC-PAL\n0100\n16\n' + ''.join('%d %d %d\n' % c for c in pal))

if __name__ == '__main__':
    im = build()
    if '--install' in sys.argv:
        with_pal(im, NORMAL).save(os.path.join(OUT, 'overworld.png'))
        write_pal(os.path.join(OUT, 'overworld_normal.pal'), NORMAL)
        write_pal(os.path.join(OUT, 'overworld_shiny.pal'), SHINY)
        print('installed')
    else:
        dst = sys.argv[1] if len(sys.argv) > 1 else '/tmp/gorochu_follower_preview.png'
        rai = Image.open(SRC).convert('RGBA')
        n = with_pal(im, NORMAL).convert('RGBA'); s = with_pal(im, SHINY).convert('RGBA')
        sheet = Image.new('RGBA', (192, 96)); sheet.paste(rai, (0, 0)); sheet.paste(n, (0, 32)); sheet.paste(s, (0, 64))
        sheet.resize((192*5, 96*5), 0).save(dst); print(dst)
