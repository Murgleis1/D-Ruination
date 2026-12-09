"""Which songs, voicegroups and DirectSound samples Dreamstone Ruination can still play, and how much ROM the rest
take (user 2026-12-09: clear out old Dreamstone Mysteries and generic FireRed / Emerald assets we don't use).

Kept songs: every song or sound effect named by the maps of Dreamstone Ruination (Chapter 1 and Ancient Cormoria),
by any .pory or the shared event scripts (data/scripts), and by the engine's C code outside the features the game
doesn't have (contests, the Battle Frontier and Trainer Hill, link and union-room play, the minigames, the debug menu);
every SE_* sound effect; every MUS_DR_* song. From those, their voicegroups (and the voicegroups and drum kits those
reach), then the samples and programmable waves those reach. Sizes come from the last build's pokeemerald.map.
Usage: python3 tools/rom/sound_usage.py [--json OUT]"""
import os, re, sys, json, glob, collections
ROOT = os.path.abspath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..'))
C = os.path.join(ROOT, 'codebase')
DR_MAPS = re.compile(r'^(Pelluca|Route11$|Route11Farmhouse|Route13$|HollowHill|Mirroh|MtMirroh|Necropolis|KimarisChamber|Templar|Ancient|WinterlilyHollow)')
SKIP_SRC = re.compile(r'(contest|battle_frontier|battle_tower|battle_pyramid|battle_pike|battle_dome|battle_factory|battle_arena|'
                      r'battle_palace|frontier|trainer_hill|link|union_room|record_mixing|dodrio|pokemon_jump|berry_blender|'
                      r'berry_crush|slot_machine|roulette|debug|mauville_old_man|bard_music|wonder_news|mystery_gift|mevent|'
                      r'e_card|pokenav_match_call|lilycove_lady|dewford_trend|tv\.c|secret_base|cable_car|rayquaza_scene|'
                      r'match_call|safari|game_corner|lottery|apprentice|pokeblock|contest_|rogue_voltorbflip)')


def song_table():
    out = []
    for l in open(os.path.join(C, 'sound', 'song_table.inc')):
        m = re.match(r'\s*song (\w+),', l)
        if m: out.append(m.group(1))
    return out


def constants():
    d = {}
    for l in open(os.path.join(C, 'include', 'constants', 'songs.h')):
        m = re.match(r'#define ((?:MUS|SE|PH)_\w+)\s+(\d+|0x[0-9A-Fa-f]+)\b', l)
        if m: d[m.group(1)] = int(m.group(2), 0)
    return d


def referenced(const):
    names = set(const)
    used = collections.Counter()
    files = []
    for d in glob.glob(os.path.join(C, 'data', 'maps', '*')):
        if DR_MAPS.match(os.path.basename(d)): files += glob.glob(d + '/map.json') + glob.glob(d + '/scripts.*')
    files += glob.glob(os.path.join(C, 'data', 'scripts', '*.inc')) + glob.glob(os.path.join(C, 'data', 'scripts', '*.pory'))
    files += glob.glob(os.path.join(C, 'data', '*.s')) + glob.glob(os.path.join(C, 'data', '*.inc'))
    files += [f for f in glob.glob(os.path.join(C, 'src', '**', '*.[ch]'), recursive=True) if not SKIP_SRC.search(os.path.basename(f))]
    files += glob.glob(os.path.join(C, 'include', '**', '*.h'), recursive=True)
    for f in files:
        if f.endswith('constants/songs.h'): continue
        t = open(f, errors='ignore').read()
        for w in re.findall(r'\b(?:MUS|SE|PH)_\w+\b', t):
            if w in names: used[w] += 1
    return used


def map_sizes():
    syms = []
    for l in open(os.path.join(C, 'pokeemerald.map')):
        m = re.match(r'\s+0x([0-9a-f]{8})\s+(\w+)\s*$', l)
        if m and m.group(1).startswith('08') or (m and m.group(1).startswith('09')): syms.append((int(m.group(1), 16), m.group(2)))
    syms.sort()
    size = {}
    for (a, n), (b, _) in zip(syms, syms[1:]): size[n] = b - a
    return size


def sound_graph():
    """song label -> voicegroup; voicegroup -> voicegroups / samples / waves it names."""
    song_vg = {}
    for f in glob.glob(os.path.join(C, 'sound', 'songs', '**', '*.s'), recursive=True):
        t = open(f, errors='ignore').read()
        lab = os.path.basename(f)[:-2]
        # the song header: '<label>:' then '.byte tracks, blocks, priority, reverb' then '.4byte <voicegroup>'
        m = re.search(r'^%s:\s*\n\s*\.byte[^\n]*\n\s*\.4byte\s+(\w+)' % re.escape(lab), t, re.M)
        vg = m.group(1) if m else None
        if vg and vg.endswith('_grp'):
            e = re.search(r'\.equ\s+%s,\s*(\w+)' % re.escape(vg), t); vg = e.group(1) if e else None
        song_vg[lab] = vg
    refs = collections.defaultdict(set)
    files = glob.glob(os.path.join(C, 'sound', 'voicegroups', '*.inc')) + glob.glob(os.path.join(C, 'sound', 'songs', '**', '*.s'), recursive=True)
    for f in files:
        cur = None
        for l in open(f, errors='ignore'):
            m = re.match(r'^(\w+)::?\s*$', l.strip())
            if m: cur = m.group(1); continue
            if cur is None: continue
            for w in re.findall(r'\b(voicegroup\d+|DirectSoundWaveData_\w+|ProgrammableWaveData_\w+|\w+_sample_\d+|\w+_wave_\d+|\w+_group(?:_\d+)?|\w+_keys(?:_\d+)?|KeySplitTable\d+)\b', l):
                if w != cur: refs[cur].add(w)
    return song_vg, refs


def main():
    table = song_table(); const = constants(); used = referenced(const)
    keep_idx = {v for k, v in const.items() if used[k] or k.startswith('SE_') or k.startswith('MUS_DR_')}
    keep_idx |= {0}
    size = map_sizes(); song_vg, refs = sound_graph()
    keep_songs = {table[i] for i in keep_idx if i < len(table)}
    # reachability: songs -> voicegroups -> everything below (voicegroups run on into the next ones: keep a whole run
    # from the first used one is conservative: treat a voicegroup as reaching the following voicegroup files)
    live = set()
    stack = [song_vg.get(s) for s in keep_songs] + list(keep_songs)
    for s in keep_songs: live.add(s)
    vgs = sorted([os.path.basename(f)[:-4] for f in glob.glob(os.path.join(C, 'sound', 'voicegroups', 'voicegroup*.inc'))], key=lambda x: int(re.sub(r'\D', '', x) or 0))
    nxt = {a: b for a, b in zip(vgs, vgs[1:])}
    while stack:
        x = stack.pop()
        if not x or (x in live and x not in keep_songs): continue
        live.add(x)
        for y in refs.get(x, ()): 
            if y not in live: stack.append(y)
        if x in nxt and x.startswith('voicegroup'):          # a voicegroup's high programs run into the next file
            stack.append(nxt[x])
    dead_songs = [s for s in table if s not in keep_songs and s != 'mus_dummy']
    dead_samples = sorted({n for n in size if (n.startswith('DirectSoundWaveData_') or re.search(r'_sample_\d+$', n)) and n not in live})
    sz = lambda names: sum(size.get(n, 0) for n in names)
    song_bytes = sz(dead_songs) + sz([s + '_voices' for s in dead_songs])
    print('songs in the table %d, kept %d, unused %d (%d KB of song data)' % (len(table), len(keep_songs), len(dead_songs), song_bytes // 1024))
    print('samples unused once those go: %d, %d KB' % (len(dead_samples), sz(dead_samples) // 1024))
    big = sorted(dead_samples, key=lambda n: -size.get(n, 0))[:25]
    for n in big: print('   %7d  %s' % (size[n], n))
    if '--json' in sys.argv:
        json.dump(dict(dead_songs=dead_songs, dead_samples=dead_samples, keep_songs=sorted(keep_songs),
                       sizes={n: size.get(n, 0) for n in dead_songs + dead_samples}), open(sys.argv[sys.argv.index('--json') + 1], 'w'), indent=1)


if __name__ == '__main__':
    main()
