"""Every Pokémon the Red Bridle fits (user 2026-12-08: "It has to be big enough to ride and it needs four legs"):
the species (and forms) in this build whose Pokédex body shape is quadruped (PokeAPI shape 8, by base species) and
that are at least 0.8 m and 25 kg (this build's own species data), with their overworld (follower) sheets.
mounts() -> [dict(species, name, path, pal, size, height, weight)]"""
import os, re, csv, glob, functools
C = '/home/claude/repo/codebase'
HERE = os.path.dirname(os.path.abspath(__file__))
SHAPES = os.path.join(HERE, 'data', 'pokeapi_species.csv')        # PokeAPI pokemon_species.csv (shape_id)

@functools.lru_cache(None)
def mounts():
    """(Megas, totems and Gigantamax forms left out: they are never on the field)"""
    quad = {r['identifier'].replace('-', '').lower() for r in csv.DictReader(open(SHAPES)) if r['shape_id'] == '8'}
    pic = {}
    for l in open(C + '/src/data/object_events/object_event_pic_tables_followers.h'):
        m = re.match(r'static const struct SpriteFrameImage (sPicTable_\w+)\[\]', l)
        if m: cur = m.group(1)
        m = re.search(r'overworld_\w*frames?\((gObjectEventPic_\w+)', l)
        if m and cur not in pic: pic[cur] = m.group(1)
    path = {m.group(1): m.group(2).replace('.4bpp', '.png') for l in open(C + '/src/data/graphics/pokemon.h')
            for m in [re.search(r'(gObjectEventPic_\w+)\[\] = INCBIN_COMP\("([^"]+)"', l)] if m}
    out = []
    for f in sorted(glob.glob(C + '/src/data/pokemon/species_info/gen_*_families.h')):
        s = open(f).read()
        for b in re.split(r'\n    \[SPECIES_', s)[1:]:
            sp = b.split(']')[0]
            name = re.search(r'\.speciesName = _\("([^"]*)"\)', b); h = re.search(r'\.height = (\d+)', b); w = re.search(r'\.weight = (\d+)', b)
            ow = re.search(r'OVERWORLD\(\s*(sPicTable_\w+),\s*(SIZE_\w+)', b)
            if not (name and h and w and ow): continue
            base = re.sub(r'[^a-z]', '', name.group(1).lower())
            if base not in quad or int(h.group(1)) < 8 or int(w.group(1)) < 250: continue
            p = path.get(pic.get(ow.group(1)))
            if not p or re.search(r'_(MEGA|TOTEM|GMAX)', sp): continue
            out.append(dict(species='SPECIES_' + sp, name=name.group(1), path=C + '/' + p, size=ow.group(2),
                            height=int(h.group(1)), weight=int(w.group(1))))
    return out

if __name__ == '__main__':
    M = mounts(); print(len(M))
    for m in M: print(m['species'], m['size'], m['height'], m['weight'], os.path.relpath(m['path'], C))
