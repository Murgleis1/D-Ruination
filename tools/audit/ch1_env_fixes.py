"""Chapter 1 environment audit, the approved fixes (user 2026-12-07: findings v1, "I agree with all your suggested
fixes" bar #1, the Mt. Mirroh ledge, which was made solid instead: exterior_mock.py). Each fix rewrites the built
files in place and is idempotent; the map builders call the one for their map last, so a rebuild keeps it.
  mt_mirroh_notch   MtMirrohExterior: the 2x2 snow pocket in the river's west bank above the falls (22-23, 40-41)
                    becomes river (the bank runs straight down to the ice cliff; the falls unchanged).
  necropolis_strips NecropolisGrounds: the one-cell strips of crown texture beside the path: west (19, 43-49) now
                    the right halves of the trees beside them; east (24, 43-49) open snow, part of the path.
  hollowhill_faded  HollowHill: the washed-out trees on the east edge (x 53-57) drawn in a pale blend palette (11)
                    are the green forest's own tiles; their entries point at those tiles in the forest palette (7).
  route11_ghost     Route11: the mid-green band between the dark west grass and the light grass, whose tongues
                    reached in under the pines as faint blocky outlines: its three shades (palettes 6 and 12, used
                    by nothing else) become the light grass's own, so the dark grass meets the light directly.
  route13_bridge    Route13: the footbridge over the frozen river (19-21, 73-74), a lattice of crossed poles, is
                    a plank bridge (tools/art/route13/footbridge.py) laid on the ice as a middle layer in its own
                    palette (9, empty before), its end beams resting on both banks (rows 72 and 75).
  route13_arch      Route13: the lone rock arch in the high meadow (16-18, 68-70; MonoMyth Route 23's, odd standing
                    alone on open snow, user 2026-12-08: "kinda weird"; the plan's second arch at (29, 66) was never
                    placed) becomes one of the meadow's own snow-capped boulders (user: boulders) at (16-17, 68-69),
                    the rest snow, the arch's feet on the bank (row 70) walkable.
Usage: python3 tools/audit/ch1_env_fixes.py [fix ...]   (then make; touch data/maps.s if only map.bin changed)"""
import os, sys, json
import numpy as np
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, os.path.join(HERE, '..'))
import render_layout as R
C = R.C

def layout(lid):
    return [l for l in json.load(open(os.path.join(C, 'data/layouts/layouts.json')))['layouts'] if l.get('id') == lid][0]

def grid(L):
    p = os.path.join(C, L['blockdata_filepath'])
    return p, np.fromfile(p, '<u2').reshape(L['height'], L['width']).copy()

def cell(m, col, elev): return np.uint16(m | (col << 10) | (elev << 12))

def mt_mirroh_notch():
    p, g = grid(layout('LAYOUT_MT_MIRROH_EXTERIOR'))
    for y in (40, 41):
        g[y, 22] = cell(520, 0, 1)                       # (the west bank's water edge)
        g[y, 23] = cell(521, 0, 1); g[y, 24] = cell(521, 0, 1)
    g.astype('<u2').tofile(p)

def necropolis_strips():
    p, g = grid(layout('LAYOUT_NECROPOLIS_GROUNDS'))
    RIGHT = {514: 515, 516: 517, 518: 519, 520: 521}
    for y in range(43, 50):
        if int(g[y, 19] & 0x3FF) in (678, 681, 682):
            g[y, 19] = (g[y, 19] & 0xFC00) | RIGHT[int(g[y, 18] & 0x3FF)]
        if int(g[y, 24] & 0x3FF) == 679:
            g[y, 24] = (g[y, 23] & 0xFC00) | 522          # (the path's own snow, collision and level)
    g.astype('<u2').tofile(p)

def hollowhill_faded():
    ts = R.TS('LAYOUT_HOLLOW_HILL')
    d = R.ts_dir('gTileset_HollowHill'); mp = os.path.join(d, 'metatiles.bin')
    meta = np.fromfile(mp, '<u2').reshape(-1, 12).copy()
    # palette 11 index -> palette 7 index: the faded tiles are the forest's tiles with their colours remapped
    F = {0: 0, 1: 1, 2: 2, 3: 3, 4: 4, 5: 1, 6: 2, 7: 6, 8: 3, 10: 7, 12: 4, 13: 10, 15: 9, 14: 9}
    forest = sorted({int(v & 0x3FF) for row in meta for v in row if v & 0x3FF and v >> 12 == 7})
    done = 0
    for m in (525, 526, 527, 528, 530, 531, 532, 533, 638, 714, 715, 716):
        row = meta[m - 512]; new = row.copy(); ok = True
        for q, v in enumerate(row):
            t = int(v & 0x3FF)
            if not t or v >> 12 != 11: continue
            T = ts.tile(t)
            if v & 0x400: T = T[:, ::-1]
            if v & 0x800: T = T[::-1]
            if any(int(a) not in F for a in np.unique(T)): ok = False; break
            TT = np.vectorize(lambda a: F[int(a)])(T); hit = None
            for u in forest:
                U = ts.tile(u)
                for fl, UU in ((0, U), (0x400, U[:, ::-1]), (0x800, U[::-1]), (0xC00, U[::-1, ::-1])):
                    if (UU == TT).all(): hit = u | fl; break
                if hit is not None: break
            if hit is None: ok = False; break
            new[q] = hit | (7 << 12)
        if ok: meta[m - 512] = new; done += 1
    meta.astype('<u2').tofile(mp)
    return done

def route11_ghost():
    d = R.ts_dir('gTileset_Route11')
    MID = {(104, 184, 136): (112, 208, 160), (120, 200, 152): (136, 216, 176), (144, 208, 160): (160, 224, 176)}
    n = 0
    for i in (6, 12):
        p = os.path.join(d, 'palettes', '%02d.pal' % i); L = open(p).read().replace('\r\n', '\n').split('\n')
        for k in range(3, 19):
            c = tuple(int(v) for v in L[k].split())
            if c in MID: L[k] = '%d %d %d' % MID[c]; n += 1
        with open(p, 'w', newline='\r\n') as f: f.write('\n'.join(L).rstrip('\n') + '\n')
    return n

def route13_bridge():
    sys.path.insert(0, os.path.join(HERE, '..', 'art', 'route13'))
    import footbridge as FB
    from PIL import Image
    PAL = 9
    L = layout('LAYOUT_ROUTE13'); p, g = grid(L)
    d = R.ts_dir('gTileset_Route13')
    meta = np.fromfile(os.path.join(d, 'metatiles.bin'), '<u2').reshape(-1, 12).copy()
    attr = np.fromfile(os.path.join(d, 'metatile_attributes.bin'), '<u2').copy()
    tp = Image.open(os.path.join(d, 'tiles.png')); tpal = tp.getpalette(); tiles = np.array(tp)
    tl = [tiles[r * 8:r * 8 + 8, c * 8:c * 8 + 8] for r in range(tiles.shape[0] // 8) for c in range(16)]
    used = max([int(e & 0x3FF) for e in meta.ravel() if e & 0x3FF >= 512] + [511]) - 512 + 1
    tl = tl[:max(used, 1)]; first = len(tl)
    art = FB.draw(); rgb, m = art[..., :3], art[..., 3] > 0
    cols = sorted({tuple(int(v) for v in c) for c in rgb[m]}, key=sum)
    assert len(cols) <= 15
    pal = [(0, 0, 0)] + cols + [(0, 0, 0)] * (15 - len(cols)); lut = {c: i for i, c in enumerate(pal) if i}
    with open(os.path.join(d, 'palettes', '%02d.pal' % PAL), 'w', newline='\r\n') as f:
        f.write('JASC-PAL\n0100\n16\n' + ''.join('%d %d %d\n' % c for c in pal))
    # the art on the 4 rows 72-75 (its top 4 px into row 72's bottom, its bottom 4 px into row 75's top)
    full = np.zeros((64, 48), np.uint8)
    for y, x in zip(*np.nonzero(m)): full[y + 12, x] = lut[tuple(int(v) for v in rgb[y, x])]
    def add(ix):
        if not ix.any(): return 0
        for n in range(first, len(tl)):
            if (tl[n] == ix).all(): return 512 + n
        tl.append(ix.copy()); return 512 + len(tl) - 1
    ICE, LATTICE = 0x24F, {0x250, 0x251, 0x252}
    if any(int(v) >> 12 == PAL for v in meta[int(g[73, 20] & 0x3FF) - 512][4:8]): return 'already'
    rows = []
    for r, y in enumerate(range(72, 76)):
        for c, x in enumerate(range(19, 22)):
            cur = int(g[y, x] & 0x3FF)
            base = meta[(ICE if cur in LATTICE else cur) - 512].copy()
            ent = [add(full[r * 16 + qy:r * 16 + qy + 8, c * 16 + qx:c * 16 + qx + 8]) for qy, qx in ((0, 0), (0, 8), (8, 0), (8, 8))]
            if not any(ent): continue
            assert not base[4:8].any(), ('middle layer in use', x, y)
            base[4:8] = [e | (PAL << 12) if e else 0 for e in ent]
            rows.append((base, attr[cur - 512])); g[y, x] = (g[y, x] & 0xFC00) | (512 + len(meta) + len(rows) - 1)
    if not rows: return 'already'
    meta = np.concatenate([meta, np.array([b for b, _ in rows], np.uint16)])
    attr = np.concatenate([attr, np.array([a for _, a in rows], np.uint16)])
    meta.astype('<u2').tofile(os.path.join(d, 'metatiles.bin')); attr.astype('<u2').tofile(os.path.join(d, 'metatile_attributes.bin'))
    n = (len(tl) + 15) // 16 * 16; tl += [np.zeros((8, 8), np.uint8)] * (n - len(tl))
    sheet = np.concatenate([np.concatenate(tl[k * 16:k * 16 + 16], 1) for k in range(n // 16)], 0)
    im = Image.fromarray(sheet, 'P'); im.putpalette(tpal); im.save(os.path.join(d, 'tiles.png'))
    g.astype('<u2').tofile(p)
    return '%d metatiles, %d tiles' % (len(rows), len(tl) - first)

def route13_arch():
    p, g = grid(layout('LAYOUT_ROUTE13'))
    if int(g[68, 18] & 0x3FF) != 0x21A: return 'already'
    snow = g[67, 17] & 0xF000                                              # (the meadow's level)
    for y in (68, 69):
        for x in (16, 17, 18): g[y, x] = snow | 0x203
    for (dx, dy), m in zip(((0, 0), (1, 0), (0, 1), (1, 1)), (0x216, 0x217, 0x219, 0x215)):   # (the boulder at (22, 67))
        g[68 + dy, 16 + dx] = snow | (1 << 10) | m
    g[70, 16] &= 0xF3FF; g[70, 18] = (g[70, 18] & 0xF000) | 0x203       # (the feet: open; the right one's shadow gone)
    g.astype('<u2').tofile(p)
    return 'ok'

FIXES = {'route13_arch': route13_arch, 'route13_bridge': route13_bridge, 'route11_ghost': route11_ghost, 'mt_mirroh_notch': mt_mirroh_notch, 'necropolis_strips': necropolis_strips, 'hollowhill_faded': hollowhill_faded}
if __name__ == '__main__':
    for k in (sys.argv[1:] or FIXES):
        print(k, FIXES[k]() or 'ok')
