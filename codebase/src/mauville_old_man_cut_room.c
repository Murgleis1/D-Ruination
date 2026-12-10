// Dreamstone Ruination: mauville_old_man.c is left out of the build (dr_cut.mk); the RAM it held is kept here, in its link slot, so
// no RAM address moves (gSaveBlock1Ptr stays at 0x03006a08).
#include "global.h"
static EWRAM_DATA ALIGNED(4) u8 sEw[5] __attribute__((used)) = {0};
static u8 sIw[1] __attribute__((used));
COMMON_DATA u8 gDrMauvilleCommonRoom[0x34] ALIGNED(4) = {0};
