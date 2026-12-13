#include "global.h"
#include "battle.h"
#include "event_data.h"
#include "caps.h"
#include "pokemon.h"


u32 GetCurrentLevelCap(void)
{
    // Dreamstone Ruination: the nine Trials' caps (user 2026-11-30; bible 03, the Trial level cap structure), with one
    // story step (Chapter 1's end, user 2026-12-12). A Trial's cap holds until its stamp is won; after the ninth, 90 for the Vizier Gauntlet and the Champion, then none (100).
    static const u32 sLevelCapFlagMap[][2] =
    {
        {FLAG_BADGE01_GET, 18},     // Wraith (Kimaris)
        {FLAG_DR_CHAPTER1_DONE, 26}, // Mt. Mirroh and Urbanus, to the end of Chapter 1 (user 2026-12-12: raised at the end
                                     // of the chapter, not at Urbanus's defeat, so Baradus and the slip cannot lift a team past 26)
        {FLAG_BADGE02_GET, 29},     // Smelt (Reid): Chapter 2 (user 2026-12-12: "add to that cap"; was 26)
        {FLAG_BADGE03_GET, 34},     // Haywire (Manus)
        {FLAG_BADGE04_GET, 40},     // Nonpareil (Simone)
        {FLAG_BADGE05_GET, 47},     // Firmament (Falco)
        {FLAG_BADGE06_GET, 54},     // Verdant (Indrid)
        {FLAG_BADGE07_GET, 62},     // Gloaming (Bridget)
        {FLAG_BADGE08_GET, 73},     // Glamour (Brie)
        {FLAG_BADGE09_GET, 84},     // Upheaval (Nemo)
        {FLAG_IS_CHAMPION, 90},     // the Vizier Gauntlet and the Champion
    };

    u32 i;

    if (B_LEVEL_CAP_TYPE == LEVEL_CAP_FLAG_LIST)
    {
        for (i = 0; i < ARRAY_COUNT(sLevelCapFlagMap); i++)
        {
            if (!FlagGet(sLevelCapFlagMap[i][0]))
                return sLevelCapFlagMap[i][1];
        }
    }
    else if (B_LEVEL_CAP_TYPE == LEVEL_CAP_VARIABLE)
    {
        return VarGet(B_LEVEL_CAP_VARIABLE);
    }

    return MAX_LEVEL;
}

u32 GetSoftLevelCapExpValue(u32 level, u32 expValue)
{
    static const u32 sExpScalingUp[5]   = { 16, 16, 12, 10, 6};

    u32 levelDifference;
    u32 currentLevelCap = GetCurrentLevelCap();

    // Dreamstone Ruination: the level caps are always hard (user 2026-12-12: "Let's fully enforce the level caps from the beginning. There is no other modes"): no EXP at or above the cap, and VAR_SYS_EXP_CAP no longer chooses.
    if (level < currentLevelCap)
    {
        if (B_LEVEL_CAP_EXP_UP)
        {
            levelDifference = currentLevelCap - level;
            if (levelDifference > ARRAY_COUNT(sExpScalingUp) - 1)
                return expValue + (expValue / sExpScalingUp[ARRAY_COUNT(sExpScalingUp) - 1]);
            else
                return expValue + (expValue / sExpScalingUp[levelDifference]);
        }
        else
        {
            return expValue;
        }
    }
    else
    {
        return 0;
    }
}

u32 GetCurrentEVCap(void)
{
    static const u16 sEvCapFlagMap[][2] = {
        // Define EV caps for each milestone
        {FLAG_BADGE01_GET, MAX_TOTAL_EVS *  1 / 17},
        {FLAG_BADGE02_GET, MAX_TOTAL_EVS *  3 / 17},
        {FLAG_BADGE03_GET, MAX_TOTAL_EVS *  5 / 17},
        {FLAG_BADGE04_GET, MAX_TOTAL_EVS *  7 / 17},
        {FLAG_BADGE05_GET, MAX_TOTAL_EVS *  9 / 17},
        {FLAG_BADGE06_GET, MAX_TOTAL_EVS * 11 / 17},
        {FLAG_BADGE07_GET, MAX_TOTAL_EVS * 13 / 17},
        {FLAG_BADGE08_GET, MAX_TOTAL_EVS * 15 / 17},
        {FLAG_IS_CHAMPION, MAX_TOTAL_EVS},
    };

    if (B_EV_CAP_TYPE == EV_CAP_FLAG_LIST)
    {
        for (u32 evCap = 0; evCap < ARRAY_COUNT(sEvCapFlagMap); evCap++)
        {
            if (!FlagGet(sEvCapFlagMap[evCap][0]))
                return sEvCapFlagMap[evCap][1];
        }
    }
    else if (B_EV_CAP_TYPE == EV_CAP_VARIABLE)
    {
        return VarGet(B_EV_CAP_VARIABLE);
    }
    else if (B_EV_CAP_TYPE == EV_CAP_NO_GAIN)
    {
        return 0;
    }

    return MAX_TOTAL_EVS;
}
