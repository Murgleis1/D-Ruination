"""Chapter 1's TMs (docs/ch1_tm_plan_v2.md, approved by the user 2026-12-10).

Adds each TM's flag to include/constants/flags.h and its TM ball to the map (OBJ_EVENT_GFX_TMHM_BALL,
Common_EventScript_FindItem). Idempotent: a ball is found by its flag and updated in place; a new one is appended to
the map's object events, so no existing object's local id moves. TM02 is no ball: Brenna and Aldous give it
(tools/art/templar_hq/people/build_people.py). TM11's ball at Rip's camp is hidden until the Marauders are beaten
(HollowHill/scripts.pory, DR_HH_MarauderFlags and DR_HH_Gauntlet).

Usage: python3 tools/rom/place_ch1_tms.py
"""
import json, os, re

C = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', 'codebase')

# flag, DR flag offset, map, x, y, item, why there
TMS = [
    ('FLAG_DR_ITEM_R11_TM04',      0x69, 'Route11',            22, 31, 'ITEM_TM04', 'by the pond'),
    ('FLAG_DR_ITEM_R11_TM05',      0x6A, 'Route11',            38,  4, 'ITEM_TM05', 'the pine forest edge, in the nook'),
    ('FLAG_DR_ITEM_HH_TM09',       0x6B, 'HollowHill',          6, 22, 'ITEM_TM09', 'among the webbed trees'),
    ('FLAG_DR_ITEM_HH_TM11',       0x6C, 'HollowHill',         21,  9, 'ITEM_TM11', "Rip's camp, after the Marauders"),
    ('FLAG_DR_ITEM_NECRO_TM10',    0x6D, 'NecropolisGrounds',   3, 15, 'ITEM_TM10', 'by the flowers'),
    ('FLAG_DR_ITEM_R13_TM07',      0x6E, 'Route13',            19, 29, 'ITEM_TM07', 'at the fork, by the snow rock'),
    ('FLAG_DR_CITADEL_TM02_GIVEN', 0x6F, None,               None, None, 'ITEM_TM02', "Brenna and Aldous's gift"),
    ('FLAG_DR_ITEM_MM_TM01',       0x70, 'MtMirrohExterior',    8, 52, 'ITEM_TM01', 'the west pocket off the climb'),
    ('FLAG_DR_ITEM_MM_TM16',       0x71, 'MirrohInterior_1F',  14, 35, 'ITEM_TM16', "the west river's bank"),
    ('FLAG_DR_ITEM_PEAK_TM08',     0x72, 'MirrohPeak',         16, 49, 'ITEM_TM08', 'below Garrick, under the wall'),
]


def add_flags():
    p = os.path.join(C, 'include/constants/flags.h')
    s = open(p).read()
    anchor = re.search(r'#define FLAG_DR_WILD_BOSS_AI[^\n]*\n', s)
    lines = ''
    for flag, off, m, x, y, item, why in TMS:
        if re.search(r'#define %s\b' % flag, s):
            continue
        clash = re.search(r'\(DR_FLAGS_START \+ 0x%02X\)' % off, s, re.I)
        assert not clash, 'DR flag 0x%02X is taken' % off
        lines += '#define %-44s(DR_FLAGS_START + 0x%02X)   // %s: %s\n' % (flag, off, item.replace('ITEM_', ''), why)
    if lines:
        s = s[:anchor.end()] + lines + s[anchor.end():]
        open(p, 'w').write(s)


def elevation(layout, x, y):
    lay = [l for l in json.load(open(os.path.join(C, 'data/layouts/layouts.json')))['layouts'] if l.get('id') == layout][0]
    blk = open(os.path.join(C, lay['blockdata_filepath']), 'rb').read()
    v = int.from_bytes(blk[(y * lay['width'] + x) * 2:(y * lay['width'] + x) * 2 + 2], 'little')
    assert not (v >> 10) & 3, '%s (%d, %d) is solid' % (layout, x, y)
    e = v >> 12
    return e if 0 < e < 15 else 3


def place():
    for flag, off, name, x, y, item, why in TMS:
        if name is None:
            continue
        p = os.path.join(C, 'data/maps', name, 'map.json')
        m = json.load(open(p))
        for o in m['object_events']:
            if (o['x'], o['y']) == (x, y) and o.get('flag') != flag:
                raise SystemExit('%s (%d, %d) already holds %s' % (name, x, y, o.get('script')))
        ball = {'graphics_id': 'OBJ_EVENT_GFX_TMHM_BALL', 'x': x, 'y': y, 'elevation': elevation(m['layout'], x, y),
                'movement_type': 'MOVEMENT_TYPE_LOOK_AROUND', 'movement_range_x': 0, 'movement_range_y': 0,
                'trainer_type': 'TRAINER_TYPE_NONE', 'trainer_sight_or_berry_tree_id': item,
                'script': 'Common_EventScript_FindItem', 'flag': flag}
        idx = [i for i, o in enumerate(m['object_events']) if o.get('flag') == flag]
        if idx:
            m['object_events'][idx[0]] = ball
            i = idx[0]
        else:
            m['object_events'].append(ball)
            i = len(m['object_events']) - 1
        json.dump(m, open(p, 'w'), indent=2)
        open(p, 'a').write('\n')
        print('%-18s (%2d, %2d) %s  local id %d' % (name, x, y, item, i + 1))


if __name__ == '__main__':
    add_flags()
    place()
