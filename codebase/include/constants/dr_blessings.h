#ifndef GUARD_CONSTANTS_DR_BLESSINGS_H
#define GUARD_CONSTANTS_DR_BLESSINGS_H

// Dreamstone Ruination: Trial blessings (user 2026-11-30). Some Trial stamps carry a permanent minor boost, given to
// the Pokemon in the party when that Trial is won (eggs excluded) and kept by each of them (MON_DATA_DR_BLESSINGS, one
// bit per Trial, in the order of the ID Card's stamps). Not every Trial has one.
#define DR_TRIAL_WRAITH     0   // Trial 1, Kimaris: +3% base Speed
#define DR_TRIAL_COUNT      9

#define DR_BLESSING(trial)  (1 << (trial))

#endif // GUARD_CONSTANTS_DR_BLESSINGS_H
