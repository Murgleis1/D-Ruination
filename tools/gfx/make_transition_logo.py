"""Turn a 240x160 indexed emblem (index 0 clear, at most 16 colours) into a battle-transition logo like Aqua's and
Magma's (2026-12-09, the cult emblems): writes into graphics/battle_transitions/
  <name>_tiles.png   the unique 8x8 tiles (flips folded), 16 a row, tile 0 blank; the build makes .4bpp(.lz) of it
  <name>.bin         the 32x32 BG tilemap (u16: tile | hflip 0x400 | vflip 0x800 | palette 15 << 12); the build .lz's it
  <name>.pal         the 16-colour palette (JASC); the build makes .gbapal of it
The transition's BG0 holds 640 tiles (char base 2 up to screen base 26).
Usage: python3 tools/gfx/make_transition_logo.py EMBLEM.png NAME"""
import os, sys, struct
import numpy as np
from PIL import Image

ROOT = os.path.abspath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..'))
OUT = os.path.join(ROOT, 'codebase', 'graphics', 'battle_transitions')
src, name = sys.argv[1], sys.argv[2]
im = Image.open(src); assert im.mode == 'P' and im.size == (240, 160), 'needs a 240x160 indexed image'
a = np.array(im); assert a.max() < 16, 'at most 16 colours'
pal = im.getpalette()[:48]; pal += [0] * (48 - len(pal))

tiles = [np.zeros((8, 8), np.uint8)]; index = {tiles[0].tobytes(): (0, 0, 0)}
tilemap = [0] * (32 * 32)
for ty in range(20):
    for tx in range(30):
        t = a[ty * 8:ty * 8 + 8, tx * 8:tx * 8 + 8]
        key = None
        for hf, vf, v in ((0, 0, t), (1, 0, t[:, ::-1]), (0, 1, t[::-1]), (1, 1, t[::-1, ::-1])):
            if v.tobytes() in index:
                n, h0, v0 = index[v.tobytes()]; key = (n, hf ^ h0, vf ^ v0); break
        if key is None:
            tiles.append(t.copy()); n = len(tiles) - 1; index[t.tobytes()] = (n, 0, 0); key = (n, 0, 0)
        n, hf, vf = key
        tilemap[ty * 32 + tx] = n | (0x400 if hf else 0) | (0x800 if vf else 0) | (15 << 12) if n else 0
assert len(tiles) <= 640, '%d tiles: more than the transition has room for' % len(tiles)

rows = (len(tiles) + 15) // 16
sheet = np.zeros((rows * 8, 128), np.uint8)
for i, t in enumerate(tiles): sheet[(i // 16) * 8:(i // 16) * 8 + 8, (i % 16) * 8:(i % 16) * 8 + 8] = t
out = Image.fromarray(sheet, 'P'); out.putpalette(pal + [0] * (768 - len(pal)))
out.save(os.path.join(OUT, name + '_tiles.png'))
open(os.path.join(OUT, name + '.bin'), 'wb').write(struct.pack('<1024H', *tilemap))
with open(os.path.join(OUT, name + '.pal'), 'w', newline='\r\n') as f:
    f.write('JASC-PAL\n0100\n16\n' + ''.join('%d %d %d\n' % tuple(pal[3 * i:3 * i + 3]) for i in range(16)))
im.save(os.path.join(OUT, name + '.png'))                     # the emblem itself, kept beside its parts
print('%s: %d tiles (%d bytes), tilemap and palette written' % (name, len(tiles), len(tiles) * 32))
