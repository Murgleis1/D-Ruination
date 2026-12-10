// Dreamstone Ruination: the contest files are left out of the build (dr_cut.mk), but the RAM they held is kept here,
// so no RAM address moves (gSaveBlock1Ptr stays at 0x03006a08). The name sorts among the cut contest files, so the
// linker places this in their slot. The four variables kept code still names are real; the rest is room.
#include "global.h"

// contest.c's and contest_util.c's EWRAM (0x14c + 0x4 bytes)
EWRAM_DATA u8 gContestMonPartyIndex = 0;          // the party menu reads it
EWRAM_DATA u16 gSpecialVar_ContestCategory = 0;   // the script special variables
EWRAM_DATA u16 gSpecialVar_ContestRank = 0;
EWRAM_DATA struct ContestResources *gContestResources = NULL;   // the battle animations check it in a contest
static EWRAM_DATA ALIGNED(4) u8 sContestEwramRoom[0x150 - 12] __attribute__((used)) = {0};
// contest_painting.c's IWRAM (0x5 bytes)
static u8 sContestPaintingIwramRoom[5] __attribute__((used));
// contest.c's and contest_painting.c's common data (0x10 + 0x2c bytes)
COMMON_DATA u8 gDrContestCommonRoom[0x3c] = {0};
