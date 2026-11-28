"""Templar Loulan's overworld sprite (2026-11-28): the female Templar's hooded sheet (templar.png, 9 frames) with the
blue hood and robe turned teal, so she reads apart from every other sister in the order. Skin, hair and the grey belt
keep their colours; each blue keeps its own lightness and saturation, only the hue moves to teal.
Usage: python3 tools/art/route11/loulan/loulan_ow.py [--write]"""
import colorsys, os, sys
from PIL import Image
HERE = os.path.dirname(os.path.abspath(__file__))
PEOPLE = os.path.join(HERE, '..', '..', '..', '..', 'codebase/graphics/object_events/pics/people')
SRC, OUT = os.path.join(PEOPLE, 'templar.png'), os.path.join(PEOPLE, 'dr_loulan.png')
BLUES = [2, 3, 4, 6, 8, 9, 10, 11, 12, 13, 14, 15]
TEAL_HUE = 176 / 360

def teal(c):
    h, l, s = colorsys.rgb_to_hls(*(v / 255 for v in c))
    r, g, b = colorsys.hls_to_rgb(TEAL_HUE, l, min(1.0, s * 0.85))
    return tuple(round(v * 255) for v in (r, g, b))

def build():
    im = Image.open(SRC); P = im.getpalette()[:48]
    for i in BLUES: P[i * 3:i * 3 + 3] = list(teal(tuple(P[i * 3:i * 3 + 3])))
    out = im.copy(); out.putpalette(P + [0] * (768 - 48)); return out

if __name__ == '__main__':
    out = build()
    if '--write' in sys.argv: out.save(os.path.abspath(OUT)); print('written', os.path.abspath(OUT))
    out.convert('RGBA').resize((out.width * 4, out.height * 4), 0).save('/tmp/loulan_ow_x4.png')
