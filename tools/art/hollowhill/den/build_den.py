"""Build The Lost Sheep's den into the game: MAP_HOLLOW_HILL_DEN, from compose_den.py's mock v1 (user 2026-12-08:
"looks generally right"), on its own tileset pair (tools/art/mapbuild.py).

Cells: MonoMyth's collision, with its two pools made solid (the den has no surfing) and the cave mouth (3, 14) made a
walkable non-animated door (MB_NON_ANIMATED_DOOR: stepping on it warps), one level (elevation 3). Everything is drawn on
the bottom layer: the source's few top-layer metatiles sit in rock with no floor below them, and the decals (the nest,
the wool, the bones, the hoard) lie under the player.
Warp 0: the mouth (3, 14) -> Hollow Hill warp 1, the floor before the east-terrace burrow (44, 26). The way in is the
burrow's script (data/maps/HollowHill/scripts.pory), which warps to (3, 13) while the quest is on.
Hollow Hill (map.json, idempotent): warp 1 at (44, 26) back to the den; the burrow's script on both its cells (44, 24),
(44, 25); the hidden Ether moved from the burrow to the boulder beside it (46, 25).
Usage: python3 tools/art/hollowhill/den/build_den.py   (then make)"""
import os, sys, json
import numpy as np
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, HERE); sys.path.insert(0, os.path.join(HERE, '..', '..'))
import compose_den as CD
import mapbuild as MB
import tilequant as TQN
C = MB.C
NAME, LAYOUT, MAP_ID = 'HollowHillDen', 'LAYOUT_HOLLOW_HILL_DEN', 'MAP_HOLLOW_HILL_DEN'
W, H = CD.W, CD.H
MOUTH = CD.MOUTH
MB_NON_ANIMATED_DOOR = 0x60
HH_ARRIVE = (44, 26)
BURROW = [(44, 24), (44, 25)]
ETHER_TO = (46, 25)

def cells(g):
    """walkable: the source's passable floor (collision 0, elevation 3; elevation 1 is its pools); plus the mouth"""
    walk = {(x, y) for y in range(H) for x in range(W) if not (g[y, x] >> 10) & 3 and (g[y, x] >> 12) == 3}
    walk.add(MOUTH)
    return walk

def hollow_hill():
    p = os.path.join(C, 'data/maps/HollowHill/map.json'); j = json.load(open(p))
    w = {'x': HH_ARRIVE[0], 'y': HH_ARRIVE[1], 'elevation': 3, 'dest_map': MAP_ID, 'dest_warp_id': '0'}
    ws = [v for v in j['warp_events'] if v.get('dest_map') != MAP_ID]
    ws.insert(1, w); j['warp_events'] = ws
    bg = [b for b in j['bg_events'] if not (b.get('script') == 'HollowHill_Burrow')]
    for b in bg:
        if b.get('flag') == 'FLAG_DR_ITEM_HH_ETHER': b['x'], b['y'] = ETHER_TO
    for (x, y) in BURROW:
        bg.append({'type': 'sign', 'x': x, 'y': y, 'elevation': 0, 'player_facing_dir': 'BG_EVENT_PLAYER_FACING_ANY',
                   'script': 'HollowHill_Burrow'})
    j['bg_events'] = bg
    json.dump(j, open(p, 'w'), indent=2); open(p, 'a').write('\n')
    assert [i for i, v in enumerate(j['warp_events']) if v['dest_map'] == MAP_ID] == [1], j['warp_events']

def main():
    r = CD.compose(); g = r['grid']
    walk = cells(g)
    q, _ = TQN.quantise(r['img'].astype(int), n=13); q = q.astype(np.uint8)
    beh = lambda x, y: MB_NON_ANIMATED_DOOR if (x, y) == MOUTH else 0
    b = MB.build(q, None, None, W, H, walk, beh)
    gg = b['grid']
    for y in range(H):
        for x in range(W):
            gg[y, x] = (gg[y, x] & 0x3FF) | ((0 if (x, y) in walk else 1) << 10) | (3 << 12)
    border = int(gg[0, 0] & 0x3FF)
    old = os.path.join(C, 'data/maps', NAME, 'map.json')
    prev = json.load(open(old)) if os.path.exists(old) else {}
    mapj = {'id': MAP_ID, 'name': NAME, 'layout': LAYOUT, 'music': 'MUS_DR_HOLLOW_HILL',
            'region_map_section': 'MAPSEC_DR_HOLLOW_HILL', 'requires_flash': False, 'weather': 'WEATHER_NONE',
            'map_type': 'MAP_TYPE_UNDERGROUND', 'allow_cycling': False, 'allow_escaping': False, 'allow_running': True,
            'show_map_name': False, 'battle_scene': 'MAP_BATTLE_SCENE_NORMAL', 'connections': None,
            'object_events': prev.get('object_events', []),
            'warp_events': [{'x': MOUTH[0], 'y': MOUTH[1], 'elevation': 3, 'dest_map': 'MAP_HOLLOW_HILL', 'dest_warp_id': '1'}],
            'coord_events': prev.get('coord_events', []), 'bg_events': prev.get('bg_events', [])}
    MB.write(b, NAME, LAYOUT, ('hollow_hill_den_tiles', 'HollowHillDenTiles'), ('hollow_hill_den', 'HollowHillDen'), mapj,
             border=[border] * 4)
    hollow_hill()
    print('den built: tiles', len(b['tiles']), 'metatiles', len(b['meta']), 'palettes', len(b['pals']), 'walkable', len(walk))

if __name__ == '__main__':
    main()
