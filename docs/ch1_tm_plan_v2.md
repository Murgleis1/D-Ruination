# Chapter 1 TMs: plan v2 (approved and built 2026-12-10)

This plan updates design v1 §4 (2026-12-04) against the current game. The TM set, its numbering and the ten proposed
placements haven't changed. What's new here: what Chapter 1 actually hands out today, which Pokémon each TM reaches,
and a revised list of compatibility additions for the starter lines.

## What Chapter 1 gives today: 3 TMs

| TM | Move | Where | How |
|---|---|---|---|
| 17 | Protect | Osrid's room, the shelf (drill manual) | gift, once |
| 18 | Infernal Parade | Kimaris's chamber | the Trial's reward |
| 31 | Bitter Blade | Pelluca, the Minstrel | gift |

TM40 Hydro Pump was taken off the harbour on 2026-12-06. The Taverns sell no TMs.

Dreamstone Mysteries' TM balls and its research-facility list are still on the map, but none of them can be reached
in Chapter 1:

- **The balls:** TM03 at Ancient Mirroh, TM09 at Ivy River, TM41, TM20 and TM32 at Ivy River Main, and TM17 at Zarude
  Forest.
- **The research-facility list:** TMs 48, 38, 57, 59, 64, 54, 60, 50 and 62.
- **The hidden TM55** in Winterlily Gym B1F.

These sit in later-chapter areas behind the Peak's warp to Winterlily Hollow, and that warp's tile is the solid
boulder pile (collision 1). The reachability scan counted them only because it follows warps without checking the
tile.

They need a pass when those areas are built, because TMs are reusable and a second copy is a dead reward. The overlaps
so far:

- TM17 at Zarude Forest repeats Osrid's room.
- TM09 at Ivy River would repeat Hollow Hill's TM09 under this plan.

## The ten placements (unchanged from v1)

Level caps: 18 until the Wraith Badge, then 26 for the rest of the chapter. "Ch1 wild" counts the Pokémon catchable
in Chapter 1's wild tables (65 species) that can learn the move.

| TM | Move | Where | How | Ch1 wild | Why there |
|---|---|---|---|---|---|
| 04 | Water Pulse | Route 11, by the pond | ball | 20 | special Water early (Braixen, then Mirroh's Rock and Ice) |
| 05 | Trailblaze | Route 11, the forest edge | ball | 21 | the farmland's own |
| 09 | Pounce | Hollow Hill, among the webs | ball | 2 | the webs Finn talks about |
| 11 | Thief | Hollow Hill, Rip's camp, after the Marauders | ball (gated) | 35 | the Marauders' loot; Dark for Kimaris |
| 10 | Draining Kiss | Necropolis grounds | ball | 6 | Fairy for Crowley (shiny Spiritomb, weak only to Fairy), as Morwen advises |
| 07 | Rock Tomb | Route 13, by the fork | ball | 25 | Rock for the Bug pair and the Ice mountain |
| 02 | Thunder Fang | Templar Citadel, gift from Brenna and Aldous | gift | 7 | the yard's prize |
| 01 | Fire Fang | Mt. Mirroh exterior | ball | 7 | Fire for the Ice gauntlet |
| 16 | Mud Shot | Mt. Mirroh cave, by the river | ball | 14 | Ground for the cave's Rock types |
| 08 | Low Sweep | Mirroh Peak, below Garrick | ball | 4 | Fighting for Garrick, Rowena and Urbanus |

With these, Chapter 1 has 13 TMs.

Pounce and Low Sweep reach few wild Pokémon. I've kept them because each fits its spot and a starter uses it.

## Starter lines: what they can use

Each line's moves by level up to the chapter's cap of 26 (from `level_up_learnsets/gen_9.h`):

- **Teddiursa (Blue Moon), Ground/Normal at every stage (user 2026-12-10), special:** Echoed Voice, Confuse Ray, Fake Tears, Mud Slap (10), Psybeam (14), Rest and
  Snore (20), Scorching Sands (24). Hyper Voice when it evolves.
- **Frigibax, physical:** Ice Shard (7), Breaking Swipe (11), Metal Claw (15), Chilly Reception (19), Dragon Claw (26).
  Ice Fang when it evolves.
- **Tinkatink, physical:** Double Slap, Metal Claw (8), Covet (13), Low Sweep (19), Play Rough (24).

All three evolve at 24, so players reach the middle stage in Chapter 1 but not the last.

Which of the ten TMs each line can learn today:

| Line | Can learn now |
|---|---|
| Teddiursa (BM) | Trailblaze, Rock Tomb, Thief; Mud Shot (Bloodmoon Ursaluna only) |
| Frigibax | Thunder Fang (Baxcalibur only); nothing else |
| Tinkatink | Rock Tomb, Pounce, Draining Kiss, Thief (and Low Sweep by level) |

## Proposed compatibility additions

All of these go in through `porymoves_files/custom.json`, the same route as Bitter Blade and Infernal Parade.

**Frigibax, Arctibax and Baxcalibur:**

- Add **Rock Tomb** and **Low Sweep**: Rock and Fighting coverage for the Ice mountain, where the line's own Ice STAB is
  resisted.
- Add **Thunder Fang** to Frigibax and Arctibax. Baxcalibur already has it, and it answers Garrick's Sealeo and
  Urbanus's Cloyster.

**Teddiursa, Ursaring and Bloodmoon Ursaluna:**

- Add **Water Pulse**: special Water from Route 11 onward (Helga's Braixen, then Mt. Mirroh's Rock and Ice types: Rolycoly,
  Alolan Geodude, Nosepass, Alolan Sandshrew).
- Add **Draining Kiss**: the line's special answer to Crowley.
- **Mud Shot isn't added (a change from v1).** The TM is found in the Mt. Mirroh cave, which comes after Lv 24, and the
  line already learns Scorching Sands (70 power, special Ground) at 24, so Mud Shot would be redundant there.

**Tinkatink:** no change. It already uses four of the ten.

This change touches every Teddiursa and Frigibax, not only the starters. Neither species is in Chapter 1's wild tables.

## Build, once approved

1. Add ten flags in the DR block, `FLAG_DR_ITEM_<area>_TMxx` (the block has room).
2. Place the eight balls with `OBJ_EVENT_GFX_TMHM_BALL`.
3. Gate Rip's camp ball on the Marauders being beaten.
4. Give Brenna and Aldous's TM after both are beaten.
5. Add the compatibility entries and regenerate `teachable_learnsets.h`.
6. Walk each pickup in the emulator, then run the regression walk and the full chapter walk.

## Built (2026-12-10, d4c3b3850)

`tools/rom/place_ch1_tms.py` places the balls and adds the flags (`FLAG_DR_ITEM_*_TMxx`, DR flags 0x69-0x72). Exact
spots:

| TM | Map | Tile | Notes |
|---|---|---|---|
| 04 Water Pulse | Route11 | (22, 31) | beside the pond patch |
| 05 Trailblaze | Route11 | (38, 4) | the nook in the north pines |
| 09 Pounce | HollowHill | (6, 22) | among the webbed trees, top of the west strip |
| 11 Thief | HollowHill | (21, 9) | hidden until Rip drops it with the stash (local id 21) |
| 10 Draining Kiss | NecropolisGrounds | (3, 15) | by the flowers, north-west |
| 07 Rock Tomb | Route13 | (19, 29) | the fork's clearing, by the snow rock |
| 02 Thunder Fang | TemplarCitadel | gift | `DR_Citadel_SparPrize`: Brenna or Aldous, once, after the spar (the line approved, user 2026-12-10) |
| 01 Fire Fang | MtMirrohExterior | (8, 52) | the west pocket off the climb |
| 16 Mud Shot | MirrohInterior_1F | (14, 35) | the west river's bank |
| 08 Low Sweep | MirrohPeak | (16, 49) | below Garrick, under the wall |

The line (Brenna or Aldous, before the TM; approved, user 2026-12-10: "This is all fine"): "The yard keeps a prize for anyone who bests the pair of us. Few ever
claim it. Take it, and teach your Pokémon to bite with lightning in its teeth."

Walks: `tools/playtest/ch1_tms_walk.py` (every pickup, TM11 hidden before the Marauders, TM02 once) and
`marauder_walk.py` (TM11 dropped with the stash and taken); finale_music_walk ALL OK.

Starter check (2026-12-10), accepted as it stands by the user ("This is all fine"): Frigibax learns Dragon Claw at
exactly 26; Tinkatink's Steel STAB stays Metal Claw (50) through Chapter 1.
