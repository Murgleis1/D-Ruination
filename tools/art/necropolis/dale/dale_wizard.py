"""Dale Langerin, v2 (user 2026-11-30: "a different hairstyle and clothes that look more wizardy"): Odyssey's trainer 37
with Kimaris's silver hair, his own spikes lengthened a little, and his suit become a long black robe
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
    # his own hair spikes lengthened a little (user 2026-11-30): each spike carried on 2-3 pixels in the way it already
    # points, in its own colours, ending in the hair's dark edge; drawn only over the background
    EDGE = (80, 80, 88)
    def spike(path):
        side = 1 if path[0][0] < 32 else -1         # the spike's inner neighbour lies toward his face
        for i, (x, y) in enumerate(path):
            tip = i == len(path) - 1
            for xx, col in ((x, EDGE if tip else (H_SH if i else H_MID)), (x + side, None if tip else (H_MID if i else H_LI))):
                if col is None or tuple(int(v) for v in out[y, xx]) != BG: continue
                out[y, xx] = col
    spike([(24, 9), (23, 10), (22, 11)])            # his right side, the upper spike
    spike([(25, 10), (24, 11), (24, 12)])
    spike([(25, 12), (25, 13), (24, 14)])
    spike([(26, 14), (26, 15), (25, 16)])           # the lowest, past his jaw
    spike([(44, 10), (45, 11), (46, 12)])           # his left side
    spike([(45, 12), (46, 13), (47, 14)])
    spike([(42, 14), (43, 15), (43, 16)])
    spike([(41, 15), (41, 16), (42, 17)])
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
