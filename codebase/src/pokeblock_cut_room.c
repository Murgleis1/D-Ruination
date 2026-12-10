// Dreamstone Ruination: pokeblock.c and pokeblock_feed.c are left out of the build (dr_cut.mk); the EWRAM they held
// (0xc + 0xc bytes) is kept in their link slot so no RAM address moves.
#include "global.h"
static EWRAM_DATA ALIGNED(4) u8 sPokeblockEwramRoom[0x18] __attribute__((used)) = {0};
