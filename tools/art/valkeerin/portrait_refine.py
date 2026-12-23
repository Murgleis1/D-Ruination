"""Valkeerin's portrait: the user's starting point (assets/valkeerin_reference/user_portrait_start.png, traced exactly:
an 80x80 sprite at 12.8x, transparent background) refined to the manner of Ruination's portraits (user 2026-12-22:
"refine so it's aesthetically in line with our other portraits: pixel-shading, lines, etc."; "it also should be not
smiling probably").

  palette   a five-tone fur ramp, four mask blues, two horn blues, a navy outline and black (the trace's near-unused
            colours folded in)
  outline   navy all round the silhouette (the neck had a pale lavender line); not along the frame's bottom edge
  fur       lit from the front-left, as the portraits are: a highlight down the front of the neck, a cast shadow
            under the jaw, shade down the back; the user's fur tufts kept
  mouth     level: parallel to the jaw, ending without the upturn; the jaw line stops before its upward hook
  eye       the user's own, untouched (first pass's lid and iris dulled it; the fur pass had also taken its glint)

    python3 tools/art/valkeerin/portrait_refine.py -> /tmp/valk/portrait_refined.png, the PNG for graphics/portraits
"""
import numpy as np
from PIL import Image

# new palette
PAL = [
    (255, 0, 255),    # 0  background (magenta, as the other portraits)
    (255, 255, 255),  # 1  W  fur highlight
    (232, 236, 244),  # 2  F  fur
    (204, 208, 230),  # 3  S  fur shade
    (164, 162, 200),  # 4  D  fur shadow
    (103, 102, 144),  # 5  T  fur line / deepest shadow
    (172, 224, 255),  # 6  C  mask light
    (114, 177, 242),  # 7  E  mask
    (74, 127, 211),   # 8  G  mask shade, iris
    (37, 71, 154),    # 9  I  mask deep, eye band
    (33, 65, 147),    # 10 H  horn
    (23, 33, 86),     # 11 J  horn dark
    (15, 18, 35),     # 12 N  outline navy
    (1, 1, 1),        # 13 K  black
]
L = '.WFSDTCEGIHJNK'
# the trace's 15 colours (sorted light to dark) onto the new palette
REMAP = {1: 1, 2: 2, 3: 6, 4: 3, 5: 7, 6: 4, 7: 8, 8: 5, 9: 9, 10: 10, 11: 5, 12: 12, 13: 11, 14: 12, 15: 13}
FUR = (1, 2, 3)


def refine(trace):
    f = np.vectorize(lambda v: REMAP.get(int(v), 0))(trace).astype(np.uint8)
    H, W = f.shape
    op = f > 0

    # --- mouth: remove the old line (mask-band blue below the eye, in the muzzle) and draw it level
    old_mouth = [(48, 13), (49, 13), (50, 28), (50, 29), (51, 28), (52, 18), (52, 27), (52, 29), (53, 18), (53, 25),
                 (53, 26), (54, 17), (54, 23), (54, 24), (55, 21), (55, 22), (56, 20), (57, 18)]
    for y, x in old_mouth:
        f[y, x] = 7
    for y, x in [(56, 17), (56, 18), (55, 19), (55, 20), (55, 21), (54, 22), (54, 23), (53, 24), (53, 25), (52, 26),
                 (52, 27)]:
        f[y, x] = 9
    # --- jaw: stop the black line before its upward hook at the cheek; the cheek takes the fur's shade
    for y, x in [(50, 37), (50, 38), (48, 38), (48, 39), (48, 40), (47, 41)]:
        f[y, x] = 4

    EYE = (slice(39, 49), slice(23, 36))      # the user's eye: left exactly as drawn
    eye = f[EYE].copy()

    # --- outline: navy round the silhouette (not along the frame's bottom edge)
    g = f.copy()
    for y in range(H):
        for x in range(W):
            if not op[y, x] or f[y, x] in (12, 13): continue
            for yy, xx in ((y - 1, x), (y, x - 1), (y, x + 1), (y + 1, x)):
                if yy >= H: continue
                if xx < 0 or xx >= W or yy < 0 or not op[yy, xx]:
                    g[y, x] = 12; break
    f = g

    # --- fur shading, lit from the front-left
    fur = np.isin(f, FUR)
    out = f.copy()
    # distance to the silhouette's left and right edges along each row
    for y in range(H):
        row = op[y]
        xs = np.where(row)[0]
        if len(xs) == 0: continue
        for x in range(W):
            if not fur[y, x]: continue
            # the user's own base tone (white lower neck, paler grey above) is kept; only shadow is added
            run = x
            while run + 1 < W and op[y, run + 1]: run += 1
            dr = run - x
            if dr <= 1: out[y, x] = 4    # back of the neck, in shadow
            elif dr <= 3: out[y, x] = 3
    # cast shadow under the jaw: fur within 3 rows below the head (mask or jaw line)
    head = np.isin(f, (6, 7, 8, 9, 13))
    for y in range(H):
        for x in range(W):
            if not fur[y, x]: continue
            above = [head[y - k, x] for k in range(1, 4) if y - k >= 0]
            if any(above[:1]): out[y, x] = 4
            elif any(above): out[y, x] = 3
    # the user's fur tufts (lines) stay as drawn
    keep = np.isin(f, (4, 5)) & ~np.isin(trace, (0,))
    out[keep] = f[keep]
    out[EYE] = eye
    return out


def render(idx, k=6):
    P = np.array(PAL, np.uint8)
    return Image.fromarray(P[idx]).resize((idx.shape[1] * k, idx.shape[0] * k), Image.NEAREST)


if __name__ == '__main__':
    trace = np.load('/tmp/valk/portrait_trace_idx.npy')
    ref = refine(trace)
    np.save('/tmp/valk/portrait_refined_idx.npy', ref)
    before = np.vectorize(lambda v: REMAP.get(int(v), 0))(trace).astype(np.uint8)
    a, b = render(before), render(ref)
    sh = Image.new('RGB', (a.width * 2 + 20, a.height), (40, 40, 40)); sh.paste(a, (0, 0)); sh.paste(b, (a.width + 20, 0))
    sh.save('/tmp/valk/portrait_refined.png')
