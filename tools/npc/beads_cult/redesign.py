"""The Beads Cult from Emerald's Team Magma grunts, completely redesigned (user 2026-12-01: "they'd need to be
completely recolored, the symbols would change, and they'd need new hoods, shoes and pants styles too. I think the male
one should have un-adorned arms instead of those rings"; the direction agreed: crimson robes with gold trim, a rounded
hood without the horns and a gold bead clasp at the brow, a gold ring of beads in place of the M, dark umber trousers,
dark leather boots; his arm rings gone and a crimson robe panel over the trousers; her bare legs into trousers; her long
blue hair (first read as a scarf) dark brown). Worked on the palette indices of codebase/graphics/trainers/front_pics/magma_grunt_{m,f}.png.
Recoloured 2026-12-01 at the user's word: dark gold base, dark blue trim (slot names below
still say crimson/gold; read them as base/trim).
Run: python3 redesign.py -> out/beads_m_front.png, out/beads_f_front.png, assets/npc_survey/beads_cult_v3.png"""
import os
import numpy as np
from PIL import Image, ImageDraw
H = os.path.dirname(os.path.abspath(__file__)); R = os.path.normpath(os.path.join(H, '..', '..', '..'))
C = os.path.join(R, 'codebase')
A, B, CC, D, E, F = 10, 11, 12, 13, 14, 15       # Magma's indices: dark red, light grey, light red, red, white, black
G1, G2 = 7, 9                                    # gold light / dark (the male's free slots; the female's scarf slots)
# colours (user 2026-12-01): a dark gold base, dark blue for the trim
ROBE = {A: (96, 68, 18), D: (150, 112, 34), CC: (200, 160, 64)}
TRIM = {G1: (62, 88, 148), G2: (30, 44, 92)}
UMBER = {5: (126, 100, 82), 6: (92, 70, 58), 8: (58, 44, 38)}

def load(nm):
    im = Image.open(os.path.join(C, 'graphics/trainers/front_pics/magma_grunt_%s.png' % nm))
    return np.array(im).astype(int), np.array(im.getpalette()[:48]).reshape(16, 3)

def outline_edges(a, rows, cols):
    """outline the shape's new edges: any opaque non-outline pixel in the box next to transparency becomes outline;
    stray outline pixels left touching nothing but outline/transparency are cleared"""
    for _ in range(2):
        for y in rows:
            for x in cols:
                if a[y, x] == F:
                    nb = [a[y + dy, x + dx] for dx, dy in ((1, 0), (-1, 0), (0, 1), (0, -1)) if 0 <= x + dx < 64 and 0 <= y + dy < 64]
                    if not any(v not in (0, F) for v in nb): a[y, x] = 0
    for y in rows:
        for x in cols:
            if a[y, x] not in (0, F) and any(0 <= x + dx < 64 and 0 <= y + dy < 64 and a[y + dy, x + dx] == 0 for dx, dy in ((1, 0), (-1, 0), (0, 1), (0, -1))):
                a[y, x] = F

def bead_ring(a, cx, cy):
    """a ring of gold beads (light on top, dark below) with a red jewel at its heart"""
    ring = [(-1, -2), (0, -2), (1, -2), (-2, -1), (2, -1), (-2, 0), (2, 0), (-2, 1), (2, 1), (-1, 2), (0, 2), (1, 2)]
    for dx, dy in ring: a[cy + dy, cx + dx] = G1 if dy < 1 else G2
    for dx, dy in ((-1, -1), (0, -1), (1, -1), (-1, 0), (1, 0), (-1, 1), (0, 1), (1, 1)): a[cy + dy, cx + dx] = A
    a[cy, cx] = CC

def male():
    a, pal = load('m')
    # the horns: the grey points at the hood's top corners go; the hood is re-outlined round
    for y in range(9, 16):
        for x in list(range(20, 27)) + list(range(35, 42)):
            if a[y, x] in (5, 6, 8): a[y, x] = 0
    outline_edges(a, range(6, 18), range(18, 44))
    # the hood's ridge stripes (Magma's pale bands) -> gold embroidery; a gold bead clasp at the brow
    for y in range(7, 14):
        for x in range(27, 38):
            if a[y, x] == 2: a[y, x] = G1
    # Magma's dark round patch on the hood's front (its emblem spot) -> the gold bead clasp, a red jewel at its heart
    for y in range(13, 16):
        for x in range(28, 34):
            if a[y, x] in (4, 6, 8): a[y, x] = D
    for dx, dy in ((-1, -1), (0, -1), (1, -1), (-1, 0), (1, 0)): a[14 + dy, 31 + dx] = G1
    for dx in (-1, 0, 1): a[15, 31 + dx] = G2
    a[14, 31] = CC
    # the arms: the ring stripes made one plain sleeve (crimson, shaded dark on its lower edge)
    for (y0, y1, x0, x1) in ((24, 34, 8, 26), (16, 28, 36, 48)):
        for y in range(y0, y1):
            for x in range(x0, x1):
                if a[y, x] in (A, CC):
                    a[y, x] = A if (y + 1 < 64 and a[y + 1, x] in (0, F)) else D
    # the chest: the M painted out, a gold bead ring in its place
    for y in range(27, 32):
        for x in range(29, 41):
            if a[y, x] in (A, CC, D, F, 4) and not (a[y, x] == F and (a[y, x - 1] == 0 or a[y, x + 1] == 0)): a[y, x] = D
    bead_ring(a, 34, 29)
    # the belt buckle -> gold
    for y in range(32, 36):
        for x in range(31, 38):
            if a[y, x] == E: a[y, x] = G1
            elif a[y, x] == B: a[y, x] = G2
    # a crimson robe panel down the front over the trousers, gold at its hem
    for y in range(35, 45):
        for x in range(31, 37): a[y, x] = A if x == 31 else (CC if x == 36 else D)
        for x in (30, 37):
            if a[y, x] == 0: a[y, x] = F
    for x in range(31, 37): a[44, x] = G1 if x % 2 else G2
    for x in range(30, 38): a[45, x] = F
    # the boots: Magma's red -> dark leather
    for y in range(50, 64):
        for x in range(64):
            if a[y, x] == CC: a[y, x] = 6
            elif a[y, x] == D: a[y, x] = 8
            elif a[y, x] == A: a[y, x] = F
    pal = pal.copy()
    for k, c in {**ROBE, **TRIM, **UMBER}.items(): pal[k] = c
    return a, pal

def female():
    a, pal = load('f')
    a[a == 7] = 6; a[a == 9] = 8                             # her long hair (the blue was her hair, not a scarf):
                                                             # dark brown, so 7/9 are free for the gold
    for y in range(4, 11):                                   # the horns
        for x in list(range(26, 33)) + list(range(41, 49)):
            if a[y, x] in (5, 6, 8): a[y, x] = 0
    outline_edges(a, range(2, 14), range(24, 50))
    for y in range(3, 9):                                    # the hood's ridge -> gold
        for x in range(34, 45):
            if a[y, x] == 2: a[y, x] = G1
    for y in range(7, 10):                                   # the hood's dark patch -> the gold bead clasp
        for x in range(32, 39):
            if a[y, x] in (4, 6, 8): a[y, x] = D
    for dx, dy in ((-1, -1), (0, -1), (1, -1), (-1, 0), (1, 0)): a[8 + dy, 35 + dx] = G1
    for dx in (-1, 0, 1): a[9, 35 + dx] = G2
    a[8, 35] = CC
    for y in range(24, 29):                                  # the chest's M painted out, the ring in its place
        for x in range(36, 44):
            if a[y, x] in (A, CC, D, F) and not (a[y, x] == F and (a[y, x - 1] == 0 or a[y, x + 1] == 0)): a[y, x] = D
    for y in range(23, 30):
        for x in range(36, 46):
            if a[y, x] == F and a[y, x - 1] not in (0,) and a[y, x + 1] not in (0,) and a[y - 1, x] not in (0,) and a[y + 1, x] not in (0,): a[y, x] = D
    bead_ring(a, 39, 26)
    for y in range(32, 36):                                  # the buckle
        for x in range(34, 42):
            if a[y, x] == E: a[y, x] = G1
            elif a[y, x] == B: a[y, x] = G2
    # the skirt -> a crimson robe skirt; the bare legs -> umber trousers
    for y in range(33, 41):
        for x in range(28, 46):
            if a[y, x] == 5: a[y, x] = CC
            elif a[y, x] == 6: a[y, x] = D
            elif a[y, x] == 8: a[y, x] = A
    for x in range(28, 46):
        if a[40, x] in (CC, D, A): a[40, x] = G1 if x % 2 else G2   # the skirt's gold hem
    for y in range(41, 51):
        for x in range(24, 50):
            if a[y, x] in (1, E): a[y, x] = 5
            elif a[y, x] in (2, 3): a[y, x] = 6
            elif a[y, x] == 4: a[y, x] = 8
    for y in range(51, 64):                                  # the boots -> dark leather
        for x in range(64):
            if a[y, x] == CC: a[y, x] = 6
            elif a[y, x] == D: a[y, x] = 8
            elif a[y, x] == A: a[y, x] = F
    pal = pal.copy()
    for k, c in {**ROBE, **TRIM, **UMBER}.items(): pal[k] = c       # 7/9: her hair's slots, now the gold
    return a, pal

def rgba(a, pal):
    o = np.zeros((64, 64, 4), np.uint8)
    for k in range(1, 16): o[a == k] = tuple(pal[k]) + (255,)
    return o

if __name__ == '__main__':
    os.makedirs(os.path.join(H, 'out'), exist_ok=True)
    tiles = []
    for nm, fn in (('m', male), ('f', female)):
        a0, p0 = load(nm); a, p = fn()
        im = Image.fromarray(a.astype(np.uint8), 'P'); im.putpalette([int(v) for v in p.reshape(-1)] + [0] * (768 - 48))
        im.save(os.path.join(H, 'out/beads_%s_front.png' % nm), transparency=0)
        tiles += [(rgba(a0, p0), 'Magma grunt (%s), before' % nm.upper()), (rgba(a, p), 'Beads cultist (%s), v1' % nm.upper())]
    S = 4; sheet = Image.new('RGBA', (len(tiles) * (64 * S + 16) + 10, 64 * S + 34), (40, 40, 48, 255)); d = ImageDraw.Draw(sheet)
    for i, (o, lab) in enumerate(tiles):
        x = 10 + i * (64 * S + 16); bg = Image.new('RGBA', (64 * S, 64 * S), (120, 120, 134, 255))
        bg.alpha_composite(Image.fromarray(o).resize((64 * S, 64 * S), Image.NEAREST)); sheet.paste(bg, (x, 26)); d.text((x, 8), lab, fill=(255, 230, 90))
    sheet.save(os.path.join(R, 'assets/npc_survey/beads_cult_v3.png')); print('ok')
