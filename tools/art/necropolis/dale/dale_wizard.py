"""Dale Langerin, v2 (user 2026-11-30: "a different hairstyle and clothes that look more wizardy"): Odyssey's trainer 37
with Kimaris's silver hair grown long, falling past his shoulders behind him, and his suit become a long black robe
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
    # long hair falling behind his shoulders: each lock a tapering mass hugging the head and neck, ragged at the
    # tips, dark at its outer edge, drawn only over the background (so it sits behind him)
    def lock(rows, side):
        for y, (l, r) in rows.items():
            for x in range(l, r + 1):
                if tuple(int(v) for v in out[y, x]) != BG: continue
                outer = (x == l) if side < 0 else (x == r)
                out[y, x] = K if outer else (H_SH if abs(x - (l if side < 0 else r)) == 1 else
                                             H_LI if (x * 3 + y) % 7 == 0 else H_MID)
            # the black underside at the tip of each strand
        return
    left = {y: (24 - (y - 12) // 4, 29) for y in range(12, 24)}
    left.update({24: (21, 26), 25: (21, 24), 26: (22, 23)})
    right = {y: (40, 45 + (y - 11) // 5) for y in range(11, 23)}
    right.update({23: (41, 47), 24: (43, 47), 25: (45, 46)})
    lock(left, -1); lock(right, 1)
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
