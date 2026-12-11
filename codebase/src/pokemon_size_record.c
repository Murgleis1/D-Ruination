#include "global.h"
#include "data.h"
#include "event_data.h"
#include "pokedex.h"
#include "pokemon.h"
#include "pokemon_size_record.h"
#include "string_util.h"
#include "text.h"

#define DEFAULT_MAX_SIZE 0x8000 // was 0x8100 in Ruby/Sapphire
static u8* ReturnHeightStringNoWhitespace(u32 size);

struct UnknownStruct
{
    u16 unk0;
    u8 unk2;
    u16 unk4;
};

static const struct UnknownStruct sBigMonSizeTable[] =
{
    {  290,   1,      0 },
    {  300,   1,     10 },
    {  400,   2,    110 },
    {  500,   4,    310 },
    {  600,  20,    710 },
    {  700,  50,   2710 },
    {  800, 100,   7710 },
    {  900, 150,  17710 },
    { 1000, 150,  32710 },
    { 1100, 100, -17826 },
    { 1200,  50,  -7826 },
    { 1300,  20,  -2826 },
    { 1400,   5,   -826 },
    { 1500,   2,   -326 },
    { 1600,   1,   -126 },
    { 1700,   1,   -26 },
};

// - 4 for unused gift ribbon bits in MON_DATA_UNUSED_RIBBONS
static const u8 sGiftRibbonsMonDataIds[GIFT_RIBBONS_COUNT - 4] =
{
    MON_DATA_MARINE_RIBBON, MON_DATA_LAND_RIBBON, MON_DATA_SKY_RIBBON,
    MON_DATA_COUNTRY_RIBBON, MON_DATA_NATIONAL_RIBBON, MON_DATA_EARTH_RIBBON,
    MON_DATA_WORLD_RIBBON
};

extern const u8 gText_DecimalPoint[];
extern const u8 gText_Marco[];

static u32 GetMonSizeHash(struct Pokemon *pkmn)
{
    u16 personality = GetMonData(pkmn, MON_DATA_PERSONALITY);
    u16 hpIV = GetMonData(pkmn, MON_DATA_HP_IV) & 0xF;
    u16 attackIV = GetMonData(pkmn, MON_DATA_ATK_IV) & 0xF;
    u16 defenseIV = GetMonData(pkmn, MON_DATA_DEF_IV) & 0xF;
    u16 speedIV = GetMonData(pkmn, MON_DATA_SPEED_IV) & 0xF;
    u16 spAtkIV = GetMonData(pkmn, MON_DATA_SPATK_IV) & 0xF;
    u16 spDefIV = GetMonData(pkmn, MON_DATA_SPDEF_IV) & 0xF;
    u32 hibyte = ((attackIV ^ defenseIV) * hpIV) ^ (personality & 0xFF);
    u32 lobyte = ((spAtkIV ^ spDefIV) * speedIV) ^ (personality >> 8);

    return (hibyte << 8) + lobyte;
}

static u8 TranslateBigMonSizeTableIndex(u16 a)
{
    u8 i;

    for (i = 1; i < 15; i++)
    {
        if (a < sBigMonSizeTable[i].unk4)
            return i - 1;
    }
    return i;
}

static u32 GetMonSize(u16 species, u16 b)
{
    u64 unk2;
    u64 unk4;
    u64 unk0;
    u32 height;
    u32 var;

    height = GetSpeciesHeight(species);
    var = TranslateBigMonSizeTableIndex(b);
    unk0 = sBigMonSizeTable[var].unk0;
    unk2 = sBigMonSizeTable[var].unk2;
    unk4 = sBigMonSizeTable[var].unk4;
    unk0 += (b - unk4) / unk2;
    return height * unk0 / 10;
}

static void FormatMonSizeRecord(u8 *string, u32 size)
{
    size = (f64)(size / 100);
    StringCopy(string,ReturnHeightStringNoWhitespace(size));
}

static u8* ReturnHeightStringNoWhitespace(u32 size)
{
    u8* heightStr = ConvertMonHeightToString(size);
    u32 length = StringLength(heightStr);
    u32 i =  0, j =  0;

    while (i < length && !(heightStr[i] >= CHAR_0 && heightStr[i] <= CHAR_9))
        i++;

    while (i < length)
        heightStr[j++] = heightStr[i++];

    heightStr[j] = EOS;
    return heightStr;
}

static u8 CompareMonSize(u16 species, u16 *sizeRecord)
{
    if (gSpecialVar_Result == 0xFF)
    {
        return 0;
    }
    else
    {
        struct Pokemon *pkmn = &gPlayerParty[gSpecialVar_Result];

        if (GetMonData(pkmn, MON_DATA_IS_EGG) == TRUE || GetMonData(pkmn, MON_DATA_SPECIES) != species)
        {
            return 1;
        }
        else
        {
            u32 oldSize;
            u32 newSize;
            u16 sizeParams;

            *(&sizeParams) = GetMonSizeHash(pkmn);
            newSize = GetMonSize(species, sizeParams);
            oldSize = GetMonSize(species, *sizeRecord);
            FormatMonSizeRecord(gStringVar2, newSize);
            if (newSize <= oldSize)
            {
                return 2;
            }
            else
            {
                *sizeRecord = sizeParams;
                return 3;
            }
        }
    }
}

// Stores species name in gStringVar1, trainer's name in gStringVar2, and size in gStringVar3
static void GetMonSizeRecordInfo(u16 species, u16 *sizeRecord)
{
    u32 size = GetMonSize(species, *sizeRecord);

    FormatMonSizeRecord(gStringVar3, size);
    StringCopy(gStringVar1, GetSpeciesName(species));
    if (*sizeRecord == DEFAULT_MAX_SIZE)
        StringCopy(gStringVar2, gText_Marco);
    else
        StringCopy(gStringVar2, gSaveBlock2Ptr->playerName);
}

void InitSeedotSizeRecord(void)
{
    VarSet(VAR_SEEDOT_SIZE_RECORD, DEFAULT_MAX_SIZE);
}

void GetSeedotSizeRecordInfo(void)
{
    u16 *sizeRecord = GetVarPointer(VAR_SEEDOT_SIZE_RECORD);

    GetMonSizeRecordInfo(SPECIES_SEEDOT, sizeRecord);
}

void CompareSeedotSize(void)
{
    u16 *sizeRecord = GetVarPointer(VAR_SEEDOT_SIZE_RECORD);

    gSpecialVar_Result = CompareMonSize(SPECIES_SEEDOT, sizeRecord);
}

void InitLotadSizeRecord(void)
{
    VarSet(VAR_LOTAD_SIZE_RECORD, DEFAULT_MAX_SIZE);
}

void GetLotadSizeRecordInfo(void)
{
    u16 *sizeRecord = GetVarPointer(VAR_LOTAD_SIZE_RECORD);

    GetMonSizeRecordInfo(SPECIES_LOTAD, sizeRecord);
}

void CompareLotadSize(void)
{
    u16 *sizeRecord = GetVarPointer(VAR_LOTAD_SIZE_RECORD);

    gSpecialVar_Result = CompareMonSize(SPECIES_LOTAD, sizeRecord);
}

void GiveGiftRibbonToParty(u8 index, u8 ribbonId)
{
    s32 i;
    bool32 gotRibbon = FALSE;
    u8 data = 1;
    u8 array[ARRAY_COUNT(sGiftRibbonsMonDataIds)];
    memcpy(array, sGiftRibbonsMonDataIds, sizeof(sGiftRibbonsMonDataIds));

    if (index < GIFT_RIBBONS_COUNT && ribbonId <= MAX_GIFT_RIBBON)
    {
        gSaveBlock1Ptr->giftRibbons[index] = ribbonId;
        for (i = 0; i < PARTY_SIZE; i++)
        {
            struct Pokemon *mon = &gPlayerParty[i];

            if (GetMonData(mon, MON_DATA_SPECIES) != 0 && GetMonData(mon, MON_DATA_SANITY_IS_EGG) == 0)
            {
                SetMonData(mon, array[index], &data);
                gotRibbon = TRUE;
            }
        }
        if (gotRibbon)
            FlagSet(FLAG_SYS_RIBBON_GET);
    }
}

// ---- Dreamstone Ruination: Pelluca's harbour weigh-in (docs/pelluca_activities_draft.md §3; user 2026-12-10) ----
// The fisherman weighs a Magikarp or an Arrokuda. Its weight is the species' Pokédex weight scaled by the cube of the
// size roll above (the same roll as the old Seedot and Lotad size contests), so a fish 10% longer weighs a third more.
// The standing records live in the two old size-contest vars, in hectograms; 0, or Emerald's 0x8000 new-game value,
// means no record yet, and the fisherman's own best stands (Magikarp 11.2 kg, Arrokuda 1.1 kg).
#define WEIGHIN_MAGIKARP_DEFAULT 112
#define WEIGHIN_ARROKUDA_DEFAULT 11

static u32 GetSizeFactorPerMille(u16 b)
{
    u32 i = TranslateBigMonSizeTableIndex(b);
    return sBigMonSizeTable[i].unk0 + (u16)(b - sBigMonSizeTable[i].unk4) / sBigMonSizeTable[i].unk2;
}

static u16 WeighInRecord(u16 var, u16 def)
{
    u16 v = VarGet(var);
    return (v == 0 || v >= 0x8000) ? def : v;
}

// hectograms -> "24.7 lbs" (the PokéLog's own units)
static void FormatWeighIn(u8 *dst, u32 hg)
{
    u32 tenths = (hg * 220462 + 50000) / 100000;
    dst = ConvertIntToDecimalStringN(dst, tenths / 10, STR_CONV_MODE_LEFT_ALIGN, 4);
    *dst++ = CHAR_PERIOD;
    *dst++ = CHAR_0 + tenths % 10;
    StringCopy(dst, COMPOUND_STRING(" lbs"));
}

// In: VAR_0x8004, the party slot chosen. Out: VAR_RESULT 0 not a harbour fish, 1 no record, 2 a new record (the first
// for that fish), 3 a new record (not the first); STR_VAR_1 its weight, STR_VAR_2 the record it was weighed against.
void DR_WeighIn(void)
{
    struct Pokemon *mon;
    u16 species, var, def, record;
    u32 flag, f;
    u64 hg;

    gSpecialVar_Result = 0;
    if (gSpecialVar_0x8004 >= PARTY_SIZE)
        return;
    mon = &gPlayerParty[gSpecialVar_0x8004];
    species = GetMonData(mon, MON_DATA_SPECIES);
    if (GetMonData(mon, MON_DATA_IS_EGG))
        return;
    if (species == SPECIES_MAGIKARP)
        var = VAR_SEEDOT_SIZE_RECORD, def = WEIGHIN_MAGIKARP_DEFAULT, flag = FLAG_DR_WEIGHIN_MAGIKARP_FIRST;
    else if (species == SPECIES_ARROKUDA)
        var = VAR_LOTAD_SIZE_RECORD, def = WEIGHIN_ARROKUDA_DEFAULT, flag = FLAG_DR_WEIGHIN_ARROKUDA_FIRST;
    else
        return;

    f = GetSizeFactorPerMille(GetMonSizeHash(mon));
    hg = (u64)GetSpeciesWeight(species) * f * f * f / 1000000000;
    if (hg == 0)
        hg = 1;
    record = WeighInRecord(var, def);
    FormatWeighIn(gStringVar1, hg);
    FormatWeighIn(gStringVar2, record);
    if (hg <= record)
    {
        gSpecialVar_Result = 1;
        return;
    }
    VarSet(var, hg);
    gSpecialVar_Result = FlagGet(flag) ? 3 : 2;
    FlagSet(flag);
}

// The chalk board: STR_VAR_1 the Magikarp record, STR_VAR_2 the Arrokuda record.
void DR_WeighInBoard(void)
{
    FormatWeighIn(gStringVar1, WeighInRecord(VAR_SEEDOT_SIZE_RECORD, WEIGHIN_MAGIKARP_DEFAULT));
    FormatWeighIn(gStringVar2, WeighInRecord(VAR_LOTAD_SIZE_RECORD, WEIGHIN_ARROKUDA_DEFAULT));
}
