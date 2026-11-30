"""The chapel's midnight vigil (Litwick; the user chose it 2026-11-29, his lines 2026-11-30): the art and map pieces.

  * Unlit candles: every candle metatile in Mirroh's chapel (the two candelabra tops at the back, the two by the altar
    steps, the altar's two tall candles and its two side candles) gets an unlit twin. Each flame (its red and yellow
    pixels, with the dark rim drawn round them above the candle's top) is painted out with the wall or wood beside it,
    and its lowest red pixel, the wick inside the candle's top, turns dark. The twins are appended to the chapel's
    secondary tileset as metatiles 0x268.. (UNLIT below); their new tiles after its own 16.
  * The violet flame: a 16x16 object, two frames that flicker (OBJ_EVENT_GFX_DR_WISP_FLAME). Drawn so that, put on the
    east candelabra by the altar steps (12,5), it burns on that candelabra's middle candle.
  * map.json: the priest, the Templar sister and the mourner hide at night (FLAG_TEMP_11, set on transition); the
    flame is the last object (FLAG_TEMP_12), so the people keep local ids 1-3 and the flame is 4.
Idempotent; build_interiors.py and build_people.py call install() after they write the chapel.
Usage: python3 tools/art/mirroh/chapel_vigil.py [install|preview OUT.png]"""
import os, sys, json
import numpy as np
from PIL import Image, ImageDraw
HERE = os.path.dirname(os.path.abspath(__file__))
R = os.path.abspath(os.path.join(HERE, '..', '..', '..'))
C = os.path.join(R, 'codebase')
sys.path.insert(0, os.path.join(R, 'tools'))
import render_layout as RL

SEC = os.path.join(C, 'data/tilesets/secondary/mirroh_int_chapel')
BASE_MT, BASE_TILES = 104, 16                    # the chapel's own secondary metatiles and tiles (build_interiors)
LIT = [0x205, 0x22d, 0x230, 0x22e, 0x22f, 0x234, 0x236]   # (0x237, under 0x22f, is that tall candle's foot: no flame)
UNLIT = {m: 0x200 + BASE_MT + i for i, m in enumerate(LIT)}      # 0x205 -> 0x268, ... 0x236 -> 0x26E
# Night-lit twins: at night the palettes are tinted dark (src/dr_chapel_vigil.c) but the flame-only colours are spared
# (BG palette 0's 8 and 13, palette 4's 7 and 12), so a candle still burns bright in the dark. The flames on the
# candelabra tops also use palette 0's 14, a yellow the gold trim shares; their twins draw those pixels in 13 instead.
NIGHT_SWAP = (0, 14, 13)                                           # (palette, from, to) in the flames only
NIGHTLIT = {0x205: 0x26F, 0x22d: 0x270, 0x230: 0x271}             # the others need no twin (no 14 in their flames)
RED, YEL = (200, 56, 32), {(232, 224, 112), (208, 208, 96)}
DARK = (40, 40, 48)
FLAME_PNG = os.path.join(C, 'graphics/object_events/pics/misc/dr_wisp_flame.png')
FLAME_PAL = [(115, 197, 165), (72, 24, 120), (144, 64, 216), (200, 144, 248), (240, 224, 255)]
FLAME_FRAMES = [[
    "................",
    "................",
    "................",
    "........2.......",
    "........2.......",
    ".......232......",
    ".......232......",
    "......23432.....",
    "......23432.....",
    ".......343......",
], [
    "................",
    "................",
    "................",
    "................",
    ".......2........",
    ".......22.......",
    ".......232......",
    "......2332......",
    "......23432.....",
    ".......343......",
]]
SPOT0 = (12, 5)


def ts():
    return RL.TS('LAYOUT_MIRROH_CHAPEL')


def grid(T, m):
    """the metatile's bottom layer as (index, palette) 16x16 grids, as drawn (flips applied)"""
    ent = T.pm[m] if m < 512 else T.sm[m - 512]
    assert all(int(v) == 0 for v in ent[4:]), hex(m)   # candles are bottom-layer only
    g = np.zeros((16, 16), int); P = np.zeros((16, 16), int)
    for q, v in enumerate(int(v) for v in ent[:4]):
        t = T.tile(v & 0x3FF)
        if v & 0x400: t = t[:, ::-1]
        if v & 0x800: t = t[::-1]
        g[(q // 2) * 8:(q // 2) * 8 + 8, (q % 2) * 8:(q % 2) * 8 + 8] = t
        P[(q // 2) * 8:(q // 2) * 8 + 8, (q % 2) * 8:(q % 2) * 8 + 8] = v >> 12
    return g, P


def unlit(T, m):
    g, P = grid(T, m)
    rgb = lambda y, x: tuple(T.pal[P[y, x]][g[y, x]])
    cand = {(y, x) for y in range(16) for x in range(16) if rgb(y, x) == RED or rgb(y, x) in YEL}
    seen, comps = set(), []
    for s in sorted(cand):
        if s in seen or rgb(*s) != RED: continue
        comp, stack = set(), [s]
        while stack:
            p = stack.pop()
            if p in comp: continue
            comp.add(p)
            for d in ((1, 0), (-1, 0), (0, 1), (0, -1)):
                n = (p[0] + d[0], p[1] + d[1])
                if n in cand and n not in comp: stack.append(n)
        seen |= comp; comps.append(comp)
    out = g.copy()
    for comp in comps:
        wick_row = max(y for y, x in comp if rgb(y, x) == RED)
        wick = {(y, x) for y, x in comp if y == wick_row and rgb(y, x) == RED}
        rim = {(y + dy, x + dx) for y, x in comp for dy, dx in ((1, 0), (-1, 0), (0, 1), (0, -1))
               if 0 <= y + dy < 16 and 0 <= x + dx < 16 and y + dy < wick_row and rgb(y + dy, x + dx) == DARK}
        gone = (comp - wick) | rim
        for y, x in sorted(gone):
            x0 = (x // 8) * 8
            row = [xx for xx in range(x - 1, x0 - 1, -1)] + [xx for xx in range(x + 1, x0 + 8)]
            src = next(xx for xx in row if (y, xx) not in gone and (y, xx) not in cand)
            out[y, x] = g[y, src]
        for y, x in wick:
            out[y, x] = T.pal[P[y, x]].index(DARK)
    return g, P, out


def flame_pixels(T, m):
    g, P, out = unlit(T, m)
    return g, P, (g != out)


def install():
    T = ts()
    mt = np.fromfile(SEC + '/metatiles.bin', '<u2').reshape(-1, 12)
    attr = np.fromfile(SEC + '/metatile_attributes.bin', '<u2')
    tim = Image.open(SEC + '/tiles.png'); pal = tim.getpalette(); tpx = np.array(tim)
    ntiles = (tpx.shape[0] // 8) * 16
    assert len(mt) >= BASE_MT and len(tpx) >= BASE_TILES // 16 * 8, len(mt)
    mt, attr = mt[:BASE_MT].copy(), attr[:BASE_MT].copy()
    tiles = [tpx[(i // 16) * 8:(i // 16) * 8 + 8, (i % 16) * 8:(i % 16) * 8 + 8] for i in range(BASE_TILES)]
    T.st = T.st[:BASE_TILES]; T.sm = T.sm[:BASE_MT]
    new_mt = []
    for m in LIT:
        g, P, out = unlit(T, m)
        ent = [int(v) for v in (T.pm[m] if m < 512 else T.sm[m - 512])]
        for q in range(4):
            a = out[(q // 2) * 8:(q // 2) * 8 + 8, (q % 2) * 8:(q % 2) * 8 + 8]
            b = g[(q // 2) * 8:(q // 2) * 8 + 8, (q % 2) * 8:(q % 2) * 8 + 8]
            if (a == b).all(): continue
            k = next((i for i, t in enumerate(tiles) if (t == a).all()), None)
            if k is None: tiles.append(a.astype(np.uint8)); k = len(tiles) - 1
            ent[q] = (512 + k) | (ent[q] & 0xF000)           # unflipped, the same palette
        new_mt.append(ent)
    for m in NIGHTLIT:                                            # the night-lit twins, after the unlit ones
        g, P, fl = flame_pixels(T, m)
        out = g.copy(); sw = fl & (P == NIGHT_SWAP[0]) & (g == NIGHT_SWAP[1]); out[sw] = NIGHT_SWAP[2]
        assert sw.any(), hex(m)
        ent = [int(v) for v in (T.pm[m] if m < 512 else T.sm[m - 512])]
        for q in range(4):
            a = out[(q // 2) * 8:(q // 2) * 8 + 8, (q % 2) * 8:(q % 2) * 8 + 8]
            b = g[(q // 2) * 8:(q // 2) * 8 + 8, (q % 2) * 8:(q % 2) * 8 + 8]
            if (a == b).all(): continue
            k = next((i for i, t in enumerate(tiles) if (t == a).all()), None)
            if k is None: tiles.append(a.astype(np.uint8)); k = len(tiles) - 1
            ent[q] = (512 + k) | (ent[q] & 0xF000)
        new_mt.append(ent)
    mt = np.vstack([mt, np.array(new_mt, '<u2')])
    attr = np.concatenate([attr, np.array([attr[m - 0x200] for m in LIT + list(NIGHTLIT)], '<u2')])
    h = (len(tiles) + 15) // 16
    sheet = np.zeros((h * 8, 128), np.uint8)
    for i, t in enumerate(tiles): sheet[(i // 16) * 8:(i // 16) * 8 + 8, (i % 16) * 8:(i % 16) * 8 + 8] = t
    im = Image.fromarray(sheet, 'P'); im.putpalette(pal); im.save(SEC + '/tiles.png')
    mt.astype('<u2').tofile(SEC + '/metatiles.bin'); attr.astype('<u2').tofile(SEC + '/metatile_attributes.bin')
    for f in ('tiles.4bpp', 'tiles.4bpp.lz'):
        p = os.path.join(SEC, f)
        if os.path.exists(p): os.remove(p)
    assert len(mt) == BASE_MT + len(LIT) + len(NIGHTLIT) and all(NIGHTLIT[m] == 0x200 + BASE_MT + len(LIT) + i for i, m in enumerate(NIGHTLIT))
    print('unlit metatiles', ', '.join('%#x->%#x' % (m, UNLIT[m]) for m in LIT),
          '| night-lit', ', '.join('%#x->%#x' % (m, NIGHTLIT[m]) for m in NIGHTLIT), '| tiles', len(tiles))
    # the flame
    im = Image.new('P', (16, 32)); flat = []
    for c in FLAME_PAL + [(0, 0, 0)] * (16 - len(FLAME_PAL)): flat += c
    im.putpalette(flat)
    for f, rows in enumerate(FLAME_FRAMES):
        for y, r in enumerate(rows):
            for x, ch in enumerate(r):
                if ch != '.': im.putpixel((x, f * 16 + y), int(ch))
    im.save(FLAME_PNG)
    # the map: the people hide at night; the flame last
    mj = os.path.join(C, 'data/maps/MirrohChapel/map.json'); d = json.load(open(mj))
    objs = [o for o in d['object_events'] if o['script'] != 'DR_MC_Flame']
    for o in objs:
        if o['script'] in ('DR_MP_Priest', 'DR_MP_TemplarSister', 'DR_MP_Mourner'): o['flag'] = 'FLAG_TEMP_11'
    assert [o['script'] for o in objs] == ['DR_MP_Priest', 'DR_MP_TemplarSister', 'DR_MP_Mourner'], [o['script'] for o in objs]
    objs.append({"graphics_id": "OBJ_EVENT_GFX_DR_WISP_FLAME", "x": SPOT0[0], "y": SPOT0[1], "elevation": 3,
                 "movement_type": "MOVEMENT_TYPE_NONE", "movement_range_x": 0, "movement_range_y": 0,
                 "trainer_type": "TRAINER_TYPE_NONE", "trainer_sight_or_berry_tree_id": "0",
                 "script": "DR_MC_Flame", "flag": "FLAG_TEMP_12"})
    d['object_events'] = objs
    json.dump(d, open(mj, 'w'), indent=2); open(mj, 'a').write('\n')


SPARED = {(0, 8), (0, 13), (4, 7), (4, 12)}                       # (BG palette, index): the flames' own colours
def night_rgb(c):
    """the night tint, as src/dr_chapel_vigil.c does it on 5-bit colours"""
    r, g, b = (v >> 3 for v in c)
    r, g, b = r * 3 // 10, g * 3 // 10 + 1, b * 5 // 10 + 3
    return tuple(min(31, v) << 3 for v in (r, g, b))


def preview(out):
    T = ts()
    L = T.L; W, H = L['width'], L['height']
    cells = np.fromfile(os.path.join(C, L['blockdata_filepath']), '<u2').reshape(H, W) & 0x3FF
    day_pal = [list(p) for p in T.pal]
    night_pal = [[c if (b, i) in SPARED else night_rgb(c) for i, c in enumerate(p)] for b, p in enumerate(T.pal)]
    def draw(unl, night, flame, nl=False):
        T.pal = night_pal if night else day_pal
        img = np.zeros((H * 16, W * 16, 3), np.uint8)
        for y in range(H):
            for x in range(W):
                m = int(cells[y, x])
                mm = UNLIT[m] if unl and m in UNLIT else (NIGHTLIT[m] if nl and m in NIGHTLIT else m)
                img[y * 16:y * 16 + 16, x * 16:x * 16 + 16] = T.metatile(mm)
        if flame:
            fx, fy = SPOT0
            for y, r in enumerate(FLAME_FRAMES[0]):
                for x, ch in enumerate(r):
                    if ch != '.': img[fy * 16 + y, fx * 16 + x] = FLAME_PAL[int(ch)]
        return img
    panels = [('day', draw(False, False, False)), ('night falls: the candles still burning', draw(False, True, False, True)),
              ('the last flame', draw(True, True, True))]
    S = Image.new('RGB', (len(panels) * (W * 32 + 10) + 10, H * 32 + 30), (32, 32, 38)); dr = ImageDraw.Draw(S)
    for i, (lab, im) in enumerate(panels):
        S.paste(Image.fromarray(im).resize((W * 32, H * 32), 0), (10 + i * (W * 32 + 10), 24))
        dr.text((10 + i * (W * 32 + 10), 6), lab, fill=(255, 230, 90))
    S.save(out)
    # the candles close up, lit and unlit
    Z = Image.new('RGB', (len(LIT) * 110 + 10, 230), (32, 32, 38)); dz = ImageDraw.Draw(Z)
    for i, m in enumerate(LIT):
        Z.paste(Image.fromarray(T.metatile(m)).resize((96, 96), 0), (10 + i * 110, 20))
        Z.paste(Image.fromarray(T.metatile(UNLIT[m])).resize((96, 96), 0), (10 + i * 110, 124))
        dz.text((10 + i * 110, 4), '%#x / %#x' % (m, UNLIT[m]), fill=(255, 230, 90))
    Z.save(out.replace('.png', '_candles.png'))


if __name__ == '__main__':
    if sys.argv[1] == 'install': install()
    else: preview(sys.argv[2])
