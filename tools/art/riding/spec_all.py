"""Every mount's riding sheet (user 2026-12-08: "Lets do it": the rest of the four-legged mounts, in review batches).

The six Chapter 1 mounts were set by hand (sheets.SPEC, approved). For the rest a first placement comes from the same
rules those six follow, measured on each mount's own frames, then every mount is looked at on the review sheets and
corrected by hand in OVR:
  down: he sits behind its head: his chin on the top of its head proper (the first row, of what is drawn over him,
        that is at least 40% of its widest after thin bits are opened away); everything of it is drawn over him
        except what rises behind its back (OVR 'front').
  up:   his chin 2 rows below its top (its head and horns under his shoulders); nothing over him.
  side: the approved side placement (sheets.side_at).
OVR[species] (any of): 'front': rule(x, y) -> drawn over him (down); 'mound': True (its top is its back: he sits on
it, only its face (rows >= 'face') over him); 'down', 'up', 'left': (dx, dy) nudges."""
import numpy as np
from PIL import Image
from scipy.ndimage import binary_opening
import sheets, mounts

def src_of(m): return m['path'].split('/graphics/pokemon/')[1].rsplit('/overworld', 1)[0]

def below(n): return lambda x, y, n=n: y >= n

OVR = {
    # batch 0 (2026-12-08): what rises behind them in the down view goes behind him
    'SPECIES_VENUSAUR': dict(front=below(19)),            # its flower and fronds are on its back; its head from row 19
    'SPECIES_PERSIAN': dict(front=below(13)),             # its tail curls up behind (rows 4-12)
    'SPECIES_PERSIAN_ALOLA': dict(front=below(13)),
    'SPECIES_ARCANINE': dict(front=below(10), left=(3, 0)),   # its great tail behind (rows 2-9; user 2026-12-08); side-on its raised head clear
    'SPECIES_ARCANINE_HISUI': dict(front=below(10), left=(3, 0)),
    'SPECIES_ESPEON': dict(front=below(13), left=(2, 0)),     # its forked tail rises behind (rows 4-12)
    'SPECIES_LEAFEON': dict(front=below(13)),                 # its leaf tail (rows 7-12)
    'SPECIES_UMBREON': dict(left=(2, 0)),
    'SPECIES_MEGANIUM': dict(up=(0, 5)),
    # batch 1
    'SPECIES_SALAMENCE': dict(front=lambda x, y: y >= 21 or (9 <= x <= 22 and y >= 11)),   # its wings spread behind
    'SPECIES_RAIKOU': dict(front=below(10)),                  # the storm cloud on its back (rows 2-9)
    'SPECIES_MAMOSWINE': dict(mound=True, face=15),
    'SPECIES_WYRDEER': dict(left=(2, 0)),
    # batch 2
    'SPECIES_GROTLE': dict(front=lambda x, y: y >= 19 or 13 <= x <= 18),   # the bushes on its shell behind, its head in front
    'SPECIES_TORTERRA': dict(mound=True, face=18),                         # he sits on its shell under the tree
    'SPECIES_LUXIO': dict(front=below(15)),                   # its star-tipped tail rises behind (rows 5-14)
    'SPECIES_LUXRAY': dict(front=below(14)),                  # the same (rows 1-13)
    'SPECIES_SKUNTANK': dict(front=below(14)),                # its great tail arches over its back (rows 7-13)
    'SPECIES_LIEPARD': dict(front=below(14)),                 # its tail (rows 6-13)
    # batch 3
    'SPECIES_AVALUGG': dict(mound=True, face=20),             # he sits on the ice slab; its face below
    'SPECIES_AVALUGG_HISUI': dict(mound=True, face=20),
    'SPECIES_COBALION': dict(left=(2, 0)),
    'SPECIES_VIRIZION': dict(left=(2, 0)),
    'SPECIES_AURORUS': dict(up=(0, 6)),
    # batch 4
    'SPECIES_ZAMAZENTA_HERO': dict(down=(0, -3)),             # his face up clear of its great mane                       # facing up: down onto its back, below the long neck
    'SPECIES_VOLCANION': dict(front=lambda x, y: y >= 14 or (12 <= x <= 20 and y >= 9)),   # the arch on its back behind; its head inside it           # a mound of hair: he sits on it, its face (goggles down)                      # facing up: down onto its back, below the long neck
    'SPECIES_TAUROS': dict(front=below(12)),              # its three tails (rows 3-11)
    'SPECIES_TAUROS_PALDEA_COMBAT': dict(front=below(13)),
    'SPECIES_TAUROS_PALDEA_BLAZE': dict(front=below(12)),
}

def frames(src):
    a = np.array(Image.open(sheets.G + src + '/overworld.png')); fs = a.shape[0]
    return [a[:, i * fs:(i + 1) * fs] for i in range(a.shape[1] // fs)], fs

def auto(m):
    src = src_of(m); o = OVR.get(m['species'], {}); fr, fs = frames(src)
    f0 = fr[0] != 0
    if o.get('mound'):
        face = o['face']; front = (lambda x, y, face=face: y >= face)
    else:
        front = o.get('front')
    fm = f0 & (np.array([[bool(front(x, y)) for x in range(fs)] for y in range(fs)]) if front else True)
    ms = binary_opening(fm, np.ones((3, 3))) if fm.any() else fm
    W = ms.sum(1).max() if ms.any() else 0
    ys, xs = np.where(f0); cx = (xs.min() + xs.max() + 1) // 2
    if o.get('mound'):
        chin = ys.min() + 1
    else:
        rows = [y for y in range(fs) if W and ms[y].sum() >= W * 0.4]
        chin = rows[0] if rows else ys.min() + 3
    down = (cx - 16, chin - 22)
    f2 = fr[2] != 0; ys2, xs2 = np.where(f2)
    up = ((xs2.min() + xs2.max() + 1) // 2 - 16, ys2.min() + 2 - 22)
    a4 = fr[4]; ys4, xs4 = np.where(a4 != 0); t, b, l, r = ys4.min(), ys4.max(), xs4.min(), xs4.max()
    left = (l + int((r - l) * 0.38) - 1 - 8, t + int((b - t) * 0.55) - 25)
    out = dict(src=src, size=fs, down=dict(at=down, front=front if front else sheets.ALL),
               up=dict(at=up, front=None), left=dict(at=left, front=None))
    for k in ('down', 'up', 'left'):
        if k in o:
            out[k]['at'] = (out[k]['at'][0] + o[k][0], out[k]['at'][1] + o[k][1])
    return out

def all_specs():
    """species -> spec: the six hand-set ones as approved, the rest from auto()"""
    out = {}
    for m in mounts.mounts():
        if m['species'] in sheets.SPEC:
            s = dict(sheets.SPEC[m['species']]); s['size'] = 32
            if s['left'].get('at') is None:
                s['left'] = dict(s['left']); s['left']['at'] = sheets.side_at(s['src'])
            out[m['species']] = s
        else:
            out[m['species']] = auto(m)
    return out
