"""Look for full-screen logo transitions in another game's ROM (2026-12-09, studying the other hacks' villain symbols):
LZ77-compressed 32x32 BG tilemaps (2048 bytes) whose tiles all use one palette and few tile numbers, like Emerald's
Aqua/Magma logos; each is drawn with the compressed 4bpp tileset nearest it (within 64 KB) and a grey ramp palette
(the real palette is often loaded from elsewhere), to a contact sheet. Usage: find_logos.py ROM OUT.png"""
import sys, struct
from PIL import Image, ImageDraw

def lz(R, a, maxlen=1 << 20):
    if R[a] != 0x10: return None
    n = R[a + 1] | R[a + 2] << 8 | R[a + 3] << 16
    if n == 0 or n > maxlen: return None
    out = bytearray(); p = a + 4
    try:
        while len(out) < n:
            f = R[p]; p += 1
            for b in range(8):
                if len(out) >= n: break
                if f & (0x80 >> b):
                    x, y = R[p], R[p + 1]; p += 2
                    ln = (x >> 4) + 3; d = ((x & 15) << 8 | y) + 1
                    if d > len(out): return None
                    for _ in range(ln): out.append(out[-d])
                else: out.append(R[p]); p += 1
    except IndexError: return None
    return bytes(out[:n])

def main(rom, outp):
    R = open(rom, 'rb').read()
    maps = []
    for a in range(0, len(R) - 4, 4):
        if R[a] == 0x10 and R[a + 1] == 0 and R[a + 2] == 8 and R[a + 3] == 0:
            m = lz(R, a)
            if not m: continue
            w = struct.unpack('<1024H', m); nz = [x for x in w if x & 0x3ff]
            if len(nz) < 120 or len(nz) > 700: continue
            pals = {x >> 12 for x in nz}
            if len(pals) != 1: continue
            if max(x & 0x3ff for x in nz) > 400: continue
            maps.append((a, w))
    print(rom.split('/')[-1], 'candidate logo tilemaps:', len(maps))
    cells = []
    for a, w in maps:
        need = (max(x & 0x3ff for x in w) + 1) * 32
        best = None
        for b in range(max(0, a - 0x10000), min(len(R) - 4, a + 0x10000), 4):
            if R[b] != 0x10: continue
            n = R[b + 1] | R[b + 2] << 8 | R[b + 3] << 16
            if n < need or n > need + 0x2000 or n % 32: continue
            if best is None or abs(b - a) < abs(best - a): best = b
        if best is None: continue
        til = lz(R, best)
        if not til: continue
        im = Image.new('L', (240, 160), 40)
        px = im.load()
        for r in range(20):
            for c in range(30):
                e = w[r * 32 + c]; t = e & 0x3ff; hf = e & 0x400; vf = e & 0x800
                if not t or t * 32 + 32 > len(til): continue
                for y in range(8):
                    for x in range(8):
                        bb = til[t * 32 + y * 4 + x // 2]; v = (bb >> 4) if x & 1 else (bb & 15)
                        if v: px[c * 8 + (7 - x if hf else x), r * 8 + (7 - y if vf else y)] = 60 + v * 12
        cells.append((a, best, im))
    cols = 4; rows = (len(cells) + cols - 1) // cols or 1
    sheet = Image.new('L', (cols * 250, rows * 180), 0); d = ImageDraw.Draw(sheet)
    for i, (a, b, im) in enumerate(cells):
        x, y = (i % cols) * 250, (i // cols) * 180
        sheet.paste(im, (x, y + 16)); d.text((x + 2, y + 2), 'map %#x tiles %#x' % (a + 0x08000000, b + 0x08000000), fill=255)
    sheet.save(outp); print('drew', len(cells))

if __name__ == '__main__': main(sys.argv[1], sys.argv[2])
