"""Put Sir Novan Thulemore's art into the game (user 2026-12-22: the portrait "very good"; the overworld sprite "the hair
and eyebrows look great", mouth option 3).
Sources (assets/novan_reference/, MonoMyth's Locke made into Novan; tools/art/novan/):
  portrait   novan_neutral_80.png   80x80, novan_portraits.py pass 3      -> PORTRAIT_NOVAN (10), neutral only
  overworld  novan_ow_sheet.png     9 frames of 16x32, novan_overworld.py  -> OBJ_EVENT_GFX_DR_NOVAN (368), tag 0x11B3
Idempotent: each edit is skipped when its marker is already there. Credit: the MonoMyth team for Locke's and Stenvard's
original art."""
import os
import numpy as np
from PIL import Image
HERE = os.path.dirname(os.path.abspath(__file__))
R = os.path.join(HERE, '../../..'); C = os.path.join(R, 'codebase'); A = os.path.join(R, 'assets/novan_reference')
MARK = 'Sir Novan Thulemore (user 2026-12-22; MonoMyth Locke made into Novan, tools/art/novan)'


def ed(path, fn):
    p = os.path.join(C, path); s = open(p).read(); t = fn(s)
    if t != s: open(p, 'w').write(t); print('edited', path)


def copy_indexed(src, dst, bg=None):
    im = Image.open(os.path.join(A, src)); assert im.mode == 'P'
    pal = im.getpalette()[:48]
    if bg: pal[0:3] = bg
    a = np.array(im); assert a.max() < 16
    o = Image.fromarray(a, 'P'); o.putpalette(pal + [0] * (768 - 48)); o.save(os.path.join(C, dst))


def main():
    copy_indexed('novan_ow_sheet.png', 'graphics/object_events/pics/people/dr_novan.png')
    copy_indexed('novan_neutral_80.png', 'graphics/portraits/novan_neutral.png', bg=[255, 0, 255])

    def objs(s):
        if 'OBJ_EVENT_GFX_DR_NOVAN ' in s: return s
        s = s.replace('#define NUM_OBJ_EVENT_GFX                          368',
                      '#define OBJ_EVENT_GFX_DR_NOVAN                       368   // %s\n#define NUM_OBJ_EVENT_GFX                          369' % MARK)
        return s.replace('#define OBJ_EVENT_PAL_TAG_DR_CLEO                    0x11B2\n',
                         '#define OBJ_EVENT_PAL_TAG_DR_CLEO                    0x11B2\n#define OBJ_EVENT_PAL_TAG_DR_NOVAN                   0x11B3\n')
    ed('include/constants/event_objects.h', objs)
    ed('src/data/object_events/object_event_graphics.h', lambda s: s if 'gObjectEventPic_DrNovan[]' in s else s.rstrip('\n') + '\n// ' + MARK + '\n'
       'const u32 gObjectEventPic_DrNovan[] = INCBIN_U32("graphics/object_events/pics/people/dr_novan.4bpp");\n'
       'const u16 gObjectEventPal_DrNovan[] = INCBIN_U16("graphics/object_events/pics/people/dr_novan.gbapal");\n')
    ed('src/data/object_events/object_event_pic_tables.h', lambda s: s if 'sPicTable_DrNovan[]' in s else s.rstrip('\n') + '\n// ' + MARK + '\n'
       'static const struct SpriteFrameImage sPicTable_DrNovan[] = { overworld_ascending_frames(gObjectEventPic_DrNovan, 2, 4), };\n')
    ed('src/data/object_events/object_event_graphics_info.h', lambda s: s if 'gObjectEventGraphicsInfo_DrNovan =' in s else s.rstrip('\n') + '\n// ' + MARK + '''
const struct ObjectEventGraphicsInfo gObjectEventGraphicsInfo_DrNovan = {
    .tileTag = TAG_NONE,
    .paletteTag = OBJ_EVENT_PAL_TAG_DR_NOVAN,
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
    .images = sPicTable_DrNovan,
    .affineAnims = gDummySpriteAffineAnimTable,
};
''')

    def ptrs(s):
        if 'gObjectEventGraphicsInfo_DrNovan;' in s: return s
        s = s.replace('extern const struct ObjectEventGraphicsInfo gObjectEventGraphicsInfo_DrCleo;\n',
                      'extern const struct ObjectEventGraphicsInfo gObjectEventGraphicsInfo_DrCleo;\n'
                      'extern const struct ObjectEventGraphicsInfo gObjectEventGraphicsInfo_DrNovan;\n')
        return s.replace('    [OBJ_EVENT_GFX_DR_CLEO] = &gObjectEventGraphicsInfo_DrCleo,\n',
                         '    [OBJ_EVENT_GFX_DR_CLEO] = &gObjectEventGraphicsInfo_DrCleo,\n'
                         '    [OBJ_EVENT_GFX_DR_NOVAN] = &gObjectEventGraphicsInfo_DrNovan,\n')
    ed('src/data/object_events/object_event_graphics_info_pointers.h', ptrs)
    ed('src/event_object_movement.c', lambda s: s if 'gObjectEventPal_DrNovan,' in s else s.replace(
        '    {gObjectEventPal_DrCleo, OBJ_EVENT_PAL_TAG_DR_CLEO},\n',
        '    {gObjectEventPal_DrCleo, OBJ_EVENT_PAL_TAG_DR_CLEO},\n    {gObjectEventPal_DrNovan, OBJ_EVENT_PAL_TAG_DR_NOVAN},\n'))
    ed('spritesheet_rules.mk', lambda s: s if 'people/dr_novan.4bpp' in s else s.replace(
        '$(OBJEVENTGFXDIR)/people/dr_cleo.4bpp: %.4bpp: %.png\n\t$(GFX) $< $@ -mwidth 2 -mheight 4\n',
        '$(OBJEVENTGFXDIR)/people/dr_cleo.4bpp: %.4bpp: %.png\n\t$(GFX) $< $@ -mwidth 2 -mheight 4\n'
        '\n$(OBJEVENTGFXDIR)/people/dr_novan.4bpp: %.4bpp: %.png\n\t$(GFX) $< $@ -mwidth 2 -mheight 4\n'))


if __name__ == '__main__':
    main()
