"""For each of Osrid's colour ramps, the closest whole ramp a real MonoMyth portrait uses (same portrait, same order
dark -> light), by CIELAB distance. Prints the top candidates. (User 2026-12-31: "I want the actual pixel colors and the
pixels themselves to match the pixels actually used in monomyth on portraits".)"""
import glob, itertools
import numpy as np
from PIL import Image

def lab(c):
    c = np.array(c, float) / 255
    c = np.where(c > 0.04045, ((c + 0.055) / 1.055) ** 2.4, c / 12.92)
    x, y, z = np.array([[0.4124, 0.3576, 0.1805], [0.2126, 0.7152, 0.0722], [0.0193, 0.1192, 0.9505]]) @ c
    f = lambda t: t ** (1 / 3) if t > 0.008856 else 7.787 * t + 16 / 116
    x, y, z = f(x / 0.9505), f(y), f(z / 1.089)
    return np.array([116 * y - 16, 500 * (x - y), 200 * (y - z)])

RAMPS = {'outline': [(10, 10, 12)],
         'hair': [(74, 26, 12), (114, 42, 18), (160, 64, 28), (206, 104, 52)],
         'mask': [(178, 152, 112), (226, 210, 170), (246, 238, 210)],
         'ear skin': [(176, 112, 78)],
         'scarf green': [(24, 34, 28), (40, 58, 44), (62, 88, 62)],
         'metal': [(70, 66, 60), (104, 96, 82)],
         'strap brown': [(92, 58, 36)]}

def portraits():
    for f in sorted(glob.glob('/tmp/mmp/mm_*.png')):
        a = np.array(Image.open(f).convert('RGB')); bg = tuple(a[0, 0])
        cols, cnt = np.unique(a.reshape(-1, 3), axis=0, return_counts=True)
        cols = [tuple(int(v) for v in c) for c, n in zip(cols, cnt) if tuple(c) != bg and n >= 6]
        yield f.split('_')[-1][:-4], cols

if __name__ == '__main__':
    P = [(n, c, {x: lab(x) for x in c}) for n, c in portraits()]
    for name, ramp in RAMPS.items():
        L = [lab(c) for c in ramp]; best = []
        for n, cols, labs in P:
            if len(cols) < len(ramp): continue
            # the nearest few colours per ramp step, then the best ordered distinct combination
            cand = [sorted(cols, key=lambda x: np.linalg.norm(labs[x] - l))[:4] for l in L]
            for combo in itertools.product(*cand):
                if len(set(combo)) < len(combo): continue
                if any(labs[combo[i]][0] >= labs[combo[i + 1]][0] for i in range(len(combo) - 1)): continue
                d = sum(np.linalg.norm(labs[c] - l) for c, l in zip(combo, L)) / len(L)
                best.append((round(d, 1), n, combo))
        best.sort()
        print('==', name, ramp)
        for b in best[:6]: print('   ', b)
