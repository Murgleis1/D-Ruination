"""Agustrei Heights: what each cell of the approved mock (v5) is, in Crown's own terms (credit: Blah and the Crown team).

The mock is drawn from renders of Crown's maps, so it carries no collision. Every mock cell is looked up, by its pixels,
among the cells of the Crown maps it was drawn from (Seaside City 3.0 mirrored, as the template; Lockholme 3.3; the
coast maps beside Seaside City, 3.26-3.28), each both as drawn and mirrored. A match gives the cell's two layers, its
layer type (whether the top layer draws over the player), its collision, elevation and behaviour.
  lookup() -> {(x, y): Cell or None}; at the template's own position the template's block is preferred.
Usage: ODYSSEY_ROM=/mnt/user-data/uploads/Crown.gba python3 tools/art/agustrei/heights_cells.py   (prints a report)"""
import os, sys, collections
import numpy as np
from PIL import Image
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, os.path.join(HERE, '..', '..', 'odyssey')); sys.path.insert(0, os.path.join(HERE, '..', '..', 'crown'))
os.environ.setdefault('ODYSSEY_ROM', '/mnt/user-data/uploads/Crown.gba')
import frlib as F
from frrender import TS, map_cells
from crown_pieces import cell_layers
MOCK = os.path.join(HERE, '..', '..', '..', 'assets', 'agustrei_reference', 'mock_heights_v5.png')
W, H, TW = 70, 54, 60
SOURCES = [(3, 0, 'seaside'), (3, 3, 'lockholme'), (3, 26, 'cove26'), (3, 27, 'cove27'), (3, 28, 'cove28')]
FLIP_BEH = {0x38: 0x39, 0x39: 0x38, 0x3A: 0x3B, 0x3B: 0x3A}      # (FR's east/west jump ledges, if any)

class Cell:
    __slots__ = ('bot', 'top', 'tmask', 'ltype', 'coll', 'elev', 'beh', 'src')
    def __init__(self, **k):
        for a, v in k.items(): setattr(self, a, v)

def group_layout(g, n):
    gt = F.off(F.u32(0x5524C)); grp = F.u32(gt + 4 * g)
    return F.layout(F.u32(F.off(F.u32(F.off(grp) + 4 * n))))

def library():
    lib = collections.defaultdict(list); tmpl = {}
    for g, n, name in SOURCES:
        L = group_layout(g, n); ts = TS(L); cells = map_cells(L); Wd = L['w']
        for y in range(L['h']):
            for x in range(Wd):
                v = cells[y * Wd + x]; mid = v & 0x3FF
                (bot, _), (top, tm) = cell_layers(ts, mid)
                a = ts.attr(mid); beh, lt = a & 0x1FF, (a >> 29) & 3
                for mir in (False, True):
                    b, t, m = (bot[:, ::-1], top[:, ::-1], tm[:, ::-1]) if mir else (bot, top, tm)
                    comp = b.copy(); comp[m] = t[m]
                    c = Cell(bot=b.copy(), top=t.copy(), tmask=m.copy(), ltype=lt, coll=(v >> 10) & 3, elev=v >> 12,
                             beh=FLIP_BEH.get(beh, beh) if mir else beh, src=(name, x, y, mir))
                    key = comp.tobytes(); lib[key].append(c)
                    if name == 'seaside' and mir: tmpl[(Wd - 1 - x, y)] = (key, c)
    return lib, tmpl

def lookup():
    mock = np.array(Image.open(MOCK).convert('RGB'))
    lib, tmpl = library(); out = {}
    for y in range(H):
        for x in range(W):
            key = mock[y * 16:y * 16 + 16, x * 16:x * 16 + 16].tobytes()
            if (x, y) in tmpl and tmpl[(x, y)][0] == key: out[(x, y)] = tmpl[(x, y)][1]; continue
            cands = lib.get(key)
            if not cands: out[(x, y)] = None; continue
            # the most common collision among the candidates of the same picture
            cnt = collections.Counter((c.coll, c.beh) for c in cands); best = cnt.most_common(1)[0][0]
            out[(x, y)] = next(c for c in cands if (c.coll, c.beh) == best)
    return out, mock

if __name__ == '__main__':
    cells, mock = lookup()
    at_t = sum(1 for (x, y), c in cells.items() if c and c.src[0] == 'seaside' and c.src[3] and (TW - 1 - c.src[1], c.src[2]) == (x, y))
    none = sorted(k for k, c in cells.items() if c is None)
    print('cells', len(cells), 'template in place', at_t, 'matched elsewhere', len(cells) - at_t - len(none), 'unmatched', len(none))
    rows = collections.defaultdict(list)
    for x, y in none: rows[y].append(x)
    for y in sorted(rows): print(y, rows[y])
