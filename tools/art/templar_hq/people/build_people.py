"""Templar Citadel, stage 2: the people layer, written into the built maps (idempotent: run again after any rebuild of
the Citadel's maps). Roster and lines: docs/citadel_people_draft.md.
So far (user 2026-11-30): the registry's pair of Hisuian Braviaries in the far corner, beside the order's four, for the
old breeder's line about Vizier Moray's chick (Thauma, foreshadowed)."""
import json, os, re
C = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', '..', '..', 'codebase'))
TAG = 'DR_CITADEL_PEOPLE'

def obj(gfx, x, y, mv, script, flag='0'):
    return {'graphics_id': gfx, 'x': x, 'y': y, 'elevation': 3, 'movement_type': mv, 'movement_range_x': 0,
            'movement_range_y': 0, 'trainer_type': 'TRAINER_TYPE_NONE', 'trainer_sight_or_berry_tree_id': '0',
            'script': script, 'flag': flag}

# map -> (objects, poryscript block)
PEOPLE = {
    'TemplarCathedralRegistry': (
        [obj('OBJ_EVENT_GFX_SPECIES(BRAVIARY_HISUI)', 18, 7, 'MOVEMENT_TYPE_FACE_LEFT', 'DR_Registry_HisuianBraviary'),
         obj('OBJ_EVENT_GFX_SPECIES(BRAVIARY_HISUI)', 18, 8, 'MOVEMENT_TYPE_FACE_LEFT', 'DR_Registry_HisuianBraviary')],
        '''script DR_Registry_HisuianBraviary {
    lock
    faceplayer
    playmoncry(SPECIES_BRAVIARY_HISUI, CRY_MODE_NORMAL)
    msgbox(format("Braviary: Kreeeh!"))
    waitmoncry
    release
    end
}
'''),
}

def install():
    for name, (objs, pory) in PEOPLE.items():
        p = '%s/data/maps/%s/map.json' % (C, name); m = json.load(open(p))
        scripts = {o['script'] for o in objs}
        m['object_events'] = [o for o in m['object_events'] if o['script'] not in scripts] + objs
        json.dump(m, open(p, 'w'), indent=2); open(p, 'a').write('\n')
        p = '%s/data/maps/%s/scripts.pory' % (C, name); s = open(p).read()
        s = re.sub(r'\n// %s begin.*?// %s end\n' % (TAG, TAG), '\n', s, flags=re.S).rstrip('\n') + '\n'
        s += '\n// %s begin (tools/art/templar_hq/people/build_people.py; do not edit here)\n%s// %s end\n' % (TAG, pory, TAG)
        open(p, 'w').write(s)
        print(name, len(objs), 'objects')

if __name__ == '__main__':
    install()
