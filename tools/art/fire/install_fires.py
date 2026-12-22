"""Install MonoMyth's Tarragon fire (tools/art/fire/tarragon.py) in place of the old flames, and the burst to life
(user 2026-12-22). Idempotent: every write is computed from the unlit art, never from an earlier run's output.

1. The Lake of Lament bonfires (Kimaris's Trial): the 4-frame loop in BLUE and white (user: "blue and white instead of
   red/orange/yellow") over the approved bonfire stacks (their own wood kept; user, recommendation 2). It replaces the
   Battle Pyramid torch's 3 frames on the same 8 tiles (primary necropolis_lake_tiles 409-416: the tip's cell, then the
   fire's), in the lake's flame-only palette 10.
2. Arceus's ice shrine fire rings (PellucaIcePath): natural orange, as in Tarragon's hall (user), in place of the holy
   sapphire flame. The flame is now drawn over the unlit ring (the ring's own tiles under it, the flame on the
   metatile's middle layer), so it needs only its own colours: palette 11's two free entries (14, 15) and its pale
   yellow (10). Tiles: the ring's cell keeps tiles 431-434; the tip rising into the cell above gets two new tiles,
   448-449 (DR_ICE_PATH_FIRE_TIP_TILE), and a metatile of its own (0x281: the floor above the ring, the tip on top).
3. The burst: graphics/field_effects/pics/dr_fire_burst.png (8 frames, 16x32), its two palettes (orange, blue).
   Code: src/dr_fire_burst.c (special DrFireBurst); scripts: the lake's DR_NL_FireFlares, the shrine's awakening.
Usage: python3 tools/art/fire/install_fires.py   (then make)
"""
import os, re, struct, sys
import numpy as np
from PIL import Image
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, HERE)
import tarragon as T
C = os.path.join(T.REPO, 'codebase') + '/'

def write_pal(path, cols):
    cols = list(cols) + [(0, 0, 0)] * (16 - len(cols))
    open(path, 'w').write('JASC-PAL\r\n0100\r\n16\r\n' + ''.join('%d %d %d\r\n' % c for c in cols))

def read_pal(path):
    return [tuple(map(int, l.split())) for l in open(path).read().split('\n')[3:19]]

def put_tiles(png, first, tiles):
    """Write 8x8 index tiles into a tileset's tiles.png from tile `first` on (growing it by whole rows if needed)."""
    im = Image.open(png); pal = im.getpalette(); a = np.array(im)
    need = ((first + len(tiles) + 15) // 16) * 8
    if a.shape[0] < need: a = np.vstack([a, np.zeros((need - a.shape[0], a.shape[1]), np.uint8)])
    for i, t in enumerate(tiles):
        n = first + i; a[(n // 16) * 8:(n // 16) * 8 + 8, (n % 16) * 8:(n % 16) * 8 + 8] = t
    out = Image.fromarray(a, 'P'); out.putpalette(pal); out.save(png)

def quads(c, cy):
    """A 32-tall canvas's cell `cy` (0 the tip's cell, 1 the fire's) as its four 8x8 tiles, TL TR BL BR."""
    return [c[cy * 16 + (q // 2) * 8:cy * 16 + (q // 2) * 8 + 8, (q % 2) * 8:(q % 2) * 8 + 8] for q in range(4)]

def column(tiles):
    return np.vstack(tiles)

def save_idx(path, a, cols):
    im = Image.fromarray(a.astype(np.uint8), 'P'); im.putpalette([v for c in cols for v in c] + [0] * (768 - 3 * len(cols))); im.save(path)

# ---------------------------------------------------------------- 1. the lake
def lake():
    LT = C + 'data/tilesets/primary/necropolis_lake_tiles/tiles.png'
    SD = C + 'data/tilesets/secondary/necropolis_lake/'
    write_pal(SD + 'palettes/10.pal', T.BLUE)                         # (palette 10: the flame's alone)
    pal = T.BLUE + [(0, 0, 0)] * 11
    lp = T.loop()                                                      # levels 1-4 == palette 10's indices 1-4
    ad = SD + 'anim/flame/'
    for f in os.listdir(ad): os.remove(ad + f)
    for k, f in enumerate(lp):
        save_idx(ad + '%d.png' % k, column(quads(f, 0) + quads(f, 1)), pal)
    put_tiles(LT, 409, quads(lp[0], 0) + quads(lp[0], 1))
    p = C + 'src/tileset_anims.c'; s = open(p).read()
    a, b = s.index('// --- NecropolisLake bonfires'), s.index('// --- end NecropolisLake ---')
    n = len(lp)
    blk = ('// --- NecropolisLake bonfires (build_lake.py; the flame since 2026-12-22: tools/art/fire/install_fires.py,\n'
           '// MonoMyth\'s Tarragon fire in blue and white, 4 frames) ---\n'
           + ''.join('static const u16 sTilesetAnims_NecropolisLake_Flame%d[] = INCBIN_U16("data/tilesets/secondary/necropolis_lake/anim/flame/%d.4bpp");\n' % (k, k) for k in range(n))
           + 'static const u16 *const sTilesetAnims_NecropolisLake_Flame[] = {\n' + ''.join('    sTilesetAnims_NecropolisLake_Flame%d,\n' % k for k in range(n)) + '};\n\n'
           + 'static void TilesetAnim_NecropolisLake(u16 timer)\n{\n    if (timer % 8 == 0)\n'
           + '        AppendTilesetAnimToBuffer(sTilesetAnims_NecropolisLake_Flame[(timer / 8) %% %d], (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(409)), 8 * TILE_SIZE_4BPP);\n}\n\n' % n
           + 'void InitTilesetAnim_NecropolisLake(void)\n{\n    sSecondaryTilesetAnimCounter = 0;\n    sSecondaryTilesetAnimCounterMax = %d;\n' % (8 * n)
           + '    sSecondaryTilesetAnimCallback = TilesetAnim_NecropolisLake;\n}\n')
    open(p, 'w').write(s[:a] + blk + s[b:])

# ---------------------------------------------------------------- 2. the ice shrine
RING_UNLIT, TIP_BASE, RING_LIT, TIP_LIT = 0x21C, 0x215, 0x280, 0x281
SHRINE_SLOT, SHRINE_LEVEL = 11, {1: 14, 2: 15, 3: 15, 4: 10}         # palette 11: 14, 15 free; 10 its pale yellow
SHRINE_NEW = {14: (248, 104, 0), 15: (248, 152, 0)}
TIP_TILE = 448

def shrine():
    PD = C + 'data/tilesets/primary/pelluca_ice_path_tiles/'
    SD = C + 'data/tilesets/secondary/pelluca_ice_path/'
    pp = SD + 'palettes/%02d.pal' % SHRINE_SLOT; cols = read_pal(pp)
    assert cols[10] == (232, 224, 136), cols[10]
    for i, c in SHRINE_NEW.items(): cols[i] = c
    write_pal(pp, cols)
    lut = np.zeros(5, np.uint8)
    for k, v in SHRINE_LEVEL.items(): lut[k] = v
    lp = [lut[f] for f in T.loop()]
    for f in os.listdir(PD + 'anim/fire/'): os.remove(PD + 'anim/fire/' + f)
    os.makedirs(PD + 'anim/fire_tip/', exist_ok=True)
    for f in os.listdir(PD + 'anim/fire_tip/'): os.remove(PD + 'anim/fire_tip/' + f)
    for k, f in enumerate(lp):
        save_idx(PD + 'anim/fire/%d.png' % k, np.hstack(quads(f, 1)), cols)            # (the format it had: a row)
        tip = quads(f, 0); assert not tip[0].any() and not tip[1].any()                 # (the tip: its lower half only)
        save_idx(PD + 'anim/fire_tip/%d.png' % k, np.hstack(tip[2:]), cols)
    put_tiles(PD + 'tiles.png', 431, quads(lp[0], 1))
    put_tiles(PD + 'tiles.png', TIP_TILE, quads(lp[0], 0)[2:])
    mt = bytearray(open(SD + 'metatiles.bin', 'rb').read()); at = bytearray(open(SD + 'metatile_attributes.bin', 'rb').read())
    ent = lambda m: list(struct.unpack_from('<12H', mt, (m - 512) * 24))
    ring, tipb = ent(RING_UNLIT), ent(TIP_BASE)
    assert not any(ring[4:]) and not any(tipb[8:])
    lit = ring[:4] + [(431 + q) | SHRINE_SLOT << 12 for q in range(4)] + [0] * 4          # the ring; over it the flame
    tip = tipb[:8] + [0, 0, TIP_TILE | SHRINE_SLOT << 12, (TIP_TILE + 1) | SHRINE_SLOT << 12]   # the floor; the tip on top
    n = len(mt) // 24
    assert n in (TIP_LIT - 512, TIP_LIT - 512 + 1), n
    if n == TIP_LIT - 512:
        mt += bytes(24); at += struct.pack('<H', struct.unpack_from('<H', at, 2 * (TIP_BASE - 512))[0])
    struct.pack_into('<12H', mt, (RING_LIT - 512) * 24, *lit); struct.pack_into('<12H', mt, (TIP_LIT - 512) * 24, *tip)
    open(SD + 'metatiles.bin', 'wb').write(mt); open(SD + 'metatile_attributes.bin', 'wb').write(at)
    h = C + 'include/constants/metatile_labels.h'; s = open(h).read()
    if 'DR_ICE_PATH_FIRE_TIP_TILE' not in s:
        s = s.replace('#define DR_ICE_PATH_FIRE_FRAMES                4\n',
                      '#define DR_ICE_PATH_FIRE_FRAMES                4\n'
                      '#define DR_ICE_PATH_FIRE_TIP_TILE              %d   // the flame\'s tip, over the cell above each ring (2 tiles; tools/art/fire/install_fires.py)\n'
                      '#define METATILE_PellucaIcePath_FireLit        0x%X\n#define METATILE_PellucaIcePath_FireTip        0x%X\n' % (TIP_TILE, RING_LIT, TIP_LIT))
        open(h, 'w').write(s)
    p = C + 'src/tileset_anims.c'; s = open(p).read()
    old_c = '// holy sapphire flame on a run of DR_ICE_PATH_FIRE_TILES dedicated primary tiles from DR_ICE_PATH_FIRE_TILE (only\n// the lit-ring metatile uses them, so the flames show once the shrine has awakened). A new frame every 8 game frames.\n'
    if old_c in s:
        s = s.replace(old_c, '// Tarragon fire (MonoMyth; natural orange, user 2026-12-22; tools/art/fire/install_fires.py) on a run of\n'
                      '// DR_ICE_PATH_FIRE_TILES dedicated primary tiles from DR_ICE_PATH_FIRE_TILE, and its tip on 2 more from\n'
                      '// DR_ICE_PATH_FIRE_TIP_TILE (only the lit metatiles use them, so the flames show once the shrine has awakened).\n'
                      '// A new frame every 8 game frames.\n')
        s = s.replace('    gTilesetAnims_PellucaIcePath_Fire_Frame2, gTilesetAnims_PellucaIcePath_Fire_Frame3,\n};\n',
                      '    gTilesetAnims_PellucaIcePath_Fire_Frame2, gTilesetAnims_PellucaIcePath_Fire_Frame3,\n};\n'
                      + ''.join('static const u16 gTilesetAnims_PellucaIcePath_FireTip_Frame%d[] = INCBIN_U16("data/tilesets/primary/pelluca_ice_path_tiles/anim/fire_tip/%d.4bpp");\n' % (k, k) for k in range(4))
                      + 'static const u16 *const gTilesetAnims_PellucaIcePath_FireTip[] = {\n'
                      '    gTilesetAnims_PellucaIcePath_FireTip_Frame0, gTilesetAnims_PellucaIcePath_FireTip_Frame1,\n'
                      '    gTilesetAnims_PellucaIcePath_FireTip_Frame2, gTilesetAnims_PellucaIcePath_FireTip_Frame3,\n};\n', 1)
        s = s.replace('                                  DR_ICE_PATH_FIRE_TILES * TILE_SIZE_4BPP);\n}\n',
                      '                                  DR_ICE_PATH_FIRE_TILES * TILE_SIZE_4BPP);\n'
                      '    if (timer % 8 == 1)\n'
                      '        AppendTilesetAnimToBuffer(gTilesetAnims_PellucaIcePath_FireTip[(timer / 8) % DR_ICE_PATH_FIRE_FRAMES],\n'
                      '                                  (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(DR_ICE_PATH_FIRE_TIP_TILE)),\n'
                      '                                  2 * TILE_SIZE_4BPP);\n}\n', 1)
        open(p, 'w').write(s)

# ---------------------------------------------------------------- 3. the burst
def burst():
    fr = T.burst()
    save_idx(C + 'graphics/field_effects/pics/dr_fire_burst.png', np.vstack(fr), T.ORANGE_FULL)
    d = C + 'graphics/field_effects/palettes/'
    # the orange burst matches the shrine's flame (its three colours); the blue the lake's
    sh = [(0, 0, 0), SHRINE_NEW[14], SHRINE_NEW[15], SHRINE_NEW[15], (232, 224, 136)]
    write_pal(d + 'dr_fire_burst_orange.pal', sh)
    write_pal(d + 'dr_fire_burst_blue.pal', T.BLUE)
    return len(fr)

if __name__ == '__main__':
    lake(); shrine(); print('burst frames', burst())
