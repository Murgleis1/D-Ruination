#ifndef GUARD_CONSTANTS_POKEMON_ICON_H
#define GUARD_CONSTANTS_POKEMON_ICON_H

#define POKE_ICON_BASE_PAL_TAG 56000

// Dreamstone Ruination (2026-12-22): a seventh icon palette, Valkeerin's own (the six shared ones have no ice blue or
// navy). Only the six shared palettes are loaded wholesale; the seventh is loaded on demand when one of its icons is
// created, and screens that draw icons into the background (fixed slots for the six) use a shared fallback.
#define NUM_SHARED_MON_ICON_PALETTES 6
#define MON_ICON_PAL_VALKEERIN       6
#define MON_ICON_PAL_FALLBACK_VALKEERIN 3   // closest shared palette, for background-drawn icons

#endif  // GUARD_CONSTANTS_POKEMON_ICON_H
