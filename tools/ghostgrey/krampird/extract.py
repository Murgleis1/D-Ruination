"""Krampird from Pokemon Ghost Grey EX (JoeyZeed; used with permission, credit JoeyZeed): the source of Deliklaws, the
Ghost/Ice emergent deviation of Delibird (user 2026-11-30: "extract Krampird from Ghost Grey, just use his shiny front,
back and menu sprites for the normal version since you don't want the greyscale").

Ghost Grey is a FireRed hack; Krampird is its species 318. Its tables (found by their shape): front pics 0x1F69CC4,
back pics 0x1F6AA8C (8-byte {ptr, size, tag}), palettes 0x1F6D75C, shiny palettes 0x1F6E524 ({ptr, tag}; shiny tags
+500), icons 0x3D37A0 (4-byte pointers, 0x400 bytes, two 32x32 frames), icon palette indices 0x3D3E80, icon palettes
0x3D4038. Krampird's icon uses Ghost Grey's greyscale icon palette 5; it is redrawn in the Emerald icon palette whose
colours fit its shiny look best.

Writes assets/ghostgrey_reference/krampird/: front.png and back.png (64x64, indexed, the shiny palette: the normal
look for Deliklaws), front_grey.png / back_grey.png (Ghost Grey's own greyscale palette), icon.png (32x64, Emerald
icon palette N), board.png.
Usage: python3 tools/ghostgrey/krampird/extract.py [GHOST_GREY_ROM]"""
import os, sys, struct
import numpy as np
from PIL import Image, ImageDraw
ROMP = sys.argv[1] if len(sys.argv) > 1 else '/home/claude/ghostgrey/Ghost_Grey_EX.gba'
R = open(ROMP, 'rb').read()
HERE = os.path.dirname(os.path.abspath(__file__))
OUT = os.path.join(HERE, '..', '..', '..', 'assets', 'ghostgrey_reference', 'krampird')
C = os.path.join(HERE, '..', '..', '..', 'codebase')
K = 318
FRONT, BACK, PAL, SHINY, ICON, ICONIDX, ICONPAL = 0x1F69CC4, 0x1F6AA8C, 0x1F6D75C, 0x1F6E524, 0x3D37A0, 0x3D3E80, 0x3D4038


def lz(o):
    assert R[o] == 0x10, hex(R[o]); size = R[o + 1] | R[o + 2] << 8 | R[o + 3] << 16; o += 4; out = bytearray()
    while len(out) < size:
        fl = R[o]; o += 1
        for b in range(8):
            if len(out) >= size: break
            if fl & (0x80 >> b):
                b1, b2 = R[o], R[o + 1]; o += 2; n = (b1 >> 4) + 3; d = ((b1 & 15) << 8 | b2) + 1
                for _ in range(n): out.append(out[-d])
            else: out.append(R[o]); o += 1
    return bytes(out)


def ptr(tab, k, stride=8): return struct.unpack_from('<I', R, tab + k * stride)[0] - 0x08000000
def pal16(raw): return [((v & 31) << 3, ((v >> 5) & 31) << 3, ((v >> 10) & 31) << 3) for v in struct.unpack('<16H', raw[:32])]
def pal_at(o): return pal16(lz(o) if R[o] == 0x10 else R[o:o + 32])


def tiles(raw, w):
    a = np.frombuffer(raw, np.uint8); n = len(a) // 32; a = a[:n * 32].reshape(-1, 32)
    t = np.zeros((n, 8, 8), np.uint8); t[:, :, 0::2] = (a & 15).reshape(-1, 8, 4); t[:, :, 1::2] = (a >> 4).reshape(-1, 8, 4)
    img = np.zeros((n // (w // 8) * 8, w), np.uint8)
    for i in range(n): y, x = divmod(i, w // 8); img[y * 8:y * 8 + 8, x * 8:x * 8 + 8] = t[i]
    return img


def save(img, pal, path):
    im = Image.fromarray(img, 'P'); flat = []
    for c in pal: flat += list(c)
    im.putpalette(flat); im.save(path)


def jasc(path):
    L = open(path).read().split('\n'); return [tuple(int(v) for v in l.split()) for l in L[3:19] if l.strip()]


if __name__ == '__main__':
    os.makedirs(OUT, exist_ok=True)
    front = tiles(lz(ptr(FRONT, K)), 64)[:64]; back = tiles(lz(ptr(BACK, K)), 64)[:64]
    normal, shiny = pal_at(ptr(PAL, K)), pal_at(ptr(SHINY, K))
    save(front, shiny, OUT + '/front.png'); save(back, shiny, OUT + '/back.png')
    save(front, normal, OUT + '/front_grey.png'); save(back, normal, OUT + '/back_grey.png')
    icon = tiles(R[ptr(ICON, K, 4):ptr(ICON, K, 4) + 0x400], 32)
    gg_icon_pal = pal_at(struct.unpack_from('<I', R, ICONPAL + 8 * 0)[0] - 0x08000000)   # GG's palette 0 shows it red
    # the Emerald icon palette nearest to the icon as Ghost Grey's coloured palette draws it
    used = sorted(set(icon.flatten().tolist()) - {0})
    best = None
    for n in range(6):
        ep = jasc(f'{C}/graphics/pokemon/icon_palettes/pal{n}.pal')
        err = 0; remap = {0: 0}
        for i in used:
            c = np.array(gg_icon_pal[i]); d = [((c - np.array(e)) ** 2).sum() for e in ep[1:]]
            j = int(np.argmin(d)) + 1; remap[i] = j; err += min(d) * int((icon == i).sum())
        if best is None or err < best[0]: best = (err, n, remap, ep)
    err, n, remap, ep = best
    icon_e = np.vectorize(lambda v: remap.get(int(v), 0))(icon).astype(np.uint8)
    save(icon_e, ep, OUT + '/icon.png')
    print('icon: Emerald icon palette', n, 'error', err)
    # board
    def rgb(img, p, s=3):
        out = np.array(p, np.uint8)[img]; out[img == 0] = (96, 112, 128)
        return Image.fromarray(out).resize((img.shape[1] * s, img.shape[0] * s), 0)
    S = Image.new('RGB', (4 * 200 + 120, 260), (32, 32, 38)); d = ImageDraw.Draw(S)
    for i, (lab, im) in enumerate((('front (shiny: the normal look)', rgb(front, shiny)), ('back (shiny)', rgb(back, shiny)),
                                   ('front, Ghost Grey grey', rgb(front, normal)), ('back, grey', rgb(back, normal)))):
        S.paste(im, (10 + i * 200, 30)); d.text((10 + i * 200, 8), lab, fill=(255, 230, 90))
    S.paste(rgb(icon_e, ep, 2), (820, 30)); d.text((820, 8), 'icon (pal %d)' % n, fill=(255, 230, 90))
    S.save(OUT + '/board.png')
