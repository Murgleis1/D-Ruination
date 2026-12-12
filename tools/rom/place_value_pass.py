"""Chapter 1's value pass beyond Pelluca (docs/ch1_value_pass_beyond_pelluca.md v2; user 2026-12-11): the overworld
Pokémon (Part 2), Gareth and his Meowth at the Citadel fountain (1.9) and the hidden items (Part 3). Idempotent: an
object is found by its script and a hidden item by its flag, and updated in place; new ones are appended, so no
existing object's local id moves. The scripts are in each map's scripts.pory.
Usage: python3 tools/rom/place_value_pass.py"""
import json, os
C = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', 'codebase')
FACE = {'U': 'MOVEMENT_TYPE_FACE_UP', 'D': 'MOVEMENT_TYPE_FACE_DOWN', 'L': 'MOVEMENT_TYPE_FACE_LEFT', 'R': 'MOVEMENT_TYPE_FACE_RIGHT'}
# map, gfx, x, y, facing, script, flag
OBJS = [
    ('HollowHill',              'SPECIES(PHANTUMP)',     34, 47, 'L', 'DR_HH_Phantump',          '0'),
    ('MirrohLower',             'SPECIES(SWINUB)',       24, 13, 'R', 'DR_ML_Swinub',            '0'),
    ('MirrohLower',             'SPECIES(CETODDLE)',     52, 13, 'L', 'DR_ML_Cetoddle',          '0'),
    ('MirrohUpper',             'SPECIES(GREAVARD)',     42, 12, 'L', 'DR_MU_Greavard',          '0'),
    ('MirrohUpper',             'SPECIES(NOSEPASS)',     15, 30, 'D', 'DR_MU_Nosepass',          '0'),
    ('NecropolisGrounds',       'SPECIES(DUSKULL)',       9, 22, 'D', 'DR_NG_Duskull',           '0'),
    ('Route13',                 'SPECIES(STANTLER)',     14, 51, 'D', 'DR_R13_Stantler',         '0'),
    ('TemplarCathedralKitchen', 'SPECIES(LECHONK)',       3,  6, 'R', 'DR_Kitchen_Lechonk',      '0'),
    ('MirrohPeak',              'SPECIES(SNORUNT)',      22, 103, 'R', 'DR_Peak_Snorunt',        '0'),
    ('TemplarCitadel',          'DR_ADVENTURER',         19, 28, 'D', 'DR_Citadel_Gareth',       'FLAG_DR_HIDE_CITADEL_GARETH'),
    ('TemplarCitadel',          'SPECIES(MEOWTH_GALAR)', 20, 28, 'D', 'DR_Citadel_GarethMeowth', 'FLAG_DR_HIDE_CITADEL_GARETH'),
    # 4.2 the honey thief (user 2026-12-11): the trail's three stains, the Skwovet in the kitchen, and in the nave later
    ('TemplarCathedralStorehouse', 'DR_HONEY',        2,  8, 'D', 'DR_Storehouse_HoneyJar',  '0'),
    ('TemplarCathedral',        'DR_HONEY',           2, 23, 'D', 'DR_Nave_HoneyStain',      '0'),
    ('TemplarCathedralKitchen', 'DR_HONEY',          14,  5, 'D', 'DR_Kitchen_HoneyStain',   '0'),
    ('TemplarCathedralKitchen', 'SPECIES(SKWOVET)',  15,  3, 'D', 'DR_Kitchen_Skwovet',      'FLAG_DR_HIDE_KITCHEN_SKWOVET'),
    ('TemplarCathedral',        'SPECIES(SKWOVET)',   5, 31, 'R', 'DR_Nave_Skwovet',         'FLAG_DR_HIDE_NAVE_SKWOVET'),
    # Logan's Squall, beside him at the front of the classroom (bible 20 item 9; docs/logan_exam_1_draft.md)
    ('PellucaAcademyClassroom', 'SPECIES(TOGEDEMARU)', 9,  2, 'D', 'DR_Class_Squall',         '0'),
]
# map, x, y, item, flag
HIDDEN = [
    ('MirrohLower',       53, 14, 'ITEM_SNOWBALL',      'FLAG_DR_ITEM_ML_SNOWBALL'),
    ('MirrohUpper',       36, 30, 'ITEM_SUPER_POTION',  'FLAG_DR_ITEM_MU_SUPER_POTION'),
    ('NecropolisGrounds', 26, 19, 'ITEM_PEARL',         'FLAG_DR_ITEM_NECRO_PEARL'),
    ('TemplarCitadel',    17, 27, 'ITEM_FRESH_WATER',   'FLAG_DR_ITEM_CITADEL_FRESH_WATER'),
    ('MtMirrohExterior',  24, 62, 'ITEM_ETHER',         'FLAG_DR_ITEM_MM_ETHER'),
    ('MirrohInterior_1F', 42, 35, 'ITEM_NEVER_MELT_ICE','FLAG_DR_ITEM_MM_NEVER_MELT_ICE'),
    ('MirrohInterior_1F', 27, 18, 'ITEM_ICE_HEAL',      'FLAG_DR_ITEM_MM_ICE_HEAL'),
]
# an existing object whose script changes: (map, old script at x, y) -> new script
RESCRIPT = [('TemplarCathedral', 18, 22, 'DR_Citadel_Eiscue', 'DR_Nave_Eiscue')]

# (2026-12-12) Two of the registry's wandering Rufflets could stop in the one-tile passage of row 9 (x 10-12), the only
# way from the door's side to the keeper's, and stay there while the player stood at its end (a wanderer only moves
# into a free cell inside its range). Each now starts where its range keeps it out of the passage.
MOVES = [
    ('TemplarCathedralRegistry', 'TemplarCathedralRegistry_EventScript_Rufflet', (10, 8), (7, 8)),
    ('TemplarCathedralRegistry', 'TemplarCathedralRegistry_EventScript_Rufflet', (13, 10), (15, 10)),
]

def layout_cell(m, x, y):
    lay = [l for l in json.load(open(C + '/data/layouts/layouts.json'))['layouts'] if l.get('id') == m['layout']][0]
    b = open(C + '/' + lay['blockdata_filepath'], 'rb').read(); i = (y * lay['width'] + x) * 2
    return int.from_bytes(b[i:i + 2], 'little')

def main():
    maps = {}
    def load(n):
        if n not in maps: maps[n] = json.load(open('%s/data/maps/%s/map.json' % (C, n)))
        return maps[n]
    for n, gfx, x, y, f, sc, fl in OBJS:
        m = load(n); v = layout_cell(m, x, y)
        assert not (v >> 10) & 3, '%s (%d, %d) is solid' % (n, x, y)
        for o in m['object_events']:
            assert (o['x'], o['y']) != (x, y) or o['script'] == sc, '%s (%d, %d) taken by %s' % (n, x, y, o['script'])
        e = v >> 12
        o = {'graphics_id': 'OBJ_EVENT_GFX_' + gfx, 'x': x, 'y': y, 'elevation': e if 0 < e < 15 else 3,
             'movement_type': FACE[f], 'movement_range_x': 0, 'movement_range_y': 0, 'trainer_type': 'TRAINER_TYPE_NONE',
             'trainer_sight_or_berry_tree_id': '0', 'script': sc, 'flag': fl}
        idx = [i for i, p in enumerate(m['object_events']) if p['script'] == sc]
        if idx: m['object_events'][idx[0]] = o
        else: m['object_events'].append(o)
        print('%-24s %-26s (%d, %d) local id %d' % (n, sc, x, y, (idx[0] if idx else len(m['object_events']) - 1) + 1))
    for n, x, y, item, fl in HIDDEN:
        m = load(n)
        h = {'type': 'hidden_item', 'x': x, 'y': y, 'elevation': 0, 'item': item, 'flag': fl}
        idx = [i for i, b in enumerate(m['bg_events']) if b.get('flag') == fl]
        assert not any((b['x'], b['y']) == (x, y) and b.get('flag') != fl for b in m['bg_events']), (n, x, y)
        if idx: m['bg_events'][idx[0]] = h
        else: m['bg_events'].append(h)
    for n, x, y, old, new in RESCRIPT:
        m = load(n)
        for o in m['object_events']:
            if (o['x'], o['y']) == (x, y) and o['script'] in (old, new): o['script'] = new
    for n, sc, old, new in MOVES:
        m = load(n)
        for o in m['object_events']:
            if (o['x'], o['y']) == old and o['script'] == sc: o['x'], o['y'] = new
    for n, m in maps.items():
        p = '%s/data/maps/%s/map.json' % (C, n)
        json.dump(m, open(p, 'w'), indent=2); open(p, 'a').write('\n')

if __name__ == '__main__':
    main()
