"""Agustrei Heights, art mock v2 (Chapter 2, stage 1). v2 adds the far bank (see far_bank()).

Template (user-approved 2026-12-13): Crown's Seaside City (credit: Blah and the Crown team), mirrored left to right so
the sea lies south and east, as on the region map. Art plan 1 (user 2026-12-13): Crown's own art.

v1 changes from the mirrored template (docs/ch2_plan.md, the overlay):
- Thulemore estate: the walled garden becomes manor grounds. The manor is two of Lockholme's turreted brick townhouses
  under blue slate (Crown) joined into one house with a turret at each end; the garden's fountain moved to the west
  lawn; a path from the single gate in the south wall (x40-43) to the door; Lockholme's two dragon statues flank it.
- The Braviary landing: a raised timber deck (the docks' planks) in the open ground inside the north wall, west of the
  road.
- The south edge: the docks are gone (they belong to the waterfront map). Under the town's south wall the headland
  drops in Crown's own manner (its Seaside Cove, beside Seaside City): two rows of tan rock terrace, then a two-step
  brown edge; the main stair runs on down through it in the Cove's stone steps to the map's south edge, where the
  waterfront map joins. The sea fills the corners west and east of the drop.
Not yet drawn (v2, or the build): the other mansion's own wall; the waterfront and East End maps.

Usage: python3 heights_mock.py OUTDIR
"""
import os, sys
from PIL import Image, ImageOps

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.normpath(os.path.join(HERE, '..', '..', '..'))
REF = os.path.join(ROOT, 'assets')
S = 16
W, H = 70, 53
TW = 60   # the template's width; x60-69 are the far bank (v2)


def tile(im, x, y, w=1, h=1):
    return im.crop((x * S, y * S, (x + w) * S, (y + h) * S))


def paste(dst, src, x, y):
    dst.paste(src, (x * S, y * S))


def main(outdir):
    os.makedirs(outdir, exist_ok=True)
    sea = ImageOps.mirror(Image.open(os.path.join(REF, 'crown_reference', 'town_harbour_market.png')).convert('RGB'))
    lock = Image.open(os.path.join(REF, 'crown_reference', 'town_walled_capital.png')).convert('RGB')
    out = Image.new('RGB', (W * S, H * S))
    out.paste(sea.crop((0, 0, TW * S, 46 * S)), (0, 0))

    # samples from the template itself
    grass = tile(sea, 47, 20)            # plain garden grass
    path = tile(sea, 37, 19)             # the garden's sand path
    cobble = tile(sea, 30, 40)           # street cobbles
    water = tile(sea, 56, 48, 2, 2)      # open sea, a 2x2 block
    fountain = tile(sea, 39, 14, 6, 5)
    stair = tile(sea, 12, 45, 3, 1)

    # --- Thulemore estate -------------------------------------------------------------------------------------
    for y in range(10, 23):
        for x in range(33, 51):
            paste(out, grass, x, y)
    # the two turreted townhouses joined (west wing: Lockholme x30-36, turret at its west end; east wing: x15-21,
    # turret at its east end); the west wing's door falls on the path from the gate (x41-42)
    west_wing, east_wing = tile(lock, 30, 9, 7, 7), tile(lock, 15, 9, 7, 7)
    paste(out, west_wing, 37, 10)
    paste(out, east_wing, 44, 10)
    paste(out, fountain, 33, 17)
    for y in range(17, 26):
        for x in (41, 42):
            paste(out, path, x, y)
    statue = tile(lock, 22, 8, 2, 3)
    paste(out, statue, 39, 19)
    paste(out, statue, 43, 19)

    # --- The Braviary landing ---------------------------------------------------------------------------------
    # a raised timber landing deck in the docks' own planks (5x4), on the open ground inside the north wall
    plank, ledge, tedge, corner = tile(sea, 4, 40), tile(sea, 3, 39), tile(sea, 4, 37), tile(sea, 3, 37)
    flipx, flipy = ImageOps.mirror, ImageOps.flip
    x0, y0, w, h = 2, 12, 5, 4
    for y in range(y0, y0 + h):
        for x in range(x0, x0 + w):
            t = plank
            if y == y0:
                t = corner if x == x0 else flipx(corner) if x == x0 + w - 1 else tedge
            elif y == y0 + h - 1:
                t = flipy(corner) if x == x0 else flipy(flipx(corner)) if x == x0 + w - 1 else flipy(tedge)
            elif x == x0:
                t = ledge
            elif x == x0 + w - 1:
                t = flipx(ledge)
            paste(out, t, x, y)

    # --- The south edge: no docks; the headland's cliff; the stair down ---------------------------------------
    for y in range(34, H, 2):
        for x in range(0, 8, 2):
            paste(out, water, x, y)
    for y in range(0, H, 2):
        for x in range(TW, W, 2):
            paste(out, water, x, y)
    for y in range(38, H, 2):
        for x in range(46, TW, 2):
            paste(out, water, x, y)
    # the drop under the town's south wall: Crown's rock face (the plateau's face west of its cave), then the base
    # row where the rock meets the shore below
    # The drop under the town's south wall, in Crown's own manner (its Seaside Cove, beside Seaside City): the wall's
    # face, two rows of tan rock terrace, then the terrace's two-step brown edge down to the shore. The stair is cut
    # through it with the Cove's stone steps.
    cove = Image.open(os.path.join(REF, 'agustrei_reference', 'crown_seaside_cove.png')).convert('RGB')
    rows = [(48, 34), (49, 36), (50, 37), (51, 38), (52, 39)]
    # the town's parapet along the edge (the estate's own grey stone wall, 2 rows), open at the stair
    for x in range(8, 46):
        if x in (12, 13, 14):
            continue
        paste(out, tile(sea, 48 + x % 3, 24, 1, 2), x, 46)
    for y, cy in rows:
        for x in range(8, 46):
            paste(out, tile(cove, 27 + x % 3, cy), x, y)
    steps = [tile(cove, 8, 63), tile(cove, 9, 63), tile(cove, 8, 64), tile(cove, 9, 64)]
    for y in range(46, H):
        top = (y - 46) % 2 == 0
        for i, x in enumerate((12, 13, 14)):
            paste(out, steps[(0 if top else 2) + (i % 2)], x, y)
    # the east quay: the small dock is gone; the town's quay wall closes the edge east of the main street
    for y in range(38, H):
        paste(out, water.crop((0, 0, S, S)), 45, y)
    qwall = tile(sea, 20, 44, 1, 2)
    for x in range(45, 51):
        paste(out, qwall, x, 38)

    far_bank(out, sea, lock, grass, cobble, water)
    out.save(os.path.join(outdir, 'mock_heights_v2.png'))
    print('saved', out.size)


def far_bank(out, sea, lock, grass, cobble, water):
    """v2 (user 2026-12-15): the East End can be entered only through a broken hole in a major wall; the bridge ends at
    its old gate, bricked up. The bridge runs on to a landing on the far bank; across the bank stands the East End's
    great wall (Lockholme's outer wall: crenellations, pilasters; credit the Crown team) with the bricked-up arch facing
    the landing; east of it a line of trees screens a strip along the wall's foot that dead-ends at the breach (the hole
    from MonoMyth's North Edelweiss, credit the MonoMyth team). Behind the wall, the East End's thatched roofs (Crown's
    village cottages) across the inlet from the Thulemore estate."""
    vill = Image.open(os.path.join(REF, 'crown_reference', 'village_thatched.png')).convert('RGB')
    hole = Image.open(os.path.join(REF, 'agustrei_reference', 'piece_breach_hole.png')).convert('RGBA')
    # behind the wall: bare ground, cottages, a few trees
    dirt = tile(vill, 20, 15)
    for y in range(0, 25):
        for x in range(60, W):
            paste(out, dirt, x, y)
    cottage = tile(vill, 12, 8, 8, 5)
    for cx, cy in ((60, 1), (61, 8), (62, 15), (63, 20)):
        paste(out, cottage, cx if cx + 8 <= W else W - 8, cy)
    # the bridge runs on two tiles to the far bank
    for x in (60, 61):
        paste(out, tile(sea, 57, 33, 1, 5), x, 33)
    # the landing
    for y in range(31, 39):
        for x in range(62, W):
            paste(out, cobble, x, y)
    for x in range(60, W):
        paste(out, tile(sea, 20, 44, 1, 2), x, 39)
    # the great wall across the bank: crenellations (Lockholme row 36) and face (rows 37-41), x57-69
    for x in range(57, W):
        k = 28 + (x % 4)
        paste(out, tile(lock, k, 36, 1, 6), x, 25)
    # the old gate, bricked up: Lockholme's arch with its opening filled with the wall's own stone
    gate = tile(lock, 24, 38, 4, 4).copy()
    brick = tile(lock, 29, 38, 3, 3)
    gate.paste(brick.crop((0, 0, 3 * S - 2, 3 * S)), (6, S // 2 + 2))
    paste(out, gate, 63, 27)
    # the screen of trees east of the gate, the strip along the wall's foot (row 31), and the breach at its end
    tree = tile(sea, 48, 4, 2, 2)
    for ty in (32, 34, 36):
        for tx in (66, 68):
            paste(out, tree, tx, ty)
    for x in range(66, W):
        paste(out, tile(vill, 20, 15), x, 31)   # the strip: bare ground, not the landing's paving
    out.paste(hole, (67 * S + 4, 30 * S - 6), hole)


if __name__ == '__main__':
    main(sys.argv[1] if len(sys.argv) > 1 else os.path.join(REF, 'agustrei_reference'))
