"""Goon Bend's walking sprite made to match his new battle picture (user 2026-11-28: "make his overworld sprite match
it"): the bald head under a dark green-grey hood (its brim over the brow, the eyes showing), the black mouth mask a grey
cloth one framed by the hood, the cream vest a mustard tunic with short sleeves, linen wraps on the shins.
Rules per frame kind (front 0/3/4, back 1/5/6, side 2/7/8; the walking frames sit a row lower than the standing ones).
Palette: 4/6/14 the hood (the old 14 skin shade folds into 7), 5/12 the mask (12 folds into 10), 2/15 the tunic
(15 folds into 9, its twin brown).
Usage: python3 tools/art/marauders/goon_ow.py [--write]   (mock: /tmp/goon_ow_mock.png)"""
import os, sys
from PIL import Image
HERE = os.path.dirname(os.path.abspath(__file__))
SRC = os.path.join(HERE, '..', '..', '..', 'codebase/graphics/object_events/pics/people/dr_goon.png')
ORIG = os.path.join(HERE, 'dr_goon_ow_orig.png')
PAL = {4: (66, 80, 58), 6: (98, 112, 80), 14: (40, 50, 40),          # hood mid / light / dark
       5: (128, 118, 104), 12: (82, 74, 68),                         # mask light / dark
       2: (166, 142, 92), 15: (118, 98, 62)}                         # tunic / shade
KIND = {0: ('front', 0), 3: ('front', 1), 4: ('front', 1), 1: ('back', 0), 5: ('back', 1), 6: ('back', 1),
        2: ('side', 0), 7: ('side', 1), 8: ('side', 1)}
SKIN = {7, 10, 12, 13, 14}

def load():
    src = ORIG if os.path.exists(ORIG) else SRC
    im = Image.open(src)
    if not os.path.exists(ORIG): im.save(ORIG)
    return im

def frame(a, f):
    kind, o = KIND[f]; X = f * 16
    old = {(x, y): a[y][X + x] for x in range(16) for y in range(32)}
    def s(x, y, v): a[y][X + x] = v
    belt = max(y for (x, y), v in old.items() if v == 11)
    for (x, y), v in old.items():
        if v in (0, 1, 8): continue
        if kind == 'front':
            if y <= 18 + o:
                face = 16 + o <= y and 4 <= x <= 11
                if face: s(x, y, 10 if v == 2 else 7 if v in (4, 13) else v)
                elif y == 15 + o and 4 <= x <= 11: s(x, y, 14)
                else: s(x, y, 6 if v == 6 and x <= 5 else {6: 4, 2: 4}.get(v, 14))
            elif y <= 22 + o:
                if 3 <= x <= 12 and (v == 5 or (y == 20 + o and v == 1 and 4 <= x <= 11)):
                    s(x, y, 12 if y == 22 + o or v == 1 else 5)        # the mask's old slits become cloth folds
                elif x <= 2 or x >= 13: s(x, y, 14 if v in (5, 4) or (y <= 21 + o and v in SKIN) else v)
            if 22 + o <= y <= 23 + o and (x <= 3 or x >= 12) and v in SKIN | {15}: s(x, y, 15 if x <= 1 or x >= 14 else 2)
        elif kind == 'back':
            if y <= 22 + o and not (y >= 22 + o and (x <= 2 or x >= 13)):
                s(x, y, {6: 6, 7: 6, 2: 4}.get(v, 14) if y <= 19 + o else {7: 6, 2: 4, 4: 4}.get(v, 14))
            if 23 + o <= y <= 24 + o and (x <= 3 or x >= 12) and v in SKIN | {15}: s(x, y, 15 if x <= 1 or x >= 14 else 2)
        else:   # side, facing left
            if y <= 18 + o:
                face = 16 + o <= y and x <= 8 and v in (10, 13, 9, 3, 12)
                if face:
                    if v == 13: s(x, y, 7)
                    continue
                if y == 15 + o and v == 10: s(x, y, 14); continue
                s(x, y, 6 if v == 6 and x >= 6 else {6: 4, 2: 4}.get(v, 14))
            elif y <= 22 + o:
                if x <= 7 and (v == 5 or v in SKIN): s(x, y, 12 if y == 22 + o else 5)
                elif v in (4, 5) or (x >= 8 and v in SKIN): s(x, y, 4 if x >= 8 else 14)
            if y == 23 + o and v in SKIN | {15}: s(x, y, 2)
        if y > 22 + o and y < belt:
            if v == 2: s(x, y, 2)
            elif v in (4, 5): s(x, y, 15)
        if y == belt + 2 and v == 9: s(x, y, 2)
        if y == belt + 2 and v == 3: s(x, y, 15)

def build():
    im = load(); W, H = im.size; a = [[im.getpixel((x, y)) for x in range(W)] for y in range(H)]
    for y in range(H):              # fold the freed slots into their near twins
        for x in range(W):
            a[y][x] = {14: 7, 12: 10, 15: 9}.get(a[y][x], a[y][x])
    for f in range(9): frame(a, f)
    P = im.getpalette()[:48]
    for i, c in PAL.items(): P[i * 3:i * 3 + 3] = list(c)
    out = Image.new('P', (W, H)); out.putpalette(P + [0] * (768 - 48)); out.putdata([v for row in a for v in row])
    return out

if __name__ == '__main__':
    out = build()
    if '--write' in sys.argv: out.save(os.path.abspath(SRC)); print('written', os.path.abspath(SRC))
    out.info['transparency'] = 0
    o, n = load().convert('RGBA'), out.convert('RGBA')
    m = Image.new('RGBA', (144 * 6, 64 * 6 + 12), (200, 200, 200, 255))
    m.paste(o.resize((864, 192), 0), (0, 0), o.resize((864, 192), 0)); m.paste(n.resize((864, 192), 0), (0, 204), n.resize((864, 192), 0))
    m.save('/tmp/goon_ow_mock.png')
