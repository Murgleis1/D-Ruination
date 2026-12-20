"""Build the lab's storage room, the tunnel to Umbra's house, and the way in at both ends (user 2026-12-19; mock
annex_mock.py v2 approved: "This looks perfect now").
  1. The lab (PellucaUmbraLab): its back wall redone with MonoMyth's Elderflower doorway (annex_mock.LAB_WALL; the
     doorway's middle, metatile 100, is a non-animated door); warp 1 there -> the storage room.
  2. The storage room (PellucaUmbraStorage, new, 10x9): the mock's panel 2 cut into its own tileset pair (the
     Academy's image method). The mat (5, 7) -> the lab's doorway. The hatch (6, 5): barred from below until
     FLAG_DR_UMBRA_MANOR_OPEN, then a ladder down to the tunnel.
  3. The tunnel (PellucaUmbraTunnel, new, 26x19): panel 3. The lower corridor's ladder (24, 14) up to the storage
     room, its stair (1, 15) up to the upper corridor's (1, 4), whose ladder (24, 3) goes up to the manor.
  4. The manor: the trapdoor by the bookcase (1, 9), drawn by manor_mock.py, built by build_manor.py.
Collision: floors walkable (elevation 3), all else solid; ladders MB_LADDER (a step onto one warps), the stairs
MB_WEST_ARROW_WARP, the mat MB_SOUTH_ARROW_WARP. Hatch and trapdoor are scripts (yes/no, then a warp by coordinates).
Usage: python3 tools/art/umbra_tunnel/build_annex.py   (then build_manor.py, then make)"""
import os, sys, json, struct
import numpy as np
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, HERE)
sys.path.insert(0, os.path.join(HERE, '..', 'academy'))
import imgtiles as IT
import annex_mock as AM
C = IT.C
MB_LADDER, MB_WEST_ARROW_WARP, MB_SOUTH_ARROW_WARP = 0x61, 0x63, 0x65
S = 16


def rect(x0, x1, y0, y1): return {(x, y) for x in range(x0, x1 + 1) for y in range(y0, y1 + 1)}


def lab():
    p = os.path.join(C, 'data/layouts/PellucaUmbraLab/map.bin')
    cells = AM.lab_cells()
    SOLID, FLOOR = 0x0400, 0x3000
    for y in range(0, 4):
        for x in range(1, 11):
            m = cells[y][x] & 0x3FF
            if y <= 1: col = FLOOR if (x, y) == (2, 1) else SOLID          # the wall; the doorway's middle open
            elif y == 2: col = FLOOR if x <= 3 or x in (7, 8) else SOLID    # before the doorway; the sofa's foot (walkable,
            #                                                                   as it was); the rest furniture
            else: col = FLOOR if x <= 8 else (cells[y][x] & 0xFC00)         # the floor; the desk's chairs as they were
            cells[y][x] = m | col
    open(p, 'wb').write(b''.join(struct.pack('<H', v) for row in cells for v in row))
    mj = os.path.join(C, 'data/maps/PellucaUmbraLab/map.json'); j = json.load(open(mj))
    j['warp_events'] = j['warp_events'][:1] + [{'x': 2, 'y': 1, 'elevation': 3, 'dest_map': 'MAP_PELLUCA_UMBRA_STORAGE', 'dest_warp_id': '0'}]
    json.dump(j, open(mj, 'w'), indent=2); open(mj, 'a').write('\n')


def mapj(map_id, name, layout, mtype, music, warps, bgs):
    return {'id': map_id, 'name': name, 'layout': layout, 'music': music, 'region_map_section': 'MAPSEC_PELLUCA_VALLEY',
            'requires_flash': False, 'weather': 'WEATHER_NONE', 'map_type': mtype, 'allow_cycling': False,
            'allow_escaping': False, 'allow_running': True, 'show_map_name': False, 'battle_scene': 'MAP_BATTLE_SCENE_NORMAL',
            'connections': None, 'object_events': [], 'warp_events': warps, 'coord_events': [], 'bg_events': bgs}


def warp(x, y, dest, wid, elev=3): return {'x': x, 'y': y, 'elevation': elev, 'dest_map': dest, 'dest_warp_id': str(wid)}


def sign(x, y, script): return {'type': 'sign', 'x': x, 'y': y, 'elevation': 0, 'player_facing_dir': 'BG_EVENT_PLAYER_FACING_ANY', 'script': script}


def storage():
    img = AM.storage_panel(); H, W = img.shape[0] // S, img.shape[1] // S
    MAT, HATCH = (5, 7), (6, 5)
    walk = rect(1, 8, 4, 7) - {(1, 6), (8, 6), HATCH}                      # the floor, less the crate, barrel and hatch
    r = IT.build(img, W, H, walk=walk, beh=lambda x, y: MB_SOUTH_ARROW_WARP if (x, y) == MAT else 0, merge=8, tries=1500)
    warps = [warp(*MAT, 'MAP_PELLUCA_UMBRA_LAB', 1)]
    j = mapj('MAP_PELLUCA_UMBRA_STORAGE', 'PellucaUmbraStorage', 'LAYOUT_PELLUCA_UMBRA_STORAGE', 'MAP_TYPE_INDOOR',
             'MUS_DR_CROWN_PELLUCA_PIANO', warps, [sign(*HATCH, 'PellucaUmbraStorage_EventScript_Hatch')])
    IT.write_room(r, 'PellucaUmbraStorage', 'LAYOUT_PELLUCA_UMBRA_STORAGE', ('umbra_storage_tiles', 'UmbraStorageTiles'),
                  ('umbra_storage', 'UmbraStorage'), j, after_layout='LAYOUT_PELLUCA_UMBRA_LAB', after_map='PellucaUmbraLab')
    return r, IT.check(r)


def tunnel_walk(img):
    """the corridors' floors (rows 4-5, 15-16; the second row holds the corridor's front ledge), less the cells where a
    crate stands: a crate is told by its colours, which the cellar's floor and ledge never use (the floor colours
    taken from a clear stretch, x 2-7 of both corridors). The cell under each ladder is floor (the ladder's foot
    reaches a few pixels into it)."""
    clear = np.concatenate([img[r * S:(r + 2) * S, 2 * S:8 * S].reshape(-1, 3) for r in (4, 15)])
    floor = {tuple(int(v) for v in c) for c in clear}
    walk = set()
    for r0 in (4, 15):
        for y in (r0, r0 + 1):
            for x in range(2, 26):
                cell = img[y * S:(y + 1) * S, x * S:(x + 1) * S].reshape(-1, 3)
                if sum(tuple(int(v) for v in c) not in floor for c in cell) < 6: walk.add((x, y))
    return walk | {(24, 4), (24, 15)}


def tunnel():
    img = AM.tunnel_panel(); H, W = img.shape[0] // S, img.shape[1] // S
    LAD_LO, LAD_HI, ST_LO, ST_HI = (24, 14), (24, 3), (1, 15), (1, 4)
    walk = tunnel_walk(img) | {LAD_LO, LAD_HI, ST_LO, ST_HI}
    beh = {LAD_LO: MB_LADDER, LAD_HI: MB_LADDER, ST_LO: MB_WEST_ARROW_WARP, ST_HI: MB_WEST_ARROW_WARP}
    r = IT.build(img, W, H, walk=walk, beh=lambda x, y: beh.get((x, y), 0), merge=8, tries=1500)
    warps = [warp(*LAD_LO, 'MAP_PELLUCA_UMBRA_STORAGE', 1), warp(*LAD_HI, 'MAP_PELLUCA_UMBRA_MANOR', 2),
             warp(*ST_LO, 'MAP_PELLUCA_UMBRA_TUNNEL', 3), warp(*ST_HI, 'MAP_PELLUCA_UMBRA_TUNNEL', 2)]
    j = mapj('MAP_PELLUCA_UMBRA_TUNNEL', 'PellucaUmbraTunnel', 'LAYOUT_PELLUCA_UMBRA_TUNNEL', 'MAP_TYPE_UNDERGROUND',
             'MUS_DR_OLD_HQ', warps, [])
    IT.write_room(r, 'PellucaUmbraTunnel', 'LAYOUT_PELLUCA_UMBRA_TUNNEL', ('umbra_tunnel_tiles', 'UmbraTunnelTiles'),
                  ('umbra_tunnel', 'UmbraTunnel'), j, after_layout='LAYOUT_PELLUCA_UMBRA_STORAGE', after_map='PellucaUmbraStorage')
    # the border (all outside the map) black: the black gap between the corridors (12, 9), not cell (0, 0), which here
    # is the wall's stone cap (seen in the game repeating past the tunnel's ends)
    blk = int(r['grid'][9, 12] & 0x3FF)
    open(os.path.join(C, 'data/layouts/PellucaUmbraTunnel/border.bin'), 'wb').write(struct.pack('<4H', *[blk] * 4))
    return r, IT.check(r), walk


def main():
    lab()
    rs, bs = storage()
    rt, bt, walk = tunnel()
    # the storage room's arrival from the tunnel: beside the hatch (a warp on a plain floor cell: a place to stand,
    # never triggered by a step)
    mj = os.path.join(C, 'data/maps/PellucaUmbraStorage/map.json'); j = json.load(open(mj))
    j['warp_events'].append(warp(7, 5, 'MAP_PELLUCA_UMBRA_TUNNEL', 0)); json.dump(j, open(mj, 'w'), indent=2); open(mj, 'a').write('\n')
    print('storage: tiles %d metatiles %d palettes %d mismatches %d' % (len(rs['tiles']), len(rs['meta']), rs['npal'], bs))
    print('tunnel: tiles %d metatiles %d palettes %d mismatches %d, walkable %d' % (len(rt['tiles']), len(rt['meta']), rt['npal'], bt, len(walk)))


if __name__ == '__main__':
    main()
