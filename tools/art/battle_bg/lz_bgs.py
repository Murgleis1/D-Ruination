"""Render a ROM's battle backgrounds from a vanilla-shaped table: 20-byte entries {tileset, tilemap, entryTileset,
entryTilemap, palette}, all LZ77. Usage: python3 lz_bgs.py ROM TABLE_ADDR OUTDIR PREFIX
Writes OUTDIR/PREFIX_NN.png (240x160) and a contact sheet OUTDIR/PREFIX_sheet.png."""
import os, sys, struct
import numpy as np
from PIL import Image, ImageDraw
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import bglib


def lz77(R, o):
    assert R[o] == 0x10
    size = R[o + 1] | (R[o + 2] << 8) | (R[o + 3] << 16); out = bytearray(); i = o + 4
    while len(out) < size:
        flags = R[i]; i += 1
        for b in range(8):
            if len(out) >= size: break
            if flags & (0x80 >> b):
                x = (R[i] << 8) | R[i + 1]; i += 2
                n = (x >> 12) + 3; d = (x & 0xFFF) + 1
                for _ in range(n): out.append(out[-d])
            else:
                out.append(R[i]); i += 1
    return bytes(out)


def entry(R, a):
    v = struct.unpack_from('<5I', R, a - 0x08000000)
    if not all(0x08000000 <= p < 0x08000000 + len(R) for p in v): return None
    try:
        t = np.frombuffer(lz77(R, v[0] - 0x08000000), np.uint8); n = len(t) // 32; t = t[:n * 32].reshape(n, 32)
        px = np.zeros((n, 8, 8), np.uint8); px[:, :, 0::2] = (t & 15).reshape(n, 8, 4); px[:, :, 1::2] = (t >> 4).reshape(n, 8, 4)
        m = np.frombuffer(lz77(R, v[1] - 0x08000000), '<u2').copy()
        po = v[4] - 0x08000000
        raw = lz77(R, po) if R[po] == 0x10 else R[po:po + 0x60]
        pv = np.frombuffer(raw[:0x60], '<u2')
        p = np.stack([(pv & 31) << 3, ((pv >> 5) & 31) << 3, ((pv >> 10) & 31) << 3], 1).astype(np.uint8)
    except Exception:
        return None
    return px, m, p, v


def main(rom, table, out, prefix):
    R = open(rom, 'rb').read(); os.makedirs(out, exist_ok=True)
    a = int(table, 16); k = 0; imgs = []
    while True:
        e = entry(R, a + 20 * k)
        if e is None: break
        px, m, p, v = e
        img = bglib.render(px, m, p, rows=20)[:160, :240]
        Image.fromarray(img).save('%s/%s_%02d.png' % (out, prefix, k)); imgs.append(img); k += 1
    cols = 6; S = Image.new('RGB', (cols * 246, ((k + cols - 1) // cols) * 136), (28, 28, 28)); d = ImageDraw.Draw(S)
    for i, img in enumerate(imgs):
        x, y = (i % cols) * 246, (i // cols) * 136
        S.paste(Image.fromarray(img[:120]), (x, y + 14)); d.text((x + 2, y + 1), '%s %d' % (prefix, i), fill=(255, 230, 90))
    S.save('%s/%s_sheet.png' % (out, prefix)); print(prefix, k, 'backgrounds')


if __name__ == '__main__':
    main(*sys.argv[1:5])
