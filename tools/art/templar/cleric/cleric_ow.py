"""The male Templar clergyman's walking sprite (user 2026-11-29: "a pale skinned and dark blue clothed version of this
[MonoMyth's blue-robed monk, overworld #60] is the ideal male Templar clergyman"). With the female Templar, the Templar
warrior and the elder, the four Templar clergy are complete.
The source sheet (mm_ow60_src.png, MonoMyth by its team, extracted with tools/monomyth/mm_overworld.py) is recoloured
by palette role: the skin ramp takes the elder's pale skin; the robe takes the female Templar's dark blues; the face's
grey brows and moustache (they shared the robe's pale lilac; the closed eyes are the black pixels under them) keep that
lilac-grey in a slot of their own, so the face stays the original's (user 2026-11-29: a darker brown read as one
cyclops eye).
Usage: python3 tools/art/templar/cleric/cleric_ow.py [--write]   (mock: /tmp/cleric_mock.png)"""
import os, sys
from PIL import Image
HERE = os.path.dirname(os.path.abspath(__file__))
SRC = os.path.join(HERE, 'mm_ow60_src.png')
OUT = os.path.join(HERE, '..', '..', '..', '..', 'codebase/graphics/object_events/pics/people/dr_templar_cleric.png')
SKIN = {4: (240, 208, 184), 3: (224, 176, 144), 2: (192, 136, 112), 1: (112, 64, 64)}   # the elder's pale skin
ROBE = {7: (70, 82, 160), 9: (46, 54, 116), 8: (29, 33, 73)}                            # the female Templar's blues
EYES = 10                                                                                 # a new slot: brows and moustache
EYE_COLOUR = (176, 168, 200)

def build():
    im = Image.open(SRC); P = im.getpalette()[:48]
    for i, c in list(SKIN.items()) + list(ROBE.items()): P[i * 3:i * 3 + 3] = list(c)
    P[EYES * 3:EYES * 3 + 3] = list(EYE_COLOUR)
    a = im.load(); out = im.copy(); b = out.load()
    for f in range(9):
        for y in range(32):
            for x in range(16):
                if a[f * 16 + x, y] == 7 and y <= 20: b[f * 16 + x, y] = EYES   # the face's lilac: brows and moustache
    out.putpalette(P + [0] * (768 - 48)); return out

if __name__ == '__main__':
    out = build()
    if '--write' in sys.argv: out.save(os.path.abspath(OUT)); print('written', os.path.abspath(OUT))
    src = Image.open(SRC).convert('RGBA'); new = out.convert('RGBA')
    for im in (src, new):
        px = im.load()
        for y in range(32):
            for x in range(144):
                if px[x, y][:3] == (248, 0, 232): px[x, y] = (0, 0, 0, 0)
    m = Image.new('RGBA', (144 * 5, 32 * 5 * 2 + 10), (150, 150, 160, 255))
    m.paste(src.resize((720, 160), 0), (0, 0), src.resize((720, 160), 0)); m.paste(new.resize((720, 160), 0), (0, 170), new.resize((720, 160), 0))
    m.save('/tmp/cleric_mock.png')
