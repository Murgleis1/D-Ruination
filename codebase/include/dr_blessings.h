#ifndef GUARD_DR_BLESSINGS_H
#define GUARD_DR_BLESSINGS_H

#include "constants/dr_blessings.h"

u32 DrBlessedBaseStat(u32 base, u32 statIndex, u32 blessings);
const u8 *DrTrialBlessingText(u32 trial); // NULL when that Trial carries no blessing
void DrGrantTrialBlessing(void);          // special: VAR_0x8004 = the Trial (DR_TRIAL_*)

#endif // GUARD_DR_BLESSINGS_H
