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
FACE = [  # down view. Each side of the head carries a row of three, front to back (user 2026-12-04): a dark orange
          # spike, the tall brown horn, a smaller yellow spike; the two rows run parallel. Facing us: the orange spike
          # low and in front, the brown horn behind it, the yellow one peeking out behind on the inner side.
    (2, "00000000000000000"),
    (3, "00000000000000000"),
    (4, "00000100000100000"),
    (5, "00001C10001C10000"),
    (6, "00011C11011C11000"),
    (7, "00181C16161C18100"),
    (8, "00181C26162C18100"),
    (9, "01871C25152C17810"),
    (10, "01871C25152C17810"),
    (11, "01877221412277810"),
    (12, "00177444444477100"),
    (13, "00011478887411000"),
    (14, "00001378887310000"),
    (15, "00019388888391000"),
    (16, "00193888888839100"),
    (17, "00138888888883100"),
]
SIDE = [  # side view (facing left): the near row in order, orange spike in front, brown horn, yellow spike behind
    (3, "0000000000000000"),
    (4, "0000001000000000"),
    (5, "000001C100000000"),
    (6, "000001C100000000"),
    (7, "000101C210000000"),
    (8, "001811C210100000"),
    (9, "001811C211610000"),
    (10, "018711C216610000"),
    (11, "018771C226510000"),
    (12, "0187722255100000"),
    (13, "0014444445100000"),
    (14, "...44888744100.."),
    (15, ".......887741000"),
    (16, "......8877941..."),
    (17, "......88799....."),
    (18, ".......879......"),
    (19, "........79......"),
]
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

_SWAP = str.maketrans('8765', '6587')     # orange (8 light, 7 dark) <-> yellow (6 light, 5 dark)
BACK = [(y, t.translate(_SWAP) if y <= 11 else t) for y, t in FACE]   # (the head below row 11 keeps its fur colours)
BACK = [(y, "00155444444455100" if y == 12 else t) for y, t in BACK]
VIEWS = {0: (FACE, 8), 1: (FACE, 8), 2: (BACK, 7), 3: (BACK, 7), 4: (SIDE, 5), 5: (SIDE, 5)}

def build():
    im = Image.open(SRC)
    assert im.size == (192, 32) and im.mode == 'P'
    out = im.copy(); px = out.load()
    for f, (rows, x0) in VIEWS.items():
        for y, t in rows:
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
