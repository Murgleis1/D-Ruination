"""Armaldo-P (Primal Armaldo) from the user's TRE.gba (user 2026-12-03: the Chapter 1 slip's boss, Lv 28, a double
battle with Eden; "you only need the front sprite, since its just a big boss fight"). TRE is a vanilla-engine Emerald
hack with expanded tables; Armaldo-P is its species 1390 ("Armaldo-P", names table 11-byte entries at 0x598688).
  front pic (2 frames, 64x128, LZ77):  gMonFrontPicTable entry 0x564088 (base 0x561518, 8-byte entries)
  palette (LZ77):                      gMonPaletteTable entry 0x54fdd4 (base 0x54d264)
  base stats (36-byte entries):        base 0x5ad350 + 36 * species: 75 HP / 155 Atk / 120 Def / 75 Spe / 70 SpA /
                                       100 SpD, Rock/Bug, catch rate 45, ability 133 x3 (Weak Armor in its table)
  cry: species -> cry id via the u16 table at 0x5aa414 (index species - 277): 947; gCryTable (12-byte ToneData)
       at 0xdcb5ec, entry 947 -> compressed WaveData (type 1, 6500 Hz-ish, 5825 samples)
Run: python3 extract_tre.py /path/to/TRE.gba -> assets/armaldo_p/{armaldo_p_front.png, armaldo_p_cry.bin, .aif, .wav}"""
import os, sys, struct, subprocess
import numpy as np
from PIL import Image
H = os.path.dirname(os.path.abspath(__file__)); R = os.path.normpath(os.path.join(H, '..', '..', '..'))
sys.path.insert(0, H); from lz import lz77
OUT = os.path.join(R, 'assets/armaldo_p')

def main(rom):
    d = open(rom, 'rb').read()
    p = struct.unpack_from('<I', d, 0x54fdd4)[0] - 0x08000000; raw = lz77(d, p)
    cols = [struct.unpack_from('<H', raw, 2 * i)[0] for i in range(16)]
    pal = [((c & 31) << 3, ((c >> 5) & 31) << 3, ((c >> 10) & 31) << 3) for c in cols]
    p = struct.unpack_from('<I', d, 0x564088)[0] - 0x08000000; raw = lz77(d, p)
    n = len(raw) // 32; img = np.zeros((n // 8 * 8, 64), np.uint8)
    for t in range(n):
        tb = np.frombuffer(raw[t * 32:t * 32 + 32], np.uint8); tile = np.zeros((8, 8), np.uint8)
        tile[:, 0::2] = (tb & 15).reshape(8, 4); tile[:, 1::2] = (tb >> 4).reshape(8, 4)
        img[(t // 8) * 8:(t // 8) * 8 + 8, (t % 8) * 8:(t % 8) * 8 + 8] = tile
    im = Image.fromarray(img, 'P'); im.putpalette([c for t in pal for c in t]); im.save(os.path.join(OUT, 'armaldo_p_front.png'))
    a = 0xdcb5ec + 12 * 947; w = struct.unpack_from('<I', d, a + 4)[0] - 0x08000000
    size = struct.unpack_from('<I', d, w + 12)[0]
    open(os.path.join(OUT, 'armaldo_p_cry.bin'), 'wb').write(d[w:w + 16 + ((size + 63) // 64) * 33 + 1])
    subprocess.run([os.path.join(R, 'codebase/tools/aif2pcm/aif2pcm'), os.path.join(OUT, 'armaldo_p_cry.bin'), os.path.join(OUT, 'armaldo_p_cry.aif')], check=True)
    subprocess.run(['ffmpeg', '-loglevel', 'error', '-y', '-i', os.path.join(OUT, 'armaldo_p_cry.aif'), os.path.join(OUT, 'armaldo_p_cry.wav')], check=True)
    print('front', img.shape, 'cry samples', size)

if __name__ == '__main__':
    main(sys.argv[1] if len(sys.argv) > 1 else '/mnt/user-data/uploads/TRE.gba')
