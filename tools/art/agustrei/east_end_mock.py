"""Agustrei East End, art mock v2 (Chapter 2, stage 1). v2: whole Crown roofs in three weathers instead of one roof
carpet; Old Town's 4-row frontages as slices of a Crown house front; the great wall along the south.

Layout (user 2026-12-13): MonoMyth's "The Old Town" (Edelweiss), header 0x86DE58, 50x40 (credit: the MonoMyth team):
its courtyards and narrow passages, cell for cell (`assets/agustrei_reference/old_town_grid.json`, the map's metatile
ids). Art (user 2026-12-18): "Old Town but with more medieval looking wall textures": Crown's medieval art (credit:
Blah and the Crown team) instead of MonoMyth's modern grey brick.

Old Town is an indoor map (black void, no sky). Under the sky each block of void becomes buildings: where it faces a
courtyard or passage from the north it gets a frontage (Crown's half-timbered walls, its doors where Old Town has
doors, its windows where Old Town has windows) under an eave and a tiled roof; elsewhere roof, with the roof's back
edge or side edge where it meets the ground. Pavement becomes flagstones, the ground cobbles; litter becomes the odd
crate or barrel, bins barrels, the skips crate stacks, lamps Crown's lamps. Old Town's notch at the bottom (x34-36)
is where the breach in the great wall lets the player in.

Usage: python3 east_end_mock.py OUTDIR
"""
import os, sys, json, random
from PIL import Image, ImageOps

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.normpath(os.path.join(HERE, '..', '..', '..'))
REF = os.path.join(ROOT, 'assets')
S = 16

FACADE = {520, 521, 522, 528, 529, 530, 531, 532, 536, 537, 544, 545, 553, 560, 561, 562, 563, 564, 565, 566, 567, 568,
          569, 570, 571, 546, 547}
DOOR = {566, 567}
WINDOW = {568, 569, 570, 571}
PAVE = {515, 516, 517, 518, 523, 524, 525, 526, 540, 588, 596, 519, 554, 555}
FLOOR = {533, 534, 535, 541, 542, 543, 548, 549, 556, 557, 552, 558, 591, 550, 583}
LITTER = {548, 549, 556, 557, 552}
CAN = {519, 558, 591}
SKIP = {554, 555}
LAMP = {550, 583}


def tile(im, x, y, w=1, h=1):
    return im.crop((x * S, y * S, (x + w) * S, (y + h) * S))


def main(outdir):
    os.makedirs(outdir, exist_ok=True)
    grid = json.load(open(os.path.join(REF, 'agustrei_reference', 'old_town_grid.json')))
    H, W = len(grid), len(grid[0])
    sea = ImageOps.mirror(Image.open(os.path.join(REF, 'crown_reference', 'town_harbour_market.png')).convert('RGB'))
    piece = lambda n: Image.open(os.path.join(REF, 'crown_reference', 'pieces', n + '.png')).convert('RGBA')
    hole = Image.open(os.path.join(REF, 'agustrei_reference', 'piece_breach_hole.png')).convert('RGBA')

    def base_role(x, y):
        if not (0 <= x < W and 0 <= y < H):
            return 'void'
        m = grid[y][x]
        if m in FACADE: return 'facade'
        if m in PAVE: return 'pave'
        if m in FLOOR: return 'floor'
        return 'void'
    # things mounted on a frontage (a lamp, a scrap of paper) count as frontage, not open ground (v2)
    R = [[base_role(x, y) for x in range(W)] for y in range(H)]
    for y in range(H):
        for x in range(1, W - 1):
            if R[y][x] in ('floor', 'pave') and R[y][x - 1] == 'facade' and R[y][x + 1] == 'facade':
                R[y][x] = 'facade'
    def role(x, y):
        return R[y][x] if (0 <= x < W and 0 <= y < H) else 'void'
    ground = lambda r: r in ('pave', 'floor')

    cobble, flag = tile(sea, 30, 40), tile(sea, 51, 35)
    # a whole Crown roof (Seaside's house: x7-11, rows 32-35: back edge, two rows of tiles, eave), in three weathers
    roof = tile(sea, 7, 32, 5, 4)
    def weather(im, k):
        import numpy as np
        a = np.asarray(im).astype(float)
        if k == 1:   # old brown tiles
            g = a.mean(-1, keepdims=True); a = g * [0.95, 0.78, 0.62] * 1.05
        elif k == 2:  # slate grey
            g = a.mean(-1, keepdims=True); a = g * [0.78, 0.84, 0.95]
        return Image.fromarray(a.clip(0, 255).astype('uint8'))
    roofs = [roof, weather(roof, 1), weather(roof, 2)]
    house = tile(sea, 7, 34, 5, 4)          # a house front's slice: dormer row, eave, two rows of wall
    col_door, col_window, col_wall = 3, 1, 2  # columns of that slice: door (x10), window (x8), plain wall (x9)

    out = Image.new('RGB', (W * S, H * S))
    # 1. the ground, and the roofscape over the void (v3): rows of roof three tiles deep (back edge, two rows of
    #    tiles), each row split into runs 3-7 tiles wide, each run its own roof with its own side edges and weather;
    #    no eaves except where a building faces open ground (step 2)
    segs = {}
    for g in range(H // 3 + 1):
        r2 = random.Random(100 + g); x = -r2.randint(0, 4)
        while x < W:
            w = r2.randint(3, 7)
            for xx in range(x, x + w):
                segs[(g, xx)] = (x, x + w - 1, r2.choice((0, 0, 0, 1, 2)))
            x += w
    for y in range(H):
        for x in range(W):
            r = role(x, y)
            if r == 'floor':
                out.paste(cobble, (x * S, y * S)); continue
            if r == 'pave':
                out.paste(flag, (x * S, y * S)); continue
            g, ry = y // 3, y % 3
            x0, x1, k = segs[(g, x)]
            rf = roofs[k]
            sx = 0 if x == x0 else 4 if x == x1 else 1 + (x % 3)
            sy = 0 if ry == 0 else 1 + (ry % 2)
            if ground(role(x, y - 1)): sy = 0
            if ground(role(x - 1, y)): sx = 0
            if ground(role(x + 1, y)): sx = 4
            out.paste(rf.crop((sx * S, sy * S, (sx + 1) * S, (sy + 1) * S)), (x * S, y * S))
    # 1b. buildings that face open ground from the north, where Old Town has no frontage: a house front slice
    for y in range(1, H):
        for x in range(W):
            if role(x, y) == 'void' and ground(role(x, y + 1)) and role(x, y - 1) == 'void':
                c = 1 if x % 4 == 1 else 3 if x % 9 == 4 else 2
                for i in range(min(4, y + 1)):
                    if role(x, y - i) != 'void':
                        break
                    out.paste(house.crop((c * S, (3 - i) * S, (c + 1) * S, (4 - i) * S)), (x * S, (y - i) * S))
    # 2. frontages: every column of facade becomes a slice of a Crown house front (bottom up: wall, wall, eave,
    #    dormer row), its column chosen by what Old Town has there
    for x in range(W):
        y = 0
        while y < H:
            if role(x, y) != 'facade':
                y += 1; continue
            y0 = y
            while y < H and role(x, y) == 'facade':
                y += 1
            ids = {grid[yy][x] for yy in range(y0, y)}
            c = col_door if ids & DOOR else col_window if ids & WINDOW else col_wall
            n = y - y0
            for i in range(min(n, 4)):
                yy = y - 1 - i
                out.paste(house.crop((c * S, (3 - i) * S, (c + 1) * S, (4 - i) * S)), (x * S, yy * S))
    # 3. things on the ground
    rnd = random.Random(7)
    barrel, crate, crates = piece('barrel'), piece('crate'), piece('barrel_stack')
    lamp = tile(sea, 11, 26, 1, 2)
    for y in range(H):
        for x in range(W):
            m = grid[y][x]
            if role(x, y) not in ('floor', 'pave'):
                continue
            if m in CAN:
                out.paste(barrel, (x * S, y * S), barrel)
            elif m in LITTER and rnd.random() < 0.35:
                p = rnd.choice((barrel, crate)); out.paste(p, (x * S, y * S), p)
            elif m == 554:
                out.paste(crates, (x * S, (y - 1) * S), crates)
            elif m in LAMP and (y == 0 or grid[y - 1][x] not in LAMP):
                out.paste(lamp, (x * S, (y - 1) * S))
    # 4. the great wall along the south, seen from inside (its crenellated top, Lockholme's), and the breach in it
    lock = Image.open(os.path.join(REF, 'crown_reference', 'town_walled_capital.png')).convert('RGB')
    for x in range(W):
        if x in (34, 35, 36):
            continue
        out.paste(tile(lock, 28 + x % 4, 36), (x * S, 35 * S))
    out.paste(hole, (34 * S + 6, 35 * S - 4), hole)
    out.save(os.path.join(outdir, 'mock_east_end_v3.png'))
    print('saved', out.size)


if __name__ == '__main__':
    main(sys.argv[1] if len(sys.argv) > 1 else os.path.join(REF, 'agustrei_reference'))
