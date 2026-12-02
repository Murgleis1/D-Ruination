"""What the Crabominable leaves of Cardinal Urbanus on Mt. Mirroh's summit (user 2026-12-02: a mangled-remains object
and a red flash), DRAFT for the user: his grey robe in a torn heap, the cracked mask with its red eye on top, a
light-blue cuff, all in a spreading pool of blood with a few specks round it. Colours from his own walker
(dr_cardinal.png). One 16x32 frame (the pile in the bottom half), repeated as Emerald's nine for a static object.
Writes out/remains_ow.png (144x32, indexed) and a 10x preview beside the Cardinal.
"""
import os
from PIL import Image

H = os.path.dirname(os.path.abspath(__file__))
OUT = os.path.join(H, 'out')
C = os.path.normpath(os.path.join(H, '..', '..', '..', '..', 'codebase'))
COL = {
    '.': None, 'o': (20, 10, 14),
    'd': (80, 6, 14), 'r': (140, 16, 28), 'R': (196, 36, 44),          # blood: dark, red, wet sheen
    'a': (31, 32, 40), 'b': (47, 49, 58), 'c': (64, 67, 78), 'e': (84, 88, 100),   # his robe
    'M': (232, 228, 214), 'm': (196, 192, 214), 'X': (224, 40, 48),     # the mask and its eye
    'p': (216, 244, 255),                                                # a cuff
}
ART = [
    "................",
    "................",
    ".......r........",
    "..r..........r..",
    "......oooo......",
    "....oobccbo.....",
    "...obcceccbo....",
    "..obbMMmcceboR..",
    ".robMMXMmbcbbor.",
    ".roabmMmbbpbaor.",
    "rRroaabbbappaorr",
    "rRRroooaaaoorRRr",
    ".rRRRrrdrrrRRRr.",
    "..rrdddddddddr..",
]


def frame():
    keys = [k for k in COL if COL[k]]
    pal = [(0, 0, 0)] + [COL[k] for k in keys]
    im = Image.new('P', (16, 32))
    im.putpalette([c for rgb in pal + [(0, 0, 0)] * (16 - len(pal)) for c in rgb])
    px = im.load()
    for y, row in enumerate(ART):
        for x, ch in enumerate(row):
            px[x, 32 - len(ART) + y] = 0 if ch == '.' else 1 + keys.index(ch)
    return im


def main():
    os.makedirs(OUT, exist_ok=True)
    f = frame()
    sheet = Image.new('P', (144, 32)); sheet.putpalette(f.getpalette())
    for i in range(9):
        sheet.paste(f, (i * 16, 0))
    sheet.save(os.path.join(OUT, 'remains_ow.png'), transparency=0)
    card = Image.open(os.path.join(C, 'graphics/object_events/pics/people/dr_cardinal.png'))
    cr = card.convert('RGBA').crop((0, 0, 16, 32))
    cpx, ci = cr.load(), card.load()
    for y in range(32):
        for x in range(16):
            if ci[x, y] == 0: cpx[x, y] = (0, 0, 0, 0)
    rm = f.convert('RGBA'); rpx, ri = rm.load(), f.load()
    for y in range(32):
        for x in range(16):
            if ri[x, y] == 0: rpx[x, y] = (0, 0, 0, 0)
    bg = Image.new('RGBA', (40, 32), (236, 240, 248, 255))   # snow
    bg.alpha_composite(cr, (2, 0)); bg.alpha_composite(rm, (22, 0))
    bg.resize((400, 320), Image.NEAREST).save(os.path.join(OUT, 'remains_x10.png'))
    print('ok')


if __name__ == '__main__':
    main()
