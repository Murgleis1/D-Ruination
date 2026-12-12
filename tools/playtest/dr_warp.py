"""A harness warp: put the player on any map and tile from a running emulator state, so an audit or a walk does not
have to replay the whole story to reach a place (chained saved states rot whenever a story scene is added on the way).

How: the white-out routine (CB2_WhiteOut -> DoWhiteOut) warps to SaveBlock1.lastHealLocation. warp() points that at
the wanted map and tile, starts CB2_WhiteOut at its last frame, waits for the overworld, then puts the old heal
location and money back. Side effects of the white-out script that are left: the party is healed and Heal Passes
are removed (neither matters for a map check).

    from dr_warp import warp
    warp(g, 'MtMirrohExterior', 37, 44)
"""
import struct, json, os, re, functools, subprocess
import dr_consts

C = dr_consts.C
IW, EW = 0x019000, 0x021000
K_ENCKEY = 0xAC   # offsetof(struct SaveBlock2, encryptionKey) (global.h)

@functools.lru_cache(None)
def _sym(name):
    m = re.search(r'\s+0x([0-9a-f]+)\s+' + re.escape(name) + r'\n', open(os.path.join(C, 'pokeemerald.map')).read())
    return int(m.group(1), 16)

@functools.lru_cache(None)
def _offsets():
    src = ('#include "global.h"\n#include "main.h"\n'
           'const int kS = offsetof(struct Main, state);\n'
           'const int kH = offsetof(struct SaveBlock1, lastHealLocation);\n'
           'const int kM = offsetof(struct SaveBlock1, money);\n')
    asm = subprocess.run([dr_consts.CC1, '-quiet', '-mthumb', '-O2', '-mabi=apcs-gnu', '-march=armv4t', '-std=gnu17',
                          '-o', '-'], input=dr_consts._cpp(src), capture_output=True, text=True, cwd=C).stdout
    return tuple(int(re.search(k + r':\s*\.word\s+(\d+)', asm).group(1)) for k in ('kS', 'kH', 'kM'))

@functools.lru_cache(None)
def map_ids():
    """{'MapName': (group, num)} from map_groups.json."""
    mg = json.load(open(os.path.join(C, 'data/maps/map_groups.json')))
    return {name: (gi, ni) for gi, grp in enumerate(mg['group_order']) for ni, name in enumerate(mg[grp])}

def _addr(a): return (EW + a - 0x02000000) if a < 0x03000000 else (IW + a - 0x03000000)

def _cb2(g): return struct.unpack_from('<I', bytes(g.state()), _addr(_sym('gMain')) + 4)[0] & ~1

def warp(g, mapname, x, y, settle=120):
    grp, num = map_ids()[mapname]
    kS, kH, kM = _offsets()
    st = bytearray(g.state())
    sb1 = struct.unpack_from('<I', st, _addr(_sym('gSaveBlock1Ptr')))[0]
    sb2 = struct.unpack_from('<I', st, _addr(_sym('gSaveBlock2Ptr')))[0]
    heal, money = _addr(sb1 + kH), _addr(sb1 + kM)
    old_heal = bytes(st[heal:heal + 8])
    old_money = struct.unpack_from('<I', st, money)[0] ^ struct.unpack_from('<I', st, _addr(sb2 + K_ENCKEY))[0]
    struct.pack_into('<bbbxhh', st, heal, grp, num, -1, x, y)
    gm = _addr(_sym('gMain'))
    struct.pack_into('<I', st, gm + 4, _sym('CB2_WhiteOut') | 1)
    st[gm + kS] = 119
    g.restore(bytes(st))
    ow = _sym('CB2_Overworld') & ~1
    for _ in range(200):
        g.run(5)
        if _cb2(g) == ow: break
    # (2026-12-11) put the heal location and money back as soon as the overworld is up, then settle. Restoring the
    # state after the settle left the map's sprites (the player too) undrawn until the player first moved: on the
    # Cathedral's rooms every screenshot taken straight after a warp showed an empty room.
    # (2026-12-12) ...at the save blocks' new addresses, and the money under the new key: a map load moves the save
    # blocks and re-encrypts with a new key (MoveSaveBlocks_ResetHeap). Writing the old bytes at the old addresses had
    # been putting 12 stray bytes into other data whenever the blocks moved.
    st = bytearray(g.state())
    sb1 = struct.unpack_from('<I', st, _addr(_sym('gSaveBlock1Ptr')))[0]
    sb2 = struct.unpack_from('<I', st, _addr(_sym('gSaveBlock2Ptr')))[0]
    heal, money = _addr(sb1 + kH), _addr(sb1 + kM)
    st[heal:heal + 8] = old_heal
    struct.pack_into('<I', st, money, old_money ^ struct.unpack_from('<I', st, _addr(sb2 + K_ENCKEY))[0])
    g.restore(bytes(st))
    g.run(settle)
    return _cb2(g) == ow
