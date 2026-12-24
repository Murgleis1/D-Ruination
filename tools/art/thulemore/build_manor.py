"""Build Lord Thulemore's manor (Agustrei Heights): the entrance hall and the banquet hall, from thulemore_mock.py.

The picture is cut into its own tileset pair with the Academy's image method (tools/art/academy/imgtiles.py: all of it
in the bottom layer); collision by hand: the floors walkable, the walls, furniture and candelabras solid, the doorway
between the halls open. The door mat (lifted onto the floor's last row, as every Ruination room) warps to the town's
manor door (the west door, (39,14)), which this script adds to Agustrei Heights as its warp; a step onto the cell in
front of that door is turned back until the meeting with Thulemore has played (AgustreiHeights_EventScript_ManorShut).
Credits: Pokemon Crown (Blah and the Crown team, with permission): the manor set; MonoMyth: the museum paintings, the
Old HQ candelabras, the book stack.
Usage: ODYSSEY_ROM=/path/Crown.gba python3 tools/art/thulemore/build_manor.py
"""
import os, sys, json
os.environ.setdefault('ODYSSEY_ROM', '/mnt/user-data/uploads/Crown.gba')
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, HERE)
sys.path.insert(0, os.path.join(HERE, '..', 'academy'))
import imgtiles as IT
import matlift as ML
import thulemore_mock as TM

MB_SOUTH_ARROW_WARP = 0x65
NAME, LAYOUT, MAP = 'AgustreiThulemoreManor', 'LAYOUT_AGUSTREI_THULEMORE_MANOR', 'MAP_AGUSTREI_THULEMORE_MANOR'
PRIM, SEC = ('thulemore_manor_tiles', 'ThulemoreManorTiles'), ('thulemore_manor', 'ThulemoreManor')
TOWN, TOWN_DOOR = 'AgustreiHeights', (39, 14)


def rect(x0, x1, y0, y1): return {(x, y) for x in range(x0, x1 + 1) for y in range(y0, y1 + 1)}


def cells(solid):
    W, H, P = TM.W, TM.H, TM.PART
    mats = {(x, H - 1) for x in TM.DOOR}
    floor = rect(1, W - 2, 2, P - 1)                       # the banquet hall (row 2 is the wall's foot)
    floor |= rect(TM.DOOR[0], TM.DOOR[1], P, P + 2)         # the doorway
    floor |= rect(1, W - 2, P + 2, H - 2)                   # the entrance hall (from the wall's foot)
    return (floor - set(solid)) | mats, mats


def main():
    img, solid = TM.compose(); W, H = TM.W, TM.H
    walk, mats = cells(solid)
    mats, walk = ML.lift(img, walk, mats)
    r = IT.build(img, W, H, walk=walk, beh=lambda x, y: MB_SOUTH_ARROW_WARP if (x, y) in mats else 0, merge=16, rare=300, tries=2000)
    bad = IT.check(r)
    tj = os.path.join(IT.C, 'data/maps', TOWN, 'map.json'); town = json.load(open(tj))
    ws = [w for w in town['warp_events'] if (w['x'], w['y']) != TOWN_DOOR]
    town_warp = len(ws)
    ws.append({'x': TOWN_DOOR[0], 'y': TOWN_DOOR[1], 'elevation': 0, 'dest_map': MAP, 'dest_warp_id': '0'})
    town['warp_events'] = ws
    town['bg_events'] = [b for b in town['bg_events'] if (b['x'], b['y']) != TOWN_DOOR]   # the door opens now: no sign
    json.dump(town, open(tj, 'w'), indent=2); open(tj, 'a').write('\n')
    warps = [{'x': x, 'y': y, 'elevation': 0, 'dest_map': 'MAP_AGUSTREI_HEIGHTS', 'dest_warp_id': str(town_warp)} for x, y in sorted(mats)]
    mj = os.path.join(IT.C, 'data/maps', NAME, 'map.json')
    old = json.load(open(mj)) if os.path.exists(mj) else {}
    mapj = {'id': MAP, 'name': NAME, 'layout': LAYOUT, 'music': old.get('music', 'MUS_DR_CROWN_PELLUCA_PIANO'),
            'region_map_section': 'MAPSEC_AGUSTREI_HEIGHTS', 'requires_flash': False, 'weather': 'WEATHER_NONE',
            'map_type': 'MAP_TYPE_INDOOR', 'allow_cycling': False, 'allow_escaping': False, 'allow_running': True,
            'show_map_name': False, 'battle_scene': 'MAP_BATTLE_SCENE_NORMAL', 'connections': None,
            'object_events': old.get('object_events', []), 'warp_events': warps,
            'coord_events': old.get('coord_events', []), 'bg_events': old.get('bg_events', [])}
    IT.write_room(r, NAME, LAYOUT, PRIM, SEC, mapj, after_layout='LAYOUT_PELLUCA_UMBRA_MANOR', after_map='PellucaUmbraManor')
    sp = os.path.join(IT.C, 'data/maps', NAME, 'scripts.pory')
    if not os.path.exists(sp):
        open(sp, 'w').write('// ============ DREAMSTONE RUINATION - Agustrei Heights: Lord Thulemore\'s manor ============\n'
                            '// Built by tools/art/thulemore/build_manor.py from thulemore_mock.py.\n\n'
                            f'mapscripts {NAME}_MapScripts {{}}\n')
    print(f'manor {W}x{H} tiles {len(r["tiles"])} metatiles {len(r["meta"])} palettes {r["npal"]} mismatches {bad}; town warp {town_warp}')


if __name__ == '__main__':
    main()
