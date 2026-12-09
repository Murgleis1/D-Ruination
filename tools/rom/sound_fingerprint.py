"""Fingerprint of everything the game's songs play (2026-12-09): for every song in gSongTable that is not the cleared
dummy, every (program, key) its notes use, resolved through the voicegroups in ROM to the voice's bytes (envelope,
pitch) and an MD5 of the sample it plays. Two builds whose fingerprints match play the same instruments for every
note, whatever moved in the ROM. Usage: python3 tools/rom/sound_fingerprint.py out.json"""
import os, re, sys, struct, json, hashlib, collections
ROOT = os.path.abspath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..'))
C = os.path.join(ROOT, 'codebase'); sys.path.insert(0, os.path.join(ROOT, 'tools', 'music'))
from m4a_decode import decode
R = open(os.path.join(C, 'pokeemerald.gba'), 'rb').read(); MAP = open(os.path.join(C, 'pokeemerald.map')).read()
u32 = lambda a: struct.unpack_from('<I', R, a)[0]; o = lambda v: (v & 0x0FFFFFFF) - 0x08000000
table = int(re.search(r'0x([0-9a-f]+)\s+gSongTable\s*$', MAP, re.M).group(1), 16)
n = len(re.findall(r'^\s*song ', open(os.path.join(C, 'sound', 'song_table.inc')).read(), re.M))
dummy = collections.Counter(u32(o(table) + 8 * i) for i in range(n)).most_common(1)[0][0]
def leaf(v):
    b = R[v:v + 12]; t = b[0]
    if t & 0xC0: return 'nested'
    if t & 7 == 0:
        s = o(u32(v + 4)); size = u32(s + 12)
        return b[:4].hex() + b[8:].hex() + ':' + hashlib.md5(R[s:s + 16 + size]).hexdigest()
    if t & 7 == 3: return b[:4].hex() + b[8:].hex() + ':wave' + R[o(u32(v + 4)):o(u32(v + 4)) + 16].hex()
    return b.hex()
def resolve(vg, prog, key):
    v = vg + 12 * prog; t = R[v]
    if t & 0x40: return leaf(o(u32(v + 4)) + 12 * R[o(u32(v + 8)) + key])
    if t & 0x80: return leaf(o(u32(v + 4)) + 12 * key)
    return leaf(v)
fp = {}
for i in range(n):
    h = u32(o(table) + 8 * i)
    if h == dummy: continue
    tracks, _, _ = decode(R, table, i); vg = o(u32(o(h) + 4))
    fp[i] = sorted({'%d/%d=%s' % (p or 0, k, resolve(vg, p or 0, k)) for t in tracks for p, k in t['played']})
json.dump(fp, open(sys.argv[1], 'w'))
print('fingerprinted %d songs, %d distinct (song, program, key) voices' % (len(fp), sum(len(v) for v in fp.values())))
