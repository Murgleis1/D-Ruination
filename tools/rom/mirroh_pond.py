"""Upper Mirroh's frozen pond made an ice-sliding puzzle for the skater's mitten (value pass 4.1,
docs/ch1_value_pass_beyond_pelluca.md; user 2026-12-11, "happy for the square's pond to become slippery for good").

- The pond's ice metatiles (811-813, 880, 881 of the mirroh_upper secondary tileset, used only in this pond) get
  MB_ICE. No art changes.
- The two old rocks (metatile 833) become solid, and five more are set down. The layout was chosen by
  /home/claude/scratch/pond/rs.c + solve2.py (a search over rock and mitten cells, every bank cell walkable): the
  mitten at (28, 25) takes 3 slides at the fewest, and no 1- or 2-slide way in exists.
      fewest: from the bank at (33, 23) DOWN to (33, 27), LEFT to (28, 27), UP to (28, 26), face the mitten.
- The mitten object (OBJ_EVENT_GFX_DR_MITTEN), script DR_MU_Mitten, hidden by FLAG_DR_MITTEN_FOUND.
Idempotent. Usage: python3 tools/rom/mirroh_pond.py"""
import json, os, struct
C = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', 'codebase')
ATTR = C + '/data/tilesets/secondary/mirroh_upper/metatile_attributes.bin'
ICE_MT = (811, 812, 813, 880, 881)
MB_ICE = 0x20
ROCK_MT = 833
OLD_ROCKS = [(26, 25), (34, 27)]
NEW_ROCKS = [(28, 24), (34, 25), (27, 27), (28, 28), (33, 28)]
MITTEN = (28, 25)

def main():
    a = bytearray(open(ATTR, 'rb').read())
    for mt in ICE_MT:
        i = (mt - 512) * 2; v = struct.unpack_from('<H', a, i)[0]
        struct.pack_into('<H', a, i, (v & ~0xFF) | MB_ICE)
    open(ATTR, 'wb').write(a)
    mp = C + '/data/maps/MirrohUpper/map.json'; m = json.load(open(mp))
    lay = [l for l in json.load(open(C + '/data/layouts/layouts.json'))['layouts'] if l.get('id') == m['layout']][0]
    bp = C + '/' + lay['blockdata_filepath']; b = bytearray(open(bp, 'rb').read()); W = lay['width']
    for (x, y) in OLD_ROCKS + NEW_ROCKS:
        i = (y * W + x) * 2; v = struct.unpack_from('<H', b, i)[0]
        assert (v & 0x3FF) in ICE_MT + (ROCK_MT,), ((x, y), v & 0x3FF)
        struct.pack_into('<H', b, i, (v & 0xF000) | (1 << 10) | ROCK_MT)
    open(bp, 'wb').write(b)
    i = (MITTEN[1] * W + MITTEN[0]) * 2; v = struct.unpack_from('<H', b, i)[0]
    assert (v & 0x3FF) in ICE_MT and not (v >> 10) & 3
    o = {'graphics_id': 'OBJ_EVENT_GFX_DR_MITTEN', 'x': MITTEN[0], 'y': MITTEN[1], 'elevation': v >> 12,
         'movement_type': 'MOVEMENT_TYPE_NONE', 'movement_range_x': 0, 'movement_range_y': 0,
         'trainer_type': 'TRAINER_TYPE_NONE', 'trainer_sight_or_berry_tree_id': '0', 'script': 'DR_MU_Mitten',
         'flag': 'FLAG_DR_MITTEN_FOUND'}
    idx = [k for k, p in enumerate(m['object_events']) if p['script'] == 'DR_MU_Mitten']
    if idx: m['object_events'][idx[0]] = o
    else: m['object_events'].append(o)
    json.dump(m, open(mp, 'w'), indent=2); open(mp, 'a').write('\n')
    print('pond: ice on', ICE_MT, '; rocks', OLD_ROCKS + NEW_ROCKS, '; mitten local id',
          (idx[0] if idx else len(m['object_events']) - 1) + 1)

if __name__ == '__main__':
    main()
