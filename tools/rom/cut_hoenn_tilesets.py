"""Put Emerald's tilesets that only the emptied Hoenn layouts used behind DR_HOENN_TILESETS (src/tilesets.c, FALSE),
in src/data/tilesets/{graphics,metatiles,headers}.h: their tiles, palettes, metatiles, attributes and headers. Set it
TRUE to bring them back. Kept out of the cut: Mirage Tower (field_tasks.c loads it) and Secret Base (fldeff_misc.c),
and the tilesets that are not Emerald's (Evernahn, Restaurant, Pelluca, PellucaGym: Dreamstone Mysteries' or ours).
Usage: python3 tools/rom/cut_hoenn_tilesets.py NAME [NAME ...]   (names without gTileset_)"""
import re, sys, os
C = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', 'codebase')
names = sys.argv[1:]
pat = re.compile(r'\b(gTileset|gTilesetTiles|gTilesetPalettes|gMetatiles|gMetatileAttributes)_(%s)\b' % '|'.join(map(re.escape, names)))
for f in ('graphics.h', 'metatiles.h', 'headers.h'):
    p = C + '/src/data/tilesets/' + f; lines = open(p).read().split('\n'); out = []; i = 0; n = 0
    while i < len(lines):
        l = lines[i]
        m = re.match(r'^const .*?\b(gTileset|gTilesetTiles|gTilesetPalettes|gMetatiles|gMetatileAttributes)_(\w+)\s*(\[|=)', l)
        if m and m.group(2) in names:
            j = i
            while not lines[j].rstrip().endswith(';'): j += 1      # the statement's end (a header or palette ends with };)
            out += ['#if DR_HOENN_TILESETS'] + lines[i:j + 1] + ['#endif']; i = j + 1; n += 1; continue
        out.append(l); i += 1
    open(p, 'w').write('\n'.join(out)); print(f, n, 'statements guarded')
