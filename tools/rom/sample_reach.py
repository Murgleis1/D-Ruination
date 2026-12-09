"""Which instrument samples does the game still play? (2026-12-09, freeing ROM space after the song clean-up)

Works on the built ROM, so it sees exactly what the sound engine sees:
  - every song in gSongTable that is not dummy_song_header (music, sound effects, phonemes) is decoded with
    tools/music/m4a_decode.py: every (program, key) a note is played with;
  - each one is resolved the engine's way through the song's voicegroup in ROM memory: voice = voicegroup + 12 x
    program (so a program past the end of its voicegroup file runs on into whatever is linked next, as in the
    game); a key split picks its sub-voice by the key table (all of the table's sub-voices are counted, as a margin);
    a drum kit picks its sub-voice by the key;
  - the DirectSound samples reached are mapped back to their symbols in pokeemerald.map.
Candidates: every sample symbol (sound/direct_sound_data.inc's DirectSoundWaveData_*, the ported songs'
*_sample_NN) that no song reaches and no C/asm/script file names outside the sound data.

Usage: python3 tools/rom/sample_reach.py [--json out.json]   (run from the repo root, after a build)"""
import os, re, sys, struct, json, glob, subprocess
ROOT = os.path.abspath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..'))
C = os.path.join(ROOT, 'codebase')
sys.path.insert(0, os.path.join(ROOT, 'tools', 'music'))
from m4a_decode import decode

R = open(os.path.join(C, 'pokeemerald.gba'), 'rb').read()
MAP = open(os.path.join(C, 'pokeemerald.map')).read()
u32 = lambda a: struct.unpack_from('<I', R, a)[0]
o = lambda v: (v & 0x0FFFFFFF) - 0x08000000
def sym(n):
    m = re.search(r'0x([0-9a-f]{8,16})\s+' + re.escape(n) + r'\s*$', MAP, re.M)
    return int(m.group(1), 16) if m else None

table = sym('gSongTable')
n_songs = len(re.findall(r'^\s*song ', open(os.path.join(C, 'sound', 'song_table.inc')).read(), re.M))
# dummy_song_header is local to its file: it is the header the table's cleared rows all share (the commonest one)
import collections
dummy = collections.Counter(u32(o(table) + 8 * i) for i in range(n_songs)).most_common(1)[0][0]
reached, songs_done, problems = {}, 0, []

def voice_samples(v, key, why):
    t = R[v]
    if t & 0x40:                                   # key split
        sub, tab = o(u32(v + 4)), o(u32(v + 8))
        for idx in set(R[tab:tab + 128]): leaf(sub + 12 * idx, why)
    elif t & 0x80:                                 # drum kit
        leaf(o(u32(v + 4)) + 12 * key, why)
    else: leaf(v, why)

def leaf(v, why):
    t = R[v]
    if t & 0xC0: problems.append('nested split at %#x (%s)' % (v, why)); return
    if t & 7 == 0:                                 # DirectSound
        s = u32(v + 4)
        if 0x08000000 <= s < 0x0A000000: reached.setdefault(s, why)

for i in range(n_songs):
    h = u32(o(table) + 8 * i)
    if h == dummy: continue
    try: tracks, _, _ = decode(R, table, i)
    except Exception as e: problems.append('song %d: %s' % (i, e)); continue
    vg = o(u32(o(h) + 4)); songs_done += 1
    for trk in tracks:
        for prog, key in trk['played']:
            voice_samples(vg + 12 * (prog or 0), key, 'song %d' % i)

# the sample symbols
cands = {}
for m in re.finditer(r'(DirectSoundWaveData_\w+)::\s*\n\s*\.incbin "([^"]+)"', open(os.path.join(C, 'sound', 'direct_sound_data.inc')).read()):
    cands[m.group(1)] = os.path.join(C, m.group(2))
for f in glob.glob(os.path.join(C, 'sound', 'songs', '*.s')):
    for m in re.finditer(r'^(\w+_sample_\d+):\s*\n\s*\.incbin "([^"]+)"', open(f).read(), re.M):
        cands[m.group(1)] = os.path.join(C, m.group(2))
for f in glob.glob(os.path.join(C, 'sound', 'voicegroups', '*.inc')):
    for m in re.finditer(r'^(\w+_sample_\d+):\s*\n\s*\.incbin "([^"]+)"', open(f).read(), re.M):
        cands[m.group(1)] = os.path.join(C, m.group(2))

# names used outside the sound data (code, scripts, data): those stay
outside = set()
names = '|'.join(re.escape(n) for n in cands)
g = subprocess.run(['grep', '-rhoE', r'\b(DirectSoundWaveData_\w+|\w+_sample_[0-9]+)\b', 'src', 'include', 'data', 'asm'],
                   cwd=C, capture_output=True, text=True).stdout.split()
outside = set(g) & set(cands)

rows = []
for n, path in sorted(cands.items()):
    a = sym(n)
    size = os.path.getsize(path) if os.path.exists(path) else 0
    if a is None: rows.append((n, size, 'not linked')); continue
    if (a | 0x08000000) in reached or a in reached: continue
    rows.append((n, size, 'named in code' if n in outside else 'unreached'))
free = [r for r in rows if r[2] == 'unreached']
print('songs decoded: %d; samples reached: %d; problems: %d' % (songs_done, len(reached), len(problems)))
for p in problems[:10]: print('  ', p)
print('unreached sample symbols: %d, %d bytes (%.0f KB); named in code: %d; not linked: %d' % (
    len(free), sum(r[1] for r in free), sum(r[1] for r in free) / 1024,
    sum(1 for r in rows if r[2] == 'named in code'), sum(1 for r in rows if r[2] == 'not linked')))
if '--json' in sys.argv:
    json.dump(dict(rows=rows, reached={hex(k): v for k, v in reached.items()}), open(sys.argv[sys.argv.index('--json') + 1], 'w'), indent=1)
