"""What the Crabominable leaves of Cardinal Urbanus on Mt. Mirroh's summit (user 2026-12-02: a mangled-remains object
and a red flash), DRAFT v2 for the user.

v1 (a tidy heap of robe with the mask on top) was too neat: "more messy like a broken corpse" (user), with Ghost
Grey's corpses as the inspiration: its environment tiles on Route 14 (metatiles 0x343-0x345, 0x34C-0x34D; credit
JoeyZeed), seen from above, a dark sprawled body with its limbs flung out, the face catching a little light.
v2 does the same at twice the width: Urbanus face down and broken, his hood torn back, one arm wrenched up behind
him, the other crushed under him, a leg bent the wrong way at the knee, his robe ripped open at the ribs, his mask
knocked away and cracked across its red eye, in a pool of blood with spatter flung across the snow.
His walker's own colours (dr_cardinal.png). One 32x32 frame (the body in its lower part), repeated as Emerald's nine
for a static object. Writes out/remains_ow.png (288x32, indexed) and a 10x preview beside the Cardinal.
"""
import os
from PIL import Image

H = os.path.dirname(os.path.abspath(__file__))
OUT = os.path.join(H, 'out')
C = os.path.normpath(os.path.join(H, '..', '..', '..', '..', 'codebase'))
COL = {
    '.': None, 'o': (16, 8, 12),
    'd': (72, 4, 12), 'r': (134, 14, 26), 'R': (192, 34, 42),           # blood: dark, red, wet sheen
    'f': (168, 64, 66), 'F': (226, 206, 196),                           # torn flesh, bone
    'a': (31, 32, 40), 'b': (47, 49, 58), 'c': (64, 67, 78),   # his robe
    'M': (232, 228, 214), 'm': (196, 192, 214), 'X': (224, 40, 48),     # the mask and its eye
    'p': (216, 244, 255), 'g': (38, 38, 46), 's': (150, 140, 150),      # a cuff, a glove, his grey skin
}
ART = [  # 32 wide; the bottom 21 rows of the frame
    "................r.....R.........",
    "..oooo.....r...ooo..............",
    ".oMMmXo.......occbo.....r.......",
    ".omMXXmo.....obcbo..............",
    "..oMmooo....obcbo...........r...",
    "...oo..r...obbco........ooo.....",
    "......ooooobbbo.......oobcco....",
    ".r...osssobcbbbooooo.obcbbbo....",
    "....osaasobbccccccbbobccobbo.r..",
    "..r.osaasbbcfFfFccbbbbcoo.obo...",
    "....oasabbccfrRrfcccbbbo...obo..",
    "...r.oaabbbcrrrrrcccbbbbooooobo.",
    "..r.rroobbbbrrdrrbbcccbbbbbbbbo.",
    ".rRrrrrogbbobrrrbbbbbbccccbbbo..",
    "rrRRrrrogpbbbbbobbbbooooooooo.r.",
    ".rrrRrrrogooooooorrrrrrrr.......",
    "..rrrrdrroggo.rrrrRRrrrrrr..r...",
    "...rrddddrooorrrrrrrrddrrr......",
    ".....rrddddddddddddddrrr....R...",
    ".......rrrrddddddddrrr..........",
    "...........rrrrrrrr.............",
]


def frame():
    keys = [k for k in COL if COL[k]]
    pal = [(0, 0, 0)] + [COL[k] for k in keys]
    assert len(pal) <= 16, len(pal)
    im = Image.new('P', (32, 32))
    im.putpalette([c for rgb in pal + [(0, 0, 0)] * (16 - len(pal)) for c in rgb])
    px = im.load()
    for y, row in enumerate(ART):
        assert len(row) == 32, (y, len(row))
        for x, ch in enumerate(row):
            px[x, 32 - len(ART) + y] = 0 if ch == '.' else 1 + keys.index(ch)
    return im


def rgba(p):
    o = p.convert('RGBA'); px, ix = o.load(), p.load()
    for y in range(p.height):
        for x in range(p.width):
            if ix[x, y] == 0: px[x, y] = (0, 0, 0, 0)
    return o


def main():
    os.makedirs(OUT, exist_ok=True)
    f = frame()
    sheet = Image.new('P', (288, 32)); sheet.putpalette(f.getpalette())
    for i in range(9):
        sheet.paste(f, (i * 32, 0))
    sheet.save(os.path.join(OUT, 'remains_ow.png'), transparency=0)
    card = rgba(Image.open(os.path.join(C, 'graphics/object_events/pics/people/dr_cardinal.png'))).crop((0, 0, 16, 32))
    bg = Image.new('RGBA', (56, 32), (236, 240, 248, 255))   # snow
    bg.alpha_composite(card, (2, 0)); bg.alpha_composite(rgba(f), (22, 0))
    bg.resize((560, 320), Image.NEAREST).save(os.path.join(OUT, 'remains_x10.png'))
    print('ok')


if __name__ == '__main__':
    main()
