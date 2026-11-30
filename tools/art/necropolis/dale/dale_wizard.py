"""Dale Langerin, v2 (user 2026-11-30: "a different hairstyle and clothes that look more wizardy"): Odyssey's trainer 37
with Kimaris's silver hair cut short and clean (no spikes), and his suit become a long black robe
over both legs, its front edges and hem trimmed in House Langerin's violet. Mock for review.
Usage: python3 dale_wizard.py OUT.png"""
import sys
import numpy as np
from PIL import Image

SRC = 'tools/art/necropolis/dale/odyssey37_front_src.png'
BG = (110, 110, 132); K = (0, 0, 0)
HAIR = {(208, 216, 232): (208, 204, 200), (168, 184, 208): (193, 196, 198), (120, 144, 160): (150, 146, 142)}
H_LI, H_MID, H_SH = (208, 204, 200), (193, 196, 198), (150, 146, 142)
S, D = (80, 80, 88), (48, 48, 56)          # the suit's two greys, now the robe's
V_LI, V_DK = (184, 112, 200), (160, 80, 168)


def build():
    a = np.array(Image.open(SRC).convert('RGB')); out = a.copy()
    for y in range(64):
        for x in range(64):
            c = tuple(int(v) for v in a[y, x])
            if c in HAIR: out[y, x] = HAIR[c]
    # v4 (user 2026-11-30): no spikes; his hair cut shorter and cleaner. Hair is kept only inside a rounded cap over
    # his head (an ellipse), the rest becomes background, and the cap's edge is the hair's dark grey
    EDGE = (80, 80, 88)
    hair_cols = set(HAIR.values()) | {EDGE}
    def in_cap(x, y): return ((x - 34.5) / 8.6) ** 2 + ((y - 8.6) / 7.2) ** 2 <= 1.0 and y >= 2
    for y in range(0, 18):
        for x in range(14, 52):
            c = tuple(int(v) for v in out[y, x])
            if c in hair_cols and not in_cap(x, y) and not (y >= 10 and 28 <= x <= 41):
                out[y, x] = BG
    for y in range(0, 18):
        for x in range(14, 52):
            c = tuple(int(v) for v in out[y, x])
            if c in set(HAIR.values()) and any(tuple(int(v) for v in out[y + dy, x + dx]) == BG
                                                 for dx, dy in ((1, 0), (-1, 0), (0, 1), (0, -1))):
                out[y, x] = EDGE
    # the robe: from the waist (row 38) to the feet, over both legs, flaring
    for y in range(38, 63):
        for x in range(64):
            if y >= 41 and tuple(int(v) for v in out[y, x]) != BG: out[y, x] = BG
    for y in range(38, 61):
        t = (y - 38) / 22
        L = round(24 - 4 * t); R = round(39 + 9 * t)
        mid = round(L + (R - L) * 0.42)
        for x in range(L, R + 1):
            if x in (L, R): out[y, x] = K; continue
            u = (x - L) / (R - L)
            col = S
            if u > 0.78 or abs(u - 0.62) < 0.03 or abs(u - 0.2) < 0.03: col = D      # shade and folds
            if x in (mid, mid + 1): col = V_LI if x == mid else V_DK               # the violet front edges
            out[y, x] = col
        if y >= 58:
            for x in range(L + 1, R): out[y, x] = V_DK if y == 58 else V_LI if y == 59 else K
        if y == 60:
            for x in range(L, R + 1): out[y, x] = K
    for x in range(22, 27): out[61, x] = K       # the toes of his shoes
    for x in range(41, 47): out[61, x] = K
    return Image.fromarray(out)


if __name__ == '__main__':
    im = build(); print('colours', len(im.getcolors(4096))); im.save(sys.argv[1])
