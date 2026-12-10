// Dreamstone Ruination: battle_tower.c is left out of the build (dr_cut.mk); its EWRAM (0x8) and common data (0x8) are
// kept here, in its link slot, so no RAM address moves.
#include "global.h"
static EWRAM_DATA ALIGNED(4) u8 sTowerEwramRoom[8] __attribute__((used)) = {0};
COMMON_DATA u8 gDrTowerCommonRoom[8] ALIGNED(4) = {0};
