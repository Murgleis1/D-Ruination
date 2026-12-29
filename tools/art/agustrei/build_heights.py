"""Build Agustrei Heights (Chapter 2) from the approved art mock v5 (user 2026-12-22: "Do it").

The picture: assets/agustrei_reference/mock_heights_v5.png (heights_mock.py), Crown's Seaside City mirrored, in Crown's
art, with the user-approved changes (the Thulemore manor, the Braviary deck, the plateau mansion, the west entrance,
the far bank with the East End's fortress, the sealed gate and the breach). Credit: Blah and the Crown team.

What each cell is comes from Crown itself (heights_cells.py): every mock cell is matched, by its pixels, to a cell of
the Crown maps it was drawn from (2919 at the template's own place, 776 elsewhere), which gives its two layers, its
layer type, its collision and behaviour. The layers go into mapbuild's three: Crown's bottom layer; its top layer
under the player (Crown's "covered" cells) or over the player ("normal" and "split": treetops, roofs, eaves).
The 85 cells drawn new in the mock (heights_cells.py's report) are set here by hand:
  the deck's south edge (2-5, 14) and the strip along the fortress wall's foot (66-69, 31): walkable;
  the rowboats in the slips, the sealed gate, the fortress wall and the breach, the pines' tips: solid.
And by the plan: the far bank's fortress (x 59-69, rows 0-30) is all solid, whatever the Crown cells it was drawn
from allowed (some came from Lockholme's walkways); every door is solid for now (no interiors yet): a sign says it is
locked, until each interior is built and the door becomes a warp. Water: Crown's ocean (MB_OCEAN_WATER, elevation 1).
Usage: ODYSSEY_ROM=/mnt/user-data/uploads/Crown.gba python3 tools/art/agustrei/build_heights.py   (then make)"""
import os, sys, json
import numpy as np
from PIL import Image
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, HERE); sys.path.insert(0, os.path.join(HERE, '..'))
import heights_cells as HC
import mapbuild as MB
C = MB.C
NAME, LAYOUT, MAPID = 'AgustreiHeights', 'LAYOUT_AGUSTREI_HEIGHTS', 'MAP_AGUSTREI_HEIGHTS'
W, H = HC.W, HC.H
MB_OCEAN, MB_DOOR = 0x15, 0x69
WALK_NEW = {(x, 14) for x in range(2, 6)} | {(x, 31) for x in range(66, 70)}
FORTRESS = {(x, y) for x in range(59, 70) for y in range(0, 31)}
BREACH = (68, 30)
# the doors (user-approved overlay, docs/ch2_plan.md): (x, y) -> what is behind it
DOORS = {(39, 14): 'the Thulemore manor', (45, 14): 'the Thulemore manor', (2, 24): 'the noble mansion',
         (12, 11): 'the guardhouse', (34, 30): 'the Tavern', (25, 41): 'the auction house',
         (10, 37): 'a house', (16, 37): 'a house', (38, 41): 'a house', (45, 31): 'a house', (49, 32): 'a house'}
LANDING = (24, 27)                        # the Braviary's landing: the town square, north of the fountain (user 2026-12-29)
NORTH_GATE = [(6, 10), (7, 10), (8, 10)]  # the gap in the low north wall the sand road runs through (the opening's trigger)
# fixes after the walk check (2026-12-22): the far bank's clifftop along the channel (x 58) reached up to the map's
# top edge from the bridge; the breach's strip ran on past the breach to the east edge; west of the deck, open grass
# ran off the west edge (nothing in the plan goes that way): a pine (copied from just below) closes it
SOLID_EXTRA = {(58, y) for y in range(0, 31)} | {(69, 31)} | {(x, y) for x in (0, 1) for y in range(11, 15)}
COPY = {(0, 11): (0, 13), (1, 11): (1, 13), (0, 12): (0, 14), (1, 12): (1, 14)}

def layers(cells, mock):
    bottom = mock.copy(); mid = np.zeros_like(mock); midm = np.zeros(mock.shape[:2], bool)
    top = np.zeros_like(mock); topm = np.zeros(mock.shape[:2], bool)
    for (x, y), c in cells.items():
        if c is None: continue                           # (drawn new: the mock's own pixels, one layer)
        sl = (slice(y * 16, y * 16 + 16), slice(x * 16, x * 16 + 16))
        bottom[sl] = c.bot
        if c.ltype == 1: mid[sl][c.tmask] = c.top[c.tmask]; midm[sl] |= c.tmask
        else: top[sl][c.tmask] = c.top[c.tmask]; topm[sl] |= c.tmask
    return bottom, (mid, midm), (top, topm)

def plan(cells):
    walk, water, beh = set(), set(), {}
    for (x, y), c in cells.items():
        if (x, y) in WALK_NEW: walk.add((x, y)); continue
        if c is None or (x, y) in FORTRESS or (x, y) in DOORS: continue
        if c.beh == MB_OCEAN and c.coll == 0: water.add((x, y)); beh[(x, y)] = MB_OCEAN; continue
        if c.coll == 0: walk.add((x, y))
    for d in DOORS: beh[d] = MB_DOOR
    return walk, water, beh

def main():
    cells, mock = HC.lookup()
    bottom, mid, top = layers(cells, mock)
    walk, water, beh = plan(cells)
    b = MB.build(bottom, mid, top, W, H, walk | water, lambda x, y: beh.get((x, y), 0))
    g = b['grid']
    for dst, src in COPY.items(): g[dst[1], dst[0]] = g[src[1], src[0]]
    walk -= SOLID_EXTRA
    for y in range(H):
        for x in range(W):
            if (x, y) in water: col, el = 0, 1
            elif (x, y) in walk: col, el = 0, 3
            else: col, el = 1, 3
            g[y, x] = (g[y, x] & 0x3FF) | (col << 10) | (el << 12)
    out = MB.render(b)
    Image.fromarray(out).save(os.path.join(HERE, '..', '..', '..', 'assets', 'agustrei_reference', 'built_heights.png'))
    diff = (np.abs(out.astype(int) - mock.astype(int)).sum(-1) > 24)
    diff[11 * 16:13 * 16, 0:32] = False                   # (the pine copied west of the deck)
    print('rebuilt from its tiles: %d pixels differ from the mock by more than a GBA step or so' % int(diff.sum()))
    border = int(g[H - 1, W - 1] & 0x3FF)
    mapj = {'id': MAPID, 'name': NAME, 'layout': LAYOUT, 'music': 'MUS_DR_CROWN_PELLUCA_PIANO',
            'region_map_section': 'MAPSEC_AGUSTREI_HEIGHTS', 'requires_flash': False, 'weather': 'WEATHER_NONE',
            'map_type': 'MAP_TYPE_CITY', 'allow_cycling': True, 'allow_escaping': False, 'allow_running': True,
            'show_map_name': True, 'battle_scene': 'MAP_BATTLE_SCENE_NORMAL', 'connections': None}
    mp = os.path.join(C, 'data/maps', NAME, 'map.json')
    if os.path.exists(mp):
        prev = json.load(open(mp))
        for k in ('warp_events', 'object_events', 'coord_events', 'bg_events'): mapj[k] = prev.get(k, [])
    else:
        mapj.update(warp_events=[], object_events=[], coord_events=[], bg_events=[])
    MB.write(b, NAME, LAYOUT, ('agustrei_heights_tiles', 'AgustreiHeightsTiles'), ('agustrei_heights', 'AgustreiHeights'),
             mapj, border=[border] * 4, after_layout='LAYOUT_PELLUCA_HARBOUR', after_map='PellucaHarbour')
    print('Agustrei Heights built: walkable %d, water %d' % (len(walk), len(water)))
    return b, walk, water

if __name__ == '__main__':
    main()
