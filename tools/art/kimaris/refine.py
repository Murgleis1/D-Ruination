"""Kimaris's portraits refined (user 2026-12-31: "his portrait has really fuzzy lines and doesn't match the sharper colors and
definition of other portraits ... give him different shaped eyes, maybe sourced from someone in MonoMyth and then made
that light grey color"; the eyes: "I like the eyes on #242 as long as you properly recolor them to Kimaris's current eye
color").

1. The outline. His one line colour (the grey 148,151,159) drew the silhouette, the hair's edge on the skin and his eye
   and mouth lines, so he had no dark outline at all (0% of his silhouette's edge in his two darkest colours, against
   64-100% in MonoMyth's portraits). That slot becomes MonoMyth's near-black, so every line he already has goes dark;
   no pixel moves. Where it sat inside the hair as a strand line (its neighbours all hair), it takes the hair's shadow
   instead, as MonoMyth draws hair strands in the hair's own dark, not black.
2. The hair's shadow (167,170,178) is deepened to (150,153,163): his five hair greys were 18 apart, so the hair read as one
   soft mass.
3. The eyes: MonoMyth #242's, traced pixel for pixel and mirrored (#242 looks left, Kimaris right), each eye placed on
   his own (his eyes sit farther apart): #242's black lash lines -> the outline, its blue-grey iris -> his light grey,
   its white -> his white, its sclera shade -> his pale grey, its skin shadow -> his skin shadow. His old eyes are cleared
   to the skin beside them first.
"""
# v2 (2026-12-31, the user: v1's "lines and shading look over the top now and unnatural"; then of three gentler
# options, "B looks right if you also make his portrait flipped horizontal"): the defaults are now option B: the outline
# near-black around his silhouette, but where his bangs meet his face the line takes his own dark skin line (115,61,52)
# (FACE_EDGE=brown); the hair's shadow no longer deepened (DEEPEN=0); and the whole portrait mirrored (MIRROR=1).
# v1 is TAG=v1 DEEPEN=1 FACE_EDGE=line MIRROR=0.
import os, sys
import numpy as np
from PIL import Image
HERE = os.path.dirname(os.path.abspath(__file__)); ROOT = os.path.join(HERE, '../../../')
PORT = os.path.join(ROOT, 'codebase/graphics/portraits/')
MM242 = os.environ.get('MM242', '/tmp/mmp/mm_242.png')
EXPR = ['neutral', 'positive', 'negative', 'smile']

OUTLINE = tuple(int(v) for v in os.environ.get('OUTLINE', '40,36,44').split(','))
DEEPEN = os.environ.get('DEEPEN', '0') == '1'
STRANDS = os.environ.get('STRANDS', '1') == '1'
MIRROR = os.environ.get('MIRROR', '1') == '1'   # user 2026-12-31: "B looks right if you also make his portrait flipped horizontal"
FACE_EDGE = os.environ.get('FACE_EDGE', 'brown')   # 'brown': line pixels on the skin take his dark skin line (115,61,52)
LINE_GREY = (148, 151, 159)
HAIR = {(202, 205, 213), (184, 187, 195), (167, 170, 178), (223, 226, 234), (224, 227, 235), (240, 240, 248)}
HAIR_SHADOW_OLD, HAIR_SHADOW_NEW = (167, 170, 178), (150, 153, 163)
SKIN = [(250, 201, 172), (252, 201, 171), (214, 164, 135)]
# the eyes: #242 mirrored (x -> 79 - x); source boxes (mirrored coordinates) and where each lands on Kimaris
EYES = [dict(src=(29, 38, 38, 45), dx=8, dy=9, old=(36, 47, 46, 56)),    # the near eye (his left on screen)
        dict(src=(44, 38, 51, 45), dx=12, dy=9, old=(55, 47, 63, 55))]  # the far eye
MM_MAP = {(32, 32, 32): 'outline', (104, 104, 136): 'iris_dark', (128, 136, 168): 'iris',
          (200, 200, 200): 'shade', (248, 248, 248): 'white', (168, 120, 120): 'skin_shadow'}

def slot(pal, rgb):
    for i in range(1, 16):
        if tuple(pal[i]) == tuple(rgb): return i
    return None

def refine(name, iris='light'):
    im = Image.open(PORT + 'kimaris_%s.png' % name); a = np.array(im); pal = np.array(im.getpalette()[:48]).reshape(16, 3)
    out = a.copy(); pal2 = pal.copy()
    line = slot(pal, LINE_GREY); shadow = slot(pal, HAIR_SHADOW_OLD)
    hair_slots = {slot(pal, c) for c in HAIR} - {None}
    # 1. strand lines inside the hair -> the hair's shadow; every other line pixel stays on the line slot (now dark)
    for y in range(1, 79) if STRANDS else ():
        for x in range(1, 79):
            if a[y, x] == line:
                nb = [a[y - 1, x], a[y + 1, x], a[y, x - 1], a[y, x + 1]]
                if all(n in hair_slots or n == line for n in nb) and sum(n in hair_slots for n in nb) >= 3:
                    out[y, x] = shadow
    # line pixels in small islands inside the hair (touching nothing but hair and other line pixels) -> the hair's shadow
    seen = np.zeros_like(a, bool)
    for y0_ in range(80) if STRANDS else ():
        for x0_ in range(80):
            if out[y0_, x0_] != line or seen[y0_, x0_]: continue
            comp, stack, touches = [], [(y0_, x0_)], False
            seen[y0_, x0_] = True
            while stack:
                y, x = stack.pop(); comp.append((y, x))
                for dy_ in (-1, 0, 1):
                    for dx_ in (-1, 0, 1):
                        yy, xx = y + dy_, x + dx_
                        if not (0 <= yy < 80 and 0 <= xx < 80): touches = True; continue
                        v = out[yy, xx]
                        if v == line and not seen[yy, xx]: seen[yy, xx] = True; stack.append((yy, xx))
                        elif v != line and v not in hair_slots: touches = True
            if not touches:
                for y, x in comp: out[y, x] = shadow
    pal2[line] = OUTLINE
    if DEEPEN: pal2[shadow] = HAIR_SHADOW_NEW
    if FACE_EDGE == 'brown':   # the bangs' edge on the face: his skin's own dark line, not the silhouette's black
        brown = slot(pal, (115, 61, 52)); skins = {slot(pal, c) for c in SKIN} - {None}
        for y in range(1, 79):
            for x in range(1, 79):
                if out[y, x] == line and any(a[y + dy_, x + dx_] in skins for dy_, dx_ in ((1, 0), (0, 1), (0, -1))) \
                        and not any(a[y + dy_, x + dx_] == 0 for dy_, dx_ in ((1, 0), (-1, 0), (0, 1), (0, -1))):
                    out[y, x] = brown
    # 3. the eyes
    src = np.array(Image.open(MM242).convert('RGB'))[:, ::-1]
    skin = [slot(pal, c) for c in SKIN if slot(pal, c) is not None]
    roles = {'outline': line, 'white': slot(pal, (240, 240, 248)),
             'shade': slot(pal, (223, 226, 234)) or slot(pal, (224, 227, 235)),
             'iris': slot(pal, (202, 205, 213)) if iris == 'light' else shadow, 'iris_dark': shadow,
             'skin_shadow': slot(pal, (184, 120, 92))}
    eye_cols = {line, slot(pal, (202, 205, 213)), roles['white'], roles['shade']}
    for e in EYES:
        x0, y0, x1, y1 = e['old']
        for y in range(y0, y1 + 1):            # clear the old eye to the skin beside it
            for x in range(x0, x1 + 1):
                if a[y, x] in eye_cols and not (a[y, x] in hair_slots and y < 48):
                    best = None
                    for d in range(1, 10):
                        for xx in (x - d, x + d):
                            if 0 <= xx < 80 and a[y, xx] in skin: best = a[y, xx]; break
                        if best is not None: break
                    out[y, x] = best if best is not None else skin[0]
        if e is EYES[0]:                       # the near eye sits on the lit cheek: its old mid-tone surround -> lit skin
            lit = slot(pal, (250, 201, 172)) or slot(pal, (252, 201, 171)); mid = slot(pal, (214, 164, 135))
            for y in range(y0, y1 + 1):
                for x in range(x0, x1 + 1):
                    if out[y, x] == mid: out[y, x] = lit
        sx0, sy0, sx1, sy1 = e['src']
        for y in range(sy0, sy1 + 1):
            for x in range(sx0, sx1 + 1):
                r = MM_MAP.get(tuple(src[y, x]))
                if r is None: continue
                out[y + e['dy'], x + e['dx']] = roles[r]
    if MIRROR: out = out[:, ::-1].copy()
    return out, pal2

def save(arr, pal, path):
    o = Image.fromarray(arr.astype(np.uint8), 'P'); flat = [int(v) for v in pal.ravel()]
    o.putpalette(flat + [0] * (768 - len(flat))); o.save(path, transparency=0)

if __name__ == '__main__':
    out = os.path.join(ROOT, 'assets/portrait_rework/kimaris_2026_12/'); os.makedirs(out, exist_ok=True)
    for n in EXPR:
        arr, pal = refine(n); save(arr, pal, out + 'kimaris_%s_%s.png' % (n, os.environ.get('TAG', 'v1'))); print('wrote', n)
