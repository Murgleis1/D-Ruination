// The Deliklaws night (user 2026-11-29/30; data/maps/MirrohSnowyHouse and MirrohLower scripts.pory).
// VAR_DR_DELIKLAWS: 0 not asked; 1 night in the snowy house (its opening runs on the frame); 2 night outside, the
// Delibird waiting by the house; 3 caught, 4 knocked out, 5 got away (each: dawn pending, the father's line on entering
// the house); 6 / 7 / 8 the same, told. One encounter only (user: "If you knock it out, it will not appear again").
// Here: the horror flashes of its lunge (the screen to red, to black, back), run from its script between delays.
#include "global.h"
#include "dr_deliklaws.h"
#include "palette.h"
#include "constants/rgb.h"

void DrHorrorFlashRed(void)
{
    BlendPalettes(PALETTES_ALL, 13, RGB(31, 0, 0));
}

void DrHorrorFlashBlack(void)
{
    BlendPalettes(PALETTES_ALL, 16, RGB_BLACK);
}

void DrHorrorFlashClear(void)
{
    BlendPalettes(PALETTES_ALL, 0, RGB_BLACK);
}
