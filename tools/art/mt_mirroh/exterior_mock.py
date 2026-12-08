"""Mt. Mirroh's exterior, mock v1 (user 2026-11-23: an expansion of Dreamstone Mysteries' own Mt. Mirroh; plan
assets/mt_mirroh_reference/exterior_plan_v1.png; "go ahead and start building"; the look a combination of Route 13,
MonoMyth's mountains, Dreamstone Mysteries' snowy and icy mountain terrain, and Crown's).

Dreamstone Mysteries' own picture and collision are the base (its river valley, its blue ice cliffs and plateaus,
stairs, bridges, meadows, the cave mouth at the head), so the layout stays exactly; what changes:
  - its pines become Route 13's (MonoMyth's Fort Elderflower pines, snow-laden), laid as whole trees, staggered;
  - its tall grass becomes Route 13's ice grass;
  - the dojo is gone (pinewood), the lower cave mouth into B1F is rock (B1F is reached only from 1F later), the top
    edge is closed (pinewood);
  - the way in is the foot path (x 38-39) from Route 13.
Usage: python3 tools/art/mt_mirroh/exterior_mock.py [out.png]
"""
import os, sys, json, struct
import numpy as np
from PIL import Image
HERE = os.path.dirname(os.path.abspath(__file__)); ART = os.path.join(HERE, '..'); REPO = os.path.abspath(os.path.join(ART, '..', '..'))
sys.path.insert(0, os.path.join(ART, 'mirroh')); sys.path.insert(0, os.path.join(ART, 'route13'))
import mirroh_mock as mm
W, H = 60, 80
D = json.load(open(os.path.join(HERE, 'dm_exterior_cells.json')))
BASE = os.path.join(REPO, 'assets', 'mt_mirroh_reference', 'dm_exterior.png')
DOJO = {(x, y) for x in range(33, 49) for y in range(4, 12)}
LOWER_MOUTH = [(11, 64), (11, 65)]
CAVE = (13, 10)
POCKET, POCKET_SRC = [(12, 27), (13, 27), (14, 27), (15, 27)], (13, 28)   # (a sealed snow pocket in the cliff, and the
# rounded cliff end beside it: filled with the plain cliff face from the row below)
# the secret way down to B1F, Alaric's ritual site (user 2026-11-23: right by the main entrance into the mountain): a
# ladder hole in the ice west of the cave mouth, above two rocks, under a Rock Smash rock (an object, placed by the build;
# Rock Smash comes later in the game, so in Chapter 1 the rock stays)
SECRET = (9, 13)        # (user 2026-11-23, marked on a screenshot: the open ice above the two rocks, west of the mouth)
# (user 2026-11-23: "you need a bridge right here, otherwise it's impossible to get through the route without something
# like Surf"): from the foot you drop down a ledge onto the river's east bank, and the way on is across the river. A
# plank bridge, Dreamstone Mysteries' own (its upper crossing, (22-25, 32-33)), copied across at rows 55-56.
BRIDGE = [(x, y) for x in range(16, 20) for y in (55, 56)]
BRIDGE_SRC = (22, 32)
# the ledge from the foot down to that bank (31-33, 52) is one-way (Dreamstone Mysteries' own, kept): so the way back
# to the foot (and Route 13) is a stair cut into the ice band just north of the foot, (37, 45), Dreamstone Mysteries'
# own band stair (its (13, 15)), up onto the plateau above the meadow
LEDGE = [(31, 52), (32, 52), (33, 52)]
BACK_STAIR, STAIR_SRC = (37, 45), (13, 15)
MB_JUMP_SOUTH = 0x3B
DRILL = [(15, 10), (16, 10), (15, 11), (16, 11)]   # (Dreamstone Mysteries' drilling machine by the mouth: gone, user)
MB_TALL_GRASS = 0x02
EFG = mm.EF_GROUND
BIG, SMALL, ROCK = [[0xe9, 0xea], [0xf1, 0xf2], [0xf9, 0xfa]], [[0x109], [0x111]], [[0xe8]]

def rnd(s, x, y):
    h = (x * 73856093) ^ (y * 19349663) ^ (sum(map(ord, s)) * 83492791)
    return (h % 10007) / 10007.0

def cell_of(dm, x, y): return dm[y * 16:y * 16 + 16, x * 16:x * 16 + 16]

def compose():
    dm = np.array(Image.open(BASE).convert('RGB'))
    img = dm.copy()
    cells = {tuple(map(int, k.split(','))): v for k, v in D['cells'].items()}
    solid = np.array([[cells[(x, y)][0] != 0 for x in range(W)] for y in range(H)])
    beh = np.zeros((H, W), np.uint8)
    for (x, y), (col, el, b, r, g, bl) in cells.items():
        if b == 'MB_TALL_GRASS': beh[y, x] = MB_TALL_GRASS
    # the ground under DM's trees: its plain snow (or its plain ice, where the trees stand on the ice plateaus)
    SNOW = cell_of(dm, 0, 79).copy() if False else None
    snow_cells = [(x, y) for (x, y), v in cells.items() if v[0] == 0 and v[2] == 'MB_NORMAL' and v[3] > 230 and v[5] > 230]
    ice_cells = [(x, y) for (x, y), v in cells.items() if v[0] == 0 and v[2] == 'MB_MOUNTAIN_TOP']
    # (the plainest of each: the cell closest to that kind's median picture)
    def plain(cs):
        st = np.stack([cell_of(dm, x, y).astype(int) for x, y in cs]); med = np.median(st, 0)
        return st[np.argmin(((st - med) ** 2).sum((1, 2, 3)))].astype(np.uint8)
    SNOW, ICE = plain(snow_cells), plain(ice_cells)
    def greens(x, y):
        c = cell_of(dm, x, y).astype(int); return int(((c[..., 1] - c[..., 0] > 20) & (c[..., 1] >= c[..., 2] - 10)).sum())
    tree = {(x, y) for (x, y), v in cells.items() if v[0] != 0 and (v[4] - v[5] > 5 or greens(x, y) >= 24)}   # (a pine's snowy top too)
    def nearest_ground_kind(x, y):
        for r in range(1, 8):
            for n in ((x, y + r), (x - r, y), (x + r, y), (x, y - r)):
                v = cells.get(n)
                if v and v[0] == 0 and n not in tree: return v[2]
        return 'MB_NORMAL'
    def ice_bg(x, y):                                       # (what DM drew round its tree: light-blue ice or white snow)
        c = cell_of(dm, x, y).astype(int)
        blue = ((c[..., 2] - c[..., 0] > 30) & (c.sum(-1) > 450)).sum(); white = (c.min(-1) > 230).sum()
        return blue > white
    def corner_ice(x, y):                                  # (DM's ground at the cell's top corners: ice or snow)
        c = cell_of(dm, x, y).astype(int); k = np.concatenate([c[:3, :3].reshape(-1, 3), c[:3, -3:].reshape(-1, 3)])
        return ((k[:, 2] - k[:, 0] > 30) & (k.sum(-1) > 450)).mean() > 0.5
    base = {(x, y) for (x, y) in tree if cells[(x, y)][2] == 'MB_MOUNTAIN_TOP'}
    on_ice = base | {(x, y) for (x, y) in tree if (x, y + 1) in base}                       # (a pine's top over its foot)
    on_ice |= {(x, y) for (x, y) in tree if corner_ice(x, y) and cells[(x, y)][2] != 'MB_MOUNTAIN_TOP' and
               any(cells.get(n, [1, 0, ''])[2] == 'MB_MOUNTAIN_TOP' for n in ((x - 1, y), (x + 1, y), (x, y - 1), (x, y + 1)))}
    tree |= DOJO
    for x in range(W):                                              # (the top edge closed: pinewood)
        if not solid[0, x]: tree |= {(x, 0)}
    # (user 2026-12-04, broken formations: the cell average let through cells with a grass sprig or a twig in them,
    # and copied under a pine they poked out round its crown; a plain cell now has no green and no dark pixel at all)
    def spotless(x, y, darkest):
        c = cell_of(dm, x, y).astype(int)
        return not ((c[..., 1] - c[..., 0] > 20) & (c[..., 1] >= c[..., 2] - 10)).any() and c.sum(-1).min() > darkest
    plain_snow = {(x, y) for (x, y) in snow_cells if min(cells[(x, y)][3:6]) > 225 and max(cells[(x, y)][3:6]) - min(cells[(x, y)][3:6]) < 20
                  and spotless(x, y, 450)}
    plain_ice = {(x, y) for (x, y) in ice_cells if not (cells[(x, y)][4] - cells[(x, y)][3] > 10) and spotless(x, y, 300)}
    def ground_near(x, y, pool, default):
        for r in range(1, 12):                                  # (the nearest plain ground of that kind: DM's own texture)
            for n in ((x - r, y), (x + r, y), (x, y - r), (x, y + r)):
                if n in pool: return cell_of(dm, *n)
        return default
    for (x, y) in tree:
        img[y * 16:y * 16 + 16, x * 16:x * 16 + 16] = ground_near(x, y, plain_ice, ICE) if (x, y) in on_ice else SNOW if (x, y) in DOJO else ground_near(x, y, plain_snow, SNOW)
        solid[y, x] = True; beh[y, x] = 0
    # Route 13's pinewood over them: big pines staggered, small pines, rocks in the gaps (whole trees only)
    used = set()
    snowcols = {tuple(c) for m in (0xed, 0xee) for c in mm.full('ef', m).reshape(-1, 3)}   # (Elderflower's snow: never drawn on DM's)
    from scipy.ndimage import label
    def place(rows, x, y):
        pc = mm.cut_ids('ef', rows, EFG)
        hh, ww = len(pc), len(pc[0])
        big = np.zeros((hh * 16, ww * 16, 3), np.uint8); keep = np.zeros((hh * 16, ww * 16), bool)
        for dy, r in enumerate(pc):
            for dx, p in enumerate(r):
                if p is not None: big[dy * 16:dy * 16 + 16, dx * 16:dx * 16 + 16] = p[0]; keep[dy * 16:dy * 16 + 16, dx * 16:dx * 16 + 16] = p[1]
        for dy in range(hh):
            for dx in range(ww):
                if pc[dy][dx] is None: continue
                a = keep[dy * 16:dy * 16 + 16, dx * 16:dx * 16 + 16]; rgb = big[dy * 16:dy * 16 + 16, dx * 16:dx * 16 + 16]
                reg = img[(y + dy) * 16:(y + dy) * 16 + 16, (x + dx) * 16:(x + dx) * 16 + 16]; reg[a] = rgb[a]
                used.add((x + dx, y + dy))
    _fb, _sn = mm.full('ef', 0xfb), mm.full('ef', 0xed)
    SHRUB = (_fb, np.abs(_fb.astype(int) - _sn.astype(int)).sum(-1) > 30)   # (Elderflower's snow-laden shrub, off its snow)
    lone_shrub = []
    for (x, y) in sorted(tree, key=lambda c: (c[1], c[0])):
        if (x + y * 3) % 2 == 0 and all((x + i, y + j) in tree and (x + i, y + j) not in used for i in (0, 1) for j in (0, 1, 2)):
            place(BIG, x, y)
    for (x, y) in sorted(tree, key=lambda c: (c[1], c[0])):
        if (x, y) in used: continue
        if (x, y + 1) in tree and (x, y + 1) not in used: place(SMALL, x, y)
        else:
            # (fix 2026-11-24: Elderflower's rock cut away to nothing, so these cells were drawn as bare ground and
            # still solid: invisible walls. Each is a snow-laden shrub now: the same collision, seen. Opening them
            # instead could break Dreamstone Mysteries' one-tree-wide hedges and open ways it never had)
            reg = img[y * 16:y * 16 + 16, x * 16:x * 16 + 16]; reg[SHRUB[1]] = SHRUB[0][SHRUB[1]]; used.add((x, y)); lone_shrub.append((x, y))
    # trees standing on DM's ice: Elderflower's plain snow left round them (its two commonest colours) shows the ice
    from scipy.ndimage import label as _label
    t0 = mm.full('ef', 0xed).reshape(-1, 3); cols_, cnt_ = np.unique(t0, axis=0, return_counts=True)
    efsnow = {tuple(c) for c in cols_[np.argsort(-cnt_)[:2]]}     # (its plain snow's two colours only)
    for (x, y) in on_ice:
        reg = img[y * 16:y * 16 + 16, x * 16:x * 16 + 16]
        icec = ground_near(x, y, plain_ice, ICE)
        sn = np.array([[tuple(c) in efsnow for c in row] for row in reg])
        lb, n = _label(sn)                                          # (the snow round the tree: it reaches the cell's
        edge = set(lb[0]) | set(lb[:, 0]) | set(lb[:, -1]); edge.discard(0)   #  top or sides; the tree's own snow does not)
        for k in edge: reg[lb == k] = icec[lb == k]
    # DM's little green shrubs on open ground: gone (Route 13's woods have none); its plain ground under them
    for (x, y), (col, el, b, r, g, bl) in cells.items():
        if col == 0 and g - bl > 5 and g - r > 10 and b != 'MB_TALL_GRASS' and (x, y) not in tree:
            fill = ICE if b == 'MB_MOUNTAIN_TOP' else SNOW
            for n in ((x - 1, y), (x + 1, y), (x, y - 1), (x, y + 1), (x - 2, y), (x + 2, y)):   # (the ground beside it)
                v = cells.get(n)
                if v and v[0] == 0 and v[2] == b and not (v[4] - v[5] > 5 and v[4] - v[3] > 10):
                    fill = cell_of(dm, *n); break
            img[y * 16:y * 16 + 16, x * 16:x * 16 + 16] = fill
    # DM's pine tops peeking over its cliffs (green in rock cells): the ice they stand on instead
    for (x, y), (col, el, b, r, g, bl) in cells.items():
        if col != 0 and (x, y) not in tree:
            reg = img[y * 16:y * 16 + 16, x * 16:x * 16 + 16]; rr = reg.astype(int)
            gm = (rr[..., 1] - rr[..., 0] > 20) & (rr[..., 1] >= rr[..., 2] - 10)
            if not gm.any(): continue
            from scipy.ndimage import binary_dilation                     # (a pine's tip: its green and the snow on it)
            gm = gm | (binary_dilation(gm, iterations=2) & (rr.sum(-1) > 600))
            for dx in (1, -1, 2, -2, 3, -3):                   # (the rock beside it, same pixel: the band's texture runs on)
                n = (x + dx, y)
                if n in cells and cells[n][0] != 0 and n not in tree:
                    nb = dm[y * 16:y * 16 + 16, n[0] * 16:n[0] * 16 + 16].astype(int)
                    if not ((nb[..., 1] - nb[..., 0] > 20) & (nb[..., 1] >= nb[..., 2] - 10)).any():
                        reg[gm] = nb[gm]; break
            else: reg[gm] = ICE[gm]
    # (user 2026-12-04, broken trees) DM's pine tips peeking into the open snow above its pines (they stood a cell
    # over their foot): the green and the snow on it painted out with the plain ground beside, as over the cliffs
    from scipy.ndimage import binary_dilation as _bd
    for (x, y), (col, el, b, r, g, bl) in cells.items():
        if col != 0 or (x, y) in tree or b == 'MB_TALL_GRASS' or not any((x + d, y + 1) in tree for d in (-1, 0, 1)): continue
        reg = img[y * 16:y * 16 + 16, x * 16:x * 16 + 16]; rr = reg.astype(int)
        gm = (rr[..., 1] - rr[..., 0] > 20) & (rr[..., 1] >= rr[..., 2] - 10)
        if not gm.any(): continue
        gm = gm | (_bd(gm, iterations=1) & (rr.sum(-1) < 640))
        fill = ground_near(x, y, plain_ice, ICE) if b == 'MB_MOUNTAIN_TOP' else ground_near(x, y, plain_snow, SNOW)
        reg[gm] = fill[gm]
    # its tall grass: Route 13's ice grass, on DM's snow
    grass = mm.cut_ids('ef', [[0xf0]], EFG)[0][0]
    for y in range(H):
        for x in range(W):
            if beh[y, x] == MB_TALL_GRASS:
                reg = img[y * 16:y * 16 + 16, x * 16:x * 16 + 16]; reg[:] = SNOW
                if grass: reg[grass[1]] = grass[0][grass[1]]
    # the lower cave mouth into B1F: rock (DM's own cliff, from the cells beside it)
    for (x, y) in LOWER_MOUTH:
        for d in (-1, 1, -2, 2, -3, 3, -4, 4, -5, 5, -6, 6):      # (the nearest plain cliff of the same band row)
            n = (x + d, y); v = cells.get(n)
            if v and v[0] == 1 and n not in tree and n not in LOWER_MOUTH and v[2] == 'MB_MOUNTAIN_TOP' and v[5] - v[3] > 40: break
        img[y * 16:y * 16 + 16, x * 16:x * 16 + 16] = cell_of(dm, *n); solid[y, x] = True; beh[y, x] = 0
    # the drilling machine: gone; the band and the ice beside it carry on (DM's own cells, and their collision)
    for (x, y) in DRILL:
        n = (14, y); img[y * 16:y * 16 + 16, x * 16:x * 16 + 16] = cell_of(dm, *n); solid[y, x] = cells[n][0] != 0; beh[y, x] = 0
    for (x, y) in BRIDGE:
        n = (BRIDGE_SRC[0] + x - 16, BRIDGE_SRC[1] + y - 55)
        img[y * 16:y * 16 + 16, x * 16:x * 16 + 16] = cell_of(dm, *n); solid[y, x] = False; beh[y, x] = 0
    # (DM's ledge, its behaviour kept; solid, 2026-12-07: with no collision it could be walked back up from below. The
    # jump is checked before collision, so it still hops down from the foot)
    for (x, y) in LEDGE: solid[y, x] = True; beh[y, x] = MB_JUMP_SOUTH
    x, y = BACK_STAIR; img[y * 16:y * 16 + 16, x * 16:x * 16 + 16] = cell_of(dm, *STAIR_SRC); solid[y, x] = False; beh[y, x] = 0
    # the ladder hole: Dreamstone Mysteries' own (its 1F's ladder at (38, 45)), cut from its cave floor onto the ice
    one = np.array(Image.open(os.path.join(REPO, 'assets', 'mt_mirroh_reference', 'dm_1f.png')).convert('RGB'))
    lad = cell_of(one, 38, 45).astype(int); flo = cell_of(one, 37, 45).astype(int)
    m = (np.abs(lad - flo).sum(-1) > 24)
    from scipy.ndimage import binary_fill_holes
    m = binary_fill_holes(m)
    x, y = SECRET; reg = img[y * 16:y * 16 + 16, x * 16:x * 16 + 16]; reg[m] = lad[m]
    # (user 2026-12-04): a pocket of snow sealed inside the ice cliff (DM's, never reached) read as a hole in the
    # cliff: the plain cliff face below carries on, solid (a copy of the cliff end beside it showed a row of rounded
    # bases mid-cliff)
    sx, sy = POCKET_SRC; src = img[sy * 16:sy * 16 + 16, sx * 16:sx * 16 + 16].copy()
    for (x, y) in POCKET:
        img[y * 16:y * 16 + 16, x * 16:x * 16 + 16] = src
        solid[y, x] = True; beh[y, x] = 0
    print('lone wood cells (shrubs):', len(lone_shrub))
    return img, solid, beh

WATER = {tuple(map(int, k.split(','))) for k, v in D['cells'].items() if v[2] in ('MB_OCEAN_WATER', 'MB_WATERFALL', 'MB_AQUASTEP_JUMP')}

def reach(solid, start):
    from collections import deque
    seen = {start}; q = deque([start])
    while q:
        x, y = q.popleft()
        for dx, dy in ((1, 0), (-1, 0), (0, 1), (0, -1)):
            n = (x + dx, y + dy)
            if not (0 <= n[0] < W and 0 <= n[1] < H) or n in seen or solid[n[1], n[0]] or (n in WATER and n not in BRIDGE): continue
            if n in LEDGE:                                      # (a ledge: only jumped down, landing past it)
                if dy != 1: continue
                n = (n[0], n[1] + 1)
                if n in seen or solid[n[1], n[0]]: continue
            seen.add(n); q.append(n)
    return seen

def main(out):
    img, solid, beh = compose()
    R0 = reach(solid, (38, H - 1))
    print('back to the foot from the cave:', (38, H - 1) in reach(solid, (13, 11)))
    print('cave mouth reached', any((CAVE[0] + dx, CAVE[1] + dy) in R0 for dx in (-1, 0, 1) for dy in (0, 1)), '| cells reached', len(R0))
    Image.fromarray(img).save(out)
    np.savez_compressed(out.replace('.png', '.npz'), solid=solid, beh=beh)

if __name__ == '__main__':
    main(sys.argv[1] if len(sys.argv) > 1 else '/home/claude/scratch/mt_ext_v1.png')
