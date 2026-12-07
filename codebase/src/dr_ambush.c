// DR: bandit ambushes (user 2026-12-06; docs/ch1_value_audit.md Part E).
//
// On any route, snowfield or cave with wild Pokémon underfoot, a bandit can leap out at the player: a Goon (a man:
// Jimh, Jackoe, Mock, Xamos or Lennis) or a Bandit (a woman: Treia, Merlini, Ysma, Neif or Jolee), with two Pokémon
// drawn from the bandit pool (Salandit, Gligar, Zubat, Mankey, Beedrill, Impidimp, Alolan Meowth, Koffing) two or
// three levels under the level cap. "Your purse or your life": a tenth of the player's gold buys passage; a win pays
// the class's prize, bonus gold and one item from the chapter's drop table.
//
// The user's settings (2026-12-06): levels a bit below the cap; moderate frequency (no ambush within
// AMBUSH_COOLDOWN_STEPS steps of the last, then 1 in AMBUSH_CHANCE a step, at most one per map visit); the toll a
// tenth of the purse; bonus gold and one drop. **The bandits belong to Chapter 1's country only** (sAmbushAreas):
// Chapter 2 gets robbers of its own, for the road up to Mt. Ceram, as another AMBUSH_SET. **Options: Ambush Fights**
// turns them off and on at any time (FLAG_DR_AMBUSHES_OFF). Never before the Marauders on Route 11. The Warding Ring
// and Repels keep wild Pokémon away, not people.
//
// The ten trainers are real entries (TRAINER_DR_AMBUSH_*, src/data/trainers.party), so their names, classes,
// pictures and music come from data; only their parties are drawn here, and the trainer lookups (include/data.h)
// hand back this file's copy.

#include "global.h"
#include "data.h"
#include "caps.h"
#include "event_data.h"
#include "event_object_movement.h"
#include "field_player_avatar.h"
#include "fieldmap.h"
#include "metatile_behavior.h"
#include "money.h"
#include "random.h"
#include "script.h"
#include "string_util.h"
#include "wild_encounter.h"
#include "constants/dr_ambush.h"
#include "constants/event_objects.h"
#include "constants/event_object_movement.h"
#include "constants/items.h"
#include "constants/maps.h"
#include "constants/opponents.h"
#include "constants/species.h"

#define AMBUSH_COOLDOWN_STEPS 250
#define AMBUSH_CHANCE         40
#define AMBUSH_PARTY_SIZE     2
#define AMBUSH_IV             10      // as the bandit Maud on Route 13
#define AMBUSH_BONUS_PER_LEVEL 25     // bonus gold: the ace's level times this (Lv 16: 400 corms)

extern const u8 DR_Ambush_EventScript[];

// The kinds of ambusher, one per chapter's country: their pool and their trainers.
enum
{
    AMBUSH_SET_CH1_BANDITS,     // Route 11 to Mt. Mirroh: the Goons and Bandits
    AMBUSH_SET_COUNT,
};

static const u16 sBanditPool[] =
{
    SPECIES_SALANDIT,
    SPECIES_GLIGAR,
    SPECIES_ZUBAT,
    SPECIES_MANKEY,
    SPECIES_BEEDRILL,
    SPECIES_IMPIDIMP,
    SPECIES_MEOWTH_ALOLA,
    SPECIES_KOFFING,
};

struct AmbushSet
{
    const u16 *pool;
    u8 poolSize;
    u16 firstTrainer, lastTrainer;  // the men first, then the women (the first half use maleGfx)
    u16 maleGfx, femaleGfx;         // their overworld sprites
};

static const struct AmbushSet sAmbushSets[AMBUSH_SET_COUNT] =
{
    [AMBUSH_SET_CH1_BANDITS] = {sBanditPool, ARRAY_COUNT(sBanditPool), TRAINER_DR_AMBUSH_FIRST, TRAINER_DR_AMBUSH_LAST,
                                OBJ_EVENT_GFX_DR_GOON, OBJ_EVENT_GFX_DR_BANDIT},
};

// Where an ambush can happen, and by whom. Chapter 1: every map with wild Pokémon from Route 11 to the Peak (not
// Ancient Cormoria).
struct AmbushArea
{
    u8 mapGroup, mapNum, set;
};

static const struct AmbushArea sAmbushAreas[] =
{
    {MAP_GROUP(ROUTE11),            MAP_NUM(ROUTE11),            AMBUSH_SET_CH1_BANDITS},
    {MAP_GROUP(HOLLOW_HILL),        MAP_NUM(HOLLOW_HILL),        AMBUSH_SET_CH1_BANDITS},
    {MAP_GROUP(ROUTE13),            MAP_NUM(ROUTE13),            AMBUSH_SET_CH1_BANDITS},
    {MAP_GROUP(MT_MIRROH_EXTERIOR), MAP_NUM(MT_MIRROH_EXTERIOR), AMBUSH_SET_CH1_BANDITS},
    {MAP_GROUP(MIRROH_INTERIOR_1F), MAP_NUM(MIRROH_INTERIOR_1F), AMBUSH_SET_CH1_BANDITS},
    {MAP_GROUP(MIRROH_PEAK),        MAP_NUM(MIRROH_PEAK),        AMBUSH_SET_CH1_BANDITS},
};

// Chapter 1's drops: {item, how many, weight}
static const u16 sDrops[][3] =
{
    {ITEM_SUPER_POTION, 1, 30},
    {ITEM_FULL_HEAL,    1, 25},
    {ITEM_POKE_BALL,    2, 20},
    {ITEM_ORAN_BERRY,   2, 15},
    {ITEM_REVIVE,       1, 10},
};

static EWRAM_DATA struct TrainerMon sAmbushMons[AMBUSH_PARTY_SIZE] = {0};
static EWRAM_DATA struct Trainer sAmbushTrainer = {0};
static EWRAM_DATA u16 sAmbushToll = 0;

bool32 DrAmbush_IsAmbushTrainer(u16 trainerId)
{
    u32 s;
    for (s = 0; s < AMBUSH_SET_COUNT; s++)
        if (trainerId >= sAmbushSets[s].firstTrainer && trainerId <= sAmbushSets[s].lastTrainer)
            return TRUE;
    return FALSE;
}

// The trainer as data has it (name, class, picture, music), with the party drawn for this ambush.
const struct Trainer *DrAmbush_GetTrainer(u16 trainerId)
{
    sAmbushTrainer = gTrainers[GetTrainerDifficultyLevel(trainerId)][trainerId];
    sAmbushTrainer.party = sAmbushMons;
    sAmbushTrainer.partySize = AMBUSH_PARTY_SIZE;
    sAmbushTrainer.poolSize = 0;
    return &sAmbushTrainer;
}

static void DrawParty(const struct AmbushSet *set)
{
    u32 i, cap = GetCurrentLevelCap(), first = Random() % set->poolSize, second;

    do {
        second = Random() % set->poolSize;
    } while (second == first);

    for (i = 0; i < AMBUSH_PARTY_SIZE; i++)
    {
        struct TrainerMon *mon = &sAmbushMons[i];
        memset(mon, 0, sizeof(*mon));
        mon->species = set->pool[i == 0 ? first : second];
        mon->lvl = cap - 2 - (Random() % 2);            // two or three under the cap (user 2026-12-06)
        mon->iv = TRAINER_PARTY_IVS(AMBUSH_IV, AMBUSH_IV, AMBUSH_IV, AMBUSH_IV, AMBUSH_IV, AMBUSH_IV);
        mon->gender = TRAINER_MON_RANDOM_GENDER;
        mon->nature = Random() % NUM_NATURES;
    }
}

// The kind of ambusher on this map, or AMBUSH_SET_COUNT if none ambush here (or ambushes are off, or not yet).
static u32 GetAmbushSet(u16 metatileBehavior)
{
    u32 i;
    u16 headerId;

    if (FlagGet(FLAG_DR_AMBUSHES_OFF) || !FlagGet(FLAG_DR_R11_THEFT_SEEN) || FlagGet(FLAG_DR_AMBUSHED_THIS_MAP))
        return AMBUSH_SET_COUNT;
    if (!MetatileBehavior_IsLandWildEncounter(metatileBehavior))
        return AMBUSH_SET_COUNT;
    headerId = GetCurrentMapWildMonHeaderId();
    if (headerId == 0xFFFF /* HEADER_NONE, private to wild_encounter.c */ || gWildMonHeaders[headerId].landMonsInfo == NULL)
        return AMBUSH_SET_COUNT;
    for (i = 0; i < ARRAY_COUNT(sAmbushAreas); i++)
        if (sAmbushAreas[i].mapGroup == gSaveBlock1Ptr->location.mapGroup
         && sAmbushAreas[i].mapNum == gSaveBlock1Ptr->location.mapNum)
            return sAmbushAreas[i].set;
    return AMBUSH_SET_COUNT;
}

// A free tile beside the player for the ambusher: ahead first, then either side, then behind.
static bool32 FindAmbushTile(s16 *x, s16 *y, u8 *banditFacing, u8 *playerFacing)
{
    static const u8 sOrder[4][4] =
    {
        [DIR_SOUTH - 1] = {DIR_SOUTH, DIR_EAST, DIR_WEST, DIR_NORTH},
        [DIR_NORTH - 1] = {DIR_NORTH, DIR_WEST, DIR_EAST, DIR_SOUTH},
        [DIR_WEST - 1]  = {DIR_WEST, DIR_SOUTH, DIR_NORTH, DIR_EAST},
        [DIR_EAST - 1]  = {DIR_EAST, DIR_NORTH, DIR_SOUTH, DIR_WEST},
    };
    struct ObjectEvent *player = &gObjectEvents[gPlayerAvatar.objectEventId];
    u32 facing = player->facingDirection, i;

    if (facing < DIR_SOUTH || facing > DIR_EAST)
        facing = DIR_SOUTH;
    for (i = 0; i < 4; i++)
    {
        u8 dir = sOrder[facing - 1][i];
        s16 tx = player->currentCoords.x, ty = player->currentCoords.y;
        MoveCoords(dir, &tx, &ty);
        if (GetCollisionAtCoords(player, tx, ty, dir) == COLLISION_NONE)
        {
            *x = tx;
            *y = ty;
            *playerFacing = dir;
            *banditFacing = GetOppositeDirection(dir);
            return TRUE;
        }
    }
    return FALSE;
}

static u8 FacingMovementType(u8 dir)
{
    switch (dir)
    {
    case DIR_NORTH: return MOVEMENT_TYPE_FACE_UP;
    case DIR_WEST:  return MOVEMENT_TYPE_FACE_LEFT;
    case DIR_EAST:  return MOVEMENT_TYPE_FACE_RIGHT;
    default:        return MOVEMENT_TYPE_FACE_DOWN;
    }
}

// Called on each step the wild-encounter check would run (src/field_control_avatar.c). TRUE when an ambush starts.
bool32 DrAmbush_TryStart(u16 metatileBehavior)
{
    u16 steps;
    s16 x, y;
    u8 banditFacing, playerFacing;
    u32 setId = GetAmbushSet(metatileBehavior), who, count;
    const struct AmbushSet *set;
    struct ObjectEvent *player;

    if (setId >= AMBUSH_SET_COUNT)
        return FALSE;
    set = &sAmbushSets[setId];
    steps = VarGet(VAR_DR_AMBUSH_STEPS);
    if (steps < AMBUSH_COOLDOWN_STEPS)
    {
        VarSet(VAR_DR_AMBUSH_STEPS, steps + 1);
        return FALSE;
    }
    if (Random() % AMBUSH_CHANCE != 0)
        return FALSE;
    if (!FindAmbushTile(&x, &y, &banditFacing, &playerFacing))
        return FALSE;

    count = set->lastTrainer - set->firstTrainer + 1;
    who = Random() % count;
    DrawParty(set);
    gSpecialVar_0x8004 = who;       // which of the set's trainers (DR_Ambush_EventScript)
    player = &gObjectEvents[gPlayerAvatar.objectEventId];
    SpawnSpecialObjectEventParameterized(who < count / 2 ? set->maleGfx : set->femaleGfx,
                                         FacingMovementType(banditFacing), LOCALID_DR_AMBUSHER, x, y,
                                         player->currentElevation);
    ObjectEventTurn(player, playerFacing);
    VarSet(VAR_DR_AMBUSH_STEPS, 0);
    FlagSet(FLAG_DR_AMBUSHED_THIS_MAP);
    ScriptContext_SetupScript(DR_Ambush_EventScript);
    return TRUE;
}

// ---------------------------------------------------------------------------------------------------------------
// Specials for DR_Ambush_EventScript (data/scripts/dr_ambush.pory)

// The toll, a tenth of the purse, into STR_VAR_2. VAR_RESULT: whether there is anything to take.
void DrAmbush_PrepareToll(void)
{
    sAmbushToll = GetMoney(&gSaveBlock1Ptr->money) / 10;
    ConvertIntToDecimalStringN(gStringVar2, sAmbushToll, STR_CONV_MODE_LEFT_ALIGN, 7);
    gSpecialVar_Result = sAmbushToll != 0;
}

void DrAmbush_PayToll(void)
{
    RemoveMoney(&gSaveBlock1Ptr->money, sAmbushToll);
}

// The ten trainers fight again and again: forget that any was beaten.
void DrAmbush_ClearTrainerFlags(void)
{
    u32 s, t;
    for (s = 0; s < AMBUSH_SET_COUNT; s++)
        for (t = sAmbushSets[s].firstTrainer; t <= sAmbushSets[s].lastTrainer; t++)
            FlagClear(TRAINER_FLAGS_START + t);
}

// After a win: bonus gold (into STR_VAR_2) and a drop (VAR_0x8005 the item, VAR_0x8006 how many).
void DrAmbush_Reward(void)
{
    u32 i, total = 0, roll, bonus = sAmbushMons[AMBUSH_PARTY_SIZE - 1].lvl * AMBUSH_BONUS_PER_LEVEL;

    AddMoney(&gSaveBlock1Ptr->money, bonus);
    ConvertIntToDecimalStringN(gStringVar2, bonus, STR_CONV_MODE_LEFT_ALIGN, 6);
    for (i = 0; i < ARRAY_COUNT(sDrops); i++)
        total += sDrops[i][2];
    roll = Random() % total;
    for (i = 0; i < ARRAY_COUNT(sDrops) - 1 && roll >= sDrops[i][2]; i++)
        roll -= sDrops[i][2];
    gSpecialVar_0x8005 = sDrops[i][0];
    gSpecialVar_0x8006 = sDrops[i][1];
}

void DrAmbush_Remove(void)
{
    RemoveSpawnedObjectEventByLocalIdAndMap(LOCALID_DR_AMBUSHER, gSaveBlock1Ptr->location.mapNum,
                                            gSaveBlock1Ptr->location.mapGroup);
}
