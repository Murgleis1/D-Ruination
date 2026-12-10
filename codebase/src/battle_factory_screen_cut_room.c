// Dreamstone Ruination: battle_factory_screen.c is left out of the build (dr_cut.mk); its EWRAM (0x24), IWRAM (0x8) and
// common data (0x4) are kept here, in its link slot, so no RAM address moves.
#include "global.h"
static EWRAM_DATA ALIGNED(4) u8 sFactoryScreenEwramRoom[0x24] __attribute__((used)) = {0};
static u8 sFactoryScreenIwramRoom[8] ALIGNED(4) __attribute__((used));
COMMON_DATA u8 gDrFactoryScreenCommonRoom[4] ALIGNED(4) = {0};
