"""Mirroh's city guard (user 2026-11-29: these guards "with light purple hair and different colored outfits that fit
Mirroh"). The source (guard_ow_src.png, from the user) is a 4x4 sheet of 32x48 frames at twice our scale (rows: down,
left, right, up; columns: stand, step, stand, step). Each frame is recoloured (lavender hair; a Mirroh uniform), halved
(2x2 blocks: the commonest colour, the darker on a tie, the outline kept at the silhouette), given a full black outline
like the rest of the cast, and set in a 16x32 frame in our 9-frame order (down, up, left; down steps; up steps; left
steps; right is the left flipped).
Outfits: A, slate blue (Mirroh's cold stone and ice); B, House Langerin's black and violet.
Usage: python3 tools/art/mirroh/guard/guard_ow.py [A|B] [--write]   (mock: /tmp/guard_ow_mock.png)"""
import os, sys
from collections import Counter
from PIL import Image
HERE = os.path.dirname(os.path.abspath(__file__))
SRC = os.path.join(HERE, 'guard_ow_src.png')
OUT = os.path.join(HERE, '..', '..', '..', '..', 'codebase/graphics/object_events/pics/people/dr_mirroh_guard.png')
HAIR = {(235, 190, 130): (214, 190, 236), (205, 160, 100): (182, 152, 214), (175, 120, 73): (140, 108, 178)}
OUTFIT = {
    'A': {(79, 79, 79): (92, 102, 130), (74, 74, 74): (84, 94, 122), (56, 56, 56): (62, 70, 96), (41, 41, 41): (44, 50, 72),
          (23, 23, 23): (26, 30, 46), (120, 118, 118): (138, 146, 170)},
    'B': {(79, 79, 79): (70, 52, 82), (74, 74, 74): (64, 46, 76), (56, 56, 56): (48, 34, 60), (41, 41, 41): (34, 24, 44),
          (23, 23, 23): (20, 14, 28), (120, 118, 118): (120, 92, 140)},
}
ORDER = [(0, 0), (3, 0), (1, 0), (0, 1), (0, 3), (3, 1), (3, 3), (1, 1), (1, 3)]   # (source row, column) per frame

def recolour(im, which):
    px = im.load(); t = {**HAIR, **OUTFIT[which]}
    for y in range(im.height):
        for x in range(im.width):
            c = px[x, y]
            if c[3] and c[:3] in t: px[x, y] = t[c[:3]] + (255,)
    return im

def half(im):
    W, H = im.size; out = Image.new('RGBA', ((W + 1) // 2, (H + 1) // 2)); px = im.load()
    for y in range(0, H, 2):
        for x in range(0, W, 2):
            op = [px[x + dx, y + dy] for dx in (0, 1) for dy in (0, 1) if x + dx < W and y + dy < H and px[x + dx, y + dy][3]]
            if len(op) < 2: continue
            best = max(Counter(op).most_common(), key=lambda t: (t[1], -sum(t[0][:3])))[0]
            if any(c[:3] == (0, 0, 0) for c in op) and len(op) < 4: best = (0, 0, 0, 255)
            out.putpixel((x // 2, y // 2), best)
    return out

def outline(im):
    """the cast's full black outline: any opaque pixel touching transparency becomes black (the hands excepted)"""
    px = im.load(); W, H = im.size; edge = []
    for y in range(H):
        for x in range(W):
            if not px[x, y][3]: continue
            if any(not (0 <= x + dx < W and 0 <= y + dy < H) or not px[x + dx, y + dy][3] for dx, dy in ((1, 0), (-1, 0), (0, 1), (0, -1))):
                if px[x, y][:3] not in ((216, 152, 112), (240, 192, 152), (248, 216, 184), (120, 64, 64)): edge.append((x, y))
    for x, y in edge: px[x, y] = (0, 0, 0, 255)
    return im

def build(which):
    src = recolour(Image.open(SRC).convert('RGBA'), which)
    sheet = Image.new('RGBA', (16 * 9, 32))
    for i, (r, c) in enumerate(ORDER):
        f = outline(half(src.crop((c * 32 + 2, r * 48 + 6, c * 32 + 30, r * 48 + 48))))
        sheet.alpha_composite(f, (i * 16 + 1, 10))
    # to a 16-colour indexed sheet, transparent first
    cols = sorted({p for p in sheet.getdata() if p[3]}, key=lambda c: sum(c[:3]))
    assert len(cols) <= 15, len(cols)
    pal = [(0, 0, 0)] + [c[:3] for c in cols]; idx = {c: i + 1 for i, c in enumerate(cols)}
    out = Image.new('P', sheet.size); out.putpalette([v for c in pal for v in c] + [0] * (768 - 3 * len(pal)))
    out.putdata([idx.get(p, 0) if p[3] else 0 for p in sheet.getdata()])
    return out

if __name__ == '__main__':
    which = next((a for a in sys.argv[1:] if a in OUTFIT), 'A')
    out = build(which)
    if '--write' in sys.argv: out.save(os.path.abspath(OUT)); print('written', os.path.abspath(OUT), which)
    m = Image.new('RGBA', (144 * 6, 32 * 6 * 2 + 12), (120, 150, 170, 255))
    for j, w in enumerate(('A', 'B')):
        s = build(w); s.info['transparency'] = 0; s = s.convert('RGBA').resize((144 * 6, 192), Image.NEAREST)
        m.alpha_composite(s, (0, j * (192 + 12)))
    m.save('/tmp/guard_ow_mock.png')
