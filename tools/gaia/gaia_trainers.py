"""Pokemon Gaia: its trainer pictures (64x64, LZ77; table 0x23957C, palettes 0x239A1C).
Credit: the Pokemon Gaia team. Usage: python3 gaia_trainers.py sheet OUT | extract N OUT"""
import struct, sys
from PIL import Image, ImageDraw
import os
d = open(os.environ.get('GAIA_ROM', '/home/claude/gaia/gaia.gba'), 'rb').read()
PICS, PALS, N = 0x23957C, 0x239A1C, 296   # the trainers (0x720100 is the Pokemon)


def lz77(o):
    size = struct.unpack_from('<I', d, o)[0] >> 8; out = bytearray(); i = o + 4
    while len(out) < size:
        flags = d[i]; i += 1
        for b in range(8):
            if len(out) >= size: break
            if flags & (0x80 >> b):
                v = (d[i] << 8) | d[i + 1]; i += 2
                n, disp = (v >> 12) + 3, (v & 0xFFF) + 1
                for _ in range(n): out.append(out[-disp])
            else:
                out.append(d[i]); i += 1
    return bytes(out)


def pic(n):
    p = struct.unpack_from('<I', d, PICS + n * 8)[0]; raw = lz77(p - 0x08000000)
    q = struct.unpack_from('<I', d, PALS + n * 8)[0]; pr = lz77(q - 0x08000000)
    P = [((v & 31) << 3, ((v >> 5) & 31) << 3, ((v >> 10) & 31) << 3) for v in struct.unpack('<16H', pr[:32])]
    im = Image.new('RGBA', (64, 64)); px = im.load()
    for t in range(64):
        tx, ty = (t % 8) * 8, (t // 8) * 8
        for i in range(32):
            b = raw[t * 32 + i]
            for j, v in enumerate((b & 15, b >> 4)):
                if v: px[tx + (i % 4) * 2 + j, ty + i // 4] = P[v] + (255,)
    return im


if __name__ == '__main__':
    if sys.argv[1] == 'sheet':
        cols = 16; cw, ch = 68, 76
        S = Image.new('RGB', (cols * cw, ((N + cols - 1) // cols) * ch), (96, 112, 96)); dr = ImageDraw.Draw(S)
        for n in range(N):
            x, y = (n % cols) * cw, (n // cols) * ch
            try:
                im = pic(n); S.paste(im, (x + 2, y + 11), im)
            except Exception: pass
            dr.text((x + 2, y), str(n), fill=(255, 255, 0))
        S.save(sys.argv[2])
    else:
        pic(int(sys.argv[2])).save(sys.argv[3])
