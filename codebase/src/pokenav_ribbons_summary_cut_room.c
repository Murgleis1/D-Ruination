// Dreamstone Ruination: pokenav_ribbons_summary.c is left out of the build (dr_cut.mk); the IWRAM it held (0x8 bytes)
// is kept in its link slot so no RAM address moves.
#include "global.h"
static u8 sRibbonsSummaryIwramRoom[8] ALIGNED(4) __attribute__((used));
