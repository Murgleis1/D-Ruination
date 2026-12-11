// Dreamstone Ruination: small helpers for Chapter 1's value pass (docs/ch1_value_pass_beyond_pelluca.md; user 2026-12-11)
#include "global.h"
#include "event_data.h"
#include "pokemon.h"

// In: VAR_0x8004, a type. Out: VAR_RESULT TRUE if any Pokémon in the party (not an egg) has that type.
// (The Mirroh gardener asks a Fire-type to thaw her cabbages.)
void DR_PartyHasType(void)
{
    u32 i;
    gSpecialVar_Result = FALSE;
    for (i = 0; i < gPlayerPartyCount; i++)
    {
        u16 species = GetMonData(&gPlayerParty[i], MON_DATA_SPECIES);
        if (species == SPECIES_NONE || GetMonData(&gPlayerParty[i], MON_DATA_IS_EGG))
            continue;
        if (gSpeciesInfo[species].types[0] == gSpecialVar_0x8004 || gSpeciesInfo[species].types[1] == gSpecialVar_0x8004)
        {
            gSpecialVar_Result = TRUE;
            return;
        }
    }
}
