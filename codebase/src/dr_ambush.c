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
// tenth of the purse; bonus gold and one drop. Never before the Marauders on Route 11, never in a town, never in
// Ancient Cormoria. The Warding Ring and Repels keep wild Pokémon away, not people.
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
#include "constants/map_types.h"
#include "constants/maps.h"
#include "constants/opponents.h"
#include "constants/species.h"

#define AMBUSH_COOLDOWN_STEPS 250
#define AMBUSH_CHANCE         40
#define AMBUSH_PARTY_SIZE     2
#define AMBUSH_IV             10      // as the bandit Maud on Route 13
#define AMBUSH_BONUS_PER_LEVEL 25     // bonus gold: the ace's level times this (Lv 16: 400 corms)

extern const u8 DR_Ambush_EventScript[];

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
    return trainerId >= TRAINER_DR_AMBUSH_FIRST && trainerId <= TRAINER_DR_AMBUSH_LAST;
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

static void DrawParty(void)
{
    u32 i, cap = GetCurrentLevelCap(), first = Random() % ARRAY_COUNT(sBanditPool), second;

    do {
        second = Random() % ARRAY_COUNT(sBanditPool);
    } while (second == first);

    for (i = 0; i < AMBUSH_PARTY_SIZE; i++)
    {
        struct TrainerMon *mon = &sAmbushMons[i];
        memset(mon, 0, sizeof(*mon));
        mon->species = sBanditPool[i == 0 ? first : second];
        mon->lvl = cap - 2 - (Random() % 2);            // two or three under the cap (user 2026-12-06)
        mon->iv = TRAINER_PARTY_IVS(AMBUSH_IV, AMBUSH_IV, AMBUSH_IV, AMBUSH_IV, AMBUSH_IV, AMBUSH_IV);
        mon->gender = TRAINER_MON_RANDOM_GENDER;
        mon->nature = Random() % NUM_NATURES;
    }
}

static bool32 IsAmbushCountry(u16 metatileBehavior)
{
    u16 headerId;

    if (!FlagGet(FLAG_DR_R11_THEFT_SEEN) || FlagGet(FLAG_DR_AMBUSHED_THIS_MAP))
        return FALSE;
    if (gMapHeader.mapType != MAP_TYPE_ROUTE && gMapHeader.mapType != MAP_TYPE_UNDERGROUND
     && gMapHeader.mapType != MAP_TYPE_SNOW)
        return FALSE;
    if (gSaveBlock1Ptr->location.mapGroup == MAP_GROUP(ANCIENT_CORMORIA_SLIP)
     && gSaveBlock1Ptr->location.mapNum == MAP_NUM(ANCIENT_CORMORIA_SLIP))
        return FALSE;
    if (!MetatileBehavior_IsLandWildEncounter(metatileBehavior))
        return FALSE;
    headerId = GetCurrentMapWildMonHeaderId();
    if (headerId == 0xFFFF /* HEADER_NONE, private to wild_encounter.c */ || gWildMonHeaders[headerId].landMonsInfo == NULL)
        return FALSE;
    return TRUE;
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
    u8 banditFacing, playerFacing, who;
    struct ObjectEvent *player;

    if (!IsAmbushCountry(metatileBehavior))
        return FALSE;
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

    who = Random() % (TRAINER_DR_AMBUSH_LAST - TRAINER_DR_AMBUSH_FIRST + 1);
    DrawParty();
    gSpecialVar_0x8004 = who;
    player = &gObjectEvents[gPlayerAvatar.objectEventId];
    SpawnSpecialObjectEventParameterized(who < 5 ? OBJ_EVENT_GFX_DR_GOON : OBJ_EVENT_GFX_DR_BANDIT,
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
    u32 t;
    for (t = TRAINER_DR_AMBUSH_FIRST; t <= TRAINER_DR_AMBUSH_LAST; t++)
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
