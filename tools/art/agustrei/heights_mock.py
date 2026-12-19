"""Agustrei Heights, art mock v4 (Chapter 2, stage 1). v4 (user 2026-12-18): Crown's docks restored in this map
(the separate waterfront map folded in), boats moored, the west entrance. v2 added the far bank (see far_bank()); v3 is the audit
(user 2026-12-15): Crown's garden kept round the manor, the bridge's far end, the landing's edges, whole trees, the
terraces' ends.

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
W, H = 70, 54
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
    out.paste(sea.crop((0, 0, TW * S, H * S)), (0, 0))   # v4: the whole template, docks included

    # samples from the template itself
    grass = tile(sea, 47, 20)            # plain garden grass
    path = tile(sea, 37, 19)             # the garden's sand path
    cobble = tile(sea, 30, 40)           # street cobbles
    water = tile(sea, 56, 48, 2, 2)      # open sea, a 2x2 block
    stair = tile(sea, 12, 45, 3, 1)

    # --- Thulemore estate (v3) ------------------------------------------------------------------------------------
    # Crown's formal garden is kept exactly as drawn (the fountain on the gate's axis inside its U of sand paths,
    # benches, trees). The manor (two of Lockholme's turreted townhouses joined, a turret at each end) is set into the
    # garden's back wall at x37-50; its doors (x39, x45) each meet one of the garden's side paths through one tile of
    # path, clear of the fountain.
    west_wing, east_wing = tile(lock, 30, 9, 7, 7), tile(lock, 15, 9, 7, 7)
    paste(out, west_wing, 37, 8)
    paste(out, east_wing, 44, 8)
    paste(out, path, 39, 15)
    paste(out, path, 45, 15)

    # --- The Braviary landing ---------------------------------------------------------------------------------
    # a raised timber landing deck in the docks' own planks (5x4), on the open ground inside the north wall
    plank, ledge, tedge, corner = tile(sea, 4, 40), tile(sea, 3, 39), tile(sea, 4, 37), tile(sea, 3, 37)
    flipx, flipy = ImageOps.mirror, ImageOps.flip
    x0, y0, w, h = 2, 11, 4, 4   # v3: clear of the rock ridge at x6 and the pines below (y15)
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

    # --- v4 (user 2026-12-18: the dock area and cliffs "weirdly laid out", the rocks' east end "broken looking"):
    # Crown's own south side is restored as Seaside City has it (the stone quay walls with their corners, the main stair
    # down to the great boardwalk and its pier, the west dock, the small east dock and its stair); the waterfront is
    # part of this map again, as MonoMyth's Watercress has town, cliff and docks in one. Crown's rowboats are moored in
    # the slips, Watercress-style.
    for x in range(TW, W, 2):
        for y in range(0, H, 2):
            paste(out, water, x, y)
    boat = Image.open(os.path.join(REF, 'crown_reference', 'pieces', 'rowboat.png')).convert('RGBA')
    for bx, by in ((8, 51), (16, 51), (31, 47), (38, 47), (49, 44), (1, 50)):
        out.paste(boat, (bx * S, by * S), boat)

    # --- v4: the west entrance (user 2026-12-18: "there should be an entrance to the west for sure"). Route 0 comes
    # in from the west edge between the plateau and the cliff ledge (the template's single row of three pines there
    # gives way to the road) and enters the market through a gateway in its west wall (rows 28-29), onto the market's open floor.
    road = tile(sea, 12, 14, 1, 2)
    for y in range(28, 32):
        for x in range(0, 6):
            paste(out, grass, x, y)
    for x in range(0, 7):
        paste(out, road, x, 28)
    for y in (28, 29):                       # the gateway: the wall's gap opens onto the market's floor
        paste(out, cobble, 6, y)
        paste(out, cobble, 7, y)

    # --- v4: the other noble's mansion (9) on the rock plateau west of the market (user 2026-12-18: "yes to your
    # suggestions"; "getting rid of that cave would be helpful"): Lockholme's gabled brick house under blue slate on a
    # small paved terrace on top of the rock, alone above the town; the cave is gone, and stone steps (the Cove's) are
    # cut down the face in its place, onto the west road below: the only way up.
    lcob = tile(lock, 6, 12)
    for y in range(20, 26):
        for x in range(0, 5):
            paste(out, lcob, x, y)
    paste(out, tile(lock, 7, 11, 5, 5), 0, 20)
    cove = Image.open(os.path.join(REF, 'agustrei_reference', 'crown_seaside_cove.png')).convert('RGB')
    for y, top in ((26, True), (27, False)):
        for i, x in enumerate((2, 3)):
            paste(out, tile(cove, 8 + i, 63 if top else 64), x, y)

    far_bank(out, sea, lock, grass, cobble, water)
    out.save(os.path.join(outdir, 'mock_heights_v5.png'))
    print('saved', out.size)


def clean_pines(block):
    """The garden's pine pair has the garden wall's bottom edge across its top 8 pixel rows; repaint the wall's four
    greys there as the garden's grass, leaving the pine tips that rise through it."""
    import numpy as np
    a = np.asarray(block).copy()
    wall = [(112, 128, 144), (72, 88, 104), (40, 40, 48), (120, 120, 128)]
    top = a[:8]
    m = np.zeros(top.shape[:2], bool)
    for c in wall:
        m |= (top == c).all(-1)
    top[m] = (128, 192, 136)
    return Image.fromarray(a)


def far_bank(out, sea, lock, grass, cobble, water):
    """v2 (user 2026-12-15): the East End can be entered only through a broken hole in a major wall; the bridge ends at
    its old gate, bricked up. The bridge runs on to a landing on the far bank; across the bank stands the East End's
    great wall (Lockholme's outer wall: crenellations, pilasters; credit the Crown team) with the bricked-up arch facing
    the landing; east of it a line of trees screens a strip along the wall's foot that dead-ends at the breach (the hole
    from MonoMyth's North Edelweiss, credit the MonoMyth team). Behind the wall, the East End's thatched roofs (Crown's
    village cottages) across the inlet from the Thulemore estate."""
    vill = Image.open(os.path.join(REF, 'crown_reference', 'village_thatched.png')).convert('RGB')
    hole = Image.open(os.path.join(REF, 'agustrei_reference', 'piece_breach_hole.png')).convert('RGBA')
    pines = clean_pines(tile(sea, 33, 10, 4, 4))   # the garden's pair of standalone pines, with shadows (v3)
    vgrass = tile(vill, 0, 9)                # the village's plain grass, to sit with its cottages
    # behind the wall (v5, user 2026-12-18: the East End is a massive prison fortress converted into housing for the
    # poor, a multi-floor medieval apartment building): the fortress itself, not cottages. Above its outer wall (the
    # great wall) the building rises in stepped tiers, each Lockholme's crenellations, a wall face with its small
    # windows, and a stone walkway behind; Seaside's round watchtower (Crown) on the top tier at either end. The bank
    # keeps only its cliff edge (x57).
    walk = tile(lock, 40, 1)
    for y in range(0, 25):
        for x in range(58, W):
            paste(out, walk, x, y)
    for top in (1, 9, 17):                 # three tiers, 8 rows each: crenellations, five rows of face, walkway
        for x in range(58, W):
            paste(out, tile(lock, 28 + x % 4, 36, 1, 6), x, top)
    tower = tile(sea, 11, 6, 3, 6)
    for tx in (58, 66):
        paste(out, tower, tx, 1)
    # the template's islet in the channel had stairs up the bank, a second way in: channel, cliff edge unbroken (v3)
    for y in range(14, 24, 2):
        for x in range(52, 57, 2):
            paste(out, water, x, y)
    for y in range(14, 24):
        paste(out, tile(sea, 57, 6 + (y % 4)), 57, y)
    # the bridge runs on to the far bank and ends as Crown ends it at the town side: its end post (mirrored), then
    # the flagstone approach and the quay wall facing the water (the town's east edge, x50-51, mirrored) (v3)
    paste(out, tile(sea, 57, 33, 1, 5), 60, 33)
    paste(out, ImageOps.mirror(tile(sea, 52, 32, 1, 6)), 61, 32)
    for y in range(31, 39):
        for x in range(62, W):
            paste(out, cobble, x, y)
    # rows 33-38 of the town's x50-51 (the flagstone approach, its kerb, the quay wall and its corner), mirrored; above
    # the bridge (rows 31-32) only the quay wall column (x51), the rest landing paving
    paste(out, ImageOps.mirror(tile(sea, 50, 33, 2, 6)), 62, 33)
    paste(out, ImageOps.mirror(tile(sea, 51, 33, 1, 2)), 62, 31)
    # the landing's quay edge to the water, under the landing only (v3: no longer sticking out west of it)
    for x in range(62, W):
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
    # the screen east of the gate (v3: whole pines), the strip of grass along the wall's foot (row 31), the breach
    paste(out, pines, 66, 32)
    paste(out, pines, 66, 35)
    for x in range(66, W):
        paste(out, grass, x, 31)
    out.paste(hole, (67 * S + 4, 30 * S - 6), hole)

if __name__ == '__main__':
    main(sys.argv[1] if len(sys.argv) > 1 else os.path.join(REF, 'agustrei_reference'))
