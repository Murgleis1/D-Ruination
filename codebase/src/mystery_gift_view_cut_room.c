// Dreamstone Ruination: the Mystery Gift and Mystery Event files are (their EWRAM, 0x74+4+4+0xc+4+8 bytes, one block: no kept file sorts between them) left out of the build (dr_cut.mk); the RAM it held is kept here, in its link slot, so
// no RAM address moves (gSaveBlock1Ptr stays at 0x03006a08).
#include "global.h"
static EWRAM_DATA ALIGNED(4) u8 sEw[0x94] __attribute__((used)) = {0};
