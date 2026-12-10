// Dreamstone Ruination: berry_blender.c is left out of the build (dr_cut.mk); the RAM it held is kept in its link slot
// so no RAM address moves.
#include "global.h"
static EWRAM_DATA ALIGNED(4) u8 sBlenderEwramRoom[4] __attribute__((used)) = {0};
static u8 sBlenderIwramRoom[0x18] ALIGNED(4) __attribute__((used));
COMMON_DATA u8 gDrBlenderCommonRoom = 0;
