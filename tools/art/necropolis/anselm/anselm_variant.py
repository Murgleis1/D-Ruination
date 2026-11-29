"""Brother Anselm: a ruddier variant of the Templar priest (front and walker), so he stands apart from the Order's
other priests. Two options mocked: 1, the gold lower robe turned russet red; 2, the blue upper robe and stole turned
crimson, gold kept, the staff left blue.
Usage: python3 anselm_variant.py OPTION OUT_FRONT.png OUT_WALKER.png  (mock)
       python3 anselm_variant.py install                               (option 1 into the game)"""
import sys
import numpy as np
from PIL import Image
G = 'codebase/graphics/'
FRONT = G + 'trainers/front_pics/dr_templar_priest.png'
WALK = G + 'object_events/pics/people/dr_templar_priest.png'


def front(opt):
    im = Image.open(FRONT); a = np.array(im); pal = im.getpalette()[:48]
    def setc(i, c): pal[3 * i:3 * i + 3] = c
    if opt == 1:
        setc(10, (216, 120, 96)); setc(12, (168, 76, 64))          # skirt light, skirt shade (and the staff's knob)
    else:
        # free two slots: 11 (white) into 14, 13 (pale grey) into 9
        a[a == 11] = 14; a[a == 13] = 9
        setc(11, (212, 104, 96)); setc(13, (164, 60, 64))
        robe = np.zeros_like(a, bool); robe[:, :47] = True         # the staff (x >= 47) keeps the Order's blue
        for old, new in ((5, 11), (6, 13), (7, 4), (8, 15)):   # 4 is the skin's ruddy brown shade, left as it is
            a[(a == old) & robe] = new
    out = Image.fromarray(a, 'P'); out.putpalette(pal); return out


def walker(opt):
    im = Image.open(WALK); a = np.array(im); pal = im.getpalette()[:48]
    def setc(i, c): pal[3 * i:3 * i + 3] = c
    if opt == 1:
        setc(8, (224, 128, 104)); setc(9, (184, 84, 68)); setc(10, (128, 48, 44))
    else:
        setc(7, (168, 84, 92)); setc(13, (150, 48, 56)); setc(12, (200, 150, 156)); setc(11, (236, 206, 208))
    out = Image.fromarray(a, 'P'); out.putpalette(pal); return out


def install():
    """Option 1, chosen by the user (2026-11-29): the russet lower robe. Writes dr_anselm.png (front and walker)."""
    front(1).save(G + 'trainers/front_pics/dr_anselm.png')
    walker(1).save(G + 'object_events/pics/people/dr_anselm.png', transparency=0)


if __name__ == "__main__" and sys.argv[1:] == ["install"]:
    install(); sys.exit()
if __name__ == "__main__":
    o = int(sys.argv[1]); front(o).save(sys.argv[2]); walker(o).save(sys.argv[3], transparency=0)
