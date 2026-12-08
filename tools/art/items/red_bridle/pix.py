"""The Red Bridle's icon v2 (24x24): parts laid as pixel sets (2-px straps on integer lines), each shaded by its own
edges (the upper-left edge lit, the lower-right shadowed) and outlined, drawn back to front."""
import numpy as np, math
from PIL import Image, ImageDraw
from draw import PAL
RED = (2, 3, 4)          # shadow, base, light
BRASS = (6, 7, 8)
TAN = (10, 11, 11)
STEEL = (12, 13, 14)

def line(x0, y0, x1, y1):
    pts = []; n = max(abs(x1 - x0), abs(y1 - y0), 1)
    for i in range(n + 1):
        pts.append((round(x0 + (x1 - x0) * i / n), round(y0 + (y1 - y0) * i / n)))
    return pts
def thick(path, w=2):
    """a polyline of integer points, w px wide (grown right/down)"""
    s = set()
    for (a, b) in zip(path, path[1:]):
        for (x, y) in line(*a, *b):
            for k in range(w):
                horiz = abs(b[0] - a[0]) >= abs(b[1] - a[1])
                s.add((x, y + k) if horiz else (x + k, y))
    return s
def ring(cx, cy, r0, r1):
    return {(x, y) for y in range(24) for x in range(24) if r0 <= math.hypot(x + 0.5 - cx, y + 0.5 - cy) <= r1}
def rect(x0, y0, w, h): return {(x, y) for x in range(x0, x0 + w) for y in range(y0, y0 + h)}

class Icon:
    def __init__(s): s.a = np.zeros((24, 24), np.uint8)
    def part(s, px, ramp, outline=True, glint=None):
        px = {p for p in px if 0 <= p[0] < 24 and 0 <= p[1] < 24}
        for (x, y) in px:
            lit = (x - 1, y) not in px or (x, y - 1) not in px
            dark = (x + 1, y) not in px or (x, y + 1) not in px
            s.a[y, x] = ramp[2] if lit and not dark else ramp[0] if dark and not lit else ramp[1]
        if outline:
            for (x, y) in px:
                for dx, dy in ((1, 0), (-1, 0), (0, 1), (0, -1)):
                    q = (x + dx, y + dy)
                    if q not in px and 0 <= q[0] < 24 and 0 <= q[1] < 24: s.a[q[1], q[0]] = 1
        if glint:
            for (x, y, c) in glint: s.a[y, x] = c
    def img(s, scale, bg=(200, 210, 220)):
        rgb = np.array(PAL, np.uint8)[s.a]; rgb[s.a == 0] = bg
        return Image.fromarray(rgb).resize((24 * scale, 24 * scale), Image.NEAREST)

def face_on(reins='loop'):
    """the headstall face-on, as it sits on a horse's head: the crown over the poll, the cheeks wide at the brow and
    narrowing to the mouth (a horse's face), the browband between brass rosettes, the noseband, the bit's steel bar
    between brass rings; the reins hang below in a loop (reins='loop') or fall away to either side ('out')"""
    I = Icon()
    if reins == 'loop':
        I.part(thick([(6, 19), (6, 21), (9, 22), (14, 22), (17, 21), (17, 19)]), RED)
    else:
        I.part(thick([(6, 19), (3, 23)]) | thick([(17, 19), (20, 23)]), RED)
    I.part(thick([(8, 17), (4, 9), (4, 6), (7, 2), (11, 1), (12, 1), (16, 2), (18, 6), (18, 9), (15, 17)]), RED)
    I.part(thick([(6, 6), (17, 6)]), RED)                                                          # browband
    I.part(thick([(6, 12), (17, 12)]), RED)                                                        # noseband
    I.part(rect(3, 5, 3, 3), BRASS, glint=[(3, 5, 9)]); I.part(rect(18, 5, 3, 3), BRASS, glint=[(18, 5, 9)])  # rosettes
    I.part(rect(10, 17, 4, 2), STEEL)                                                              # the bit
    I.part(ring(8.0, 18.0, 1.0, 2.2), BRASS, glint=[(7, 16, 9)]); I.part(ring(16.0, 18.0, 1.0, 2.2), BRASS, glint=[(15, 16, 9)])
    return I

def side_on():
    """side-on, as it sits on a horse's head facing left: the crown over the poll, the cheek sloping down to the bit
    ring at the mouth, the browband across the brow, the noseband round the muzzle, the throatlatch under the jaw,
    and the reins sweeping back from the bit as they would along the neck"""
    I = Icon()
    I.part(thick([(8, 19), (12, 22), (18, 21), (21, 17), (21, 11), (19, 7)]), RED)                 # the reins (behind)
    I.part(thick([(16, 4), (18, 8), (17, 12), (13, 14)]), RED)                                    # throatlatch
    I.part(thick([(14, 1), (12, 6), (9, 13), (8, 17)]), RED)                                       # crown + cheek
    I.part(thick([(8, 5), (13, 4)]), RED)                                                          # browband
    I.part(thick([(3, 13), (5, 11), (10, 12), (10, 15), (6, 16), (3, 15)]), RED)                   # noseband (a loop)
    I.part(rect(10, 7, 3, 2), BRASS, glint=[(10, 7, 9)])                                           # cheek buckle
    I.part(rect(13, 0, 3, 3), BRASS, glint=[(13, 0, 9)])                                           # crown rosette
    I.part(ring(8.5, 18.5, 1.3, 2.8), BRASS, glint=[(7, 16, 9)])                                   # bit ring
    return I

def hanging():
    """hung from a peg, side-on: the crown over the peg, one cheek down to the bit ring, browband and noseband as loops
    standing out in front, a brass buckle on the cheek, and the reins swinging round in a long loop"""
    I = Icon()
    I.part(thick([(9, 19), (13, 22), (18, 21), (21, 16), (20, 11), (16, 9)]), RED)                 # the reins (behind)
    I.part(thick([(12, 2), (8, 5), (7, 10), (7, 16)]) | thick([(12, 2), (15, 4), (16, 8)]), RED)  # crown, cheek, throatlatch
    I.part(thick([(4, 7), (11, 7)]), RED)                                                          # browband
    I.part(thick([(3, 13), (11, 14)]), RED)                                                        # noseband
    I.part(rect(6, 9, 3, 2), BRASS, glint=[(6, 9, 9)])                                             # buckle
    I.part(ring(8.5, 18.5, 1.3, 2.8), BRASS, glint=[(7, 16, 9)])                                   # bit ring
    I.part(rect(10, 0, 4, 2), TAN)                                                                 # the peg
    return I

if __name__ == '__main__':
    vs = [('1: face-on, reins looped', face_on()), ('1b: face-on, reins out', face_on('out')), ('2: side-on, as worn', side_on()), ('3: hung on a peg', hanging())]
    S = Image.new('RGB', (len(vs) * 232 + 8, 300), (36, 36, 44)); d = ImageDraw.Draw(S)
    for i, (n, I) in enumerate(vs):
        S.paste(I.img(8), (8 + i * 232, 30)); d.text((8 + i * 232, 8), n, fill=(255, 230, 140))
        S.paste(I.img(1), (8 + i * 232, 236)); S.paste(I.img(2), (40 + i * 232, 236))
    S.save('/tmp/bridle_pix.png')
