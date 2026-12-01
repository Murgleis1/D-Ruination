// Mirroh chapel's midnight vigil (the Litwick; data/maps/MirrohChapel/scripts.pory, tools/art/mirroh/chapel_vigil.py).
// VAR_DR_CHAPEL_VIGIL: 0 not kept; 1 night has fallen (the candles still lit; the night's opening runs on the frame);
// 2-4 the violet flame at its spot 0-2 (it has fled 0-2 times); 5 cornered at spot 3; 6 dawn (the priest's last
// line runs on the frame); 7 kept.
// While the night lasts (1-5) the chapel's background palettes are darkened to a cold night blue whenever they load:
// on the warp in, after a battle, on a continued save. Objects keep their own colours, so the flame still glows; the
// candles' flame colours are spared too.
#include "global.h"
#include "dr_chapel_vigil.h"
#include "event_data.h"
#include "fieldmap.h"
#include "palette.h"
#include "constants/rgb.h"
#include "constants/maps.h"
#include "constants/vars.h"
#include "constants/flags.h"

#define NIGHT(c, mul, div, add) (min(31, ((c) * (mul)) / (div) + (add)))

#define IS_MAP(m) (gSaveBlock1Ptr->location.mapGroup == MAP_GROUP(m) && gSaveBlock1Ptr->location.mapNum == MAP_NUM(m))

// Which maps are at night now: the chapel during its vigil; the snowy house and Lower Mirroh during the Deliklaws
// night (src/dr_deliklaws.c: VAR_DR_DELIKLAWS 1 in the house, 2 outside; 3-5 just after its battle, while
// FLAG_TEMP_13 says the player has not left Lower Mirroh since).
static bool32 IsNight(bool32 *chapel)
{
    u16 v = VarGet(VAR_DR_CHAPEL_VIGIL), d = VarGet(VAR_DR_DELIKLAWS);

    *chapel = IS_MAP(MIRROH_CHAPEL);
    if (*chapel)
        return v >= 1 && v <= 5;
    if (IS_MAP(MIRROH_SNOWY_HOUSE))
        return d == 1 || d == 2;
    if (IS_MAP(MIRROH_LOWER))
        return d == 2 || (d >= 3 && d <= 5 && FlagGet(FLAG_TEMP_13));
    return FALSE;
}

void DrApplyMapNightTint(void)
{
    u32 i;
    bool32 chapel;

    if (!IsNight(&chapel))
        return;
    for (i = 0; i < NUM_PALS_TOTAL * 16; i++)
    {
        u16 c = gPlttBufferUnfaded[i];
        // the chapel's flame colours are spared, so a lit candle burns bright in the dark (chapel_vigil.py's SPARED)
        if (chapel && (i == BG_PLTT_ID(0) + 8 || i == BG_PLTT_ID(0) + 13 || i == BG_PLTT_ID(4) + 7 || i == BG_PLTT_ID(4) + 12))
            continue;
        u32 r = c & 0x1F, g = (c >> 5) & 0x1F, b = (c >> 10) & 0x1F;
        c = RGB(NIGHT(r, 3, 10, 0), NIGHT(g, 3, 10, 1), NIGHT(b, 5, 10, 3));
        gPlttBufferUnfaded[i] = c;
        gPlttBufferFaded[i] = c;
    }
}
