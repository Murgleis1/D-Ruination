// Dreamstone Ruination: the union room files are (their EWRAM, 0x138+4+0xc+8 bytes, one block: no kept file sorts between them; the four
// link variables trades and the party menu read are real) left out of the build (dr_cut.mk); the RAM it held is kept here, in its link slot, so
// no RAM address moves (gSaveBlock1Ptr stays at 0x03006a08).
#include "global.h"
#include "link_rfu.h"
EWRAM_DATA u8 gPlayerCurrActivity = 0;
EWRAM_DATA struct RfuGameCompatibilityData gRfuPartnerCompatibilityData = {};
EWRAM_DATA u16 gUnionRoomOfferedSpecies = 0;
EWRAM_DATA u8 gUnionRoomRequestedMonType = 0;
static EWRAM_DATA ALIGNED(4) u8 sUnionRoomEwramRoom[0x150 - 4 - sizeof(struct RfuGameCompatibilityData) - 2 - 1 - 1] __attribute__((used)) = {0};
