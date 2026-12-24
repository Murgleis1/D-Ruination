"""Put Pell's walking sprite into the game (user 2026-12-23: "Pell needs an unused dignified older man overworld sprite
from Crown probably"). Pell is Lord Thulemore's attendant (docs/ch2_thulemore_meeting_draft.md).
Source: Crown's walker 71 (tools/npc/cr_walker.py 71), as it is: the user's pick ("use this guy", 2026-12-23): an
older man with swept-back white hair and a red-and-gold coat; not used anywhere in Ruination before (checked against
every walker in the game).
The other candidates looked at: assets/agustrei_reference/pell/crown_older_men.png (Crown 27, 32, 33, 54, 57, 62, 63,
68, 71, 84, 86, 75). Credit: Pokemon Crown (Blah and the Crown team, with permission).
-> OBJ_EVENT_GFX_DR_PELL (369), palette tag 0x11B4. Idempotent.
Usage: python3 tools/npc/pell/install_pell.py
"""
import os, shutil
HERE = os.path.dirname(os.path.abspath(__file__))
R = os.path.normpath(os.path.join(HERE, '../../..')); C = os.path.join(R, 'codebase')
SRC = os.path.join(R, 'assets/agustrei_reference/pell/crown71_pell.png')
MARK = "Pell, Lord Thulemore's attendant (user 2026-12-23; Crown walker 71, tools/npc/pell)"


def ed(path, fn):
    p = os.path.join(C, path); s = open(p).read(); t = fn(s)
    if t != s: open(p, 'w').write(t); print('edited', path)


def main():
    shutil.copy(SRC, os.path.join(C, 'graphics/object_events/pics/people/dr_pell.png'))

    def objs(s):
        if 'OBJ_EVENT_GFX_DR_PELL ' in s: return s
        s = s.replace('#define NUM_OBJ_EVENT_GFX                          369',
                      '#define OBJ_EVENT_GFX_DR_PELL                        369   // %s\n#define NUM_OBJ_EVENT_GFX                          370' % MARK)
        return s.replace('#define OBJ_EVENT_PAL_TAG_DR_NOVAN                   0x11B3\n',
                         '#define OBJ_EVENT_PAL_TAG_DR_NOVAN                   0x11B3\n#define OBJ_EVENT_PAL_TAG_DR_PELL                    0x11B4\n')
    ed('include/constants/event_objects.h', objs)
    ed('src/data/object_events/object_event_graphics.h', lambda s: s if 'gObjectEventPic_DrPell[]' in s else s.rstrip('\n') + '\n// ' + MARK + '\n'
       'const u32 gObjectEventPic_DrPell[] = INCBIN_U32("graphics/object_events/pics/people/dr_pell.4bpp");\n'
       'const u16 gObjectEventPal_DrPell[] = INCBIN_U16("graphics/object_events/pics/people/dr_pell.gbapal");\n')
    ed('src/data/object_events/object_event_pic_tables.h', lambda s: s if 'sPicTable_DrPell[]' in s else s.rstrip('\n') + '\n// ' + MARK + '\n'
       'static const struct SpriteFrameImage sPicTable_DrPell[] = { overworld_ascending_frames(gObjectEventPic_DrPell, 2, 4), };\n')
    ed('src/data/object_events/object_event_graphics_info.h', lambda s: s if 'gObjectEventGraphicsInfo_DrPell =' in s else s.rstrip('\n') + '\n// ' + MARK + '''
const struct ObjectEventGraphicsInfo gObjectEventGraphicsInfo_DrPell = {
    .tileTag = TAG_NONE,
    .paletteTag = OBJ_EVENT_PAL_TAG_DR_PELL,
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
    .images = sPicTable_DrPell,
    .affineAnims = gDummySpriteAffineAnimTable,
};
''')

    def ptrs(s):
        if 'gObjectEventGraphicsInfo_DrPell;' in s: return s
        s = s.replace('extern const struct ObjectEventGraphicsInfo gObjectEventGraphicsInfo_DrNovan;\n',
                      'extern const struct ObjectEventGraphicsInfo gObjectEventGraphicsInfo_DrNovan;\n'
                      'extern const struct ObjectEventGraphicsInfo gObjectEventGraphicsInfo_DrPell;\n')
        return s.replace('    [OBJ_EVENT_GFX_DR_NOVAN] = &gObjectEventGraphicsInfo_DrNovan,\n',
                         '    [OBJ_EVENT_GFX_DR_NOVAN] = &gObjectEventGraphicsInfo_DrNovan,\n'
                         '    [OBJ_EVENT_GFX_DR_PELL] = &gObjectEventGraphicsInfo_DrPell,\n')
    ed('src/data/object_events/object_event_graphics_info_pointers.h', ptrs)
    ed('src/event_object_movement.c', lambda s: s if 'gObjectEventPal_DrPell,' in s else s.replace(
        '    {gObjectEventPal_DrNovan, OBJ_EVENT_PAL_TAG_DR_NOVAN},\n',
        '    {gObjectEventPal_DrNovan, OBJ_EVENT_PAL_TAG_DR_NOVAN},\n    {gObjectEventPal_DrPell, OBJ_EVENT_PAL_TAG_DR_PELL},\n'))
    ed('spritesheet_rules.mk', lambda s: s if 'people/dr_pell.4bpp' in s else s.replace(
        '\n$(OBJEVENTGFXDIR)/people/dr_novan.4bpp: %.4bpp: %.png\n\t$(GFX) $< $@ -mwidth 2 -mheight 4\n',
        '\n$(OBJEVENTGFXDIR)/people/dr_novan.4bpp: %.4bpp: %.png\n\t$(GFX) $< $@ -mwidth 2 -mheight 4\n'
        '\n$(OBJEVENTGFXDIR)/people/dr_pell.4bpp: %.4bpp: %.png\n\t$(GFX) $< $@ -mwidth 2 -mheight 4\n'))
    ed('data/maps/AgustreiThulemoreManor/map.json', lambda s: s.replace('"graphics_id": "OBJ_EVENT_GFX_DR_COMMONER_MAN_B"', '"graphics_id": "OBJ_EVENT_GFX_DR_PELL"'))


if __name__ == '__main__':
    main()
