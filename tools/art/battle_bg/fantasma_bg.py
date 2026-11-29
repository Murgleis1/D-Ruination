"""Pull one of Fantasma's painted battle backgrounds out raw (tiles, tilemap, the three palettes) into
assets/battle_bg/fantasma_<k>/ as tiles.npy (n x 8 x 8 indices), map.npy (u16 entries) and pal.npy (48 x RGB),
plus a 240x160 render. Usage: python3 fantasma_bg.py K   (K = the index on assets/fantasma_reference/battle_bgs)."""
import os, sys, struct
import numpy as np
from PIL import Image
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', 'fantasma'))
import bbg
import fsread as F
OUT = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', '..', 'assets', 'battle_bg')


def pull(k):
    o = bbg.find_table() + 64 * k
    v = struct.unpack_from('<6I', bbg.R, o + 40)
    t = np.frombuffer(F.data(v[2]), np.uint8); n = len(t) // 32; t = t[:n * 32].reshape(n, 32)
    px = np.zeros((n, 8, 8), np.uint8); px[:, :, 0::2] = (t & 15).reshape(n, 8, 4); px[:, :, 1::2] = (t >> 4).reshape(n, 8, 4)
    m = np.frombuffer(F.data(v[3]), '<u2').copy()
    p = bbg.pal(v[4])[:48]
    return bbg.name(o), px, m, p


if __name__ == '__main__':
    k = int(sys.argv[1]); nm, px, m, p = pull(k)
    d = os.path.join(OUT, 'fantasma_%02d' % k); os.makedirs(d, exist_ok=True)
    np.save(d + '/tiles.npy', px); np.save(d + '/map.npy', m); np.save(d + '/pal.npy', p)
    pals = sorted({int(e >> 12) for e in m})
    print(nm, 'tiles', len(px), 'map entries', len(m), 'palette banks', pals, 'colours', len(p))
