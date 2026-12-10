// Dreamstone Ruination: battle_factory.c is left out of the build (dr_cut.mk); its IWRAM (one byte, unaligned) is kept
// here, in its link slot, so no RAM address moves.
#include "global.h"
static u8 sFactoryIwramRoom __attribute__((used));
