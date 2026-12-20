"""Put the lab turret's new roof into Pelluca Harbour (user 2026-12-19; mock lab_roof_mock.py, option B).
A patch on the built tileset, not a rebuild (build_harbour.py needs a town render no longer kept):
  - row 8 (the spire's tip, against the cliff): cells (44, 8) and (45, 8) take the plain cliff's metatile, 539;
  - rows 9-10: the turret's own metatiles 563, 564, 592, 593 (each used once) are repainted from compose(): new
    tiles at the end of the secondary tileset, each 8x8 in a palette that holds all its colours.
Nothing outside the turret's columns (x 704-735) changes. Idempotent: run on the original files only (it checks)."""
import os, sys, struct
import numpy as np
from PIL import Image
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, HERE)
import lab_roof_mock as L
C = os.path.join(HERE, '../../../codebase')
PRI, SEC = C + '/data/tilesets/primary/pelluca_harbour_tiles', C + '/data/tilesets/secondary/pelluca_harbour'
MAPBIN = C + '/data/layouts/PellucaHarbour/map.bin'
W = 80
CELLS = {(44, 9): 563, (45, 9): 564, (44, 10): 592, (45, 10): 593}
CLIFF = 539


def pal(p):
    d = PRI if p < 6 else SEC
    v = open('%s/palettes/%02d.pal' % (d, p)).read().split()[3:]
    return [tuple(int(t) for t in v[i * 3:i * 3 + 3]) for i in range(16)]


def main(harbour16):
    orig = np.array(Image.open(harbour16).convert('RGB'))
    new, roof = L.compose(orig)
    worst = []
    preview = new.copy()
    pals = [pal(p) for p in range(13)]
    mt = bytearray(open(SEC + '/metatiles.bin', 'rb').read())
    tiles_im = Image.open(SEC + '/tiles.png'); tiles = np.array(tiles_im)
    mb = bytearray(open(MAPBIN, 'rb').read())
    def cell(x, y): return struct.unpack_from('<H', mb, (y * W + x) * 2)[0]
    if (cell(44, 8) & 0x3FF) == CLIFF:
        sys.exit('already patched (cell (44, 8) is the cliff)')
    for x in (44, 45):                                     # the spire's tip: plain cliff
        v = cell(x, 8); struct.pack_into('<H', mb, (8 * W + x) * 2, (v & ~0x3FF) | CLIFF)
    assert (new[128:144, 704:736] == np.concatenate([orig[128:144, 688:704]] * 2, 1)).all(), "row 8 is not the plain cliff"
    added = []
    for (cx, cy), m in CELLS.items():
        ent = list(struct.unpack_from('<12H', mt, (m - 512) * 24))
        for k, (ox, oy) in enumerate(((0, 0), (8, 0), (0, 8), (8, 8))):
            px = new[cy * 16 + oy:cy * 16 + oy + 8, cx * 16 + ox:cx * 16 + ox + 8]
            rf = roof[cy * 16 + oy:cy * 16 + oy + 8, cx * 16 + ox:cx * 16 + ox + 8]
            need = {tuple(int(v) for v in c) for c in px[rf]} & ({tuple(c) for c in L.SLATE} | {L.OUTLINE_B})   # slate: exact
            best = None
            for i in range(13):
                P = np.array(pals[i][1:], int)
                if not need <= set(pals[i][1:]): continue
                d = ((px.reshape(-1, 1, 3).astype(int) - P[None]) ** 2).sum(-1)
                err = d.min(1)
                if best is None or err.sum() < best[0]: best = (err.sum(), i, d.argmin(1) + 1, err.max())
            if best is None:
                sys.exit('no palette holds the roof colours of cell %s tile %d: %s' % ((cx, cy), k, sorted(need)))
            _, p, ix, emax = best
            idx = ix.reshape(8, 8).astype(np.uint8)
            worst.append(((cx, cy), k, p, int(emax ** 0.5)))
            preview[cy * 16 + oy:cy * 16 + oy + 8, cx * 16 + ox:cx * 16 + ox + 8] = np.array(pals[p], np.uint8)[idx]
            n = 512 + tiles.shape[0] // 8 * 16 + len(added)
            added.append(idx)
            ent[k] = n | (p << 12)
        struct.pack_into('<12H', mt, (m - 512) * 24, *ent)
    rows = (len(added) + 15) // 16
    ext = np.zeros((tiles.shape[0] + rows * 8, 128), np.uint8); ext[:tiles.shape[0]] = tiles
    for i, t in enumerate(added):
        r, c = tiles.shape[0] // 8 + i // 16, i % 16
        ext[r * 8:r * 8 + 8, c * 8:c * 8 + 8] = t
    print('worst colour distance per tile (0 = exact):', [w for w in worst if w[3]])
    preview[128:144, 704:736] = np.concatenate([orig[128:144, 688:704]] * 2, 1)
    Image.fromarray(preview).save('/tmp/agm/harbour16_patched_preview.png')
    if '--dry' in sys.argv:
        print('dry run: nothing written'); return
    o = Image.fromarray(ext, 'P'); o.putpalette(tiles_im.getpalette()); o.save(SEC + '/tiles.png')
    open(SEC + '/metatiles.bin', 'wb').write(mt)
    open(MAPBIN, 'wb').write(mb)
    print('palettes and worst colour distance per tile:', [w for w in worst if w[3]])
    print('patched: 2 cells to the cliff, 4 metatiles repainted, %d new tiles (%d -> %d)' %
          (len(added), tiles.shape[0] // 8 * 16, ext.shape[0] // 8 * 16))


if __name__ == '__main__':
    main(*([a for a in sys.argv[1:] if not a.startswith('--')] or ['/tmp/agm/harbour16.png']))
