"""Put Claiomh "Cleo" Zedras's art into the game (user 2026-12-22: "lets go with this for now. Its good enough").
Sources (assets/cleo_reference/, MonoMyth's timeskip Willow made into Cleo; tools/art/cleo/):
  overworld  cleo_p4_ow.png      9 frames of 16x32, the circlet as a steel line -> OBJ_EVENT_GFX_DR_CLEO (367), tag 0x11B2
  front      cleo_p4_front.png   64x64, the circlet                              -> TRAINER_PIC_DR_CLEO (171)
  back       cleo_p6_back.png    64x256, four throw frames (the high ponytail from the user's reference trback093, Willow's
                                 face, body and poses; the circlet, gorget and pauldron) -> TRAINER_BACK_PIC_DR_CLEO (14)
  portraits  cleo_circlet2_*.png 80x80 (thinner eyes, softer nose, the circlet)  -> PORTRAIT_CLEO (8):
             neutral 222, positive 223 (a wave), smile 225 (a wink), negative 229 (a sideways glance), anger 227 (arms
             crossed). The other four (224 puzzled, 226 arms crossed with a grin, 228, 230) stay in the assets for when the
             portrait system has more expressions.
Idempotent: each edit is skipped when its marker is already there. Credit (user 2026-12-22): the MonoMyth team for her original art; her back sprite is the user's and Claude's
own work for Dreamstone Ruination."""
import os, shutil
import numpy as np
from PIL import Image
HERE = os.path.dirname(os.path.abspath(__file__))
R = os.path.join(HERE, '../../..'); C = os.path.join(R, 'codebase'); A = os.path.join(R, 'assets/cleo_reference')
MARK = 'Cleo Zedras (user 2026-12-22; MonoMyth timeskip Willow made into Cleo, tools/art/cleo)'
PORTRAITS = [('NEUTRAL', 'Neutral', 222), ('POSITIVE', 'Positive', 223), ('SMILE', 'Smile', 225),
             ('NEGATIVE', 'Negative', 229), ('ANGER', 'Anger', 227)]


def ed(path, fn):
    p = os.path.join(C, path); s = open(p).read(); t = fn(s)
    if t != s: open(p, 'w').write(t); print('edited', path)


def copy_indexed(src, dst, bg=None):
    im = Image.open(os.path.join(A, src)); assert im.mode == 'P'
    pal = im.getpalette()[:48]
    if bg: pal[0:3] = bg
    a = np.array(im); assert a.max() < 16
    o = Image.fromarray(a, 'P'); o.putpalette(pal + [0] * (768 - 48)); o.save(os.path.join(C, dst))


def pngs():
    copy_indexed('cleo_p4_ow.png', 'graphics/object_events/pics/people/dr_cleo.png')
    copy_indexed('cleo_p4_front.png', 'graphics/trainers/front_pics/dr_cleo.png')
    copy_indexed('cleo_p6_back.png', 'graphics/trainers/back_pics/dr_cleo.png')
    for _, camel, n in PORTRAITS:
        v3 = 'cleo_circlet3_%d.png' % n     # #47's eyes and brows (eyes_from_47.py), where done
        copy_indexed(v3 if os.path.exists(os.path.join(A, v3)) else 'cleo_circlet2_%d.png' % n, 'graphics/portraits/cleo_%s.png' % camel.lower(), bg=[255, 0, 255])


def main():
    pngs()
    # --- the overworld sprite
    def objs(s):
        if 'OBJ_EVENT_GFX_DR_CLEO ' in s: return s
        s = s.replace('#define NUM_OBJ_EVENT_GFX                          367',
                      '#define OBJ_EVENT_GFX_DR_CLEO                        367   // %s\n#define NUM_OBJ_EVENT_GFX                          368' % MARK)
        return s.replace('#define OBJ_EVENT_PAL_TAG_DR_SQUIRE_M                0x11B1\n',
                         '#define OBJ_EVENT_PAL_TAG_DR_SQUIRE_M                0x11B1\n#define OBJ_EVENT_PAL_TAG_DR_CLEO                    0x11B2\n')
    ed('include/constants/event_objects.h', objs)
    ed('src/data/object_events/object_event_graphics.h', lambda s: s if 'gObjectEventPic_DrCleo[]' in s else s.rstrip('\n') + '\n// ' + MARK + '\n'
       'const u32 gObjectEventPic_DrCleo[] = INCBIN_U32("graphics/object_events/pics/people/dr_cleo.4bpp");\n'
       'const u16 gObjectEventPal_DrCleo[] = INCBIN_U16("graphics/object_events/pics/people/dr_cleo.gbapal");\n')
    ed('src/data/object_events/object_event_pic_tables.h', lambda s: s if 'sPicTable_DrCleo[]' in s else s.rstrip('\n') + '\n// ' + MARK + '\n'
       'static const struct SpriteFrameImage sPicTable_DrCleo[] = { overworld_ascending_frames(gObjectEventPic_DrCleo, 2, 4), };\n')
    ed('src/data/object_events/object_event_graphics_info.h', lambda s: s if 'gObjectEventGraphicsInfo_DrCleo =' in s else s.rstrip('\n') + '\n// ' + MARK + '''
const struct ObjectEventGraphicsInfo gObjectEventGraphicsInfo_DrCleo = {
    .tileTag = TAG_NONE,
    .paletteTag = OBJ_EVENT_PAL_TAG_DR_CLEO,
    .reflectionPaletteTag = OBJ_EVENT_PAL_TAG_NONE,
    .size = 256,
    .width = 16,
    .height = 32,
    .paletteSlot = PALSLOT_NPC_1,
    .shadowSize = SHADOW_SIZE_M,
    .inanimate = FALSE,
    .compressed = FALSE,
    .tracks = TRACKS_FOOT,
    .oam = &gObjectEventBaseOam_16x32,
    .subspriteTables = sOamTables_16x32,
    .anims = sAnimTable_Standard,
    .images = sPicTable_DrCleo,
    .affineAnims = gDummySpriteAffineAnimTable,
};
''')
    def ptrs(s):
        if 'gObjectEventGraphicsInfo_DrCleo;' in s: return s
        s = s.replace('extern const struct ObjectEventGraphicsInfo gObjectEventGraphicsInfo_DrSquireM;\n',
                      'extern const struct ObjectEventGraphicsInfo gObjectEventGraphicsInfo_DrSquireM;\n'
                      'extern const struct ObjectEventGraphicsInfo gObjectEventGraphicsInfo_DrCleo;\n')
        return s.replace('    [OBJ_EVENT_GFX_DR_SQUIRE_M] = &gObjectEventGraphicsInfo_DrSquireM,\n',
                         '    [OBJ_EVENT_GFX_DR_SQUIRE_M] = &gObjectEventGraphicsInfo_DrSquireM,\n'
                         '    [OBJ_EVENT_GFX_DR_CLEO] = &gObjectEventGraphicsInfo_DrCleo,\n')
    ed('src/data/object_events/object_event_graphics_info_pointers.h', ptrs)
    ed('src/event_object_movement.c', lambda s: s if 'gObjectEventPal_DrCleo,' in s else s.replace(
        '    {gObjectEventPal_DrSquireM, OBJ_EVENT_PAL_TAG_DR_SQUIRE_M},\n',
        '    {gObjectEventPal_DrSquireM, OBJ_EVENT_PAL_TAG_DR_SQUIRE_M},\n    {gObjectEventPal_DrCleo, OBJ_EVENT_PAL_TAG_DR_CLEO},\n'))
    ed('spritesheet_rules.mk', lambda s: s if 'people/dr_cleo.4bpp' in s else s.replace(
        '$(OBJEVENTGFXDIR)/people/dr_squire_m.4bpp: %.4bpp: %.png\n\t$(GFX) $< $@ -mwidth 2 -mheight 4\n',
        '$(OBJEVENTGFXDIR)/people/dr_squire_m.4bpp: %.4bpp: %.png\n\t$(GFX) $< $@ -mwidth 2 -mheight 4\n'
        '\n$(OBJEVENTGFXDIR)/people/dr_cleo.4bpp: %.4bpp: %.png\n\t$(GFX) $< $@ -mwidth 2 -mheight 4\n'))
    # --- the battle front and back sprites
    def tconst(s):
        if 'TRAINER_PIC_DR_CLEO ' in s: return s
        s = s.replace('#define TRAINER_PIC_COUNT                 171',
                      '#define TRAINER_PIC_DR_CLEO               171   // %s\n#define TRAINER_PIC_COUNT                 172' % MARK)
        a = '#define TRAINER_BACK_PIC_EDEN                   13'
        i = s.index(a); j = s.index('\n', i)
        return s[:j + 1] + '#define TRAINER_BACK_PIC_DR_CLEO                14   // %s: beside the player in partner battles\n' % MARK + s[j + 1:]
    ed('include/constants/trainers.h', tconst)
    def tgfx(s):
        if 'gTrainerFrontPic_DrCleo[]' in s: return s
        s = s.replace('const u32 gTrainerFrontPic_DrRoyalOfficer[] =',
                      'const u32 gTrainerFrontPic_DrCleo[] = INCBIN_U32("graphics/trainers/front_pics/dr_cleo.4bpp.lz");\n'
                      'const u32 gTrainerPalette_DrCleo[] = INCBIN_U32("graphics/trainers/front_pics/dr_cleo.gbapal.lz");\n'
                      'const u32 gTrainerFrontPic_DrRoyalOfficer[] =', 1)
        s = s.replace('    TRAINER_SPRITE(TRAINER_PIC_DR_SQUIRE_M, gTrainerFrontPic_DrSquireM, gTrainerPalette_DrSquireM),\n',
                      '    TRAINER_SPRITE(TRAINER_PIC_DR_SQUIRE_M, gTrainerFrontPic_DrSquireM, gTrainerPalette_DrSquireM),\n'
                      '    TRAINER_SPRITE(TRAINER_PIC_DR_CLEO, gTrainerFrontPic_DrCleo, gTrainerPalette_DrCleo),\n')
        s = s.replace('const u32 gTrainerPalette_Eden_Back[] = INCBIN_U32("graphics/trainers/back_pics/eden.gbapal.lz");\n',
                      'const u32 gTrainerPalette_Eden_Back[] = INCBIN_U32("graphics/trainers/back_pics/eden.gbapal.lz");\n'
                      'const u8 gTrainerBackPic_DrCleo[] = INCBIN_U8("graphics/trainers/back_pics/dr_cleo.4bpp");\n'
                      'const u32 gTrainerPalette_DrCleo_Back[] = INCBIN_U32("graphics/trainers/back_pics/dr_cleo.gbapal.lz");\n')
        a = 'const struct SpriteFrameImage gTrainerBackPicTable_Eden[] =\n'
        i = s.index(a); j = s.index('};\n', i) + 3
        s = s[:j] + ('\nconst struct SpriteFrameImage gTrainerBackPicTable_DrCleo[] =\n{\n'
                     + ''.join('    {gTrainerBackPic_DrCleo + TRAINER_PIC_SIZE * %d, TRAINER_PIC_SIZE},\n' % k for k in range(4)) + '};\n') + s[j:]
        a = '    TRAINER_BACK_SPRITE(TRAINER_BACK_PIC_EDEN, 4, gTrainerBackPic_Eden, gTrainerBackPicTable_Eden, gTrainerPalette_Eden_Back, sBackAnims_Hoenn),\n'
        return s.replace(a, a + '    TRAINER_BACK_SPRITE(TRAINER_BACK_PIC_DR_CLEO, 4, gTrainerBackPic_DrCleo, gTrainerBackPicTable_DrCleo, gTrainerPalette_DrCleo_Back, sBackAnims_Hoenn),\n')
    ed('src/data/graphics/trainers.h', tgfx)
    # --- the portraits
    ed('include/constants/portraits.h', lambda s: s if 'PORTRAIT_CLEO' in s else s.replace(
        '#define PORTRAIT_COUNT      8', '#define PORTRAIT_CLEO       8   // Cleo Zedras (user 2026-12-22)\n#define PORTRAIT_COUNT      9'))
    def por(s):
        if 'sPortraitExpr_Cleo' in s: return s
        inc = ''.join('static const u32 sPortraitGfx_Cleo%s[] = INCBIN_U32("graphics/portraits/cleo_%s.4bpp.lz");\n'
                      'static const u16 sPortraitPal_Cleo%s[] = INCBIN_U16("graphics/portraits/cleo_%s.gbapal");\n'
                      % (c, c.lower(), c, c.lower()) for _, c, _ in PORTRAITS)
        a = 'static const u16 sPortraitPal_AmbroseNegative[] = INCBIN_U16("graphics/portraits/ambrose_negative.gbapal");\n'
        s = s.replace(a, a + inc)
        a = 'static const u8 sPortraitName_Ambrose[] = _("Ambrose");\n'
        s = s.replace(a, a + 'static const u8 sPortraitName_Cleo[]    = _("Cleo");\n')
        tbl = ('static const struct PortraitExpr sPortraitExpr_Cleo[] = {\n'
               + ''.join('    { PORTRAIT_EXPR_%-9s sPortraitGfx_Cleo%s, sPortraitPal_Cleo%s },\n' % (e + ',', c, c) for e, c, _ in PORTRAITS) + '};\n\n')
        s = s.replace('const struct Portrait gPortraits[PORTRAIT_COUNT] = {\n', tbl + 'const struct Portrait gPortraits[PORTRAIT_COUNT] = {\n')
        a = '    [PORTRAIT_AMBROSE] = { sPortraitName_Ambrose, sPortraitExpr_Ambrose, ARRAY_COUNT(sPortraitExpr_Ambrose) },\n'
        return s.replace(a, a + '    [PORTRAIT_CLEO]    = { sPortraitName_Cleo,    sPortraitExpr_Cleo,    ARRAY_COUNT(sPortraitExpr_Cleo)    },\n')
    ed('src/data/portraits.h', por)


if __name__ == '__main__':
    main()
