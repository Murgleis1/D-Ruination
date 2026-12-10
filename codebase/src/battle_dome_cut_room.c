// Dreamstone Ruination: battle_dome.c is left out of the build (dr_cut.mk); its EWRAM (0x8 bytes) is kept here, in its
// link slot (it sorts before battle_dynamax.c, as battle_dome.c did), so no RAM address moves.
#include "global.h"
static EWRAM_DATA ALIGNED(4) u8 sDomeEwramRoom[8] __attribute__((used)) = {0};
