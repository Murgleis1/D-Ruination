"""Import one of Odyssey's battle backgrounds (FireRed table at 0x824EE34, 20-byte entries) into our battle terrain
format: tiles.png (16 tiles wide, the 48-colour palette) and map.bin, raw as Odyssey has them.
Usage: python3 odyssey_bg.py K OUT_DIR   (K = the number on assets/battle_bg/odyssey/odyssey_sheet.png)
Used: 2 -> dr_beach (Pelluca's beach, dock and Harbour), 0 -> dr_meadow (user 2026-11-29)."""
import os, sys
import numpy as np
from PIL import Image
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import lz_bgs
ROM = os.environ.get('ODYSSEY_ROM', '/home/claude/odyssey/odyssey.gba')
TABLE = 0x824EE34

if __name__ == '__main__':
    k, out = int(sys.argv[1]), sys.argv[2]
    R = open(ROM, 'rb').read()
    px, m, p, v = lz_bgs.entry(R, TABLE + 20 * k)
    os.makedirs(out, exist_ok=True)
    n = len(px); h = (n + 15) // 16
    sheet = np.zeros((h * 8, 128), np.uint8)
    for t in range(n):
        sheet[(t // 16) * 8:(t // 16) * 8 + 8, (t % 16) * 8:(t % 16) * 8 + 8] = px[t]
    im = Image.fromarray(sheet, 'P'); im.putpalette([int(c) for c in p.reshape(-1)][:48 * 3]); im.save(out + '/tiles.png')
    m.astype('<u2').tofile(out + '/map.bin')
    print('Odyssey bg', k, 'tiles', n, 'banks', sorted({int(e >> 12) for e in m}))
