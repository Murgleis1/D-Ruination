"""Empty Emerald's Hoenn maps, which nothing in Dreamstone Ruination reaches (user 2026-12-10: "lets cut the leftover
emerald content", then "Proceed" to the list in claude/rom_budget.md).

Every map keeps its entry and MAP_ constant, so anything that still names one keeps building. Each Hoenn map gets:
  - the one tiny shared layout LAYOUT_DR_CUT (1x1, data/layouts/DrCut), no connections and no events;
  - a scripts.inc holding only an empty <Map>_MapScripts table.
Each layout only Hoenn maps used becomes an empty slot ({} in layouts.json) so every kept layout keeps its number, and
its .bin files go. Layouts a kept script or C file names stay (the Battle Frontier rooms, Trainer Hill, the S.S. Tidal),
and so do layouts no map uses (among them our PELLUCA_TEMPLAR_HALL_RUINED).

Input: the map classes from the reachability survey (the reachable maps followed from the new game's first map,
PellucaReflection, through warps, connections and every MAP_ name in a reached map's scripts) and the cut layout list.
Usage: python3 tools/rom/cut_hoenn_maps.py CLASSES.json CUTSETS.json REACH.json"""
import json, os, sys, subprocess
C = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', 'codebase')
classes, cutsets, reach = (json.load(open(p)) for p in sys.argv[1:4])
dirs = reach['dirs']; hoenn = classes['hoenn']; cut_layouts = set(cutsets['layouts'])

# the shared stub layout: one metatile, a 2x2 border of it
os.makedirs(C + '/data/layouts/DrCut', exist_ok=True)
open(C + '/data/layouts/DrCut/map.bin', 'wb').write(b'\x01\x00')
open(C + '/data/layouts/DrCut/border.bin', 'wb').write(b'\x01\x00' * 4)
lp = C + '/data/layouts/layouts.json'; L = json.load(open(lp))
removed_files = []
for i, l in enumerate(L['layouts']):
    if l.get('id') in cut_layouts:
        for k in ('border_filepath', 'blockdata_filepath'):
            removed_files.append(l[k])
        L['layouts'][i] = {}
if not any(l.get('id') == 'LAYOUT_DR_CUT' for l in L['layouts']):
    L['layouts'].append({'id': 'LAYOUT_DR_CUT', 'name': 'DrCut_Layout', 'width': 1, 'height': 1,
                         'primary_tileset': 'gTileset_General', 'secondary_tileset': 'gTileset_Petalburg',
                         'border_filepath': 'data/layouts/DrCut/border.bin',
                         'blockdata_filepath': 'data/layouts/DrCut/map.bin'})
json.dump(L, open(lp, 'w'), indent=2); open(lp, 'a').write('\n')

for mid in hoenn:
    d = C + '/data/maps/' + dirs[mid]; p = d + '/map.json'; j = json.load(open(p))
    j['layout'] = 'LAYOUT_DR_CUT'; j['connections'] = None
    for k in ('object_events', 'warp_events', 'coord_events', 'bg_events'): j[k] = []
    json.dump(j, open(p, 'w'), indent=2); open(p, 'a').write('\n')
    if os.path.exists(d + '/scripts.inc'):
        open(d + '/scripts.inc', 'w').write(
            '@ Dreamstone Ruination: this Hoenn map is emptied (tools/rom/cut_hoenn_maps.py); nothing reaches it.\n'
            '%s_MapScripts::\n\t.byte 0\n' % j['name'])
# the layouts' own files (a file another kept layout still uses stays)
kept_files = {l[k] for l in L['layouts'] if l.get('id') for k in ('border_filepath', 'blockdata_filepath')}
gone = sorted({f for f in removed_files if f not in kept_files and os.path.exists(C + '/' + f)})
if gone: subprocess.run(['git', 'rm', '-q'] + gone, cwd=C, check=True)
print('maps emptied: %d; layout slots emptied: %d; layout files removed: %d' % (len(hoenn), len(cut_layouts), len(gone)))
