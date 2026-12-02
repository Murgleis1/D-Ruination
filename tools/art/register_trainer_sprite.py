"""Register a new trainer's battle picture and walker in the game, the way Brother Anselm's were (commit 220d03693):
TRAINER_PIC_DR_<KEY> and OBJ_EVENT_GFX_DR_<KEY>, with every table entry they need. Idempotent: a name already
registered only has its PNGs refreshed.
  python3 tools/art/register_trainer_sprite.py KEY Camel "comment" FRONT.png WALKER.png      (from the repo root)
  (FRONT as - registers the walker alone, with no trainer pic)
FRONT: 64x64; its corner colour is the background (index 0, transparent). WALKER: 144x32 (nine 16x32 frames) or
288x32 (nine 32x32 frames, a cloaked figure; 2026-12-01), indexed, index 0 transparent. Both at most 16 colours."""
import re, sys
import numpy as np
from PIL import Image

C = 'codebase/'


def rd(p): return open(C + p).read()
def wr(p, s): open(C + p, 'w').write(s)


def indexed(path, bg_from_corner):
    im = Image.open(path)
    if im.mode == 'P' and not bg_from_corner:
        return im
    a = np.array(im.convert('RGB')); bg = tuple(a[0, 0]) if bg_from_corner else None
    cols = [bg] + sorted({tuple(c) for c in a.reshape(-1, 3)} - {bg})
    assert len(cols) <= 16, '%s: %d colours' % (path, len(cols))
    lut = {c: i for i, c in enumerate(cols)}
    idx = np.array([[lut[tuple(c)] for c in row] for row in a], np.uint8)
    out = Image.fromarray(idx, 'P'); out.putpalette([v for c in cols for v in c] + [0] * (768 - 3 * len(cols)))
    return out


def insert_after(p, anchor_re, text):
    s = rd(p); m = None
    for m in re.finditer(anchor_re, s, re.M): pass
    assert m, (p, anchor_re)
    e = s.index('\n', m.end()) + 1; wr(p, s[:e] + text + s[e:])


def main(key, camel, note, front, walker):
    lo = key.lower(); K = 'DR_' + key; Cm = 'Dr' + camel
    pic = front != '-'                  # FRONT '-' registers the walker only (no trainer pic), e.g. a kneeling pose
    if pic:
        f = indexed(front, True); assert f.size == (64, 64); f.save(C + 'graphics/trainers/front_pics/dr_%s.png' % lo)
    w = indexed(walker, False); assert w.size in ((144, 32), (288, 32)) and w.mode == 'P'
    wide = w.size[0] == 288; mw, fw, sz = (4, 32, 512) if wide else (2, 16, 256)
    w.save(C + 'graphics/object_events/pics/people/dr_%s.png' % lo, transparency=0)
    if ('OBJ_EVENT_GFX_%s ' % K) in rd('include/constants/event_objects.h'):
        print(key, 'already registered: pictures refreshed'); return
    # constants
    s = rd('include/constants/event_objects.h')
    n = int(re.search(r'#define NUM_OBJ_EVENT_GFX\s+(\d+)', s).group(1))
    used = {int(t, 16) for t in re.findall(r'#define OBJ_EVENT_PAL_TAG_\w+\s+0x([0-9A-Fa-f]+)', s)}
    tag = next(t for t in range(0x1191, 0x11FF) if t not in used)
    s = re.sub(r'(\n#define NUM_OBJ_EVENT_GFX\s+)\d+', lambda m: '\n#define OBJ_EVENT_GFX_%-30s %d   // %s%s%d' % (K, n, note, m.group(1), n + 1), s, count=1)
    s = s.replace('#define OBJ_EVENT_PAL_TAG_DR_ANSELM             0x113B\n',
                  '#define OBJ_EVENT_PAL_TAG_DR_ANSELM             0x113B\n#define OBJ_EVENT_PAL_TAG_%-21s 0x%04X\n' % (K, tag), 1)
    wr('include/constants/event_objects.h', s)
    pc = None
    if pic:
        s = rd('include/constants/trainers.h')
        pc = int(re.search(r'#define TRAINER_PIC_COUNT\s+(\d+)', s).group(1))
        s = re.sub(r'#define TRAINER_PIC_COUNT\s+\d+', '#define TRAINER_PIC_%-21s %d   // %s\n#define TRAINER_PIC_COUNT                 %d' % (K, pc, note, pc + 1), s, count=1)
        wr('include/constants/trainers.h', s)
    # build rule and data
    insert_after('spritesheet_rules.mk', r'^\t\$\(GFX\) \$< \$@ -mwidth 2 -mheight 4$',
                 '\n$(OBJEVENTGFXDIR)/people/dr_%s.4bpp: %%.4bpp: %%.png\n\t$(GFX) $< $@ -mwidth %d -mheight 4\n' % (lo, mw))
    if pic:
        insert_after('src/data/graphics/trainers.h', r'^const u32 gTrainerPalette_Dr\w+\[\] = INCBIN',
                     'const u32 gTrainerFrontPic_%s[] = INCBIN_U32("graphics/trainers/front_pics/dr_%s.4bpp.lz");\n'
                     'const u32 gTrainerPalette_%s[] = INCBIN_U32("graphics/trainers/front_pics/dr_%s.gbapal.lz");\n' % (Cm, lo, Cm, lo))
        insert_after('src/data/graphics/trainers.h', r'^    TRAINER_SPRITE\(TRAINER_PIC_DR_\w+,',
                     '    TRAINER_SPRITE(TRAINER_PIC_%s, gTrainerFrontPic_%s, gTrainerPalette_%s),\n' % (K, Cm, Cm))
    insert_after('src/data/object_events/object_event_graphics.h', r'^const u16 gObjectEventPal_Dr\w+\[\] = INCBIN',
                 'const u32 gObjectEventPic_%s[] = INCBIN_U32("graphics/object_events/pics/people/dr_%s.4bpp");\n'
                 'const u16 gObjectEventPal_%s[] = INCBIN_U16("graphics/object_events/pics/people/dr_%s.gbapal");\n' % (Cm, lo, Cm, lo))
    insert_after('src/data/object_events/object_event_pic_tables.h', r'^static const struct SpriteFrameImage sPicTable_Dr\w+\[\]',
                 'static const struct SpriteFrameImage sPicTable_%s[] = { overworld_ascending_frames(gObjectEventPic_%s, %d, 4), };\n' % (Cm, Cm, mw))
    s = rd('src/data/object_events/object_event_graphics_info.h')
    tmpl = ('\n// %s\nconst struct ObjectEventGraphicsInfo gObjectEventGraphicsInfo_%s = {\n    .tileTag = TAG_NONE,\n'
            '    .paletteTag = OBJ_EVENT_PAL_TAG_%s,\n    .reflectionPaletteTag = OBJ_EVENT_PAL_TAG_NONE,\n    .size = SZ,\n'
            '    .width = FW,\n    .height = 32,\n    .paletteSlot = PALSLOT_NPC_1,\n    .shadowSize = SHADOW_SIZE_M,\n'
            '    .inanimate = FALSE,\n    .compressed = FALSE,\n    .tracks = TRACKS_FOOT,\n    .oam = &gObjectEventBaseOam_FWx32,\n'
            '    .subspriteTables = sOamTables_FWx32,\n    .anims = sAnimTable_Standard,\n    .images = sPicTable_%s,\n'
            '    .affineAnims = gDummySpriteAffineAnimTable,\n};\n').replace('SZ', str(sz)).replace('FW', str(fw))
    s += tmpl % (note, Cm, K, Cm)
    wr('src/data/object_events/object_event_graphics_info.h', s)
    insert_after('src/data/object_events/object_event_graphics_info_pointers.h', r'^extern const struct ObjectEventGraphicsInfo gObjectEventGraphicsInfo_Dr\w+;',
                 'extern const struct ObjectEventGraphicsInfo gObjectEventGraphicsInfo_%s;\n' % Cm)
    insert_after('src/data/object_events/object_event_graphics_info_pointers.h', r'^    \[OBJ_EVENT_GFX_DR_\w+\] = &gObjectEventGraphicsInfo_Dr\w+,',
                 '    [OBJ_EVENT_GFX_%s] = &gObjectEventGraphicsInfo_%s,\n' % (K, Cm))
    insert_after('src/event_object_movement.c', r'^    \{gObjectEventPal_DrAnselm, OBJ_EVENT_PAL_TAG_DR_ANSELM\},',
                 '    {gObjectEventPal_%s, OBJ_EVENT_PAL_TAG_%s},\n' % (Cm, K))
    print(key, 'registered: OBJ_EVENT_GFX_%s = %d, %s, palette tag 0x%04X'
          % (K, n, 'TRAINER_PIC_%s = %d' % (K, pc) if pic else 'no trainer pic', tag))


if __name__ == '__main__':
    main(*sys.argv[1:6])
