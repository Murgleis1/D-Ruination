#include "global.h"
#include "dr_blessings.h"
#include "event_data.h"
#include "pokemon.h"
#include "constants/pokemon.h"

// The text the ID Card's back gives each Trial's blessing; NULL where the Trial carries none (decided Trial by Trial).
static const u8 *const sDrTrialBlessingText[DR_TRIAL_COUNT] =
{
    [DR_TRIAL_WRAITH] = COMPOUND_STRING("+3% base Speed"),
};

const u8 *DrTrialBlessingText(u32 trial)
{
    return trial < DR_TRIAL_COUNT ? sDrTrialBlessingText[trial] : NULL;
}

// A blessed Pokemon's base stat, as its stats are worked out (CalculateMonStats).
u32 DrBlessedBaseStat(u32 base, u32 statIndex, u32 blessings)
{
    if (statIndex == STAT_SPEED && (blessings & DR_BLESSING(DR_TRIAL_WRAITH)))
        base = (base * 103 + 50) / 100;
    return base;
}

void DrGrantTrialBlessing(void)
{
    u32 trial = gSpecialVar_0x8004, i;

    if (trial >= DR_TRIAL_COUNT)
        return;
    for (i = 0; i < PARTY_SIZE; i++)
    {
        struct Pokemon *mon = &gPlayerParty[i];
        u32 blessings;

        if (GetMonData(mon, MON_DATA_SPECIES, NULL) == SPECIES_NONE || GetMonData(mon, MON_DATA_IS_EGG, NULL))
            continue;
        blessings = GetMonData(mon, MON_DATA_DR_BLESSINGS, NULL) | DR_BLESSING(trial);
        SetMonData(mon, MON_DATA_DR_BLESSINGS, &blessings);
        CalculateMonStats(mon);
    }
}
