// Dreamstone Ruination: battle_pike.c is left out of the build (dr_cut.mk); its IWRAM (0xa bytes) is kept here, in its
// link slot, so no RAM address moves.
#include "global.h"
static u8 sPikeIwramRoom[0xa] ALIGNED(4) __attribute__((used));
