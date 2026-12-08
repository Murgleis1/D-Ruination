"""Pelluca Harbour's beach, patched in after the harbour build (build_harbour.py calls apply() last).

1. Palms (user 2026-12-07, palm_mock_v1 approved: "Monomyth's but with richer darker palm leaf colors"). The build's
   palms had lost their trunks: four cells of fronds flat on the sand. Each is replaced by MonoMyth's Route 24 palm
   (2 x 3: crown, trunk, the foot and its shadow; fronds deepened, palm_mock.mono_palm), its foot on the old palm's
   bottom (solid) row; the two under the cliff a row lower so the taller crown clears the cliff's foot.
2. Driftwood and twigs (user 2026-12-07: "what is this?" ... "recolor it"). MonoMyth's Route 24 pieces 0x212-0x215
   are outlined in its navy with a grey-mauve; on Pelluca's sand they read as a dark blue tangle. Recoloured as
   sea-worn driftwood: dark brown outline, weathered grey, bleached wood; the shadow under the wood keeps its tones.

Both are laid over the sand as layers in palettes of their own (11: the palms, 12: the driftwood; the build leaves
both empty), so the quantised harbour (every other tile and palette) stays exactly as built and approved.
The palm's crown rows go on the top layer (the player walks behind them); its foot and the driftwood on the middle
layer (under the player). Collision: the old palm's bottom row walkable again, the new foot row solid."""
import os, sys
import numpy as np
from PIL import Image
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE); sys.path.insert(0, os.path.join(HERE, '..', 'mt_mirroh')); sys.path.insert(0, os.path.join(HERE, '..', '..'))
import mono_pieces as MP
import palm_mock as PM

C = '/home/claude/repo/codebase'
TS = os.path.join(C, 'data/tilesets/secondary/pelluca_harbour')
MAPBIN = os.path.join(C, 'data/layouts/PellucaHarbour/map.bin')
W, H = 80, 33
SAND, OLD_PALM_FOOT = 550, 582              # the plain sand; the build's palm, bottom-left cell
MOVE_DOWN = {(11, 10), (16, 10)}            # (the old palm's bottom-left cell) the two under the cliff
PAL_PALM, PAL_DRIFT = 11, 12
# the beach's driftwood and twigs: (MonoMyth metatile, harbour cell); waterfront_mock's r24 list, row - 27
DRIFT_CELLS = [(0x214, (15, 19)), (0x215, (16, 19)), (0x213, (11, 18)), (0x212, (22, 19))]
DRIFT = {(64, 72, 104): (88, 64, 48), (128, 120, 128): (150, 134, 116), (176, 152, 104): (184, 164, 132),
         (200, 176, 112): (214, 200, 170), (216, 208, 144): (236, 228, 204)}

def driftwood(m):
    """MonoMyth's piece m recoloured, and its mask (cut against its sand). Wood is everything in a column down to its
    lowest outline pixel; below that is the shadow on the sand (kept), but for the grey (wood anywhere)."""
    img24, g24, ts24 = MP.grid(0x8698AC)
    t = ts24.meta(m).copy(); d = (t != ts24.meta(0x204)).any(-1)
    navy = (t == (64, 72, 104)).all(-1) & d
    for x in range(16):
        ys = np.nonzero(navy[:, x])[0]
        for y in range(ys[-1] + 1 if len(ys) else 0):
            k = tuple(int(v) for v in t[y, x])
            if d[y, x] and k in DRIFT: t[y, x] = DRIFT[k]
    grey = (t == (128, 120, 128)).all(-1) & d; t[grey] = DRIFT[(128, 120, 128)]   # (never a sand tone: wood ends)
    return t, d

def palette(colours):
    cols = sorted(set(colours), key=lambda c: sum(c))
    assert len(cols) <= 15, len(cols)
    return [(0, 0, 0)] + cols + [(0, 0, 0)] * (15 - len(cols))

def write_pal(i, pal):
    with open(os.path.join(TS, 'palettes/%02d.pal' % i), 'w', newline='\r\n') as f:
        f.write('JASC-PAL\n0100\n16\n' + ''.join('%d %d %d\n' % c for c in pal))

def apply():
    meta = np.fromfile(os.path.join(TS, 'metatiles.bin'), '<u2').reshape(-1, 12).copy()
    attr = np.fromfile(os.path.join(TS, 'metatile_attributes.bin'), '<u2').copy()
    tp = Image.open(os.path.join(TS, 'tiles.png')); tiles_pal = tp.getpalette()
    tiles = np.array(tp)
    tl = [tiles[r * 8:r * 8 + 8, c * 8:c * 8 + 8] for r in range(tiles.shape[0] // 8) for c in range(16)]
    used = max(int(e & 0x3FF) for e in meta.ravel() if e & 0x3FF >= 512) - 512 + 1
    tl = tl[:used]; first_new = used                                   # (the sheet's padding dropped)
    grid = np.fromfile(MAPBIN, '<u2').reshape(H, W).copy()
    assert not (meta[:, 4:] >> 12 == PAL_PALM).any() and not (meta[:, :] >> 12 == PAL_DRIFT).any(), 'palettes 11/12 in use'
    sand = meta[SAND - 512]

    def add_tile(ix):
        """an 8x8 index block -> metatile entry (deduped, flips included)"""
        if not ix.any(): return 0
        for f, v in ((0, ix), (0x400, ix[:, ::-1]), (0x800, ix[::-1]), (0xC00, ix[::-1, ::-1])):
            for n in range(first_new, len(tl)):                          # (only among the new tiles: the
                if (tl[n] == v).all(): return (512 + n) | f              # build's include animated water)
        tl.append(ix.copy()); return 512 + len(tl) - 1

    def cell_entries(rgb, mask, pal, pal_no):
        lut = {c: i for i, c in enumerate(pal) if i}
        ix = np.zeros((16, 16), np.uint8)
        for y, x in zip(*np.nonzero(mask)): ix[y, x] = lut[tuple(int(v) for v in rgb[y, x])]
        return [add_tile(ix[r:r + 8, c:c + 8]) | (pal_no << 12) for r, c in ((0, 0), (0, 8), (8, 0), (8, 8))]

    new_meta, new_rows = {}, []
    def metatile(entries, layer):
        key = (tuple(entries), layer)
        if key not in new_meta:
            row = sand.copy(); row[4 * layer:4 * layer + 4] = entries
            new_meta[key] = 512 + len(meta) + len(new_rows); new_rows.append(row)
        return new_meta[key]

    # 1. palms
    palm, pmask = PM.mono_palm()
    ppal = palette([tuple(int(v) for v in c) for c in palm[pmask]]); write_pal(PAL_PALM, ppal)
    olds = [(x, y) for y in range(H) for x in range(W) if grid[y, x] & 0x3FF == OLD_PALM_FOOT]
    assert len(olds) == 8, olds
    for (x, y) in olds:
        for dy in (-1, 0):
            for dx in (0, 1):
                grid[y + dy, x + dx] = SAND | (0 << 10) | (3 << 12)              # sand, walkable
    for (x, y) in olds:
        fy = y + 1 if (x, y) in MOVE_DOWN else y
        for r in range(3):
            for c in range(2):
                cx, cy = x + c, fy - 2 + r
                assert grid[cy, cx] & 0x3FF == SAND, ('palm over a non-sand cell', cx, cy, grid[cy, cx] & 0x3FF)
                sl = (slice(r * 16, r * 16 + 16), slice(c * 16, c * 16 + 16))
                e = cell_entries(palm[sl], pmask[sl], ppal, PAL_PALM)
                foot = r == 2
                m = metatile(e, 1 if foot else 2)
                grid[cy, cx] = m | ((1 if foot else 0) << 10) | (3 << 12)
    # 2. driftwood
    pieces = {m: driftwood(m) for m, _ in DRIFT_CELLS}
    dpal = palette([tuple(int(v) for v in c) for t, d in pieces.values() for c in t[d]]); write_pal(PAL_DRIFT, dpal)
    for m, (x, y) in DRIFT_CELLS:
        t, d = pieces[m]
        old = grid[y, x]
        grid[y, x] = metatile(cell_entries(t, d, dpal, PAL_DRIFT), 1) | (old & 0xFC00)

    # write
    rows = new_rows
    meta = np.concatenate([meta, np.array(rows, np.uint16)], 0)
    attr = np.concatenate([attr, np.full(len(rows), attr[SAND - 512], np.uint16)])
    assert 512 + len(meta) <= 1024 and len(tl) <= 512
    meta.astype('<u2').tofile(os.path.join(TS, 'metatiles.bin'))
    attr.astype('<u2').tofile(os.path.join(TS, 'metatile_attributes.bin'))
    n = (len(tl) + 15) // 16 * 16; tl += [np.zeros((8, 8), np.uint8)] * (n - len(tl))
    sheet = np.concatenate([np.concatenate(tl[r * 16:r * 16 + 16], 1) for r in range(n // 16)], 0)
    out = Image.fromarray(sheet, 'P'); out.putpalette(tiles_pal); out.save(os.path.join(TS, 'tiles.png'))
    grid.astype('<u2').tofile(MAPBIN)
    print('beach patch: %d metatiles, tiles now %d, palms %d, driftwood %d' % (len(rows), len(tl), len(olds), len(DRIFT_CELLS)))

if __name__ == '__main__':
    apply()
