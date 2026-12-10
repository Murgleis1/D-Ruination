// Dreamstone Ruination: battle_pyramid_bag.c is left out of the build (dr_cut.mk); its EWRAM (0x10 bytes) is kept here,
// in its link slot, so no RAM address moves. Both variables are real: the bag, party menu and item code name them.
#include "global.h"
#include "battle_pyramid_bag.h"
EWRAM_DATA struct PyramidBagMenu *gPyramidBagMenu = NULL;
EWRAM_DATA struct PyramidBagMenuState gPyramidBagMenuState = {0};
