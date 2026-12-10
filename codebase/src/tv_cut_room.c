// Dreamstone Ruination: tv.c is left out of the build (dr_cut.mk), but the RAM it held is kept here, declared as it
// was, so nothing after it moves: gSaveBlock1Ptr stays at 0x03006a08 and every other RAM address stays put. The name
// sorts where tv.c did, so the linker places this in the same slot. Nothing reads these.
#include "global.h"
#include "constants/decorations.h"

COMMON_DATA s8 sCurTVShowSlot = 0;
COMMON_DATA u16 sTV_SecretBaseVisitMovesTemp[8] = {0};
COMMON_DATA u8 sTV_DecorationsBuffer[DECOR_MAX_SECRET_BASE] = {0};
COMMON_DATA struct {
    u8 level;
    u16 species;
    u16 move;
} sTV_SecretBaseVisitMonsTemp[10] = {0};

// tv.c's own IWRAM (0x3 bytes) and EWRAM (0x13 bytes), held as single blocks of the same size and alignment.
static u8 sTvIwramRoom[3] __attribute__((used));
static EWRAM_DATA ALIGNED(4) u8 sTvEwramRoom[0x13] __attribute__((used)) = {0};
