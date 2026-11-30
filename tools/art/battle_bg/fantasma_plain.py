"""One of Fantasma's painted battle backgrounds into the game as it is (no changes), from the raw pull
(fantasma_bg.py K): tiles.png (16 tiles wide, its 48-colour palette for banks 2-4) and map.bin.
Used for the Lake of Lament (Still Ice, 30) and Kimaris's chamber (Pyre Hall, 45), chosen by the user 2026-11-30.
Usage: python3 fantasma_plain.py K OUT_DIR   (after python3 fantasma_bg.py K)"""
import os, sys
import numpy as np
from PIL import Image
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
import bglib


def write(k, out, pal_override=None, preview_name=None):
    d = os.path.join(HERE, '..', '..', '..', 'assets', 'battle_bg', 'fantasma_%02d' % k)
    px, m, p = np.load(d + '/tiles.npy'), np.load(d + '/map.npy'), np.load(d + '/pal.npy')
    if pal_override is not None:
        p = pal_override   # a recoloured palette (icy_cave.py, warm_hall.py); the tiles and map unchanged
    assert len(px) <= 512 and {int(e >> 12) for e in m} <= {2, 3, 4}
    os.makedirs(out, exist_ok=True)
    n = len(px); h = (n + 15) // 16
    sheet = np.zeros((h * 8, 128), np.uint8)
    for t in range(n):
        sheet[(t // 16) * 8:(t // 16) * 8 + 8, (t % 16) * 8:(t % 16) * 8 + 8] = px[t]
    pal = np.zeros((48, 3), np.uint8); pal[:len(p)] = p[:48]
    im = Image.fromarray(sheet, 'P'); im.putpalette([int(v) for v in pal.reshape(-1)]); im.save(out + '/tiles.png')
    m.astype('<u2').tofile(out + '/map.bin')
    Image.fromarray(bglib.render(px, m, p, rows=20)[:160, :240]).save(os.path.join(HERE, '..', '..', '..', 'assets', 'battle_bg', preview_name or 'fantasma_%02d_preview.png' % k))
    print('tiles', n)


if __name__ == '__main__':
    write(int(sys.argv[1]), sys.argv[2])
