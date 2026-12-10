// Dreamstone Ruination: trainer_hill.c is left out of the build (dr_cut.mk); its EWRAM (0xc bytes) is kept here, in its
// link slot, so no RAM address moves. gTrainerHillVBlankCounter is real: the VBlank handler and the save code read it
// (NULL: no Trainer Hill timer running).
#include "global.h"
EWRAM_DATA u32 *gTrainerHillVBlankCounter = NULL;
static EWRAM_DATA ALIGNED(4) u8 sTrainerHillEwramRoom[8] __attribute__((used)) = {0};
