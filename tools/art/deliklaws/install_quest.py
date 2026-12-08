"""The Deliklaws night's map pieces (user 2026-11-29/30), idempotent; build_people.py calls install() after it writes
the Mirroh maps (it rewrites their people), as it does chapel_vigil.install().
  MirrohLower: the five townsfolk hide at night (FLAG_TEMP_11); object 6 the Delibird by the snowy house's west
  wall (5,14), its back to the lane (FLAG_TEMP_12); object 7 Deliklaws on the same spot, hidden until it shows
  itself (FLAG_TEMP_14); fourteen coord events, every walkable cell within two steps of it (columns 4-6 since the
  house moved a tile east, user 2026-12-08), on VAR_DR_DELIKLAWS 2.
Usage: python3 tools/art/deliklaws/install_quest.py"""
import os, json
C = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', '..', 'codebase')
SPOT = (5, 14)
ZONE = [(4, 12), (5, 12), (4, 13), (5, 13), (4, 14), (4, 15), (5, 15), (4, 16), (5, 16),
        (6, 12), (6, 13), (6, 14), (6, 15), (6, 16)]
PEOPLE = ['DR_MP_IceWidow', 'DR_MP_Skater', 'DR_MP_Gardener', 'DR_MP_Woodsman', 'DR_MP_Townsman']


def obj(gfx, script, flag):
    return {"graphics_id": gfx, "x": SPOT[0], "y": SPOT[1], "elevation": 3, "movement_type": "MOVEMENT_TYPE_FACE_UP",
            "movement_range_x": 0, "movement_range_y": 0, "trainer_type": "TRAINER_TYPE_NONE",
            "trainer_sight_or_berry_tree_id": "0", "script": script, "flag": flag}


def install():
    mj = os.path.join(C, 'data/maps/MirrohLower/map.json'); d = json.load(open(mj))
    objs = [o for o in d['object_events'] if o['script'] not in ('DR_ML_Delibird', 'DR_ML_Deliklaws')]
    assert [o['script'] for o in objs] == PEOPLE, [o['script'] for o in objs]
    for o in objs: o['flag'] = 'FLAG_TEMP_11'
    objs.append(obj('OBJ_EVENT_GFX_SPECIES(DELIBIRD)', 'DR_ML_Delibird', 'FLAG_TEMP_12'))
    objs.append(obj('OBJ_EVENT_GFX_SPECIES(DELIBIRD_EMERGENT)', 'DR_ML_Deliklaws', 'FLAG_TEMP_14'))
    d['object_events'] = objs
    co = [c for c in d.get('coord_events', []) if c.get('script') != 'DR_ML_Lunge']
    for x, y in ZONE:
        co.append({"type": "trigger", "x": x, "y": y, "elevation": 3, "var": "VAR_DR_DELIKLAWS", "var_value": "2",
                   "script": "DR_ML_Lunge"})
    d['coord_events'] = co
    json.dump(d, open(mj, 'w'), indent=2); open(mj, 'a').write('\n')
    print('MirrohLower: night flags, the Delibird and Deliklaws (objects 6, 7), %d triggers' % len(ZONE))


if __name__ == '__main__':
    install()
