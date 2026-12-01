"""The TM compatibilities no game gives, written to porymoves_files/custom.json (read by teachable.py with the rest).
  Infernal Parade (TM18): every Ghost-type, plus the Cyndaquil, Vulpix (Kanto) and Houndour lines (user 2026-11-30).
  Bitter Blade (TM31): every Pokemon that learns a blade or claw move by level in any game (docs/tm_set_draft.md:
    "any Pokemon with a sword or claw"; by level only, since a TM like Shadow Claw or Hone Claws reaches Pokemon with neither; Psycho Cut left out, a blade of the mind).
  Sappy Seed (TM47): every Grass-type (docs/tm_set_draft.md).
Prints each list for the user's once-over. Run from codebase/: python3 ../tools/tms/custom_compat.py [LISTS.md]"""
import glob, json, re, sys

PF = 'tools/learnset_helpers/porymoves_files/'
FIRE_PARADE = ['Cyndaquil', 'Quilava', 'Typhlosion', 'Vulpix', 'Ninetales', 'Houndour', 'Houndoom']
# Our own species' TM and tutor moves, whole (they are in no game's data)
OWN = {
    # Deliklaws (user 2026-11-30: Ghost, Ice and Flying, Drain Punch and Play Rough; no Dark coverage)
    'DELIBIRD_EMERGENT': ['MOVE_ICE_FANG', 'MOVE_THIEF', 'MOVE_ICE_BEAM', 'MOVE_BLIZZARD', 'MOVE_HYPER_BEAM', 'MOVE_PROTECT',
                          'MOVE_AERIAL_ACE', 'MOVE_WILL_O_WISP', 'MOVE_SHADOW_BALL', 'MOVE_SHADOW_CLAW', 'MOVE_ICICLE_CRASH',
                          'MOVE_ICY_WIND', 'MOVE_TRIPLE_AXEL', 'MOVE_DRAIN_PUNCH', 'MOVE_ACROBATICS', 'MOVE_DUAL_WINGBEAT',
                          'MOVE_POLTERGEIST', 'MOVE_PHANTOM_FORCE', 'MOVE_PLAY_ROUGH', 'MOVE_SWORDS_DANCE', 'MOVE_SUBSTITUTE',
                          'MOVE_REST', 'MOVE_SLEEP_TALK', 'MOVE_FLY', 'MOVE_TAUNT', 'MOVE_BULK_UP', 'MOVE_BITTER_BLADE'],
}
BLADES = ['SLASH', 'NIGHT_SLASH', 'LEAF_BLADE', 'SACRED_SWORD', 'SHADOW_CLAW', 'DRAGON_CLAW',
          'METAL_CLAW', 'CRUSH_CLAW', 'HONE_CLAWS']


def key(learnset):   # the name teachable.py uses: sTyphlosionHisuianTeachableLearnset -> TYPHLOSION_HISUIAN
    return re.sub(r'(?!^)([A-Z]+)', r'_\1', learnset).upper()


def learnset_types():
    out = {}
    for f in glob.glob('src/data/pokemon/species_info/gen_*_families.h'):
        for blk in re.split(r'\n    \[SPECIES_', open(f).read())[1:]:
            t = re.search(r'\.types = MON_TYPES\(([^)]*)\)', blk)
            l = re.search(r'\.teachableLearnset = s(\w+)TeachableLearnset', blk)
            if t and l: out.setdefault(l.group(1), set()).update(x.strip() for x in t.group(1).split(','))
    return out


def canon_moves():   # moves learnt by level, in any game
    out = {}
    for p in glob.glob(PF + '*.json'):
        if p.endswith('custom.json'): continue
        for mon, d in json.load(open(p)).items():
            s = out.setdefault(mon, set())
            s.update(m['Move'] for m in d['LevelMoves'])
    return out


def main():
    types = learnset_types(); canon = canon_moves()
    lists = {
        'MOVE_INFERNAL_PARADE': sorted(l for l, t in types.items() if 'TYPE_GHOST' in t) + FIRE_PARADE,
        'MOVE_BITTER_BLADE': sorted(l for l in types if canon.get(key(l), set()) & {'MOVE_' + b for b in BLADES}),
        'MOVE_SAPPY_SEED': sorted(l for l, t in types.items() if 'TYPE_GRASS' in t),
    }
    custom = {}
    for mv, mons in lists.items():
        for l in sorted(set(mons)):
            e = custom.setdefault(key(l), {'LevelMoves': [], 'PreEvoMoves': [], 'TMMoves': [], 'EggMoves': [], 'TutorMoves': []})
            e['TutorMoves'].append(mv)
    for mon, mvs in OWN.items():
        e = custom.setdefault(mon, {'LevelMoves': [], 'PreEvoMoves': [], 'TMMoves': [], 'EggMoves': [], 'TutorMoves': []})
        e['TutorMoves'] = sorted(set(e['TutorMoves']) | set(mvs))
    json.dump(custom, open(PF + 'custom.json', 'w'), indent=2)
    md = []
    for mv, mons in lists.items():
        md.append('**%s** (%d): %s' % (mv[5:].replace('_', ' ').title(), len(set(mons)), ', '.join(sorted(set(mons)))))
    print('\n\n'.join(md))
    if len(sys.argv) > 1: open(sys.argv[1], 'w').write('\n\n'.join(md) + '\n')


if __name__ == '__main__':
    main()
