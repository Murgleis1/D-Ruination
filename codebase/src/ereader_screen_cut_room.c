// Dreamstone Ruination: ereader_helpers.c and ereader_screen.c are left out of the build (dr_cut.mk); their IWRAM (0x2c,
// ereader_helpers.c's) and common data (0xc, ereader_screen.c's) are kept here, in their link slot, so no RAM address
// moves.
#include "global.h"
static u8 sEReaderIwramRoom[0x2c] ALIGNED(4) __attribute__((used));
COMMON_DATA u8 gDrEReaderCommonRoom[0xc] ALIGNED(4) = {0};
