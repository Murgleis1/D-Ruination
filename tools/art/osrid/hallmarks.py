"""Osrid's last AI hallmarks, fixed pixel by pixel (user 2026-12-31: "make sure there's no hallmarks of AI creation").
After the MonoMyth palette and rim light, audit.py put him inside MonoMyth's range on every measure but orphan pixels
(126 against #211/#242/#447/#332's 53-99). Of those, two groups are real tells; only they change:
1. The eye symbol's halo: clusters of 1-3 pixels of the mask's shade (176,144,104) inside the symbol's area (x40-54, rows 26-52; the mask's
   right edge, whose shading meets the outline in the same black, is outside it)
   touching its black strokes: anti-aliasing. -> the mask's colour (240,216,176). No black pixel changes.
2. The rim light's strays (shading_test.py B): rim pixels with no other rim pixel among their 8 neighbours (single dots
   where a fold top was one pixel wide; MonoMyth's rims are continuous lines) -> back to the olive (80,96,72).
Left as they are: the hair's single light pixels at its tips and edge (MonoMyth's hair does the same), the scarf's
single purple pixels in the olive, the lone black dots (the user's call; ask before touching)."""
import os
import numpy as np
from PIL import Image
HERE = os.path.dirname(os.path.abspath(__file__)); ROOT = os.path.join(HERE, '../../../')
P = os.path.join(ROOT, 'codebase/graphics/portraits/osrid.png')

def fix(a, pal):
    S = lambda rgb: next(i for i in range(1, 16) if tuple(pal[i]) == rgb)
    K, SH, M, RIM, OL = S((16, 16, 16)), S((176, 144, 104)), S((240, 216, 176)), S((128, 136, 112)), S((80, 96, 72))
    out = a.copy(); seen = set(); halo = []
    for y in range(26, 53):
        for x in range(40, 55):
            if a[y, x] != SH or (x, y) in seen: continue
            comp, st = [], [(x, y)]; seen.add((x, y))
            while st:
                cx, cy = st.pop(); comp.append((cx, cy))
                for dx, dy in ((1, 0), (-1, 0), (0, 1), (0, -1)):
                    X, Y = cx + dx, cy + dy
                    if 40 <= X <= 54 and 26 <= Y <= 52 and (X, Y) not in seen and a[Y, X] == SH: seen.add((X, Y)); st.append((X, Y))
            touches_k = any(a[cy + dy, cx + dx] == K for cx, cy in comp for dx, dy in ((1, 0), (-1, 0), (0, 1), (0, -1)))
            touches_m = any(a[cy + dy, cx + dx] == M for cx, cy in comp for dx, dy in ((1, 0), (-1, 0), (0, 1), (0, -1)))
            if len(comp) <= 3 and touches_k and touches_m: halo += comp
    for x, y in halo: out[y, x] = M
    strays = [(x, y) for y in range(1, 79) for x in range(1, 79) if a[y, x] == RIM and
              not any(a[y + dy, x + dx] == RIM for dy in (-1, 0, 1) for dx in (-1, 0, 1) if dy or dx)]
    for x, y in strays: out[y, x] = OL
    # 3. the ear (user 2026-12-31, a screenshot: "do you think this weird orange/red stuff on his ear should be fixed
    #    too?"): his hair's orange inside the ear, and stray colours from elsewhere in the earlobe (grey, brown, the scarf's
    #    olive and purple-dark): colour bleed. MonoMyth's ears are skin tones only: lit skin, a shadow for the inner ear,
    #    a dark line. Nine named pixels, each checked against the colour it must be now. The grey line down his neck's
    #    edge (x33, rows 51-55) stays: it is part of the definition the user pointed out.
    EAR_SH, SHADE, LINE = S((184, 120, 96)), SH, S((80, 16, 0))
    ORANGE, GREY, BROWN, PURPLE = S((176, 80, 24)), S((104, 96, 88)), S((96, 64, 40)), S((40, 32, 48))
    EAR = [((32, 43), ORANGE, EAR_SH), ((31, 44), ORANGE, EAR_SH), ((32, 44), ORANGE, EAR_SH), ((33, 50), ORANGE, EAR_SH),
           ((31, 48), GREY, SHADE), ((35, 49), OL, SHADE),
           ((31, 49), BROWN, LINE), ((32, 50), BROWN, LINE), ((35, 50), PURPLE, LINE)]
    for (x, y), was, new in EAR:
        assert a[y, x] == was, (x, y, int(a[y, x]))
        out[y, x] = new
    return out, halo, strays

if __name__ == '__main__':
    im = Image.open(P); a = np.array(im); pal = np.array(im.getpalette()[:48]).reshape(16, 3)
    out, halo, strays = fix(a, pal)
    print('halo', len(halo), sorted(halo)); print('rim strays', len(strays), sorted(strays))
    o = Image.fromarray(out.astype(np.uint8), 'P'); o.putpalette(im.getpalette()); o.save(
        os.path.join(ROOT, 'assets/portrait_rework/osrid_2026_12/osrid_hallmarks.png'), transparency=0)
