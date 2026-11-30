"""The Necropolis Trial on the lake (2026-11-30): what the Trial adds to the built lake (build_lake.py), idempotent.
  - The open arch: a copy of the sealed arch's metatile (the bronze demon's mouth, (21, 4)) with MB_NON_ANIMATED_DOOR,
    appended to the lake's secondary tileset and recorded in bonfires.json as "arch". The map keeps the sealed one;
    the Trial's ON_LOAD script swaps in the open one (walkable) once all four fires burn, and walking in warps to
    Kimaris's chamber (as the Mirroh and Necropolis gates do).
  - The four keepers as object events, in their own walkers, each with their script (data/maps/NecropolisLake/
    scripts.pory, written by hand): Lugh SW, Felix SE, Dale NW, Gram NE; local ids 1-4 in that order.
  - A sign event on the sealed arch.
build_lake.py no longer writes over the Trial's scripts; after any rebuild of the lake, run this again (then make).
Usage (from the repo root): python3 tools/art/necropolis/trial_lake.py"""
import json, os, struct

C = 'codebase/'
TS = C + 'data/tilesets/secondary/necropolis_lake/'
MAPD = C + 'data/maps/NecropolisLake/'
ARCH = (21, 4)
MB_NON_ANIMATED_DOOR = 0x60
KEEPERS = [('SW', 'LUGH', 'DR_NL_Lugh', 'MOVEMENT_TYPE_FACE_RIGHT'), ('SE', 'FELIX', 'DR_NL_Felix', 'MOVEMENT_TYPE_FACE_LEFT'),
           ('NW', 'DALE', 'DR_NL_Dale', 'MOVEMENT_TYPE_FACE_RIGHT'), ('NE', 'GRAM', 'DR_NL_Gram', 'MOVEMENT_TYPE_FACE_LEFT')]
TRAINER_AT = {'NW': (5, 9), 'NE': (35, 9), 'SW': (5, 28), 'SE': (35, 28)}       # lake_puzzle.CORNERS' trainers


def main():
    fires = json.load(open(MAPD + 'bonfires.json'))
    m = json.load(open(MAPD + 'map.json'))
    lay = [l for l in json.load(open(C + 'data/layouts/layouts.json'))['layouts'] if l['id'] == m['layout']][0]
    blocks = open(C + lay['blockdata_filepath'], 'rb').read()
    sealed = struct.unpack_from('<H', blocks, 2 * (ARCH[1] * lay['width'] + ARCH[0]))[0] & 0x3FF
    if 'arch' not in fires:
        meta = bytearray(open(TS + 'metatiles.bin', 'rb').read()); attr = bytearray(open(TS + 'metatile_attributes.bin', 'rb').read())
        n = len(meta) // 24; i = sealed - 0x200          # (triple-layer metatiles: 12 tiles each)
        assert len(attr) // 2 == n and 0 <= i < n
        meta += meta[i * 24:(i + 1) * 24]
        a = struct.unpack_from('<H', attr, 2 * i)[0]; attr += struct.pack('<H', (a & 0xFF00) | MB_NON_ANIMATED_DOOR)
        open(TS + 'metatiles.bin', 'wb').write(meta); open(TS + 'metatile_attributes.bin', 'wb').write(attr)
        fires['arch'] = {'x': ARCH[0], 'y': ARCH[1], 'sealed': sealed, 'open': 0x200 + n}
        json.dump(fires, open(MAPD + 'bonfires.json', 'w'), indent=1)
    objs = []
    for corner, key, script, facing in KEEPERS:
        x, y = TRAINER_AT[corner]
        objs.append({'graphics_id': 'OBJ_EVENT_GFX_DR_' + key, 'x': x, 'y': y, 'elevation': 3, 'movement_type': facing,
                     'movement_range_x': 0, 'movement_range_y': 0, 'trainer_type': 'TRAINER_TYPE_NONE',
                     'trainer_sight_or_berry_tree_id': '0', 'script': script, 'flag': '0'})
    m['object_events'] = objs
    m['bg_events'] = [{'type': 'sign', 'x': ARCH[0], 'y': ARCH[1], 'elevation': 3, 'player_facing_dir': 'BG_EVENT_PLAYER_FACING_NORTH',
                       'script': 'DR_NL_Arch'}]
    json.dump(m, open(MAPD + 'map.json', 'w'), indent=2); open(MAPD + 'map.json', 'a').write('\n')
    print('arch', fires['arch'])


if __name__ == '__main__':
    main()
