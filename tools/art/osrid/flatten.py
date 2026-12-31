"""REJECTED 2026-12-31 (the user: "He looks really bad now" ... "look at how much better definition the mask lines and
everything else looks like on the left"). The pixels this treated as noise (the mask edge's dark and colour pixels, the
ear's detail, the scarf's mid-green fold lines, the pauldron's extra tones) were what drew those forms; removing them
lost definition. Kept only as a record of what not to do; Osrid's installed portrait was never changed.

Osrid's portrait flattened to MonoMyth's cel shading (user 2026-12-31: "Osrid's portrait looks just a tad too AI
generated.. There are lines of shading underneath the colors that look too sophisticated compared to the MonoMyth colors
and shading ... refine it so the AI-ness goes away and it has the flair of the MonoMyth portrait style without changing
the mask eye symbol or the core design").

What read as generated: single-pixel lines of an in-between tone tracing every fold (the scarf's mid green between its
dark and light), stray single pixels, and soft multi-tone edges (the mask's left edge and ear, the pauldron). MonoMyth
shades in flat bands of 2-3 tones with clean boundaries.

The pass: a pixel that touches at most one pixel of its own colour (4-neighbours) is a stray or a one-pixel line; it takes
the most common colour among its 8 neighbours (black and transparent not counted). Repeated until nothing changes.
Protected: every black pixel (the outline and the eye symbol), transparency, the mask's face and his ear (PROTECT boxes), so the
mask, the symbol and the design are untouched; nothing ever becomes black.
"""
import os
import numpy as np
from PIL import Image
from collections import Counter
HERE = os.path.dirname(os.path.abspath(__file__)); ROOT = os.path.join(HERE, '../../../')
PORT = os.path.join(ROOT, 'codebase/graphics/portraits/')
PROTECT = [(40, 26, 58, 53),    # x0, y0, x1, y1 inclusive: the mask's face and its eye symbol
           (26, 37, 39, 53)]    # his ear and the mask's lower left edge (its small tones are the ear's detail, not noise)
MAX_SAME = int(os.environ.get('MAX_SAME', '1'))

def flatten(a, black):
    out = a.copy()
    prot = lambda x, y: any(x0 <= x <= x1 and y0 <= y <= y1 for x0, y0, x1, y1 in PROTECT)
    for it in range(6):
        cur = out.copy(); n = 0
        for y in range(1, 79):
            for x in range(1, 79):
                v = cur[y, x]
                if v in (0, black) or prot(x, y): continue
                same = sum(cur[y + dy, x + dx] == v for dy, dx in ((1, 0), (-1, 0), (0, 1), (0, -1)))
                if same > MAX_SAME: continue
                nb = [cur[y + dy, x + dx] for dy in (-1, 0, 1) for dx in (-1, 0, 1) if (dy or dx)]
                c = Counter(k for k in nb if k not in (0, black, v))
                if not c: continue
                k, cnt = c.most_common(1)[0]
                if cnt >= 3: out[y, x] = k; n += 1
        if n == 0: break
    return out

# ---- pass 2 (user 2026-12-31: "clean it up a bit more so that nobody could ever claim that Osrid is AI generated",
# with a checklist of the tells: anti-aliased edges, colour bleed, orphan pixels, dithering, melted gradients). The
# audit (audit.py) against MonoMyth #211/#242 showed his grid, 2x2 block rate, outline and dither counts already in
# MonoMyth's range; what remained was inside the parts pass 1 protected:
MASK = (34, 26, 58, 58)        # the mask, its edges and the chin
EAR = (26, 37, 37, 53)
PAULDRON_LEFT = {61: 58, 62: 57, 63: 56, 64: 55, 65: 54, 66: 53, 67: 52, 68: 51, 69: 51}   # its lit rim; below: x53
for _y in range(70, 80): PAULDRON_LEFT[_y] = 53

def pass2(out, pal):
    S = lambda rgb: next(i for i in range(1, 16) if tuple(pal[i]) == rgb)
    K, M8, M7, M9 = S((10, 10, 12)), S((226, 210, 170)), S((178, 152, 112)), S((246, 238, 210))
    A, B, C, D, E, F, R2, R3 = S((24, 34, 28)), S((40, 58, 44)), S((62, 88, 62)), S((104, 96, 82)), S((92, 58, 36)), \
        S((70, 66, 60)), S((74, 26, 12)), S((114, 42, 18))
    HAIR = {R2, R3, S((160, 64, 28)), S((206, 104, 52))}
    inbox = lambda b, x, y: b[0] <= x <= b[2] and b[1] <= y <= b[3]
    nb4 = lambda a, x, y: [a[y + dy, x + dx] for dy, dx in ((1, 0), (-1, 0), (0, 1), (0, -1))]
    a = out.copy()
    # (a) the eye symbol's halo: the mask's shadow tone hugging the black strokes in one-to-three-pixel clusters is
    #     anti-aliasing. Clusters of the shadow tone inside the mask that touch black and are under 6 pixels -> the
    #     mask's base tone. The big cluster (the mask's shadow side) is kept. The black strokes are not touched.
    seen = set()
    for y in range(MASK[1], MASK[3] + 1):
        for x in range(MASK[0], MASK[2] + 1):
            if a[y, x] != M7 or (x, y) in seen or inbox(EAR, x, y): continue
            comp, st = [], [(x, y)]; seen.add((x, y))
            while st:
                cx, cy = st.pop(); comp.append((cx, cy))
                for dy, dx in ((1, 0), (-1, 0), (0, 1), (0, -1)):
                    X, Y = cx + dx, cy + dy
                    if inbox(MASK, X, Y) and (X, Y) not in seen and a[Y, X] == M7: seen.add((X, Y)); st.append((X, Y))
            if len(comp) < 6 and any(K in nb4(a, cx, cy) for cx, cy in comp):
                for cx, cy in comp: out[cy, cx] = M8
    a = out.copy()
    # (b) colour bleed on the mask's edges: greens, grey and brown between the mask and its outline or the hair ->
    #     the mask's shadow tone where they touch the mask (a clean one-tone edge), the hair's dark where they don't
    for y in range(MASK[1], MASK[3] + 1):
        for x in range(MASK[0], MASK[2] + 1):
            if inbox(EAR, x, y) or a[y, x] not in (A, B, C, D, E): continue
            if y >= 54 and a[y, x] in (A, B, C): continue          # the scarf showing under the chin is the scarf
            n = nb4(a, x, y)
            if M8 in n or M7 in n or M9 in n: out[y, x] = M7
            elif any(v in HAIR for v in n): out[y, x] = R2
    a = out.copy()
    # (c) the ear: the green and grey mixed into it -> his skin's shadow (the hair's dark where it borders hair)
    for y in range(EAR[1], EAR[3] + 1):
        for x in range(EAR[0], EAR[2] + 1):
            if a[y, x] in (A, B, C, E): out[y, x] = R2
            elif a[y, x] == D: out[y, x] = M7
    a = out.copy()
    # (d) stray black specks in the ear and on the mask's lower left (a black pixel with at most one black pixel among
    #     its 8 neighbours) -> the most common colour around it
    for y in range(37, 60):
        for x in range(26, 41):
            if a[y, x] != K: continue
            n8 = [a[y + dy, x + dx] for dy in (-1, 0, 1) for dx in (-1, 0, 1) if dy or dx]
            if sum(v == K for v in n8) <= 1:
                c = Counter(v for v in n8 if v not in (0, K))
                if c: out[y, x] = c.most_common(1)[0][0]
    a = out.copy()
    # (e) the pauldron: three tones (dark A, base F, light D) as MonoMyth shades metal; the scarf's greens it borrowed
    #     go dark (B) or light (C, on its lower plate's rim); brown E -> dark; the d-a-d-a checker on its lower plate
    #     -> solid light
    for y, L in PAULDRON_LEFT.items():
        for x in range(L, 73):
            v = a[y, x]
            if v == B or v == E: out[y, x] = A
            elif v == C: out[y, x] = D if y >= 77 else A
        for x in range(L + 1, 72):
            if a[y, x] == A and out[y, x - 1] == D and a[y, x + 1] == D: out[y, x] = D
    # (f) two leftovers seen at high zoom: his ear's skin shadow smeared onto the mask at (36-37,53), and a grey line
    #     between the mask's edge and the black at (33,54-55) -> the mask's shadow tone
    for x, y in ((36, 53), (37, 53), (33, 54), (33, 55)): out[y, x] = M7
    return out

def save(arr, pal, path):
    o = Image.fromarray(arr.astype(np.uint8), 'P'); flat = [int(v) for v in pal.ravel()]
    o.putpalette(flat + [0] * (768 - len(flat))); o.save(path, transparency=0)

if __name__ == '__main__':
    im = Image.open(PORT + 'osrid.png'); a = np.array(im); pal = np.array(im.getpalette()[:48]).reshape(16, 3)
    black = next(i for i in range(1, 16) if tuple(pal[i]) == (10, 10, 12))
    out = flatten(a, black)
    if os.environ.get('PASS2', '1') == '1': out = pass2(out, pal)
    d = os.path.join(ROOT, 'assets/portrait_rework/osrid_2026_12/'); os.makedirs(d, exist_ok=True)
    save(out, pal, d + 'osrid_%s.png' % os.environ.get('TAG', 'v1')); print('changed', int((out != a).sum()), 'pixels')
