// Dreamstone Ruination: frontier_pass.c is left out of the build (dr_cut.mk); its EWRAM (0x14 bytes) is kept here, in
// its link slot, so no RAM address moves.
#include "global.h"
static EWRAM_DATA ALIGNED(4) u8 sFrontierPassEwramRoom[0x14] __attribute__((used)) = {0};
