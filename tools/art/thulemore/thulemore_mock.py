"""Mock of Lord Thulemore's manor, Agustrei Heights: the entrance hall and the banquet hall (Chapter 2; the meeting
with Novan, docs/ch2_thulemore_meeting_draft.md; the banquet the night before the auction uses the hall again).

User (2026-12-23): "Go look at relevant wealthy interiors in mansions of games like MonoMyth and Crown and get going."
Looked at: Crown's manor set (map group 4 #0-2, 5 #1, 6 #9: wood floors, stone and papered walls, heraldic shields,
red rugs with ornate corners, a stone hearth, long tables, candelabras) and MonoMyth's halls (Fort Elderflower's long
dining hall, already Langerin Hall in Mirroh; its great library hall; the wood halls of its towns). Cadmus's manor
(Pelluca) is already Crown's manor in navy and cream, so this one is told apart by House Thulemore's colours
(charcoal, crimson and gold, bible 01): **crimson damask walls** (Crown's cream wallpaper, its cross pattern kept),
**charcoal banners with gold** on them, a **crimson rug with gold** under the table, a crimson runner from the door.

One map, the way Crown builds its manors: the banquet hall at the top, a papered wall across the middle with an open
doorway, the entrance hall below with the door mat. Rows (H = 22; x 0 and 19 void):
  0-2    the banquet hall's north wall: papered, the stone hearth in the middle, banners, sconces, a bookcase, the clock
  3-11   the banquet hall: the long table (rows 6-7) on the rug (rows 4-9); Novan stands behind it at (9,5)
  12-14  the wall between: trim, paper, its foot; the doorway at x 9-10 (the runner through it)
  15-20  the entrance hall: paintings on the wall, standing candelabras by the runner, side tables, a coat stand
         and a jug by the door
  21     the door mat (x 9-10)
Credits: Pokemon Crown (Blah and the Crown team, with permission): the manor set; MonoMyth: the museum paintings, the
Old HQ candelabras, the book stack; the open ledgers drawn here.
Usage: ODYSSEY_ROM=/path/Crown.gba python3 tools/art/thulemore/thulemore_mock.py [out.png]
"""
import os, sys
import numpy as np
from PIL import Image
HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.normpath(os.path.join(HERE, '..', '..', '..'))
os.environ.setdefault('ODYSSEY_ROM', '/mnt/user-data/uploads/Crown.gba')
sys.path.insert(0, os.path.join(ROOT, 'tools', 'art', 'manor'))
sys.path.insert(0, os.path.join(ROOT, 'tools', 'crown'))
sys.path.insert(0, os.path.join(ROOT, 'tools', 'art', 'academy')); sys.path.insert(0, os.path.join(ROOT, 'tools', 'art', 'academy', 'rooms'))
import manor_mock as M                      # Cadmus's manor: the Crown cell ids and the MonoMyth pieces
from crown_pieces import cell_layers

cell, top_on, rug_base, recolour = M.cell, M.top_on, M.rug_base, M.recolour
PIECES = os.path.join(ROOT, 'assets', 'monomyth_reference', 'pieces')
W, H = 20, 22
WALL_TOP, WALL, TRIM, SHADE, FLOOR = M.WALL_TOP, M.WALL, M.TRIM, M.SHADE, M.FLOOR
PART = 12                                    # the wall between the halls: rows 12 (trim), 13 (paper), 14 (its foot)
DOOR = (9, 10)                               # the doorway's columns, and the door mat's
NOVAN_AT, PELL_AT = (9, 5), (11, 4)          # where the scene stands them (for the mock's markers only)
TABLE_X, TABLE_LEN, TABLE_Y = 5, 10, 6
RUG_BOX = (3, 16, 4, 9)

# House Thulemore's colours
DAMASK = {(224, 224, 208): (122, 30, 42), (192, 184, 176): (150, 52, 58), (216, 216, 176): (176, 82, 70)}   # the paper
BANNER = {(160, 64, 104): (64, 64, 78), (104, 56, 88): (40, 40, 52)}           # Crown's shields: charcoal, gold kept
RUG = {(200, 88, 80): (118, 28, 40), (160, 64, 96): (84, 18, 30), (184, 176, 168): (204, 168, 76),
       (160, 144, 128): (164, 126, 52)}                                         # crimson, its border and corners gold
RUNNER = RUG


def damask(c): return recolour(c, DAMASK)


def piece(name):
    a = np.array(Image.open(os.path.join(PIECES, name)).convert('RGBA')); return a[..., :3].copy(), a[..., 3] > 0


def ledger():
    """An open ledger (14 x 9): a dark leather cover, two cream pages ruled in grey, the spine down the middle."""
    D, C, P, R, S = (52, 36, 30), (110, 64, 44), (236, 228, 200), (150, 140, 120), (80, 52, 40)
    a = np.zeros((9, 14, 3), np.uint8); m = np.zeros((9, 14), bool)
    a[:, :] = D; m[:, :] = True; a[1:8, 1:13] = C
    a[1:7, 1:7] = P; a[1:7, 7:13] = P; a[1:8, 6:8] = S; a[7, 1:13] = C
    for y in (2, 4, 6):
        a[y, 2:6] = R; a[y, 8:12] = R
    a[0, 0] = a[0, 13] = a[8, 0] = a[8, 13] = 0; m[0, 0] = m[0, 13] = m[8, 0] = m[8, 13] = False
    return a, m


def compose():
    img = np.zeros((H * 16, W * 16, 3), np.uint8); solid = set()
    def put(x, y, c): img[y * 16:y * 16 + 16, x * 16:x * 16 + 16] = c
    def paste(rgb, m, px, py): sub = img[py:py + rgb.shape[0], px:px + rgb.shape[1]]; sub[m] = rgb[m[:sub.shape[0], :sub.shape[1]]] if sub.shape[:2] != m.shape else rgb[m]
    def rugcells(box, table):
        x0, x1, y0, y1 = box; one = M.ornate_rug(x0, x1, y0, y1, table)
        for y in range(y0, y1 + 1):
            for x in range(x0, x1 + 1): put(x, y, one(x, y))

    # --- the banquet hall
    for x in range(1, W - 1):
        put(x, 0, damask(cell(WALL_TOP))); put(x, 1, damask(cell(WALL))); put(x, 2, cell(SHADE))
        for y in range(3, PART): put(x, y, cell(FLOOR))
    for x0 in (4, 14):                                                         # gold sconces on the paper
        put(x0, 0, damask(cell(M.SCONCE[0]))); put(x0 + 1, 0, damask(cell(M.SCONCE[1])))
    hx = 7                                                                     # the stone hearth, centred
    for dy, row in enumerate(M.HEARTH):
        for dx, m in enumerate(row):
            c = cell(m)
            if m == 0x5E: c = recolour(c, BANNER)
            else: c = damask(c)
            put(hx + dx, dy, c)
    solid |= {(hx + dx, 2) for dx in range(6)}
    for x in (3, 16): put(x, 1, damask(top_on(0x5E, cell(WALL)))) if False else put(x, 1, recolour(damask(top_on(0x5E, cell(WALL))), BANNER))
    for dy in range(2):                                                        # a bookcase in the west corner
        for dx in range(2): put(1 + dx, 1 + dy, damask(cell(M.BOOKCASE[dy][dx])) if dy == 0 else cell(M.BOOKCASE[dy][dx]))
    solid |= {(1, 2), (2, 2)}
    put(17, 1, damask(cell(M.CLOCK[0]))); put(17, 2, cell(M.CLOCK[1])); solid.add((17, 2))
    rugcells(RUG_BOX, RUG)
    plain = recolour(rug_base(M.CHAIR_L), RUG)
    for dy, row in enumerate(M.TABLE):                                         # the long table on the rug
        for dx in range(TABLE_LEN):
            m = row[0] if dx == 0 else row[1]
            c = top_on(m, rug_base(M.CHAIR_L))
            if dx == TABLE_LEN - 1: c = top_on(row[0], rug_base(M.CHAIR_L)[:, ::-1])[:, ::-1]
            put(TABLE_X + dx, TABLE_Y + dy, recolour(c, RUG)); solid.add((TABLE_X + dx, TABLE_Y + dy))
    cd, cdm = M.candelabra()
    for k in (1, 8): paste(cd, cdm, (TABLE_X + k) * 16 + 8 - cd.shape[1] // 2, TABLE_Y * 16 - 4)
    bs, bsm = piece('book_stack.png'); lg, lgm = ledger()                 # the ledgers, in front of Novan
    paste(lg, lgm, 8 * 16 + 2, TABLE_Y * 16 + 9); paste(lg, lgm, 10 * 16 + 4, TABLE_Y * 16 + 4)
    paste(bs, bsm, 11 * 16 + 12, TABLE_Y * 16 + 2); paste(bs, bsm, 7 * 16 + 2, TABLE_Y * 16 + 1)
    for x, m in ((TABLE_X - 1, M.CHAIR_L), (TABLE_X + TABLE_LEN, M.CHAIR_R)):  # a chair at each head
        (_, _), (ct, ctm) = cell_layers(M.TSG, m)
        paste(recolour(ct, RUG), ctm, x * 16, TABLE_Y * 16 + 8); solid |= {(x, TABLE_Y), (x, TABLE_Y + 1)}
    for y, m in zip(range(4, 8), M.SIDE_TABLE): put(18, y, top_on(m, cell(FLOOR))); solid.add((18, y))   # a sideboard
    for y, m in zip(range(4, 8), M.SIDE_TABLE): put(1, y, top_on(m, cell(FLOOR))[:, ::-1]); solid.add((1, y))

    # --- the wall between, with its doorway
    for x in range(1, W - 1):
        if x in DOOR: continue
        put(x, PART, damask(cell(TRIM))); put(x, PART + 1, damask(cell(WALL))); put(x, PART + 2, cell(SHADE))
    for x in (7, 12): put(x, PART, recolour(damask(top_on(0x5E, cell(TRIM))), BANNER))   # banners flanking the door
    for name, cx in (('dunes', 4 * 16), ('figures', 15 * 16)):
        p, pm = M.painting(name); paste(p, pm, cx - p.shape[1] // 2, (PART + 1) * 16 - 10)

    # --- the entrance hall
    for x in range(1, W - 1):
        for y in range(PART + 3, H - 1): put(x, y, cell(FLOOR))
    for y, m in zip(range(15, 19), M.SIDE_TABLE): put(1, y, top_on(m, cell(FLOOR))[:, ::-1]); solid.add((1, y))
    for y, m in zip(range(15, 19), M.SIDE_TABLE): put(18, y, top_on(m, cell(FLOOR))); solid.add((18, y))
    put(18, 19, top_on(M.JUG, cell(FLOOR))); put(18, 20, top_on(M.COAT, cell(FLOOR))); solid |= {(18, 19), (18, 20)}
    for x, y in ((7, 16), (12, 16), (7, 19), (12, 19), (2, 10), (17, 10)):   # standing candelabras (Crown's, off the hearth)
        put(x, y - 1, top_on(0x282, cell(FLOOR))); put(x, y, top_on(0x55, cell(FLOOR))); solid.add((x, y))
    # the crimson runner, door to doorway and on into the banquet hall to the rug
    rugcells((DOOR[0], DOOR[1], RUG_BOX[3] + 1, H - 2), RUNNER)
    put(DOOR[0], H - 1, recolour(cell(M.MAT[0]), M.MAROON_MAT)); put(DOOR[1], H - 1, recolour(cell(M.MAT[1]), M.MAROON_MAT))
    return img, solid


if __name__ == '__main__':
    out = sys.argv[1] if len(sys.argv) > 1 else os.path.join(ROOT, 'assets', 'agustrei_reference', 'mock_thulemore_manor_v1.png')
    img, _ = compose(); Image.fromarray(img).resize((W * 32, H * 32), 0).save(out); print(out)
