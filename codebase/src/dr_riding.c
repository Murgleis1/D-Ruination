// Dreamstone Ruination: riding with the Red Bridle (user 2026-12-08: "Build it. This looks correct now").
//
// Heart & Soul's method (its src/surfable.c, studied 2026-12-08), on land: Osrid in a fixed seated pose on every
// mount; per mount, set by hand (tools/art/riding/sheets.py), where he sits for each facing and which of the mount's
// pixels are drawn over him. Three sprites, kept in step with the player object every frame:
//   the mount   its own follower frames and palette, planted on the player's tile (behind him);
//   the rider   Osrid seated (graphics/object_events/pics/people/osrid_rider.png), offset per mount and facing,
//               a pixel lower on the mount's step;
//   the front   the mount's frames cut to the parts nearer the camera than him (its head facing south...), over him.
// The player object itself carries empty graphics while riding (OBJ_EVENT_GFX_OSRID_RIDING), so it moves, collides,
// jumps ledges and triggers everything as usual, invisibly.
//
// Riding is the avatar's Mach Bike state (the hack has no bike; the Ranger Bike is retired): it gives the map rules
// (riding only where a map allows cycling: indoors he is set down at the door), the follower hidden, and the movement,
// which src/bike.c makes the Mach Bike's top speed at once, stopping when the pad is let go.
// The mount: the party Pokémon wearing the bridle (Bridle On in the party menu; a header bit on the Pokémon, so it
// follows it through party moves). He gets down if it faints or leaves the party; it gets 1 HP back every 2 steps.
#include "global.h"
#include "sprite.h"
#include "pokemon.h"
#include "event_object_movement.h"
#include "field_player_avatar.h"
#include "field_control_avatar.h"
#include "bike.h"
#include "field_effect.h"
#include "script.h"
#include "dr_riding.h"
#include "decompress.h"
#include "constants/event_objects.h"
#include "constants/species.h"

#include "data/dr_riding_mounts.h"

#define DR_BRIDLED(mon)  ((mon)->box.unused_13)      // the Pokémon wears the Red Bridle (an unused header bit)

extern u32 DrLoadMonOverworldPalette(u32 species, bool32 shiny);
extern u16 LoadSheetGraphicsInfo(const struct ObjectEventGraphicsInfo *info, u16 uuid, struct Sprite *sprite);

static const u32 sRiderPic[] = INCBIN_U32("graphics/object_events/pics/people/osrid_rider.4bpp");
static const struct SpriteFrameImage sRiderPics[] = { overworld_ascending_frames(sRiderPic, 4, 4), };

static const union AnimCmd sAnim_F0[] = { ANIMCMD_FRAME(0, 1), ANIMCMD_JUMP(0) };
static const union AnimCmd sAnim_F1[] = { ANIMCMD_FRAME(1, 1), ANIMCMD_JUMP(0) };
static const union AnimCmd sAnim_F2[] = { ANIMCMD_FRAME(2, 1), ANIMCMD_JUMP(0) };
static const union AnimCmd sAnim_F3[] = { ANIMCMD_FRAME(3, 1), ANIMCMD_JUMP(0) };
static const union AnimCmd sAnim_F4[] = { ANIMCMD_FRAME(4, 1), ANIMCMD_JUMP(0) };
static const union AnimCmd sAnim_F5[] = { ANIMCMD_FRAME(5, 1), ANIMCMD_JUMP(0) };
static const union AnimCmd sAnim_F4H[] = { ANIMCMD_FRAME(4, 1, .hFlip = TRUE), ANIMCMD_JUMP(0) };
static const union AnimCmd sAnim_F5H[] = { ANIMCMD_FRAME(5, 1, .hFlip = TRUE), ANIMCMD_JUMP(0) };
static const union AnimCmd sAnim_F2H[] = { ANIMCMD_FRAME(2, 1, .hFlip = TRUE), ANIMCMD_JUMP(0) };
// the mount and its front: south, south step, north, north step, west, west step, east, east step
static const union AnimCmd *const sAnims_Mount[] = { sAnim_F0, sAnim_F1, sAnim_F2, sAnim_F3, sAnim_F4, sAnim_F5, sAnim_F4H, sAnim_F5H };
// the rider: south, north, west, east
static const union AnimCmd *const sAnims_Rider[] = { sAnim_F0, sAnim_F1, sAnim_F2, sAnim_F2H };

static void SpriteCB_RidingMount(struct Sprite *sprite);

// sprite ids kept +1, so that 0 (EWRAM's start) means none
EWRAM_DATA static u8 sMountId1 = 0;
EWRAM_DATA static u8 sRiderId1 = 0;
EWRAM_DATA static u8 sFrontId1 = 0;
EWRAM_DATA static u16 sMountSpecies = SPECIES_NONE;
EWRAM_DATA static u8 sStepCount = 0;
// the mount's front frames, unpacked when he gets on (six frames: 3 KiB for a 32x32 mount, 12 KiB for a 64x64 one)
EWRAM_DATA static u8 sFrontBuf[6 * 64 * 64 / 2] = {0};
EWRAM_DATA static struct SpriteFrameImage sFrontImage = {0};
#define sMountSpriteId (sMountId1 - 1)
#define sRiderSpriteId (sRiderId1 - 1)
#define sFrontSpriteId (sFrontId1 - 1)
#define SET_IDS(m, r, f) do { sMountId1 = (m) + 1; sRiderId1 = (r) + 1; sFrontId1 = (f) + 1; } while (0)

static const struct DrRidingMount *GetMountInfo(u16 species)
{
    u32 i;
    for (i = 0; i < ARRAY_COUNT(sDrRidingMounts); i++)
    {
        if (sDrRidingMounts[i].species == species)
            return &sDrRidingMounts[i];
    }
    return NULL;
}

bool32 DrRiding_IsRideableSpecies(u16 species)
{
    return GetMountInfo(species) != NULL;
}

bool32 DrRiding_MonWearsBridle(struct Pokemon *mon)
{
    return DR_BRIDLED(mon) != 0;
}

// on: this Pokémon wears it, and no other in the party does
void DrRiding_SetBridle(struct Pokemon *mon, bool32 on)
{
    u32 i;
    if (on)
    {
        for (i = 0; i < PARTY_SIZE; i++)
            DR_BRIDLED(&gPlayerParty[i]) = 0;
    }
    DR_BRIDLED(mon) = on ? 1 : 0;
}

// the first party Pokémon wearing the bridle that can be ridden (fainted or not)
struct Pokemon *DrRiding_GetBridledMon(void)
{
    u32 i;
    for (i = 0; i < PARTY_SIZE; i++)
    {
        struct Pokemon *mon = &gPlayerParty[i];
        if (GetMonData(mon, MON_DATA_SPECIES) != SPECIES_NONE && !GetMonData(mon, MON_DATA_IS_EGG)
         && DR_BRIDLED(mon) && DrRiding_IsRideableSpecies(GetMonData(mon, MON_DATA_SPECIES)))
            return mon;
    }
    return NULL;
}

bool32 DrRiding_IsRiding(void)
{
    return (gPlayerAvatar.flags & PLAYER_AVATAR_FLAG_MACH_BIKE) != 0;
}

static bool32 OurSprite(u8 id, SpriteCallback cb)
{
    return id < MAX_SPRITES && gSprites[id].inUse && gSprites[id].callback == cb;
}

static void DestroyRidingSprites(void)
{
    if (OurSprite(sFrontSpriteId, SpriteCallbackDummy) && gSprites[sFrontSpriteId].data[7] == 0x5249)
        DestroySprite(&gSprites[sFrontSpriteId]);
    if (OurSprite(sRiderSpriteId, SpriteCallbackDummy) && gSprites[sRiderSpriteId].data[7] == 0x5249)
        DestroySprite(&gSprites[sRiderSpriteId]);
    if (OurSprite(sMountSpriteId, SpriteCB_RidingMount))
    {
        u16 sheet = gSprites[sMountSpriteId].usingSheet ? gSprites[sMountSpriteId].sheetTileStart : 0;
        DestroySprite(&gSprites[sMountSpriteId]);
        if (sheet)
            FieldEffectFreeTilesIfUnused(sheet);
    }
    sMountId1 = sRiderId1 = sFrontId1 = 0;
    sMountSpecies = SPECIES_NONE;
}

static void CreateRidingSprites(struct Pokemon *mon)
{
    u16 species = GetMonData(mon, MON_DATA_SPECIES);
    const struct DrRidingMount *info = GetMountInfo(species);
    const struct ObjectEventGraphicsInfo *gfx = &gSpeciesInfo[species].overworldData;
    struct SpriteTemplate t = {0};
    u8 monPal, osridPal, m, r, f;

    if (info == NULL)
        return;
    monPal = DrLoadMonOverworldPalette(species, IsMonShiny(mon));
    osridPal = LoadObjectEventPalette(OBJ_EVENT_PAL_TAG_OSRID);

    t.tileTag = TAG_NONE;
    t.paletteTag = TAG_NONE;
    t.oam = gfx->oam;
    t.anims = sAnims_Mount;
    t.images = gfx->images;
    t.affineAnims = gDummySpriteAffineAnimTable;
    t.callback = SpriteCB_RidingMount;
    // the follower sheets are compressed: loaded whole as a sheet, as the follower's own sprite loads them
    if (gfx->compressed)
        t.tileTag = LoadSheetGraphicsInfo(gfx, OBJ_EVENT_GFX_SPECIES(NONE) + species, NULL);
    m = CreateSprite(&t, 0, 0, 0);
    if (m != MAX_SPRITES && gfx->compressed)
    {
        gSprites[m].sheetSpan = GetSpanPerImage(gfx->oam->shape, gfx->oam->size);
        StartSpriteAnim(&gSprites[m], 0);
    }

    t.tileTag = TAG_NONE;
    t.oam = &gObjectEventBaseOam_32x32;
    t.anims = sAnims_Rider;
    t.images = sRiderPics;
    t.callback = SpriteCallbackDummy;
    r = CreateSprite(&t, 0, 0, 0);

    LZ77UnCompWram(info->frontLz, sFrontBuf);
    sFrontImage.data = sFrontBuf;
    sFrontImage.size = info->size * info->size / 2;
    sFrontImage.relativeFrames = TRUE;
    t.tileTag = TAG_NONE;
    t.oam = gfx->oam;
    t.anims = sAnims_Mount;
    t.images = &sFrontImage;
    f = CreateSprite(&t, 0, 0, 0);

    if (m == MAX_SPRITES || r == MAX_SPRITES || f == MAX_SPRITES)
    {
        if (m != MAX_SPRITES) DestroySprite(&gSprites[m]);
        if (r != MAX_SPRITES) DestroySprite(&gSprites[r]);
        if (f != MAX_SPRITES) DestroySprite(&gSprites[f]);
        sMountId1 = sRiderId1 = sFrontId1 = 0;
        return;
    }
    SET_IDS(m, r, f);
    gSprites[sMountSpriteId].oam.paletteNum = monPal;
    gSprites[sFrontSpriteId].oam.paletteNum = monPal;
    gSprites[sRiderSpriteId].oam.paletteNum = osridPal;
    gSprites[sRiderSpriteId].data[7] = 0x5249;      // ("RI": ours)
    gSprites[sFrontSpriteId].data[7] = 0x5249;
    gSprites[sMountSpriteId].coordOffsetEnabled = TRUE;
    gSprites[sRiderSpriteId].coordOffsetEnabled = TRUE;
    gSprites[sFrontSpriteId].coordOffsetEnabled = TRUE;
    sMountSpecies = species;
    SpriteCB_RidingMount(&gSprites[sMountSpriteId]);
}

// Every frame: the three sprites follow the player object (its position, jump arc, facing and step, priority)
static void SpriteCB_RidingMount(struct Sprite *sprite)
{
    struct ObjectEvent *obj = &gObjectEvents[gPlayerAvatar.objectEventId];
    struct Sprite *p = &gSprites[obj->spriteId];
    struct Sprite *rider = &gSprites[sRiderSpriteId];
    struct Sprite *front = &gSprites[sFrontSpriteId];
    const struct DrRidingMount *info = GetMountInfo(sMountSpecies);
    u32 facing, step, image, anim;
    s32 ax, ay;

    if (info == NULL || sRiderId1 == 0 || sFrontId1 == 0)
        return;
    switch (obj->facingDirection)
    {
    case DIR_NORTH: facing = 1; break;
    case DIR_WEST:  facing = 2; break;
    case DIR_EAST:  facing = 3; break;
    default:        facing = 0; break;
    }
    // the player's standard walk: frames 3-8 are the steps (0-2 standing)
    image = p->anims[p->animNum][p->animCmdIndex].frame.imageValue;
    step = (image >= 3 && image <= 8) ? 1 : 0;
    anim = facing * 2 + step;
    StartSpriteAnimIfDifferent(sprite, anim);
    StartSpriteAnimIfDifferent(front, anim);
    StartSpriteAnimIfDifferent(rider, facing);

    ax = info->at[facing == 3 ? 2 : facing][0];
    ay = info->at[facing == 3 ? 2 : facing][1];
    if (facing == 3)
        ax = -ax;

    sprite->x = front->x = p->x;
    sprite->y = front->y = p->y;
    sprite->x2 = front->x2 = p->x2;
    sprite->y2 = front->y2 = p->y2;
    rider->x = p->x + ax;
    rider->y = p->y + ay + step;
    rider->x2 = p->x2;
    rider->y2 = p->y2;

    sprite->oam.priority = rider->oam.priority = front->oam.priority = p->oam.priority;
    sprite->subpriority = p->subpriority + 1;
    rider->subpriority = p->subpriority;
    front->subpriority = p->subpriority > 0 ? p->subpriority - 1 : 0;
    sprite->invisible = rider->invisible = front->invisible = obj->invisible;
}

// Each overworld frame (src/overworld.c OverworldBasic): while riding, the sprites are there (after a warp or a
// battle they are made again) and the mount can still carry him (else he gets down, once he is standing still and
// free to move); not riding, they are gone.
void DrRiding_Update(void)
{
    struct Pokemon *mon;

    if (!DrRiding_IsRiding())
    {
        if (sMountId1 != 0 || sMountSpecies != SPECIES_NONE)
            DestroyRidingSprites();
        return;
    }
    mon = DrRiding_GetBridledMon();
    if (mon == NULL || GetMonData(mon, MON_DATA_HP) == 0)
    {
        if (!ArePlayerFieldControlsLocked() && gPlayerAvatar.tileTransitionState == T_NOT_MOVING)
        {
            DestroyRidingSprites();
            GetOnOffBike(PLAYER_AVATAR_FLAG_ON_FOOT);
        }
        return;
    }
    if (!OurSprite(sMountSpriteId, SpriteCB_RidingMount) || sMountSpecies != GetMonData(mon, MON_DATA_SPECIES))
    {
        if (OurSprite(sMountSpriteId, SpriteCB_RidingMount))
            DestroyRidingSprites();
        sMountId1 = sRiderId1 = sFrontId1 = 0;
        CreateRidingSprites(mon);
    }
}

// Each step while riding: the mount gets 1 HP back every 2 steps
void DrRiding_OnStep(void)
{
    struct Pokemon *mon;
    u16 hp, maxHp;

    if (!DrRiding_IsRiding())
        return;
    if (++sStepCount < 2)
        return;
    sStepCount = 0;
    mon = DrRiding_GetBridledMon();
    if (mon == NULL)
        return;
    hp = GetMonData(mon, MON_DATA_HP);
    maxHp = GetMonData(mon, MON_DATA_MAX_HP);
    if (hp > 0 && hp < maxHp)
    {
        hp++;
        SetMonData(mon, MON_DATA_HP, &hp);
    }
}
