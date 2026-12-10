// Dreamstone Ruination: use_pokeblock.c is left out of the build (dr_cut.mk); the EWRAM it held (0x22 bytes) is kept in
// its link slot so no RAM address moves.
#include "global.h"
static EWRAM_DATA ALIGNED(4) u8 sUsePokeblockEwramRoom[0x22] __attribute__((used)) = {0};
