"""Cleo's portraits, new eyes (user 2026-12-24: "I like this girls' eyes" = MonoMyth #47; "give her purple-coloured eyes
instead of the brown"). The eyes of #47 are traced pixel for pixel onto Cleo (#47 (x,y) -> Cleo (x, y+DY)); only the
colours change:  #47 3 (black) -> 1;  5 (dark brown) -> 1 as lash/outline, DARK purple inside the iris;  7 (brown) -> 7
(skin shadow) as lash end, LIGHT purple inside the iris;  c (grey-white) -> 10;  f (white) -> 15.
Cleo's old eye pixels are cleared to her skin first; her hair stays in front of the new eyes.
Slot 14 was used only by the old eye whites, so it is free for the purple.
User picked the plum option (2026-12-24 "Plum eyes look great on her"): iris DARK = 2 (plum), LIGHT = 14 (violet 168,104,216).
Brows (user: "the same kinda eyebrows as #47 since she's lacking the original's nice eyelashes"): #47's two arched brows and
the skin band around them (its rows 31-33) are grafted in above the eyes; the fringe there is trimmed back so the brows sit on
skin as in #47 (#47 skin a -> 12, d -> 13, brow -> BROW). The lashes are no longer hidden by the fringe."""
import os, sys
import numpy as np
from PIL import Image
HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.join(HERE, '../../../')
MM = os.environ.get('MM47', '/tmp/mmp/mm_047.png')
DY = 1
# #47 coordinates
EYES = [dict(box=(24, 34, 30, 40), iris=(25, 35, 27, 39), skip=[(24, y) for y in range(37, 41)]),
        dict(box=(37, 34, 44, 40), iris=(37, 35, 40, 39), skip=[])]
# Cleo's old eye pixels (Cleo coordinates): row -> x range
OLD = {36: [(24, 28), (37, 45)], 37: [(24, 31), (36, 45)], 38: [(25, 31), (36, 45)], 39: [(25, 30), (38, 45)],
       40: [(25, 29), (38, 45)], 41: [(40, 44)]}
SKIN = (7, 12, 13)

def old_mask():
    m = np.zeros((80, 80), bool)
    for y, rs in OLD.items():
        for x0, x1 in rs: m[y, x0:x1 + 1] = True
    return m

def apply(a, src, dark, light, hair_front=True):
    out = a.copy(); om = old_mask()
    # 1. clear the old eyes to the skin beside them (the nearest skin pixel in the row, outside the old eyes)
    for y, x in zip(*np.where(om)):
        best = None
        for d in range(1, 12):
            for xx in (x - d, x + d):
                if 0 <= xx < 80 and not om[y, xx] and a[y, xx] in (12, 13):
                    best = a[y, xx]; break
            if best is not None: break
        out[y, x] = best if best is not None else 12
    # 2. the new eyes
    for e in EYES:
        x0, y0, x1, y1 = e['box']; ix0, iy0, ix1, iy1 = e['iris']
        for y in range(y0, y1 + 1):
            for x in range(x0, x1 + 1):
                if (x, y) in e['skip']: continue
                v = src[y, x]; iris = ix0 <= x <= ix1 and iy0 <= y <= iy1
                if v in (0xa, 0xd): continue                      # #47's skin: Cleo's skin stays
                c = {3: 1, 5: dark if iris else 1, 7: light if iris else 7, 0xc: 10, 0xf: 15}.get(int(v))
                if c is None: continue
                ty = y + DY
                if hair_front and not om[ty, x] and a[ty, x] not in SKIN: continue   # her hair is in front
                out[ty, x] = c
    return out

# #47 brows (its coordinates): an arch over each eye
LB = [(25, 33), (26, 33), (27, 32), (28, 32), (29, 32), (30, 33)]
RB = [(36, 33), (37, 33), (38, 33), (37, 32), (38, 32), (39, 32), (40, 32), (41, 32), (42, 32), (43, 32)]
BROW_REGION = ((25, 30), (35, 45)); BROW_ROWS = (31, 33)
VIOLET = (168, 104, 216)

def brows(b, src, brow=2):
    out = b.copy()
    for x0, x1 in BROW_REGION:
        for y in range(BROW_ROWS[0], BROW_ROWS[1] + 1):
            for x in range(x0, x1 + 1):
                v = src[y, x]; ty = y + DY
                if (x, y) in LB + RB: out[ty, x] = brow
                elif v == 0xa: out[ty, x] = 12
                elif v == 0xd: out[ty, x] = 13
    return out

def new_face(a, src, brow=2):
    return brows(apply(a, src, 2, 14, hair_front=False), src, brow)

def save(arr, pal, path):
    o = Image.fromarray(arr.astype(np.uint8), 'P'); o.putpalette(pal + [0] * (768 - len(pal))); o.save(path, transparency=0)

MMDIR = os.path.dirname(MM)
def mm(n): return np.array(Image.open(os.path.join(MMDIR, 'mm_%03d.png' % n)))

# --- the other expressions. Each starts from the new neutral face (so the eyes are the same size and place in every
# expression), then takes back that expression's own pixels outside the eyes (mouth, hand, shading), then its eyes:
#   smile (a wink): #47's open left eye; the right eye is #51's closed arch (#51 = #47's happy closed-eyes portrait),
#                   with #51's brows (a touch more arched);
#   anger / negative: #50's eyes (= #47's with the upper lids two rows lower; a gleam on the lid), #47's brows re-angled:
#                   negative, the inner ends raised. The ANGER slot holds her unimpressed look (user 2026-12-25:
#                   "unimpressed is probably right"), so it takes #50 exactly, brows unchanged.
EYE_ZONE = (20, 30, 47, 42)          # Cleo coords x0 y0 x1 y1: an expression's own pixels are kept outside this
RB51 = [(36, 33), (37, 33), (38, 33), (37, 32), (38, 32), (39, 32), (40, 32), (41, 32), (42, 33), (43, 33)]
CLOSED51 = dict(box=(35, 34, 45, 39))   # #51 right eye, closed: 3/5 -> 1, 7 -> 7, a -> 12
LB_ANGER = [(25, 32), (26, 32), (27, 32), (28, 33), (29, 33), (29, 34), (30, 34)]
RB_ANGER = [(36, 34), (37, 34), (37, 33), (38, 33), (39, 33), (40, 32), (41, 32), (42, 32), (43, 32)]
LB_SAD = [(25, 34), (26, 33), (27, 33), (28, 33), (29, 32), (30, 32)]
RB_SAD = [(36, 32), (37, 32), (38, 32), (39, 32), (40, 33), (41, 33), (42, 33), (43, 34)]

def brows_custom(b, src, lb, rb, brow=2):
    out = b.copy()
    for x0, x1 in BROW_REGION:
        for y in range(BROW_ROWS[0], BROW_ROWS[1] + 1):
            for x in range(x0, x1 + 1):
                v = src[y, x]; ty = y + DY
                if v == 0xa: out[ty, x] = 12
                elif v == 0xd: out[ty, x] = 13
                elif (x, y) in LB + RB + RB51: out[ty, x] = 12      # #47's own brow pixels become skin first
    for x, y in lb + rb: out[y + DY, x] = brow
    return out

def eyes_only(a, src, which=(0, 1)):
    """apply() for chosen eyes only (0 left, 1 right), on an already cleared face."""
    global EYES
    keep = EYES; EYES = [keep[i] for i in which]
    try: return apply(a, src, 2, 14, hair_front=False)
    finally: EYES = keep

def cleared(a):
    """Cleo's neutral face with the old eyes cleared to skin (apply() with no eyes)."""
    global EYES
    keep = EYES; EYES = []
    try: return apply(a, None, 2, 14)
    finally: EYES = keep

def closed_right(b, src):
    out = b.copy(); x0, y0, x1, y1 = CLOSED51['box']
    for y in range(y0, y1 + 1):
        for x in range(x0, x1 + 1):
            c = {3: 1, 5: 1, 7: 7, 0xa: 12}.get(int(src[y, x]))
            if c is not None: out[y + DY, x] = c
    return out

def own_pixels(face, expr, neutral):
    out = face.copy(); x0, y0, x1, y1 = EYE_ZONE
    m = expr != neutral; m[y0:y1 + 1, x0:x1 + 1] = False
    out[m] = expr[m]; return out

def expression(kind, expr, neutral):
    s47 = mm(47)
    if kind == 'smile':
        f = cleared(neutral); f = eyes_only(f, s47, (0,)); f = closed_right(f, mm(51))
        f = brows_custom(f, mm(51), LB, RB51)
    elif kind in ('anger', 'negative'):
        s50 = mm(50); f = eyes_only(cleared(neutral), s50)
        lb, rb = (LB, RB) if kind == 'anger' else (LB_SAD, RB_SAD)   # anger slot = her unimpressed look (user): #50 as is
        f = brows_custom(f, s50, lb, rb)
    return own_pixels(f, expr, neutral)

REF = os.path.join(ROOT, 'assets/cleo_reference/')
DONE = {222: 'neutral', 223: 'positive'}      # approved; positive has neutral's eyes
OTHERS = {225: 'smile', 227: 'anger', 229: 'negative'}   # approved 2026-12-25 ("the new ones are all perfect")

# Neutral's mouth made a straight line (user 2026-12-25: "flatten it more as a straight line"): the three mid-tone
# pixels that turned its right end up are skin again, which leaves the mouth her negative portrait already has.
NEUTRAL_MOUTH = [(39, 48), (37, 49), (38, 49)]   # -> 13

def main():
    src = np.array(Image.open(MM))
    for n in DONE:
        im = Image.open(REF + 'cleo_circlet2_%d.png' % n); pal = im.getpalette()[:48]
        pal[14 * 3:14 * 3 + 3] = VIOLET
        f = new_face(np.array(im), src)
        if n == 222:
            for x, y in NEUTRAL_MOUTH: f[y, x] = 13
        save(f, pal, REF + 'cleo_circlet3_%d.png' % n)
        print('wrote cleo_circlet3_%d.png' % n)
    neu = np.array(Image.open(REF + 'cleo_circlet2_222.png'))
    for n, kind in OTHERS.items():
        im = Image.open(REF + 'cleo_circlet2_%d.png' % n); pal = im.getpalette()[:48]
        pal[14 * 3:14 * 3 + 3] = VIOLET
        save(expression(kind, np.array(im), neu), pal, REF + 'cleo_circlet3_%d.png' % n)
        print('wrote cleo_circlet3_%d.png (%s)' % (n, kind))

if __name__ == '__main__':
    main()
