"""Put Cormoria's knights into the game (user 2026-12-21: "Add all the knight sprites and new trainer classes").
Sprites (assets/knights/, Gaia's Elder Knights recoloured): the gold tabard is the Knight; the lilac-purple and the
deep plum tabards the female and male Squires (user). Classes, one rank each below the Royal Officer (bible 01, the
knighthood): Squire, Apprentice-Knight (no sprite of its own yet), Knight.
Adds: three overworld sprites (OBJ_EVENT_GFX_DR_KNIGHT / DR_SQUIRE_F / DR_SQUIRE_M, 364-366, palette tags
0x11AF-0x11B1), three trainer pictures (TRAINER_PIC_DR_KNIGHT / DR_SQUIRE_F / DR_SQUIRE_M, 168-170) and three classes
(TRAINER_CLASS_SQUIRE / APPRENTICE_KNIGHT / KNIGHT, 0x81-0x83). Class names widened to 17 characters for
"Apprentice-Knight" (every reader copies them into buffers of 32 or more, or only shows them).
Idempotent: each edit is skipped when its marker is already there. Credit: the Pokemon Gaia team (the Elder Knights)."""
import os, re
import numpy as np
from PIL import Image
HERE = os.path.dirname(os.path.abspath(__file__))
R = os.path.join(HERE, '../../..'); C = os.path.join(R, 'codebase'); A = os.path.join(R, 'assets/knights')
SPR = [  # (asset, file stem, Camel, OBJ id, pal tag, trainer pic id, what)
    ('knight', 'dr_knight', 'DrKnight', 'DR_KNIGHT', 364, 0x11AF, 168, 'Knight: the gold tabard'),
    ('squire_f', 'dr_squire_f', 'DrSquireF', 'DR_SQUIRE_F', 365, 0x11B0, 169, 'Squire, female: the lilac-purple tabard'),
    ('squire_m', 'dr_squire_m', 'DrSquireM', 'DR_SQUIRE_M', 366, 0x11B1, 170, 'Squire, male: the deep plum tabard'),
]
MARK = 'Cormorian knights (user 2026-12-21; Gaia Elder Knights recoloured, tools/art/knights)'


def ed(path, fn):
    p = os.path.join(C, path); s = open(p).read(); t = fn(s)
    if t != s: open(p, 'w').write(t); print('edited', path)


def indexed(rgba, bg):
    a = np.array(rgba.convert('RGBA')); cols = [bg]
    for c in map(tuple, a[a[..., 3] > 0][:, :3]):
        if c not in cols: cols.append(c)
    assert len(cols) <= 16, len(cols)
    idx = np.zeros(a.shape[:2], np.uint8)
    for i, c in enumerate(cols[1:], 1): idx[(a[..., :3] == c).all(-1) & (a[..., 3] > 0)] = i
    im = Image.fromarray(idx, 'P'); im.putpalette([v for c in cols for v in c] + [0] * (768 - 3 * len(cols)))
    return im


def pngs():
    for asset, stem, *_ in SPR:
        indexed(Image.open(os.path.join(A, asset + '_ow.png')), (248, 0, 232)).save(
            os.path.join(C, 'graphics/object_events/pics/people', stem + '.png'))
        indexed(Image.open(os.path.join(A, asset + '_trainer.png')), (200, 160, 160)).save(
            os.path.join(C, 'graphics/trainers/front_pics', stem + '.png'))


def main():
    pngs()
    def objs(s):
        if 'OBJ_EVENT_GFX_DR_KNIGHT ' in s: return s
        add = ''.join('#define OBJ_EVENT_GFX_%-30s %d   // %s (%s)\n' % (k, n, w, MARK) for _, _, _, k, n, _, _, w in SPR)
        s = s.replace('#define NUM_OBJ_EVENT_GFX                          364', add + '#define NUM_OBJ_EVENT_GFX                          367')
        tag = ''.join('#define OBJ_EVENT_PAL_TAG_%-26s 0x%X\n' % (k, t) for _, _, _, k, _, t, _, _ in SPR)
        return s.replace('#define OBJ_EVENT_PAL_TAG_DR_STUDENT_C                0x1190\n',
                         '#define OBJ_EVENT_PAL_TAG_DR_STUDENT_C                0x1190\n' + tag)
    ed('include/constants/event_objects.h', objs)
    ed('src/data/object_events/object_event_graphics.h', lambda s: s if 'gObjectEventPic_DrKnight[]' in s else s.rstrip('\n') + '\n// ' + MARK + '\n' + ''.join(
        'const u32 gObjectEventPic_%s[] = INCBIN_U32("graphics/object_events/pics/people/%s.4bpp");\n'
        'const u16 gObjectEventPal_%s[] = INCBIN_U16("graphics/object_events/pics/people/%s.gbapal");\n' % (c, st, c, st)
        for _, st, c, *_ in SPR))
    ed('src/data/object_events/object_event_pic_tables.h', lambda s: s if 'sPicTable_DrKnight[]' in s else s.rstrip('\n') + '\n// ' + MARK + '\n' + ''.join(
        'static const struct SpriteFrameImage sPicTable_%s[] = { overworld_ascending_frames(gObjectEventPic_%s, 2, 4), };\n' % (c, c)
        for _, _, c, *_ in SPR))
    info = '''
const struct ObjectEventGraphicsInfo gObjectEventGraphicsInfo_%s = {
    .tileTag = TAG_NONE,
    .paletteTag = OBJ_EVENT_PAL_TAG_%s,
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
    .images = sPicTable_%s,
    .affineAnims = gDummySpriteAffineAnimTable,
};
'''
    ed('src/data/object_events/object_event_graphics_info.h', lambda s: s if 'gObjectEventGraphicsInfo_DrKnight =' in s else s.rstrip('\n') + '\n// ' + MARK + '\n' + ''.join(
        info % (c, k, c) for _, _, c, k, *_ in SPR))
    def ptrs(s):
        if 'gObjectEventGraphicsInfo_DrKnight;' in s: return s
        ext = ''.join('extern const struct ObjectEventGraphicsInfo gObjectEventGraphicsInfo_%s;\n' % c for _, _, c, *_ in SPR)
        s = s.replace('extern const struct ObjectEventGraphicsInfo gObjectEventGraphicsInfo_DrRoyalOfficer;\n',
                      'extern const struct ObjectEventGraphicsInfo gObjectEventGraphicsInfo_DrRoyalOfficer;\n' + ext)
        ent = ''.join('    [OBJ_EVENT_GFX_%s] = &gObjectEventGraphicsInfo_%s,\n' % (k, c) for _, _, c, k, *_ in SPR)
        return s.replace('    [OBJ_EVENT_GFX_DR_NOTICE_BOARD] = &gObjectEventGraphicsInfo_DrNoticeBoard,\n',
                         '    [OBJ_EVENT_GFX_DR_NOTICE_BOARD] = &gObjectEventGraphicsInfo_DrNoticeBoard,\n' + ent)
    ed('src/data/object_events/object_event_graphics_info_pointers.h', ptrs)
    ed('src/event_object_movement.c', lambda s: s if 'gObjectEventPal_DrKnight,' in s else s.replace(
        '    {gObjectEventPal_DrNoticeBoard, OBJ_EVENT_PAL_TAG_DR_NOTICE_BOARD},\n',
        '    {gObjectEventPal_DrNoticeBoard, OBJ_EVENT_PAL_TAG_DR_NOTICE_BOARD},\n' + ''.join(
            '    {gObjectEventPal_%s, OBJ_EVENT_PAL_TAG_%s},\n' % (c, k) for _, _, c, k, *_ in SPR)))
    def rules(s):
        if 'people/dr_knight.4bpp' in s: return s
        return s.replace('$(OBJEVENTGFXDIR)/people/dr_royal_officer.4bpp: %.4bpp: %.png\n\t$(GFX) $< $@ -mwidth 2 -mheight 4\n',
                         '$(OBJEVENTGFXDIR)/people/dr_royal_officer.4bpp: %.4bpp: %.png\n\t$(GFX) $< $@ -mwidth 2 -mheight 4\n' + ''.join(
                             '\n$(OBJEVENTGFXDIR)/people/%s.4bpp: %%.4bpp: %%.png\n\t$(GFX) $< $@ -mwidth 2 -mheight 4\n' % st for _, st, *_ in SPR))
    ed('spritesheet_rules.mk', rules)
    def tconst(s):
        if 'TRAINER_PIC_DR_KNIGHT ' in s: return s
        pics = ''.join('#define TRAINER_PIC_%-21s %d   // %s (%s)\n' % (k, n, w, MARK) for _, _, _, k, _, _, n, w in SPR)
        s = s.replace('#define TRAINER_PIC_COUNT                 168', pics + '#define TRAINER_PIC_COUNT                 171')
        cls = ('#define TRAINER_CLASS_SQUIRE            0x81   // the knighthood\'s lowest rank: most city guards (user 2026-12-21)\n'
               '#define TRAINER_CLASS_APPRENTICE_KNIGHT 0x82   // the knighthood, above Squire (user 2026-12-21)\n'
               '#define TRAINER_CLASS_KNIGHT            0x83   // the knighthood, below Royal Officer (user 2026-12-21)\n')
        s = s.replace("#define TRAINER_CLASS_BEADS_CARDINAL  0x80   // a Cardinal of the Beads Cult, a woman (user 2026-12-08)\n",
                      "#define TRAINER_CLASS_BEADS_CARDINAL  0x80   // a Cardinal of the Beads Cult, a woman (user 2026-12-08)\n" + cls)
        return s.replace('#define TRAINER_CLASS_COUNT          0x81', '#define TRAINER_CLASS_COUNT          0x84')
    ed('include/constants/trainers.h', tconst)
    ed('src/battle_main.c', lambda s: s if '[TRAINER_CLASS_KNIGHT]' in s else s.replace(
        '    [TRAINER_CLASS_BEADS_CARDINAL] = { _("Beads Cardinal"), 30 },\n',
        '    [TRAINER_CLASS_BEADS_CARDINAL] = { _("Beads Cardinal"), 30 },\n'
        '    [TRAINER_CLASS_SQUIRE] = { _("Squire"), 10 },\n'
        '    [TRAINER_CLASS_APPRENTICE_KNIGHT] = { _("Apprentice-Knight"), 12 },\n'
        '    [TRAINER_CLASS_KNIGHT] = { _("Knight"), 14 },\n'))
    ed('include/data.h', lambda s: s.replace(
        '    u8 name[17]; // DR: 16 characters + EOS (was 13), so class names longer than 12 fit ("Royal Officer", user 2026-11-26)',
        '    u8 name[18]; // DR: 17 characters + EOS (was 13): "Royal Officer" (user 2026-11-26), "Apprentice-Knight" (2026-12-21)'))
    def tgfx(s):
        if 'gTrainerFrontPic_DrKnight[]' in s: return s
        inc = ''.join('const u32 gTrainerFrontPic_%s[] = INCBIN_U32("graphics/trainers/front_pics/%s.4bpp.lz");\n'
                      'const u32 gTrainerPalette_%s[] = INCBIN_U32("graphics/trainers/front_pics/%s.gbapal.lz");\n' % (c, st, c, st)
                      for _, st, c, *_ in SPR)
        s = s.replace('const u32 gTrainerFrontPic_DrRoyalOfficer[] =', inc + 'const u32 gTrainerFrontPic_DrRoyalOfficer[] =', 1)
        spr = ''.join('    TRAINER_SPRITE(TRAINER_PIC_%s, gTrainerFrontPic_%s, gTrainerPalette_%s),\n' % (k, c, c) for _, _, c, k, *_ in SPR)
        return s.replace('    TRAINER_SPRITE(TRAINER_PIC_DR_BEADS_CARDINAL, gTrainerFrontPic_DrBeadsCardinal, gTrainerPalette_DrBeadsCardinal),\n',
                         '    TRAINER_SPRITE(TRAINER_PIC_DR_BEADS_CARDINAL, gTrainerFrontPic_DrBeadsCardinal, gTrainerPalette_DrBeadsCardinal),\n' + spr)
    ed('src/data/graphics/trainers.h', tgfx)


if __name__ == '__main__':
    main()
