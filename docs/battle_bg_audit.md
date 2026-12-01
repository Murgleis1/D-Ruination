# Chapter 1 battle backgrounds (audit, user 2026-11-29)

Every Chapter 1 place gets a battle background that fits it, set per map in `sDrMapBattleTerrain`
(`codebase/src/battle_setup.c`, at the top of `BattleSetup_GetTerrainId`). Maps not in the table keep the engine's
rules (by map type, then by the tile underfoot).

| Place | Background | Chosen by |
|---|---|---|
| Umbra's lab (Eden's battle) | `BATTLE_TERRAIN_DR_STUDY`: Fantasma's panelled room (bg 8) warmed to the lab's brown wood, the rug taken up for a bare plank floor | user (A2, then "no carpet in there") |
| Pelluca City and Harbour, in town | the stone courtyard (ours) | user |
| Pelluca City and Harbour, on the sand, at the water's edge, fishing, surfing | `BATTLE_TERRAIN_DR_BEACH`: Odyssey's sunny beach (bg 2) | user; Fenwick is fought on the Harbour's sand, so he gets the beach |
| The Wimpod at Pelluca's pond | the pond (ours), picked by its script | user ("needs a water background, not a grassy one") |
| Route 11 | `BATTLE_TERRAIN_DR_MEADOW`: Odyssey's meadow by the sea (bg 0); fishing or surfing: Odyssey's beach on the sea, the pond on the river; Fisher Tam (on the beach) the beach, from his script | user |
| Hollow Hill, Hollow Hill Summit | `BATTLE_TERRAIN_DR_FOREST`: Fantasma's painted Forest (bg 69) with subtle red webbing on the trees | user |
| Mirroh Gate, Lower and Upper Mirroh | Snow (our snowy pines and crag) | user ("Mirroh town outdoors") |
| Ancient Mirroh | Snow | user |
| Route 13, Mirroh Gate, Lower and Upper Mirroh | `BATTLE_TERRAIN_DR_TUNDRA`: the user's Tundra (snowy pines), `image_bg.py` | user 2026-11-30 (was Snow) |
| Mt. Mirroh exterior, Mirroh Peak | `BATTLE_TERRAIN_DR_MOUNTAIN`: the user's Mountain (snowfield and slope) | user 2026-11-30 (was Snow) |
| Pelluca's beach (sand, the water's edge, fishing, surfing in Pelluca City and the Harbour); Route 11's sand, sea fishing and surfing, Fisher Tam | `BATTLE_TERRAIN_DR_TROPICAL`: the user's TropicalLow | user 2026-11-30 ("looks better for the Pelluca beach"); Route 11's beach, sea and Fisher Tam too ("it should have tropicallow for route 11 beach fight"); Odyssey's beach art dropped from the ROM |
| The Templar Cathedral's main hall (the Ambrose fight, chapters later) | `BATTLE_TERRAIN_DR_CRYSTAL_HALL`: the user's Eltanin | user 2026-11-30 |
| The Deliklaws fight only (Lower Mirroh's night) | `BATTLE_TERRAIN_DR_TUNDRA_NIGHT`: the Tundra at dead of night (`night_variant.py` n3; set by its script) | user 2026-11-30 |
| Every Tavern: Mirroh's, the Citadel's, Pelluca's Seaside Tavern (PellucaCityPokemonCenter) | `BATTLE_TERRAIN_DR_TAVERN`: the user's Tavern | user 2026-11-30 |
| Route 13 | Snow | assumed (the snowy road up to the mountain): confirm |
| Necropolis grounds | Graveyard (our bare trees, headstones and iron fence) | user |
| Necropolis lake (Trial 1: Lugh, Felix, Dale, Gram) | `BATTLE_TERRAIN_DR_STILL_ICE`: Fantasma's Still Ice (bg 30), as it is | user 2026-11-30 ("perfect for all the Lake of Lament fights"; it had the ice cave) |
| Kimaris's chamber (Trial 1) | `BATTLE_TERRAIN_DR_PYRE_HALL`: Fantasma's Pyre Hall (bg 45), as it is | user 2026-11-30 (it had the white marble hall) |
| Mt. Mirroh's insides (1F, B1F) | `BATTLE_TERRAIN_DR_ICY_CAVE`: Fantasma's Altering Cave (bg 75) recoloured glacial, navy shadows to cyan ice (`icy_cave.py` v4); the pylon kept | user 2026-11-30 ("the v4 glacial navy cyan ice for Mirroh's caves") |
| Mirroh's chapel (the Litwick vigil); later every Templar chapel | `BATTLE_TERRAIN_DR_CHAPEL`: Fantasma's Tide Hall (bg 52) recoloured warm amber (`warm_hall.py` w2); its crest kept | user 2026-11-30 ("I like the amber one you have for the chapel") |

Not yet set (open): the Templar Sanctum, Pelluca Ice Path, the Necropolis catacombs (not built yet).

Kept for later (user 2026-11-30): the user's **Spooky** for the fight in the abandoned classroom of Pelluca Valley's
university building (not built yet; convert with `image_bg.py write` and add a terrain then). The rest of the user's
set (`assets/battle_bg/user_2026-11-30`, board `cands_user_set_v1.png`) is unassigned. Walked: `battle_bg_set_walk.py`
(every new background in battle, ALL OK; `ingame_bg_set_2026-11-30.png`) and `pelluca_bg_walk.py` (the beach).

## The forest (`tools/art/battle_bg/hollow_forest.py`)
Fantasma's Forest uses palette banks 2 (violet distance) and 3 (teal foreground); bank 4 was empty. Bank 4 is bank 3
with its two least-used colours made the web's reds (92,30,40) and (140,44,54); every foreground tile the web
crosses moves to bank 4. The web is only drawn on bank-3 tiles used once, so the set stays at 512 tiles. Two orb webs
strung to the canopy boughs (a little torn, spokes thinning into the bark), loose threads over both trees' roots, two
faint threads from the canopy. Pulled from the ROM by `tools/art/battle_bg/fantasma_bg.py 69`. About 11 KB
compressed. Fantasma's art is public assets (user 2026-11-22).

## Sources surveyed
- Fantasma: 76 painted scenes, `assets/fantasma_reference/battle_bgs_sheet_1..3.png`.
- MonoMyth (user asked for its Webbed Woods background with webs): its one battle background table (0x84EC24C,
  44 entries, `tools/art/battle_bg/lz_bgs.py`) holds only the Platinum-style gradient skies with a platform; none
  has webs, nor any painted forest. Sheet: `assets/battle_bg/monomyth/mm_sheet.png`.
- Crown, Odyssey, Ghost Grey (FireRed): the battle background table starts at 0x824EE34 in all three (20-byte
  entries; a first read started one entry field off and drew garbage). Also searched by data (`/tmp`-style scan:
  every LZ77 32x32/32x64 tilemap in the ROM, its nearest tileset and palette), which finds backgrounds outside any
  table. Crown: only FireRed's 20 platform-and-gradient backgrounds. Odyssey: 20, many painted in the Emerald style
  (forest meadow by the sea, beach, open sea, dark forest, snowy wood, caves, a waterfall pool, a jungle temple, a
  desert, a volcano, a swamp, a Kraken); `assets/battle_bg/odyssey/odyssey_sheet.png`. Ghost Grey: greyscale and
  joke backgrounds only. Pisces (0x84A5DBC): 23 platform backgrounds. Lazarus: no table found (probably smol).

Walked (2026-11-29): Hollow Hill (Bend and Dover, Rip, Glaive, a wild Phantump), Mirroh Gate (Edric), the
Necropolis grounds (Morwen); `assets/battle_bg/ingame_ch1_battle_bgs_v1.png`.

## The study (`tools/art/battle_bg/umbra_study.py`)
Fantasma's Building (bg 8): every cool colour in its two palettes turned warm wood brown (the approved mock). The rug
(its cool pixels below the wall's foot, y >= 73) is repainted as planks in one-point perspective toward the back wall
(vanishing point (128, 34)), long staggered boards each their own shade, a faint grain, dark seams; each pixel keeps
the room's light there (the rug's brightness blurred over 9 px, so its pattern doesn't show through), so the window's
light still falls across the floor. The planks are their own palette (bank 4, empty in the source). The strip under
the text box (rows 15-19) is one flat tile, which frees room for the floor's tiles: 470 tiles. Walked: Eden's battle
in the lab (`assets/battle_bg/ingame_umbra_lab_v1.png`).

## Per-fight backgrounds
A script can choose the next battle's background: `setvar(VAR_0x8004, BATTLE_TERRAIN_x)` then
`special(DrSetBattleTerrain)` just before the battle; it holds for that one battle (`sDrBattleTerrainOverride` in
battle_setup.c). Used by the Wimpod at Pelluca's pond and Fisher Tam on Route 11 (his only when the fight will happen, so it can't
carry over to the next battle). Pelluca and its Harbour also have a tile rule in
`BattleSetup_GetTerrainId` (sand, water, fishing or surfing: the beach; else the courtyard).

Odyssey's art: imported by `tools/art/battle_bg/odyssey_bg.py K OUT`.

## The Trial's backgrounds (2026-11-30)
Candidates: `assets/battle_bg/cands_necropolis_lake_v1.png`, `cands_kimaris_chamber_v1.png`. Both chosen as they are,
brought in by `tools/art/battle_bg/fantasma_plain.py K OUT` (after `fantasma_bg.py K`): 496 tiles each, banks 2-3.
Walked: `necropolis_trial_walk.py` ALL OK; the five fights: `assets/battle_bg/ingame_trial_bgs_v1.png`.
