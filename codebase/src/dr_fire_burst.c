// DR: a fire bursting to life (user 2026-12-22): a one-shot sprite over a fire's cell as it is lit, MonoMyth's Tarragon
// fire (tools/art/fire/tarragon.py: sparks, a low flame catching, the flames climbing, a flare a third taller than the
// loop easing back down; frames 0-4 last 34 game frames). The script lights the fire's tiles under the flare (DR_FIRE_BURST_LIGHT_DELAY frames after
// the special), so the hand-over to the tile animation is hidden; the sprite then removes itself.
//   special DrFireBurst: VAR_0x8004, VAR_0x8005 = the fire's cell (map coordinates, as setmetatile takes them);
//                        VAR_0x8006 = 0 orange (the Tarragon fire's own colours), 1 blue and white (Kimaris's Trial).
// The sprite is 16x32: it covers the fire's cell and the cell above it, where the flame's tip rises.
#include "global.h"
#include "sprite.h"
#include "event_data.h"
#include "event_object_movement.h"
#include "field_weather.h"
#include "fieldmap.h"
#include "constants/event_objects.h"

static void SpriteCB_DrFireBurst(struct Sprite *sprite);

static const u32 sDrFireBurst_Gfx[] = INCBIN_U32("graphics/field_effects/pics/dr_fire_burst.4bpp");
static const u16 sDrFireBurst_PalOrange[] = INCBIN_U16("graphics/field_effects/palettes/dr_fire_burst_orange.gbapal");
static const u16 sDrFireBurst_PalBlue[] = INCBIN_U16("graphics/field_effects/palettes/dr_fire_burst_blue.gbapal");

static const struct SpritePalette sDrFireBurst_Pals[] = {
    {sDrFireBurst_PalOrange, OBJ_EVENT_PAL_TAG_DR_FIRE_BURST_ORANGE},
    {sDrFireBurst_PalBlue,   OBJ_EVENT_PAL_TAG_DR_FIRE_BURST_BLUE},
};

static const struct OamData sDrFireBurst_Oam = {
    .affineMode = ST_OAM_AFFINE_OFF,
    .objMode = ST_OAM_OBJ_NORMAL,
    .shape = SPRITE_SHAPE(16x32),
    .size = SPRITE_SIZE(16x32),
    .priority = 1,
};

static const struct SpriteFrameImage sDrFireBurst_Pics[] = {
    overworld_frame(sDrFireBurst_Gfx, 2, 4, 0),
    overworld_frame(sDrFireBurst_Gfx, 2, 4, 1),
    overworld_frame(sDrFireBurst_Gfx, 2, 4, 2),
    overworld_frame(sDrFireBurst_Gfx, 2, 4, 3),
    overworld_frame(sDrFireBurst_Gfx, 2, 4, 4),
    overworld_frame(sDrFireBurst_Gfx, 2, 4, 5),
    overworld_frame(sDrFireBurst_Gfx, 2, 4, 6),
    overworld_frame(sDrFireBurst_Gfx, 2, 4, 7),
};

// 0 sparks, 1-3 the flame catching and climbing, 4 the loop's first frame, 5-7 the flare (the tiles are lit under 5)
static const union AnimCmd sDrFireBurst_Anim[] = {
    ANIMCMD_FRAME(0, 10),
    ANIMCMD_FRAME(1, 6),
    ANIMCMD_FRAME(2, 6),
    ANIMCMD_FRAME(3, 6),
    ANIMCMD_FRAME(4, 6),
    ANIMCMD_FRAME(5, 8),
    ANIMCMD_FRAME(6, 8),
    ANIMCMD_FRAME(7, 8),
    ANIMCMD_END,
};

static const union AnimCmd *const sDrFireBurst_Anims[] = {sDrFireBurst_Anim};

static const struct SpriteTemplate sDrFireBurst_Templates[] = {
    {TAG_NONE, OBJ_EVENT_PAL_TAG_DR_FIRE_BURST_ORANGE, &sDrFireBurst_Oam, sDrFireBurst_Anims,
     sDrFireBurst_Pics, gDummySpriteAffineAnimTable, SpriteCB_DrFireBurst},
    {TAG_NONE, OBJ_EVENT_PAL_TAG_DR_FIRE_BURST_BLUE, &sDrFireBurst_Oam, sDrFireBurst_Anims,
     sDrFireBurst_Pics, gDummySpriteAffineAnimTable, SpriteCB_DrFireBurst},
};

static void SpriteCB_DrFireBurst(struct Sprite *sprite)
{
    if (sprite->animEnded)
        DestroySprite(sprite);
}

void DrFireBurst(void)
{
    u8 colour = gSpecialVar_0x8006 ? 1 : 0;
    s16 x = gSpecialVar_0x8004 + MAP_OFFSET;
    s16 y = gSpecialVar_0x8005 + MAP_OFFSET;
    u8 spriteId;

    if (IndexOfSpritePaletteTag(sDrFireBurst_Pals[colour].tag) == 0xFF)
    {
        LoadSpritePalette(&sDrFireBurst_Pals[colour]);
        UpdateSpritePaletteWithWeather(IndexOfSpritePaletteTag(sDrFireBurst_Pals[colour].tag));
    }
    SetSpritePosToOffsetMapCoords(&x, &y, 8, 0);       // the sprite's centre: the fire's cell's top edge, mid-cell
    spriteId = CreateSprite(&sDrFireBurst_Templates[colour], x, y, 2);
    if (spriteId != MAX_SPRITES)
        gSprites[spriteId].coordOffsetEnabled = TRUE;
}
