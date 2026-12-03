// DR: Mirroh's Egg salesman (user 2026-11-21 / 2026-12-02; docs/egg_salesman_draft.md, bible/20 §4).
// The player picks a type; the egg is a first-stage Pokémon of that type 75% of the time and a rarer, strong
// single-stage one 25% of the time ("some stronger mons are mixed in with his current batch"). Perfect IVs, normal
// shiny odds, hatching quickly like the Burglar Egg. 25,000 an egg (the script takes the money).
// Pools checked against the ROM (tools/egg_salesman/pools.py): no Dragons, legendaries, Ditto, modern-only Pokémon,
// the Principle 2 list, spiders, Crabrawler, or Galar's fossil chimeras.
#include "global.h"
#include "event_data.h"
#include "pokemon.h"
#include "random.h"
#include "constants/species.h"

static const u16 sCommonNormal[] = {SPECIES_LILLIPUP, SPECIES_BUNEARY, SPECIES_MINCCINO, SPECIES_LECHONK, SPECIES_TANDEMAUS, SPECIES_SKWOVET};
static const u16 sRareNormal[] = {SPECIES_KANGASKHAN, SPECIES_BOUFFALANT, SPECIES_TAUROS, SPECIES_KOMALA};
static const u16 sCommonFire[] = {SPECIES_GROWLITHE, SPECIES_HOUNDOUR, SPECIES_LITLEO, SPECIES_SIZZLIPEDE, SPECIES_CHARCADET, SPECIES_SALANDIT};
static const u16 sRareFire[] = {SPECIES_HEATMOR, SPECIES_TORKOAL, SPECIES_ORICORIO_BAILE};
static const u16 sCommonWater[] = {SPECIES_PSYDUCK, SPECIES_POLIWAG, SPECIES_BUIZEL, SPECIES_SHELLOS_WEST, SPECIES_WIGLETT, SPECIES_FINIZEN, SPECIES_OMANYTE, SPECIES_KABUTO, SPECIES_TIRTOUGA};
static const u16 sRareWater[] = {SPECIES_LAPRAS, SPECIES_RELICANTH, SPECIES_BRUXISH};
static const u16 sCommonGrass[] = {SPECIES_ODDISH, SPECIES_BELLSPROUT, SPECIES_SEEDOT, SPECIES_PETILIL, SPECIES_FOMANTIS, SPECIES_BOUNSWEET, SPECIES_LILEEP};
static const u16 sRareGrass[] = {SPECIES_TROPIUS, SPECIES_MARACTUS, SPECIES_DHELMISE};
static const u16 sCommonElectric[] = {SPECIES_SHINX, SPECIES_MAREEP, SPECIES_BLITZLE, SPECIES_PAWMI, SPECIES_TADBULB, SPECIES_WATTREL};
static const u16 sRareElectric[] = {SPECIES_TOGEDEMARU, SPECIES_PINCURCHIN, SPECIES_DEDENNE};
static const u16 sCommonIce[] = {SPECIES_SNORUNT, SPECIES_SPHEAL, SPECIES_SWINUB, SPECIES_CUBCHOO, SPECIES_SNOM, SPECIES_BERGMITE, SPECIES_AMAURA};
static const u16 sRareIce[] = {SPECIES_LAPRAS, SPECIES_CRYOGONAL};
static const u16 sCommonFighting[] = {SPECIES_MACHOP, SPECIES_MAKUHITA, SPECIES_MEDITITE, SPECIES_TIMBURR, SPECIES_MIENFOO, SPECIES_RIOLU};
static const u16 sRareFighting[] = {SPECIES_HAWLUCHA, SPECIES_HERACROSS, SPECIES_SAWK, SPECIES_THROH};
static const u16 sCommonPoison[] = {SPECIES_EKANS, SPECIES_GRIMER, SPECIES_CROAGUNK, SPECIES_MAREANIE, SPECIES_SHROODLE, SPECIES_ZUBAT};
static const u16 sRarePoison[] = {SPECIES_SEVIPER};
static const u16 sCommonGround[] = {SPECIES_PHANPY, SPECIES_HIPPOPOTAS, SPECIES_DRILBUR, SPECIES_MUDBRAY, SPECIES_SILICOBRA, SPECIES_TOEDSCOOL, SPECIES_LARVITAR};
static const u16 sRareGround[] = {SPECIES_STUNFISK, SPECIES_STUNFISK_GALAR};
static const u16 sCommonFlying[] = {SPECIES_STARLY, SPECIES_PIDOVE, SPECIES_ROOKIDEE, SPECIES_HOOTHOOT, SPECIES_TAILLOW, SPECIES_WINGULL, SPECIES_ARCHEN};
static const u16 sRareFlying[] = {SPECIES_SKARMORY, SPECIES_FLAMIGO, SPECIES_BOMBIRDIER, SPECIES_AERODACTYL};
static const u16 sCommonPsychic[] = {SPECIES_ABRA, SPECIES_NATU, SPECIES_SPOINK, SPECIES_ESPURR, SPECIES_GOTHITA, SPECIES_FLITTLE, SPECIES_RALTS, SPECIES_BELDUM};
static const u16 sRarePsychic[] = {SPECIES_ORANGURU, SPECIES_INDEEDEE_M, SPECIES_SOLROCK, SPECIES_LUNATONE};
static const u16 sCommonBug[] = {SPECIES_NINCADA, SPECIES_VENIPEDE, SPECIES_NYMBLE, SPECIES_GRUBBIN, SPECIES_CUTIEFLY, SPECIES_SCYTHER, SPECIES_ANORITH};
static const u16 sRareBug[] = {SPECIES_PINSIR, SPECIES_HERACROSS, SPECIES_DURANT};
static const u16 sCommonRock[] = {SPECIES_GEODUDE, SPECIES_ROGGENROLA, SPECIES_ROCKRUFF, SPECIES_NACLI, SPECIES_DWEBBLE, SPECIES_NOSEPASS, SPECIES_LARVITAR, SPECIES_CRANIDOS};
static const u16 sRareRock[] = {SPECIES_RELICANTH, SPECIES_STONJOURNER, SPECIES_CARBINK, SPECIES_AERODACTYL};
static const u16 sCommonGhost[] = {SPECIES_DUSKULL, SPECIES_SHUPPET, SPECIES_DRIFLOON, SPECIES_PHANTUMP, SPECIES_GREAVARD, SPECIES_PUMPKABOO_AVERAGE};
static const u16 sRareGhost[] = {SPECIES_MIMIKYU_DISGUISED, SPECIES_SABLEYE, SPECIES_DHELMISE};
static const u16 sCommonDark[] = {SPECIES_POOCHYENA, SPECIES_PURRLOIN, SPECIES_SANDILE, SPECIES_PAWNIARD, SPECIES_NICKIT, SPECIES_MASCHIFF};
static const u16 sRareDark[] = {SPECIES_ABSOL, SPECIES_SABLEYE, SPECIES_BOMBIRDIER};
static const u16 sCommonSteel[] = {SPECIES_MAGNEMITE, SPECIES_ARON, SPECIES_BRONZOR, SPECIES_KLINK, SPECIES_FERROSEED, SPECIES_CUFANT, SPECIES_BELDUM, SPECIES_SHIELDON};
static const u16 sRareSteel[] = {SPECIES_MAWILE, SPECIES_KLEFKI, SPECIES_ORTHWORM};
static const u16 sCommonFairy[] = {SPECIES_SNUBBULL, SPECIES_MORELULL, SPECIES_SPRITZEE, SPECIES_SWIRLIX, SPECIES_MILCERY, SPECIES_FIDOUGH, SPECIES_RALTS};
static const u16 sRareFairy[] = {SPECIES_COMFEY, SPECIES_MIMIKYU_DISGUISED, SPECIES_CARBINK};

static const struct { const u16 *common; u8 numCommon; const u16 *rare; u8 numRare; } sEggPools[] =
{
    {sCommonNormal, ARRAY_COUNT(sCommonNormal), sRareNormal, ARRAY_COUNT(sRareNormal)},
    {sCommonFire, ARRAY_COUNT(sCommonFire), sRareFire, ARRAY_COUNT(sRareFire)},
    {sCommonWater, ARRAY_COUNT(sCommonWater), sRareWater, ARRAY_COUNT(sRareWater)},
    {sCommonGrass, ARRAY_COUNT(sCommonGrass), sRareGrass, ARRAY_COUNT(sRareGrass)},
    {sCommonElectric, ARRAY_COUNT(sCommonElectric), sRareElectric, ARRAY_COUNT(sRareElectric)},
    {sCommonIce, ARRAY_COUNT(sCommonIce), sRareIce, ARRAY_COUNT(sRareIce)},
    {sCommonFighting, ARRAY_COUNT(sCommonFighting), sRareFighting, ARRAY_COUNT(sRareFighting)},
    {sCommonPoison, ARRAY_COUNT(sCommonPoison), sRarePoison, ARRAY_COUNT(sRarePoison)},
    {sCommonGround, ARRAY_COUNT(sCommonGround), sRareGround, ARRAY_COUNT(sRareGround)},
    {sCommonFlying, ARRAY_COUNT(sCommonFlying), sRareFlying, ARRAY_COUNT(sRareFlying)},
    {sCommonPsychic, ARRAY_COUNT(sCommonPsychic), sRarePsychic, ARRAY_COUNT(sRarePsychic)},
    {sCommonBug, ARRAY_COUNT(sCommonBug), sRareBug, ARRAY_COUNT(sRareBug)},
    {sCommonRock, ARRAY_COUNT(sCommonRock), sRareRock, ARRAY_COUNT(sRareRock)},
    {sCommonGhost, ARRAY_COUNT(sCommonGhost), sRareGhost, ARRAY_COUNT(sRareGhost)},
    {sCommonDark, ARRAY_COUNT(sCommonDark), sRareDark, ARRAY_COUNT(sRareDark)},
    {sCommonSteel, ARRAY_COUNT(sCommonSteel), sRareSteel, ARRAY_COUNT(sRareSteel)},
    {sCommonFairy, ARRAY_COUNT(sCommonFairy), sRareFairy, ARRAY_COUNT(sRareFairy)}
};

#define DR_EGG_SALESMAN_CYCLES 6    // as the Burglar Egg: about 800-900 steps

// In: VAR_0x8004 = the type's place in the menu (Normal 0 .. Fairy 16).
// Out: VAR_0x8004 = the species in the egg; VAR_0x8006 = TRUE if it came from the rare batch.
void DrEggSalesman_PickSpecies(void)
{
    u32 t = gSpecialVar_0x8004;
    if (t >= ARRAY_COUNT(sEggPools))
        t = 0;
    if (Random() % 4 == 0)
    {
        gSpecialVar_0x8004 = sEggPools[t].rare[Random() % sEggPools[t].numRare];
        gSpecialVar_0x8006 = TRUE;
    }
    else
    {
        gSpecialVar_0x8004 = sEggPools[t].common[Random() % sEggPools[t].numCommon];
        gSpecialVar_0x8006 = FALSE;
    }
}

// The egg just given (the last egg in the party): perfect IVs, quick to hatch.
void DrEggSalesman_Finish(void)
{
    s32 i;
    u8 cycles = DR_EGG_SALESMAN_CYCLES, iv = MAX_PER_STAT_IVS;
    for (i = gPlayerPartyCount - 1; i >= 0; i--)
    {
        if (GetMonData(&gPlayerParty[i], MON_DATA_IS_EGG))
        {
            u32 s;
            for (s = 0; s < NUM_STATS; s++)
                SetMonData(&gPlayerParty[i], MON_DATA_HP_IV + s, &iv);
            SetMonData(&gPlayerParty[i], MON_DATA_FRIENDSHIP, &cycles);
            CalculateMonStats(&gPlayerParty[i]);
            return;
        }
    }
}
