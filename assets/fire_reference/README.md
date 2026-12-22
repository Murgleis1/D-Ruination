# The game's fire (user 2026-12-22)

MonoMyth's Camp Tarragon fire (the chieftain's hall, map header 0x86B164; a 4-frame tile animation, frame list
0x8965F68) is Dreamstone Ruination's fire, with a one-shot burst to life when a fire is lit. Credit: the MonoMyth team.

- `tarragon_fire_frames.png`: the 4 loop frames (16x24 each, MonoMyth's palette), read once from the ROM by
  `tools/art/fire/tarragon.py extract`; every build reads this file, never the ROM.
- `tarragon_fire_mock.gif`, `_sheet.png`: the first mock (natural orange, and blue and white), with a mock ignition.
- `ingame_shrine_burst.gif`, `ingame_lake_burst.gif` (+ `_last.png`): in the game, each fire lit through its real
  scripts (filmed with a temporary on-frame hook in each map, since removed): Arceus's ice shrine (orange, both
  rings) and the Lake of Lament's SW bonfire (blue and white).

Installed by `tools/art/fire/install_fires.py` (idempotent):
- **Lake of Lament bonfires** (Kimaris's Trial): blue and white (user), over the approved bonfire stacks (their wood kept,
  user); 4 frames on tiles 409-416, palette 10 (the flame's alone).
- **Arceus's ice shrine fire rings**: natural orange (user: "like the one in the Tarragon hall"); the flame drawn over the
  unlit ring (its middle layer), its tip rising into the cell above (metatile 0x281, tiles 448-449); palette 11's two
  free entries and its pale yellow (three shades: no room for a fourth, nor for log colours, so it burns from the embers).
- **The burst**: `src/dr_fire_burst.c`, special `DrFireBurst` (VAR_0x8004/5 the fire's cell, VAR_0x8006 0 orange / 1
  blue): 8 frames, 16x32 (sparks, the flame catching, climbing, the first loop frame, a flare a third taller easing
  down); the script lights the tiles 34 frames in, under the flare. Palette tags 0x11C0 (orange), 0x11C1 (blue).
- The hearths (Seaside Tavern, Pelluca dormitory) already burned a MonoMyth fireplace fire; unchanged.
- Kimaris's chamber cauldron (9 frames) unchanged.
