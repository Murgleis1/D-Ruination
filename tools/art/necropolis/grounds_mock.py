"""The Mirroh Necropolis grounds, mock v1 (2026-11-21).

The user: the grounds are an expanded version of Dreamstone Mysteries' graveyard in modern Mirroh
(LAYOUT_MIRROH_BASE_CAMP_GRAVEYARD, 20x38), with the rest of the plan added. That graveyard's shape, kept and
enlarged: snowy round trees closing it on every side; the great cross of trees in its middle (a band across, a
column down through it), headstones in rows in its four quarters, the cluster of winter roses at its head, an open
grave in a lower quarter, the way in at its foot between hedges and a fence. Added for the Necropolis of House
Langerin, centuries before it decayed into that graveyard: the grand entrance down into the catacombs at its head
(Crown's palisade gate, charred and gloomed, set into the fortress wall of Mirroh's copper-shaded stone), its two
dragon statues as gargoyles, a mausoleum at each end of the cross (Elderflower's skull door), lamps. The way in at
the foot comes up from Mirroh's skull gate (the bottom edge is the warp back).
Usage: python3 tools/art/necropolis/grounds_mock.py [outdir]
"""
import os, sys
import numpy as np
from PIL import Image
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, os.path.join(HERE, '..', 'mirroh'))
import mirroh_mock as mm
import mirroh_v3 as v3

W, H = 44, 50
for mod in (mm, v3): mod.W, mod.H = W, H
ef = v3.ef; fx = v3.fx; rnd = v3.rnd
DM = mm.RL.TS('LAYOUT_MIRROH_BASE_CAMP_GRAVEYARD')
_DMSNOW = np.asarray(DM.metatile(0x1E3), np.uint8)

def dm(rows, tone=None):
    """Dreamstone Mysteries' graveyard pieces, its snow dropped (pixel for pixel), on our snow."""
    out = []
    for r in rows:
        line = []
        for m in r:
            if m is None: line.append(None); continue
            t = np.asarray(DM.metatile(m), np.uint8); a = ~(t == _DMSNOW).all(-1)
            line.append((tone(t) if tone else t, a))
        out.append(line)
    return out

def ancient(img):
    """The Necropolis's trees: Dreamstone Mysteries' snowy greens, older and colder."""
    return mm.gloom(img, 0.3, (30, 40, 50))

def treerow(n):                                     # a column of n round trees, its tip above
    rows = [[0x1ce, 0x1cf]]
    for k in range(n): rows += [[0x1d4, 0x1d5], [0x1dc, 0x1dd] if k < n - 1 else [0x1e6, 0x1e7]]
    return rows

def trees(M, x, y, n, tip=True):
    rows = treerow(n)
    if not tip: rows = rows[1:]; y += 0
    M.place(dm(rows, ancient), x, y - (1 if tip else 0), 'tree', check=False)
    for dy in range(len(rows)):
        for dx in (0, 1):
            yy = y - (1 if tip else 0) + dy
            if 0 <= yy < H and dy > 0: M.gtag[yy, x + dx] = 'treeblock'

def mausoleum(M, x0, y0):
    """A Langerin mausoleum, 7 x 6: Elderflower's skull door between round towers, a crenellated top."""
    c = v3.EFC
    top = [0x2a3] + [0x272] * 5 + [None]
    for dx, m in enumerate(top[:-1]): M.ground(x0 + dx, y0, ef(m), 'wall')
    M.ground(x0 + 6, y0, fx(ef(0x2a3)), 'wall')
    M.ground(x0, y0 + 1, ef(0x222), 'wall'); M.ground(x0 + 6, y0 + 1, fx(ef(0x222)), 'wall')
    for dx in range(1, 6): M.ground(x0 + dx, y0 + 1, ef(0x20e), 'wall')
    for dy in range(4):
        M.ground(x0, y0 + 2 + dy, ef((0x222, 0x222, 0x22a, 0x307)[dy]), 'wall')
        M.ground(x0 + 6, y0 + 2 + dy, fx(ef((0x222, 0x222, 0x22a, 0x307)[dy])), 'wall')
        for dx in range(5): M.ground(x0 + 1 + dx, y0 + 2 + dy, ef(int(c[14 + dy, 28 + dx])), 'wall')
    M.gtag[y0 + 5, x0 + 3] = 'door'

DRUDDIGHUL = os.path.join(HERE, '..', '..', '..', 'assets', 'monomyth_reference', 'pieces', 'druddighul_ow.png')
def stone(img, x0=0, y0=0):
    """A grey, weathered stone from head to toe: lightness onto a cold grey ramp, mottled."""
    f = img.astype(float); l = v3._lum(f) / 255.0
    lo, hi = np.array([40, 40, 46], float), np.array([206, 206, 212], float)
    out = lo + (hi - lo) * np.clip((l - 0.08) / 0.8, 0, 1)[..., None]
    hh, ww = l.shape
    for y in range(hh):
        for x in range(ww):
            out[y, x] += (rnd('st', x0 + x, y0 + y) - 0.5) * 18
    return np.clip(out, 0, 255).astype(np.uint8)

def weathered_stone(img, a, seed):
    """Old grey stone, rough and weathered (user 2026-11-21: "this actually looks correct"): the lightness on a
    cold grey ramp under a strong mottle, light catching its top edges, grime gathered low down, hairline cracks,
    lichen-dark pits; a one-pixel outline."""
    from scipy.ndimage import binary_erosion
    f = img.astype(float); l = v3._lum(f) / 255.0
    lo, hi = np.array([36, 36, 42], float), np.array([196, 196, 200], float)
    t = np.clip((l - 0.08) / 0.8, 0, 1) * 0.85 + 0.08
    hh, ww = l.shape
    noise = np.array([[rnd(seed, 'm', x // 2, y // 2) - 0.5 + 0.5 * (rnd(seed, 'f', x, y) - 0.5)
                       for x in range(ww)] for y in range(hh)])
    t = t + noise * 0.22
    ys = np.arange(hh)[:, None] / hh
    t = t - 0.12 * np.clip((ys - 0.65) / 0.35, 0, 1)                  # grime low down
    up = a & ~np.vstack([np.zeros((1, ww), bool), a[:-1]])               # pixels with open air above
    t[up] += 0.18
    out = lo + (hi - lo) * np.clip(t, 0, 1)[..., None]
    for k in range(7):                                                    # hairline cracks
        x, y = int(rnd(seed, 'cx', k) * ww), int(rnd(seed, 'cy', k) * hh)
        for j in range(4 + int(rnd(seed, 'cl', k) * 5)):
            if 0 <= x < ww and 0 <= y < hh and a[y, x]: out[y, x] = (30, 30, 36)
            x += 1 if rnd(seed, 'dx', k, j) < 0.5 else -1; y += 1
    for k in range(16):                                                   # lichen-dark pits
        x, y = int(rnd(seed, 'px', k) * ww), int(rnd(seed, 'py', k) * hh)
        if a[y, x]: out[y, x] = (62, 70, 62)
    edge = a & ~binary_erosion(a, np.ones((3, 3), bool))
    out[edge] = (30, 30, 36)
    return np.clip(out, 0, 255).astype(np.uint8)

def druddighul_statue(M, x0, y0, cy_px, seed):
    """A stone Druddighul (user 2026-11-21): MonoMyth's Druddighul, the decrepit dragon of the Apocryphal
    Bastion's ruined castle (its overworld sprite, graphics 0x128), drawn at twice its size, in old weathered
    stone with snow on it; nothing under it (user); its figure centred, to the pixel, on the tree cross's arm
    beside it (cy_px: the arm's middle, in map pixels). Laid over the cells x0..x0+3."""
    im = np.array(Image.open(DRUDDIGHUL).convert('RGBA'))
    im = im.repeat(2, 0).repeat(2, 1)                    # 64 x 64
    rgb, a = im[..., :3], im[..., 3] > 0
    st = weathered_stone(rgb, a, seed)
    rows = np.where(a.any(1))[0]; cols = np.where(a.any(0))[0]
    fig = st[rows[0]:rows[-1] + 1, cols[0]:cols[-1] + 1]; fa = a[rows[0]:rows[-1] + 1, cols[0]:cols[-1] + 1]
    fh, fw = fa.shape
    top = int(round(cy_px - fh / 2)); left = x0 * 16 + (64 - fw) // 2
    ty0 = top // 16; ty1 = (top + fh - 1) // 16
    for ty in range(ty0, ty1 + 1):
        for tx in range(x0, x0 + 4):
            c = np.zeros((16, 16, 3), np.uint8); ca = np.zeros((16, 16), bool)
            for py in range(16):
                for px in range(16):
                    fy, fx_ = ty * 16 + py - top, tx * 16 + px - left
                    if 0 <= fy < fh and 0 <= fx_ < fw and fa[fy, fx_]:
                        c[py, px] = fig[fy, fx_]; ca[py, px] = True
            if ca.any():
                M.obj[ty][tx].append((c, ca)); M.otag[ty, tx] = 'statue'

def buried_grave(M, x, y, seed):
    """A half-buried grave: Dreamstone Mysteries' headstone sunk into the snow (four to six pixels), the snow
    heaped against its foot."""
    s = np.asarray(DM.metatile(0x3A5), np.uint8); a = ~(s == _DMSNOW).all(-1)
    d = 4 + int(rnd(seed, 'd', x, y) * 3)
    img = np.zeros_like(s); al = np.zeros_like(a)
    img[d:] = s[:16 - d]; al[d:] = a[:16 - d]
    cols = np.where(al.any(0))[0]
    for xx in range(max(cols[0] - 1, 0), min(cols[-1] + 2, 16)):  # the heap: uneven, over its foot
        top = 12 - int(rnd(seed, 'h', x, y, xx // 2) * 2)
        for yy in range(top, 16):
            img[yy, xx] = (238, 242, 250) if yy > top else (210, 220, 238); al[yy, xx] = yy < 15 or al[yy, xx]
    M.place([[(img, al)]], x, y, 'grave')

def stone_ring(M, cx, cy, seed):
    """A ring of half-buried graves round a statue (user): eight, about a statue's width and a half out from its
    middle (cx, cy: map cells), on snow only."""
    import math
    done = set()
    for k in range(8):
        ang = k * math.pi / 4 + 0.39
        x = int(round(cx + 3.9 * math.cos(ang))); y = int(round(cy + 3.4 * math.sin(ang)))
        if (x, y) in done or not M.free(x, y, 1, 1): continue
        done.add((x, y)); buried_grave(M, x, y, seed)

def flowers(M, seed, n_clusters, avoid):
    """Snow flowers the way they grow: a few clumps (two to five plants each, touching), in the open snow away
    from the paths and the graves, none scattered alone."""
    placed = 0; k = 0; seeds = []
    free = lambda xx, yy: M.gtag[yy, xx] == 'snow' and M.otag[yy, xx] is None and (xx, yy) not in avoid
    while placed < n_clusters and k < 2000:
        k += 1
        x = 3 + int(rnd(seed, 'x', k) * (W - 6)); y = 13 + int(rnd(seed, 'y', k) * (H - 20))
        if not all(free(xx, yy) for xx, yy in ((x, y), (x + 1, y), (x - 1, y), (x, y + 1), (x, y - 1))): continue
        if any(max(abs(x - a), abs(y - b)) < 8 for a, b in seeds): continue     # (clumps well apart)
        seeds.append((x, y))
        size = 2 + int(rnd(seed, 'n', k) * 4); cells = [(x, y)]
        for j in range(12):
            if len(cells) >= size: break
            cx, cy = cells[int(rnd(seed, 'c', k, j) * len(cells))]
            dx, dy = ((1, 0), (-1, 0), (0, 1), (0, -1))[int(rnd(seed, 'd', k, j) * 4)]
            c = (cx + dx, cy + dy)
            if c not in cells and M.gtag[c[1], c[0]] == 'snow' and M.otag[c[1], c[0]] is None and c not in avoid:
                cells.append(c)
        for (cx, cy) in cells: M.ground(cx, cy, ef(0xee), 'snow')
        placed += 1

def palisade(M, x0, y0):
    """The grand entrance: Crown's palisade gate (its walled capital, cells 43-55 x 5-14), charred: its timber
    burnt dark, its stone the fortress stone, its green lanterns a ghostly cold flame; the dark within is the way
    down. Crown's dragon statues (darkened, as in Mirroh) stand before it as gargoyles."""
    b = mm.cut('c33', 43, 5, 13, 8, ground=(0x8, 0x9, 0x4, 0x5, 0xa, 0xb, 0x1, 0x13, 0x12, 0x19, 0x2e0, 0x2e1),
               ring=False)                              # (its own stone shares the wall's colours: grass only)
    def tone(i):
        f = i.astype(int); r, g, bl = f[..., 0], f[..., 1], f[..., 2]
        out = v3.to_ef(i)
        wood = (r > bl + 25) & (r > g)                   # timber: charred
        out[wood] = mm.gloom(i, 0.62, (26, 18, 20), keep_snow=False)[wood]
        glow = (g > r + 25) & (g > bl + 10)              # the lanterns' green: a cold ghost flame
        gl = v3._lum(f.astype(float))[..., None] / 255.0
        out[glow] = (np.array([70, 150, 170]) * 0.4 + np.array([150, 230, 240]) * 0.6 * gl[glow]).astype(np.uint8)
        return v3.cstone(out)
    M.place(b, x0, y0, 'gate', fn=tone, check=False)
    for dy in range(8):
        for dx in range(13):
            if b[dy][dx] is not None: M.gtag[y0 + dy, x0 + dx] = 'gatebody'
    mm.gargoyle(M, x0 + 2, y0 + 8); mm.gargoyle(M, x0 + 9, y0 + 8)
    M.gtag[y0 + 7, x0 + 6] = 'door'

def compose():
    M = mm.Map()
    for y in range(H):
        for x in range(W): M.ground(x, y, ef(0xed), 'snow')
    O = 4                                               # (everything below the fortress wall: four rows down)
    # --- the fortress wall across the top (the mountain's foot): crenels on row 8, its face, its foot on row 11;
    # the grand entrance stands out from it (its back against the wall, as in Crown), the dark within the way down
    v3.L = np.zeros((H, W), int); v3.L[0:9, 2:42] = 1; v3.FACES = {1: 2}
    v3.walls(M)
    # (audit 2026-12-04: the level map's raised slope gave it side parapets at x 2 and 41 running up behind the wall,
    # under the trees closing the slope: stubs of wall showed above the corner towers and at the top edge. The slope is
    # snow under the trees: only the wall across, and its corner towers, are wall.)
    for y in range(0, 8):
        for x in (2, 41):
            if M.gtag[y, x] == 'wall': M.ground(x, y, ef(0xed), 'snow')
    palisade(M, 15, 8)
    # the slope above the wall: closed by trees
    for x in range(2, 42, 2): trees(M, x, 1, 3)
    # --- the trees closing it round: the two sides (columns), the foot (blocks either side of the way in)
    for x in (0, 42):
        for y in range(0, H - 2, 4): trees(M, x, y + 1, 2)
    for x in list(range(2, 19, 2)) + list(range(25, 42, 2)):
        for y in (37 + O, 41 + O): trees(M, x, y + 1, 2)
    # --- the cross: the band across, the column down through it
    for x in range(10, 34, 2):
        if x in (20, 22): continue
        trees(M, x, 23 + O, 2)
    for y in (17, 21, 25, 29):
        if y == 17: continue                            # (its head starts below the roses)
        trees(M, 20, y + O, 2, tip=(y == 21)); trees(M, 22, y + O, 2, tip=(y == 21))
    trees(M, 21, 33 + O, 1)
    # --- a stone Druddighul either side of the cross (user: in place of the mausoleums), centred to the pixel on
    # the cross's arm, and across the gap between the arm's ends and the trees closing the yard
    arm = [y * 16 + py for y in range(H) for (img, al) in M.obj[y][10] for py in range(16) if al[py].any()
           and 23 <= y <= 32]
    cy = (min(arm) + max(arm) + 1) / 2
    druddighul_statue(M, 4, 0, cy, 'dw'); druddighul_statue(M, 36, 0, cy, 'de')
    # --- headstones in rows in the four quarters (every other cell, as in Dreamstone Mysteries)
    for (x0, x1, y0, y1) in ((5, 17, 15, 21), (26, 38, 15, 21), (5, 17, 29, 35), (26, 38, 29, 35)):
        for y in range(y0 + O, y1 + O + 1, 2):
            for x in range(x0, x1 + 1, 2):
                if M.free(x, y, 1, 1) and not (35 <= x <= 37 and 31 + O <= y <= 33 + O) \
                        and not ((3 <= x <= 8 or 35 <= x <= 40) and 24 <= y <= 32): mm.headstone(M, x, y)
    # the open grave (Dreamstone Mysteries' dug earth), lower right
    M.place(dm([[0x103, 0x104, 0x105], [0x10b, 0x10c, 0x10d], [0x113, 0x114, 0x115]]), 35, 31 + O, 'grave', check=False)
    # --- the winter roses at the head, between the gargoyles
    for x, y in ((21, 17), (20, 18), (22, 18), (21, 19)):
        M.place(dm([[0x4]], ancient), x, y, 'flowers', check=False)
    # --- a stone Druddighul either side of the cross (user: in place of the mausoleums)
    # --- the way in at the foot: the fence, the hedges, the way down to Mirroh
    M.place(dm([[0x149, 0x149, 0x13a, None, None, 0x138, 0x149, 0x149]]), 18, 37 + O, 'fence', check=False)
    for y in range(39 + O, H):
        M.place(dm([[0xc7]], ancient), 19, y, 'hedge', check=False); M.place(dm([[0xc7]], ancient), 24, y, 'hedge', check=False)
    v3.stone_pass(M)
    # --- snow flowers in a few natural clumps (user: the scattered ones looked odd)
    paths = {(x, y) for x in range(19, 25) for y in range(12, H)}
    flowers(M, 'fl', 10, paths)
    for x in (20, 21, 22, 23): M.gtag[H - 1, x] = 'warp'
    return M

def main(outdir):
    os.makedirs(outdir, exist_ok=True)
    M = compose(); img = M.render()
    Image.fromarray(img).save(os.path.join(outdir, 'necropolis_grounds.png'))
    Image.fromarray(img).resize((W * 32, H * 32), 0).save(os.path.join(outdir, 'necropolis_grounds_2x.png'))
    return M

if __name__ == '__main__':
    main(sys.argv[1] if len(sys.argv) > 1 else '/home/claude/scratch/necro')
