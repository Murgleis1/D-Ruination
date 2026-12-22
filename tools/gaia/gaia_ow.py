"""Pokemon Gaia (a FireRed hack): read its overworld sprites (graphics table 0x9D6CD0, palette table 0x272E00).
Credit: the Pokemon Gaia team. Usage: python3 gaia_ow.py sheet OUT.png | python3 gaia_ow.py extract N OUT.png"""
import struct, sys
from PIL import Image, ImageDraw
import os
d = open(os.environ.get('GAIA_ROM', '/home/claude/gaia/gaia.gba'), 'rb').read()
GFX, PAL, NG, NP = 0x9D6CD0, 0x272E00, 172, 75
o = lambda p: p - 0x08000000


def pal(tag):
    for i in range(NP):
        p, t = struct.unpack_from('<IH', d, PAL + i * 8)
        if t == tag:
            c = struct.unpack_from('<16H', d, o(p))
            return [((v & 31) << 3, ((v >> 5) & 31) << 3, ((v >> 10) & 31) << 3) for v in c]
    return None


def info(n):
    p = struct.unpack_from('<I', d, GFX + n * 4)[0]; b = o(p)
    tt, pt, rt, size, w, h = struct.unpack_from('<HHHHhh', d, b)
    images = struct.unpack_from('<I', d, b + 28)[0]
    return dict(pal=pt, size=size, w=w, h=h, images=images)


def frame(n, k):
    I = info(n); pp, sz = struct.unpack_from('<IH', d, o(I['images']) + k * 8)
    if not (0x08000000 <= pp < 0x0A000000) or sz != I['size']: return None
    w, h = I['w'], I['h']; raw = d[o(pp):o(pp) + sz]
    P = pal(I['pal']) or [(i * 16, i * 16, i * 16) for i in range(16)]
    im = Image.new('RGBA', (w, h))
    px = im.load(); tw = w // 8
    for t in range(len(raw) // 32):
        tx, ty = (t % tw) * 8, (t // tw) * 8
        for i in range(32):
            b = raw[t * 32 + i]
            for j, v in enumerate((b & 15, b >> 4)):
                x, y = tx + (i % 4) * 2 + j, ty + i // 4
                if x < w and y < h and v: px[x, y] = P[v] + (255,)
    return im


def frames(n, maxf=12):
    out = []
    for k in range(maxf):
        f = frame(n, k)
        if f is None: break
        out.append(f)
    return out


if __name__ == '__main__':
    if sys.argv[1] == 'sheet':
        cols = 12; cw, ch = 40, 52
        S = Image.new('RGB', (cols * cw, ((NG + cols - 1) // cols) * ch), (96, 112, 96)); dr = ImageDraw.Draw(S)
        for n in range(NG):
            try:
                f = frame(n, 0)
            except Exception: f = None
            x, y = (n % cols) * cw, (n // cols) * ch
            dr.text((x + 2, y + 1), str(n), fill=(255, 255, 0))
            if f: S.paste(f, (x + (cw - f.width) // 2, y + 12), f)
        S.resize((S.width * 2, S.height * 2), Image.NEAREST).save(sys.argv[2])
    else:
        n = int(sys.argv[2]); fs = frames(n)
        S = Image.new('RGBA', (sum(f.width for f in fs), max(f.height for f in fs)))
        x = 0
        for f in fs: S.paste(f, (x, 0)); x += f.width
        S.save(sys.argv[3]); print(n, len(fs), 'frames', fs[0].size)
