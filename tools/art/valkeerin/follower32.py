"""Valkeerin's follower sprite at the 32x32 class (user 2026-12-22: the 64x64 set was about twice Chien-Pao's size
in the game and busier; "32x32 follower class").

Source: the approved traces of the user's concepts (down/up: overworld_trace.py; side: overworld_trace_profile2.py,
the user's true-profile walk). Format: the game's standard follower layout, two frames a direction like every other
follower (Chien-Pao's): 0-1 down (stand, step), 2-3 up, 4-5 left (right = left flipped by the anim table).

Size (user 2026-12-22: "about as large as a full-fledged Salamence", "or think something like Gouging Fire size"):
after Gouging Fire's follower (down 23x28, up 23x29, side 32x29, feet on row 30, 15 colours): down/up 0.68
(about 21x29), side 0.60 (the frame's full width).

Reduction: each new pixel takes the colour that covers most of its area in the user's frame; outline and the eye
weigh extra, so lines and the eye survive the shrink. Then the outline is made continuous in Chien-Pao's manner
(dark grey on top and sides, black underneath). Hand fixes follow (FIX).
"""
import numpy as np
from PIL import Image

L = '.ABCDEFGHIJKLMNO'
FOOT = 30          # Gouging Fire's and Chien-Pao's foot row
WEIGHT = {c: 1.0 for c in L}
WEIGHT.update({'M': 2.0, 'N': 2.0, 'O': 2.2, 'L': 1.6, 'K': 1.4, '.': 1.0})


def reduce_vote(f, k, eye=None):
    """f: index frame cropped to its bbox. k: scale. eye: (y0, y1, x0, x1) in f, weighted x3 when dark."""
    H, W = f.shape
    h, w = int(round(H * k)), int(round(W * k))
    out = np.zeros((h, w), np.uint8)
    for y in range(h):
        for x in range(w):
            y0, y1 = y / k, (y + 1) / k
            x0, x1 = x / k, (x + 1) / k
            votes = {}
            for sy in range(int(y0), min(H, int(np.ceil(y1)))):
                for sx in range(int(x0), min(W, int(np.ceil(x1)))):
                    a = (min(y1, sy + 1) - max(y0, sy)) * (min(x1, sx + 1) - max(x0, sx))
                    v = int(f[sy, sx])
                    wgt = WEIGHT[L[v]]
                    if eye and eye[0] <= sy < eye[1] and eye[2] <= sx < eye[3] and L[v] in 'MNOKL':
                        wgt = 3.0
                    votes[v] = votes.get(v, 0) + a * wgt
            out[y, x] = max(votes, key=votes.get)
    return out


def outline(f):
    """Every opaque pixel touching transparency is outline: black where the outside is below it, dark grey else."""
    g = f.copy()
    H, W = f.shape
    M, O = L.index('M'), L.index('O')
    dark = set(L.index(c) for c in 'MNOL')
    for y in range(H):
        for x in range(W):
            if f[y, x] == 0 or f[y, x] in dark: continue
            below = y + 1 >= H or f[y + 1, x] == 0
            side = any(not (0 <= yy < H and 0 <= xx < W) or f[yy, xx] == 0
                       for yy, xx in ((y - 1, x), (y, x - 1), (y, x + 1)))
            if below: g[y, x] = O
            elif side: g[y, x] = M
    return g


# fold 15 colours into 12, three tones a material (as Salamence's): D->B, H->F, L->K
MERGE = {}   # Gouging Fire uses 15 colours: hers are kept


def simplify(f):
    g = f.copy()
    for a, b in MERGE.items():
        g[f == L.index(a)] = L.index(b)
    return g


def despeckle(f):
    """A lone shading pixel in the fur (none of its 4 neighbours share its colour, and it isn't outline or eye)
    takes the commonest neighbour colour."""
    g = f.copy()
    H, W = f.shape
    keep = set(L.index(c) for c in 'MNO')
    for y in range(1, H - 1):
        for x in range(1, W - 1):
            v = f[y, x]
            if v == 0 or v in keep: continue
            nb = [f[y - 1, x], f[y + 1, x], f[y, x - 1], f[y, x + 1]]
            if v not in nb and 0 not in nb:
                vals, cnt = np.unique(nb, return_counts=True)
                g[y, x] = vals[cnt.argmax()]
    return g


def crop(f):
    ys, xs = np.where(f > 0)
    return f[ys.min():ys.max() + 1, xs.min():xs.max() + 1]


def cell(f):
    """Into a 32x32 cell: feet on FOOT, centred."""
    c = np.zeros((32, 32), np.uint8)
    h, w = f.shape
    y0 = FOOT - h + 1; x0 = (32 - w) // 2
    c[max(0, y0):y0 + h, max(0, x0):x0 + w] = f[max(0, -y0):, max(0, -x0):][:32 - max(0, y0), :32 - max(0, x0)]
    return c


def sources():
    import overworld_sheet as S
    du = S.down_up()
    side = S.side_frames()          # facing left (the user's right-facing walk, mirrored)
    return {'down': [crop(du['down'][0]), crop(du['down'][1])],
            'up': [crop(du['up'][0]), crop(du['up'][1])],
            'left': [crop(side[0]), crop(side[1])]}


SCALE = {'down': 0.68, 'up': 0.68, 'left': 0.60}   # Gouging Fire: down 23x28, side 32x29


def build(raw=False):
    src = sources()
    frames = []
    for d in ('down', 'up', 'left'):
        for f in src[d]:
            r = reduce_vote(f, SCALE[d])
            frames.append(r if raw else outline(despeckle(simplify(r))))
    return frames


if __name__ == '__main__':
    pal = np.load('/tmp/valk/trace_pal.npy')
    PP = np.vstack([[150, 200, 150], pal]).astype(np.uint8)
    fr = build()
    cells = [cell(f) for f in fr]
    for i, f in enumerate(fr): print(i, f.shape)
    np.save('/tmp/valk/f32_v3.npy', np.concatenate(cells, 1))
    sheet = PP[np.concatenate(cells, 1)]
    Image.fromarray(sheet).resize((192 * 10, 320), Image.NEAREST).save('/tmp/valk/f32_v3.png')
