"""Agustrei East End, ground floor ("the Yards"), art mock v1 (Chapter 2, stage 1).

The East End (user 2026-12-18) is a massive old prison fortress converted into housing for the poor, an interior, "a
multi floor medieval apartment building". Its ground floor takes MonoMyth's "The Old Town" (Edelweiss, header 0x86DE58,
50x40; credit: the MonoMyth team) cell for cell (`assets/agustrei_reference/old_town_grid.json`): its halls,
passages and the black void around them. Its walls are re-textured in medieval stone (user: "Old Town but with more
medieval looking wall textures"): Crown's flooded-dungeon stone (Crown map 5.4, `east_end_art_crown_flooded_dungeon.png`;
credit: Blah and the Crown team), one stone for every floor of the building.

- Walls: two rows of the dungeon's stone over black (the ceiling), on Old Town's frontages and on every other north
  side of a hall; Old Town's doors become the stone's arched doorways (homes), its paired windows the barred gates.
- Floor: the dungeon's red tiles; a shadow at the foot of each wall; a dark edge where a hall meets the void.
- Clutter: litter becomes the odd crate or barrel, bins barrels, the skips crate stacks.
- The way in: the breach in the outer wall at Old Town's notch (bottom, x34-36).
- Stairs (Crown's Seaside cellar, 5.5): up to the cell blocks (top-left hall, west end), down to the old dungeons
  (top-right hall, east end).

Usage: python3 east_end_mock.py OUTDIR
"""
import os, sys, json, random
import numpy as np
from PIL import Image, ImageDraw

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


def tile(im, x, y, w=1, h=1):
    return im.crop((x * S, y * S, (x + w) * S, (y + h) * S))


def render_floor(grid, outpath, stairs=(), breach=None, seed=7):
    H, W = len(grid), len(grid[0])
    dun = Image.open(os.path.join(REF, 'agustrei_reference', 'east_end_art_crown_flooded_dungeon.png')).convert('RGB')
    piece = lambda n: Image.open(os.path.join(REF, 'crown_reference', 'pieces', n + '.png')).convert('RGBA')
    hole = Image.open(os.path.join(REF, 'agustrei_reference', 'piece_breach_hole.png')).convert('RGBA')

    def base_role(x, y):
        if not (0 <= x < W and 0 <= y < H): return 'void'
        m = grid[y][x]
        if m in FACADE: return 'facade'
        if m in PAVE or m in FLOOR: return 'floor'
        return 'void'
    R = [[base_role(x, y) for x in range(W)] for y in range(H)]
    for y in range(H):                     # things mounted on a frontage count as frontage
        for x in range(1, W - 1):
            if R[y][x] == 'floor' and R[y][x - 1] == 'facade' and R[y][x + 1] == 'facade':
                R[y][x] = 'facade'
    for x in range(W):                     # a frontage only one row deep is a stray, not a wall: floor
        for y in range(H):
            if R[y][x] == 'facade' and (y == 0 or R[y - 1][x] != 'facade') and (y + 1 >= H or R[y + 1][x] != 'facade'):
                R[y][x] = 'floor'
    role = lambda x, y: R[y][x] if (0 <= x < W and 0 <= y < H) else 'void'

    floor = [tile(dun, 13, 5), tile(dun, 14, 5), tile(dun, 13, 6), tile(dun, 14, 6)]
    shadow = tile(dun, 13, 4)                      # floor at the foot of a wall
    wall_up, wall_lo = [tile(dun, 20, 2), tile(dun, 21, 2), tile(dun, 22, 2)], [tile(dun, 20, 3), tile(dun, 21, 3), tile(dun, 22, 3)]
    pilaster = tile(dun, 6, 2, 1, 2)
    arch = tile(dun, 4, 2, 2, 2)                   # an arched doorway: a home
    gate = tile(dun, 16, 2, 2, 2)                  # a barred gate: an old cell still shut
    black = Image.new('RGB', (S, S), (0, 0, 0))

    out = Image.new('RGB', (W * S, H * S))
    # floor and void; then walls: every column where void (or frontage) stands over floor gets two rows of stone
    for y in range(H):
        for x in range(W):
            out.paste(floor[(x % 2) + 2 * (y % 2)] if role(x, y) == 'floor' else black, (x * S, y * S))
    walls = {}                                     # (x, y_of_lower_row) -> kind
    for y in range(1, H):
        for x in range(W):
            if role(x, y) == 'floor' and role(x, y - 1) != 'floor':
                ids = {grid[yy][x] for yy in range(max(0, y - 4), y)}
                walls[(x, y - 1)] = 'door' if ids & DOOR else 'window' if ids & WINDOW else 'wall'
    for (x, y), k in walls.items():
        out.paste(wall_up[x % 3], (x * S, (y - 1) * S)); out.paste(wall_lo[x % 3], (x * S, y * S))
        out.paste(shadow, (x * S, (y + 1) * S))
    for (x, y), k in walls.items():
        if x % 6 == 0 and k == 'wall' and walls.get((x - 1, y)) == 'wall' and walls.get((x + 1, y)) == 'wall':
            out.paste(pilaster, (x * S, (y - 1) * S))
    for (x, y), k in walls.items():                # a wall run ends on a pilaster where it meets the void
        if k == 'wall' and ((x - 1, y) not in walls or (x + 1, y) not in walls):
            out.paste(pilaster, (x * S, (y - 1) * S))
    placed = set()
    for (x, y), k in sorted(walls.items()):
        if k in ('door', 'window') and (x, y) not in placed:
            x0 = x if walls.get((x + 1, y)) else x - 1
            out.paste(arch if k == 'door' else gate, (x0 * S, (y - 1) * S)); placed |= {(x0, y), (x0 + 1, y)}
    # a dark edge where a hall meets the void at its sides or foot
    a = np.asarray(out).copy()
    for y in range(H):
        for x in range(W):
            if role(x, y) != 'floor': continue
            if role(x - 1, y) == 'void' and (x - 1, y) not in walls: a[y * S:(y + 1) * S, x * S:x * S + 3] = (40, 28, 30)
            if role(x + 1, y) == 'void' and (x + 1, y) not in walls: a[y * S:(y + 1) * S, (x + 1) * S - 3:(x + 1) * S] = (40, 28, 30)
            if role(x, y + 1) == 'void': a[(y + 1) * S - 4:(y + 1) * S, x * S:(x + 1) * S] = (40, 28, 30)
    out = Image.fromarray(a)
    # things on the floor
    rnd = random.Random(seed)
    barrel, crate, stack = piece('barrel'), piece('crate'), piece('barrel_stack')
    for y in range(H):
        for x in range(W):
            m = grid[y][x]
            if role(x, y) != 'floor' or (x, y - 1) in walls: continue
            if m in CAN: out.paste(barrel, (x * S, y * S), barrel)
            elif m in LITTER and rnd.random() < 0.35:
                p = rnd.choice((barrel, crate)); out.paste(p, (x * S, y * S), p)
            elif m == 554: out.paste(stack, (x * S, (y - 1) * S), stack)
    # stairs (Crown's Seaside cellar, 5.5): up to the cell blocks at the west end of the top-left hall, down to the old
    # dungeons at the east end of the top-right hall
    from PIL import ImageOps
    cel = Image.open(os.path.join(REF, 'agustrei_reference', 'east_end_art_crown_seaside_cellar.png')).convert('RGB')
    # the cellar's stone is blue-grey: recoloured into the dungeon stone's own browns and greys
    def restone(im):
        g = ImageOps.grayscale(im)
        return ImageOps.colorize(g, black=(34, 26, 26), mid=(128, 112, 104), white=(206, 196, 184))
    for kind, sx, sy in stairs:
        if kind == 'up':
            out.paste(restone(ImageOps.mirror(tile(cel, 23, 1, 3, 4))), (sx * S, sy * S))
        else:
            out.paste(restone(ImageOps.mirror(tile(cel, 0, 2, 2, 3))), (sx * S, sy * S))
    if breach:
        out.paste(hole, (breach[0] * S + 6, breach[1] * S - 6), hole)
    out.save(outpath)
    print('saved', outpath, out.size)


VOID, FLOORID, DOORID, GATEID = 538, 542, 566, 570


def cell_block(W, H, galleries, hall):
    """A cell-block floor as an Old-Town-like grid: galleries (y0, y1, x0, x1) of floor with a door to a cell every
    four tiles along the wall above (a barred gate every fourth), and a north-south hall (x0, x1, y0, y1)."""
    g = [[VOID] * W for _ in range(H)]
    for (y0, y1, x0, x1) in galleries:
        for y in range(y0, y1 + 1):
            for x in range(x0, x1 + 1):
                g[y][x] = FLOORID
        for i, x in enumerate(range(x0 + 2, x1 - 1, 4)):   # two rows deep, as Old Town's frontages are
            g[y0 - 2][x] = g[y0 - 1][x] = GATEID if i % 4 == 3 else DOORID
        for x in range(x0 + 4, x1, 7):                    # the tenants' things along the outer rail
            g[y1][x] = 548
    hx0, hx1, hy0, hy1 = hall
    for y in range(hy0, hy1 + 1):
        for x in range(hx0, hx1 + 1):
            g[y][x] = FLOORID
    return g


def render_basement(outpath, seed=11):
    """B1, the old dungeons, flooded (Crown's flooded dungeon, 5.4): a walkway along the old cells under the north wall,
    a stone causeway south, plank bridges over the water to an island and on to the far platform, where a ladder in
    the corner, kept behind crates, goes down to the Beads' base. The water is clear dark blue-green with ripples
    (user 2026-12-18: the template's murky black-green read as "black ground")."""
    from PIL import ImageOps
    W, H = 36, 26
    dun = Image.open(os.path.join(REF, 'agustrei_reference', 'east_end_art_crown_flooded_dungeon.png')).convert('RGB')
    cel = Image.open(os.path.join(REF, 'agustrei_reference', 'east_end_art_crown_seaside_cellar.png')).convert('RGB')
    piece = lambda n: Image.open(os.path.join(REF, 'crown_reference', 'pieces', n + '.png')).convert('RGBA')
    G = [['w'] * W for _ in range(H)]
    def box(x0, y0, x1, y1, r):
        for y in range(y0, y1 + 1):
            for x in range(x0, x1 + 1):
                G[y][x] = r
    box(0, 0, W - 1, 0, 'v'); box(0, 1, W - 1, 2, 'W'); box(0, 3, W - 1, 5, 'F')     # the cells' wall, the walkway
    box(5, 6, 7, 20, 'F')                                                               # the causeway
    box(15, 10, 22, 15, 'F')                                                            # the island
    box(19, 20, 28, 23, 'F')                                                            # the far platform
    box(8, 12, 14, 13, 'P')                                                             # planks, causeway to island
    box(20, 16, 21, 19, 'p')                                                            # planks, island to platform
    for y in range(1, H):                                                               # a ledge face under each floor
        for x in range(W):
            if G[y][x] == 'w' and G[y - 1][x] == 'F':
                G[y][x] = 'L'
    floor = [tile(dun, 13, 5), tile(dun, 14, 5), tile(dun, 13, 6), tile(dun, 14, 6)]
    shadow, ledge = tile(dun, 13, 4), [tile(dun, 1, 8), tile(dun, 2, 8), tile(dun, 3, 8)]
    wall_up, wall_lo = [tile(dun, 20 + i, 2) for i in range(3)], [tile(dun, 20 + i, 3) for i in range(3)]
    pilaster, arch, gate = tile(dun, 6, 2, 1, 2), tile(dun, 4, 2, 2, 2), tile(dun, 16, 2, 2, 2)
    plank = tile(dun, 16, 18)
    plank_v = plank.rotate(90, expand=True)
    rnd = random.Random(seed)
    out = Image.new('RGB', (W * S, H * S))
    a = np.zeros((H * S, W * S, 3), np.uint8)
    # the water: dark blue-green, a slow light/dark mottle, ripples, darker where it laps under a ledge or a platform
    yy, xx = np.mgrid[0:H * S, 0:W * S]
    mott = (np.sin(xx / 23.0) + np.sin(yy / 17.0 + xx / 41.0)) * 4
    base = np.stack([16 + mott, 44 + mott * 1.5, 52 + mott * 1.5], -1).clip(0, 255).astype(np.uint8)
    a[:] = base
    out = Image.fromarray(a)
    d = ImageDraw.Draw(out)
    for y in range(H):
        for x in range(W):
            if G[y][x] != 'w': continue
            for _ in range(2):
                if rnd.random() < 0.45:
                    px, py, n = x * S + rnd.randrange(1, 10), y * S + rnd.randrange(2, 14), rnd.randrange(3, 7)
                    d.line([(px, py), (px + n, py)], fill=(62, 112, 116)); d.line([(px + 1, py + 1), (px + n - 1, py + 1)], fill=(12, 32, 38))
    for y in range(H):
        for x in range(W):
            r = G[y][x]
            if r == 'v': out.paste(Image.new('RGB', (S, S)), (x * S, y * S))
            elif r == 'F': out.paste(floor[(x % 2) + 2 * (y % 2)], (x * S, y * S))
            elif r == 'L': out.paste(ledge[x % 3], (x * S, y * S))
            elif r == 'P': out.paste(plank, (x * S, y * S))
            elif r == 'p': out.paste(plank_v, (x * S, y * S))
            elif r == 'W': out.paste((wall_up if y == 1 else wall_lo)[x % 3], (x * S, y * S))
    for x in range(W):
        out.paste(shadow, (x * S, 3 * S))
    for x in range(0, W, 6):
        out.paste(pilaster, (x * S, S))
    for i, x in enumerate(range(2, W - 6, 6)):                                         # the old cells, all shut
        out.paste(gate if i % 3 else arch, (x * S, S))
    a = np.asarray(out).copy()
    for y in range(H):                                     # water in a ledge's or platform's shade; platform sides
        for x in range(W):
            if G[y][x] == 'w' and y > 0 and G[y - 1][x] == 'L':
                a[y * S:y * S + 5, x * S:(x + 1) * S] = (a[y * S:y * S + 5, x * S:(x + 1) * S] * 0.55).astype(np.uint8)
            if G[y][x] in 'FL':
                if x > 0 and G[y][x - 1] == 'w': a[y * S:(y + 1) * S, x * S:x * S + 2] = (38, 26, 28)
                if x < W - 1 and G[y][x + 1] == 'w': a[y * S:(y + 1) * S, (x + 1) * S - 2:(x + 1) * S] = (38, 26, 28)
    out = Image.fromarray(a)
    for (px, py) in ((16, 10), (21, 10), (6, 9)):                                       # old pillars
        out.paste(tile(dun, 4, 5, 1, 3), (px * S, (py - 1) * S))
    def restone(im):
        return ImageOps.colorize(ImageOps.grayscale(im), black=(34, 26, 26), mid=(128, 112, 104), white=(206, 196, 184))
    out.paste(restone(ImageOps.mirror(tile(cel, 23, 1, 3, 4))), (32 * S, 1 * S))       # up to the ground floor
    lad = np.asarray(tile(dun, 27, 12, 2, 2)).astype(int)                             # the ladder down to the Beads,
    murk = (lad.max(-1) < 70) & (lad[..., 1] >= lad[..., 0])                          # without the template's murk
    lm = Image.fromarray(np.where(murk, 0, 255).astype(np.uint8))
    out.paste(Image.fromarray(lad.astype(np.uint8)), (27 * S, 20 * S), lm)
    crate, barrel, stack = piece('crate'), piece('barrel'), piece('barrel_stack')
    for (px, py, pc) in ((25, 20, stack), (26, 21, crate), (26, 22, crate), (27, 22, barrel), (28, 22, crate), (19, 23, barrel)):
        out.paste(pc, (px * S, py * S), pc)
    out.save(outpath)
    print('saved', outpath, out.size)


def main(outdir):
    os.makedirs(outdir, exist_ok=True)
    R_ = os.path.join
    old = json.load(open(R_(REF, 'agustrei_reference', 'old_town_grid.json')))
    render_floor(old, R_(outdir, 'mock_east_end_1f_v1.png'), stairs=(('up', 7, 3), ('down', 36, 3)), breach=(34, 35))
    # 2F and 3F, the cell blocks (user 2026-12-18: "a multi floor medieval apartment building"): stone galleries lined
    # with the old cells, now homes; a north-south hall at the west end carries the stairs
    f2 = cell_block(32, 23, [(4, 6, 6, 30), (11, 13, 6, 30), (18, 20, 6, 30)], (2, 5, 4, 20))
    render_floor(f2, R_(outdir, 'mock_east_end_2f_v1.png'), stairs=(('down', 2, 1), ('up', 2, 17)), seed=8)
    f3 = cell_block(32, 16, [(4, 6, 6, 30), (11, 13, 6, 30)], (2, 5, 4, 13))
    render_floor(f3, R_(outdir, 'mock_east_end_3f_v1.png'), stairs=(('down', 2, 1),), seed=9)
    render_basement(R_(outdir, 'mock_east_end_b1_v1.png'))


if __name__ == '__main__':
    main(sys.argv[1] if len(sys.argv) > 1 else os.path.join(REF, 'agustrei_reference'))
