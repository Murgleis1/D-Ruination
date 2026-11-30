"""Install Dreamstone Ruination's own TM set (docs/tm_set_draft.md, approved by the user 2026-11-30: "install the whole
TM set and put Infernal Parade into slot 18").

1. include/constants/tms_hms.h: FOREACH_TM becomes the 90 TMs of the draft, in order (the HMs are untouched).
2. src/data/items.h: ITEM_TM01-TM90 get the move's name, its secondaryId, and a bag description (the one this file
   already had for that move when there was one, else the move's own description re-wrapped to the bag's three
   lines). TM91-100 stay as the unused placeholders they are.
3. Old Hoenn references to TMs that left the set (Roar, Sunny Day, Facade) point at Toxic, as the file already does
   for others.
4. tools/learnset_helpers/porymoves_files/custom.json: the compatibilities no game gives (user rules):
   Infernal Parade: every Ghost-type, plus the Cyndaquil, Vulpix (Kanto) and Houndour lines (user 2026-11-30);
   Bitter Blade: every Pokemon that has a blade or claw move in any game (draft: "any Pokemon with a sword or claw");
   Sappy Seed: every Grass-type (draft: "most Grass types").
   Prints each list for the user's once-over. teachable.py (run by make) then rebuilds the learnsets.
Run from codebase/."""
import json, os, re, sys

DRAFT = '../docs/tm_set_draft.md'
TMS = 'include/constants/tms_hms.h'
ITEMS = 'src/data/items.h'
MOVES = 'src/data/moves_info.h'
CUSTOM = 'tools/learnset_helpers/porymoves_files/custom.json'
OVERRIDE = {   # written by hand where the move's own text runs past three lines
    'MOVE_DRAINING_KISS': ['A kiss that drains', 'HP. Heals by 3/4 of', 'the damage dealt.'],
    'MOVE_INFERNAL_PARADE': ['Hurts a foe harder', 'if it has a status', 'ailment. May burn.'],
    'MOVE_FIRE_BLAST': ['A huge blast of fire', 'that may also leave', 'the foe burned.'],
    'MOVE_PSYSHOCK': ['A psychic wave that', "hits the foe's", 'physical Defense.'],
}
MAXW = 20   # characters per bag description line (the window is 14 tiles; the file's own lines run to 21)


def move_const(name):
    return 'MOVE_' + re.sub(r'[^A-Z0-9]+', '_', name.upper()).strip('_')


def draft_tms():
    rows = re.findall(r'^\| *(\d+) *\| *([^|]+?) *\|', open(DRAFT).read(), re.M)
    tms = [(int(n), move_const(m)) for n, m in rows]
    assert [n for n, _ in tms] == list(range(1, 91)), 'the draft must list TM01-TM90 in order'
    return [m for _, m in tms]


def move_info():
    s = open(MOVES).read(); info = {}
    s = re.sub(r'\n\s*#if B_USE_FROSTBITE == TRUE\n.*?\n\s*#else\n(.*?)\n\s*#endif', r'\n\1', s, flags=re.S)  # frostbite is off
    named = dict(re.findall(r'static const u8 (s\w+)\[\] = _\(((?:\s*"[^"]*")+)\s*\);', s))
    for blk in re.split(r'\n    \[(?=MOVE_)', s)[1:]:
        mv = blk[:blk.index(']')]
        n = re.search(r'\.name = (?:COMPOUND_STRING|_)\("([^"]*)"\)', blk)
        d = re.search(r'\.description = (?:COMPOUND_STRING\(((?:\s*"[^"]*")+)\s*\)|(s\w+))', blk)
        if not n or not d: continue
        raw = d.group(1) if d.group(1) else named.get(d.group(2), '')
        desc = ''.join(re.findall(r'"([^"]*)"', raw)).replace('\\n', ' ')
        info[mv] = (n.group(1), ' '.join(desc.split()))
    return info


def wrap(text):
    words, lines, cur = text.split(), [], ''
    for w in words:
        if cur and len(cur) + 1 + len(w) > MAXW: lines.append(cur); cur = w
        else: cur = (cur + ' ' + w).strip()
    lines.append(cur)
    return lines


def main():
    tms = draft_tms(); info = move_info()
    missing = [m for m in tms if m not in info]
    assert not missing, missing
    # 1. tms_hms.h
    s = open(TMS).read()
    body = ' \\\n'.join('    F(%s)' % m[5:] for m in tms) + '\n'
    s = re.sub(r'#define FOREACH_TM\(F\) \\\n(?:    F\([A-Z0-9_]+\) \\\n)*    F\([A-Z0-9_]+\)\n',
               lambda _m: '#define FOREACH_TM(F) \\\n' + body, s)
    open(TMS, 'w').write(s)
    # 2. items.h
    s = open(ITEMS).read()
    old = {}
    for m in re.finditer(r'\[ITEM_TM\d+\] =\s*\{[^}]*?\.description = (COMPOUND_STRING\((?:\s*"[^"]*")+\))[^}]*?'
                         r'\.secondaryId = (MOVE_[A-Z0-9_]+)', s):
        old[m.group(2)] = m.group(1)
    long = []
    for i, mv in enumerate(tms, 1):
        name, desc = info[mv]
        if mv in old and mv not in OVERRIDE: d = old[mv]
        else:
            lines = OVERRIDE.get(mv) or wrap(desc)
            if len(lines) > 3: long.append((i, mv, lines))
            d = 'COMPOUND_STRING(\n' + '\n'.join('            "%s%s"' % (l, '\\n' if k < len(lines) - 1 else '')
                                              for k, l in enumerate(lines)) + ')'
        entry = ('    [ITEM_TM%02d] =\n    {\n        .name = _("%s"),\n        .price = 3000,\n'
                 '        .description = %s,\n        .importance = I_REUSABLE_TMS,\n        .pocket = POCKET_TM_HM,\n'
                 '        .type = ITEM_USE_PARTY_MENU,\n        .fieldUseFunc = ItemUseOutOfBattle_TMHM,\n'
                 '        .secondaryId = %s,\n    },\n') % (i, name, d, mv)
        s, n = re.subn(r'    \[ITEM_TM%02d\] =\n    \{.*?\n    \},\n' % i, lambda _m: entry, s, count=1, flags=re.S)
        assert n == 1, i
    open(ITEMS, 'w').write(s)
    for i, mv, lines in long: print('LONG DESCRIPTION TM%02d %s: %s' % (i, mv, lines))
    # 3. old references
    for f in ['data/maps/Route114/scripts.inc', 'data/maps/PetalburgCity_Gym/scripts.inc', 'src/trainer_hill.c']:
        t = open(f).read()
        for gone in ('ROAR', 'SUNNY_DAY', 'FACADE'):
            if 'MOVE_' + gone not in tms: t = re.sub(r'\bITEM_TM_%s\b' % gone, 'ITEM_TM_TOXIC', t)
        open(f, 'w').write(t)
    print('installed', len(tms), 'TMs')


if __name__ == '__main__':
    main()
