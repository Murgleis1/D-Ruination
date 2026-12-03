"""Install the slip's overworld objects (user 2026-12-03; art: ow_primal.py option B, "the great mane", and
dark_fireball.py):
  OBJ_EVENT_GFX_DR_ARMALDO              347  the Armaldo before the change: the game's own 32x32 (user: size A)
  OBJ_EVENT_GFX_DR_ARMALDO_GLOW         348  the same, in the light that closes round it
  OBJ_EVENT_GFX_DR_ARMALDO_PRIMAL       349  Primal Armaldo, the great mane (B), 32x32
  OBJ_EVENT_GFX_DR_ARMALDO_PRIMAL_GLOW  350  the same, glowing as it rushes in
  OBJ_EVENT_GFX_DR_DARK_FIREBALL        351  Crowley's Infernal Parade, 32x32, flickering as it flies
  OBJ_EVENT_GFX_DR_IMPACT_DARK          352  the summit's hit spark (DR_IMPACT's frames) in the fireball's violets
Frames (the engine's nine, sAnimTable_Standard): S, N, W standing, then S, N, W walking (the sheet's rows down /
up / left; its four frames are stand, step, stand, step). Each glow is its own palette on the same frames.
Every insertion sits between "// DR_SLIP_OW begin/end" markers (one per file), so a rerun replaces it.
Run: python3 install_ow.py"""
import os, re, sys
import numpy as np
from PIL import Image
H = os.path.dirname(os.path.abspath(__file__)); R = os.path.normpath(os.path.join(H, '..', '..', '..')); C = os.path.join(R, 'codebase')
sys.path.insert(0, H)
import ow_primal, dark_fireball, ow_size
PEOPLE = os.path.join(C, 'graphics/object_events/pics/people')

def nine(cells):          # rows: 0 down, 1 left, 2 right, 3 up; frames stand, step, stand, step
    D, L, U = cells[0], cells[1], cells[3]
    return [D[0], U[0], L[0], D[1], D[3], U[1], U[3], L[1], L[3]]

def quantize(frames, extra=()):
    cols = []
    for f in frames:
        for c in map(tuple, f[f[:, :, 3] > 0][:, :3]):
            if c not in cols: cols.append(c)
    assert len(cols) <= 15, len(cols)
    pal = [(152, 208, 160)] + cols + [(0, 0, 0)] * (15 - len(cols))
    idx = []
    for f in frames:
        g = np.zeros(f.shape[:2], np.uint8)
        for i, c in enumerate(cols):
            g[(f[:, :, 0] == c[0]) & (f[:, :, 1] == c[1]) & (f[:, :, 2] == c[2]) & (f[:, :, 3] > 0)] = i + 1
        idx.append(g)
    return idx, pal

def save(name, idx, pal):
    im = Image.fromarray(np.concatenate(idx, axis=1)); im.putpalette([v for c in pal for v in c]); im.save(os.path.join(PEOPLE, name + '.png'))

def save_pal(name, pal):
    open(os.path.join(PEOPLE, name + '.pal'), 'w', newline='').write('JASC-PAL\r\n0100\r\n16\r\n' + ''.join('%d %d %d\r\n' % c for c in pal))

def glowpal(pal, k=0.6):
    return [pal[0]] + [tuple(int(v * (1 - k) + 255 * k) for v in c) for c in pal[1:]]

GFX = [  # suffix, Camel, pic stem, pal stem, w, h
    ('ARMALDO', 'DrArmaldo', 'dr_armaldo', 'dr_armaldo', 32, 32),
    ('ARMALDO_GLOW', 'DrArmaldoGlow', 'dr_armaldo', 'dr_armaldo_glow', 32, 32),
    ('ARMALDO_PRIMAL', 'DrArmaldoPrimal', 'dr_armaldo_primal', 'dr_armaldo_primal', 32, 32),
    ('ARMALDO_PRIMAL_GLOW', 'DrArmaldoPrimalGlow', 'dr_armaldo_primal', 'dr_armaldo_primal_glow', 32, 32),
    ('DARK_FIREBALL', 'DrDarkFireball', 'dr_dark_fireball', 'dr_dark_fireball', 32, 32),
    ('IMPACT_DARK', 'DrImpactDark', 'dr_impact', 'dr_impact_dark', 32, 32),
    ('EDEN_SLUMPED', 'DrEdenSlumped', 'dr_eden_slumped', 'dr_eden_slumped', 16, 32),   # Eden's legs give way (user 2026-12-03; tools/npc/eden_slumped, option A)
    ('EDEN_COLLAPSED', 'DrEdenCollapsed', 'dr_eden_collapsed', 'dr_eden_collapsed', 32, 32),   # Eden lying hurt on Mt. Mirroh's summit (user 2026-12-03; option B)
]
FIRST_GFX, FIRST_TAG = 347, 0x11A0

def art():
    # the size (user 2026-12-03, "the games own, so size A, looks the best"): the game's own 32x32 overworld Armaldo,
    # the same art and colours as the user's sheet, at follower size; the Primal's great mane sized to it
    C4 = ow_size.game32()
    idx, pal = quantize(nine(C4)); save('dr_armaldo', idx, pal); save_pal('dr_armaldo_glow', glowpal(pal))
    P = ow_size.primal(C4)
    idx, pal = quantize(nine(P)); save('dr_armaldo_primal', idx, pal); save_pal('dr_armaldo_primal_glow', glowpal(pal))
    fr = [dark_fireball.frame(k) for k in range(3)]
    idx, pal = quantize([fr[i] for i in (0, 0, 0, 1, 2, 1, 2, 1, 2)]); save('dr_dark_fireball', idx, pal)
    sys.path.insert(0, os.path.join(R, 'tools/npc/eden_slumped')); import eden_slumped as ES
    g = ES.sitting(); im = Image.fromarray(np.tile(g, (1, 9))); im.putpalette(ES.PAL); im.save(os.path.join(PEOPLE, 'dr_eden_slumped.png'))
    g = ES.lying(); im = Image.fromarray(np.tile(g, (1, 9))); im.putpalette(ES.PAL); im.save(os.path.join(PEOPLE, 'dr_eden_collapsed.png'))
    imp = dark_fireball.impact(); frames = [imp[:, i * 32:(i + 1) * 32] for i in range(imp.shape[1] // 32)]
    _, pal = quantize(frames)
    # the dark spark keeps DR_IMPACT's own frames and index order: map its palette entry for entry
    src = Image.open(os.path.join(PEOPLE, 'dr_impact.png')); sp = src.getpalette()[:48]; a = np.array(src)
    out = [tuple(sp[0:3])]
    for i in range(1, 16):
        m = a == i
        out.append(tuple(int(v) for v in imp[m][0][:3]) if m.any() else tuple(sp[i * 3:i * 3 + 3]))
    save_pal('dr_impact_dark', out)

def block(path, text, anchor, after=True, tag='DR_SLIP_OW'):
    s = open(path).read()
    s = re.sub(r'\n?// %s begin.*?// %s end\n' % (tag, tag), '\n', s, flags=re.S)
    blk = '// %s begin (tools/art/armaldo_p/install_ow.py)\n' % tag + text + '// %s end\n' % tag
    i = s.index(anchor); i = i + len(anchor) if after else i
    s = s[:i] + blk + s[i:]
    open(path, 'w').write(s)

def wire():
    n = FIRST_GFX + len(GFX)
    p = os.path.join(C, 'include/constants/event_objects.h'); s = open(p).read()
    s = re.sub(r'#define NUM_OBJ_EVENT_GFX\s+\d+\n', '#define NUM_OBJ_EVENT_GFX                          %d\n' % n, s); open(p, 'w').write(s)
    block(p, ''.join('#define OBJ_EVENT_GFX_DR_%-28s %d   // the Ancient Cormoria slip (user 2026-12-03)\n' % (g[0], FIRST_GFX + i) for i, g in enumerate(GFX)),
          '#define NUM_OBJ_EVENT_GFX', after=False, tag='DR_SLIP_OW gfx')
    block(p, ''.join('#define OBJ_EVENT_PAL_TAG_DR_%-20s 0x%04X\n' % (g[0], FIRST_TAG + i) for i, g in enumerate(GFX)),
          '#define OBJ_EVENT_PAL_TAG_DR_OSRID_SEATED       0x119F\n', tag='DR_SLIP_OW pal')
    stems = []
    pics = ''
    for g in GFX:
        if g[2] not in stems and g[2] != 'dr_impact':
            stems.append(g[2]); pics += 'const u32 gObjectEventPic_%s[] = INCBIN_U32("graphics/object_events/pics/people/%s.4bpp");\n' % (g[1], g[2])
    pals = ''.join('const u16 gObjectEventPal_%s[] = INCBIN_U16("graphics/object_events/pics/people/%s.gbapal");\n' % (g[1], g[3]) for g in GFX)
    block(os.path.join(C, 'src/data/object_events/object_event_graphics.h'), pics + pals,
          'const u16 gObjectEventPal_DrOsridSeated[] = INCBIN_U16("graphics/object_events/pics/people/osrid_seated.gbapal");\n')
    picname = {'dr_armaldo': 'DrArmaldo', 'dr_armaldo_primal': 'DrArmaldoPrimal', 'dr_dark_fireball': 'DrDarkFireball', 'dr_impact': 'DrImpact',
               'dr_eden_slumped': 'DrEdenSlumped', 'dr_eden_collapsed': 'DrEdenCollapsed'}
    dims = {g[2]: (g[4] // 8, g[5] // 8) for g in GFX}
    tables = ''.join('static const struct SpriteFrameImage sPicTable_%s[] = { overworld_ascending_frames(gObjectEventPic_%s, %d, %d), };\n'
                     % (picname[st], picname[st], dims[st][0], dims[st][1])
                     for st in stems)
    block(os.path.join(C, 'src/data/object_events/object_event_pic_tables.h'), tables,
          'static const struct SpriteFrameImage sPicTable_DrOsridSeated[] = { overworld_ascending_frames(gObjectEventPic_DrOsridSeated, 2, 4), };\n')
    info = ''
    for g in GFX:
        big = g[4] == 64
        info += '''
const struct ObjectEventGraphicsInfo gObjectEventGraphicsInfo_Dr%s = {
    .tileTag = TAG_NONE,
    .paletteTag = OBJ_EVENT_PAL_TAG_DR_%s,
    .reflectionPaletteTag = OBJ_EVENT_PAL_TAG_NONE,
    .size = %d,
    .width = %d,
    .height = %d,
    .paletteSlot = PALSLOT_NPC_1,
    .shadowSize = SHADOW_SIZE_M,
    .inanimate = FALSE,
    .compressed = FALSE,
    .tracks = TRACKS_NONE,
    .oam = &gObjectEventBaseOam_%dx%d,
    .subspriteTables = sOamTables_%dx%d,
    .anims = sAnimTable_Standard,
    .images = sPicTable_%s,
    .affineAnims = gDummySpriteAffineAnimTable,
};
''' % (g[1][2:], g[0], g[4] * g[5] // 2, g[4], g[5], g[4], g[5], g[4], g[5], picname[g[2]])
    p = os.path.join(C, 'src/data/object_events/object_event_graphics_info.h'); s = open(p).read()
    s = re.sub(r'\n?// DR_SLIP_OW begin.*?// DR_SLIP_OW end\n', '\n', s, flags=re.S)
    s = s.rstrip('\n') + '\n\n// DR_SLIP_OW begin (tools/art/armaldo_p/install_ow.py)' + info + '// DR_SLIP_OW end\n'
    open(p, 'w').write(s)
    p = os.path.join(C, 'src/data/object_events/object_event_graphics_info_pointers.h')
    block(p, ''.join('extern const struct ObjectEventGraphicsInfo gObjectEventGraphicsInfo_Dr%s;\n' % g[1][2:] for g in GFX),
          'extern const struct ObjectEventGraphicsInfo gObjectEventGraphicsInfo_DrOsridSeated;\n', tag='DR_SLIP_OW extern')
    s = open(p).read()
    s = re.sub(r'    // DR_SLIP_OW begin.*?// DR_SLIP_OW end\n', '', s, flags=re.S)
    a = '    [OBJ_EVENT_GFX_DR_OSRID_SEATED] = &gObjectEventGraphicsInfo_DrOsridSeated,\n'
    s = s.replace(a, a + '    // DR_SLIP_OW begin\n' + ''.join('    [OBJ_EVENT_GFX_DR_%s] = &gObjectEventGraphicsInfo_Dr%s,\n' % (g[0], g[1][2:]) for g in GFX) + '    // DR_SLIP_OW end\n')
    open(p, 'w').write(s)
    p = os.path.join(C, 'src/event_object_movement.c'); s = open(p).read()
    s = re.sub(r'    // DR_SLIP_OW begin.*?// DR_SLIP_OW end\n', '', s, flags=re.S)
    a = '    {gObjectEventPal_DrOsridSeated, OBJ_EVENT_PAL_TAG_DR_OSRID_SEATED},\n'
    s = s.replace(a, a + '    // DR_SLIP_OW begin\n' + ''.join('    {gObjectEventPal_%s, OBJ_EVENT_PAL_TAG_DR_%s},\n' % (g[1], g[0]) for g in GFX) + '    // DR_SLIP_OW end\n')
    open(p, 'w').write(s)
    p = os.path.join(C, 'spritesheet_rules.mk'); s = open(p).read()
    s = re.sub(r'\n# DR_SLIP_OW begin.*?# DR_SLIP_OW end\n', '\n', s, flags=re.S)
    rules = ''.join('\n$(OBJEVENTGFXDIR)/people/%s.4bpp: %%.4bpp: %%.png\n\t$(GFX) $< $@ -mwidth %d -mheight %d\n' % (st, dims[st][0], dims[st][1]) for st in stems if st != 'dr_impact')
    a = '$(OBJEVENTGFXDIR)/people/osrid_seated.4bpp: %.4bpp: %.png\n\t$(GFX) $< $@ -mwidth 2 -mheight 4\n'
    s = s.replace(a, a + '\n# DR_SLIP_OW begin' + rules + '# DR_SLIP_OW end\n')
    open(p, 'w').write(s)

if __name__ == '__main__':
    art(); wire(); print('installed', len(GFX), 'objects')
