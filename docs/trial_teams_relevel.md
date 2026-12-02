# Trial teams 2–9, re-levelled to the new caps (PROPOSED 2026-12-02, for the user's approval)

The caps were revised on 2026-11-30 (bible/03): 18 / **26 / 34 / 40 / 47 / 54 / 62 / 73 / 84**, then 90 for the Viziers and
Champion and 100 for the Necropolis Final. The Trial 2–9 teams in bible/10 were locked at the old caps (25 / 31 / 36 / 41 /
45 / 50 / 65 / 80) and never had levels for each Pokémon. This doc gives each Pokémon a level. **Nothing else is changed:**
species, genders, abilities, items and moves are exactly as locked in bible/10. This doc serves every later chapter, and
each Trial is built from it when its chapter comes.

## The convention (from Kimaris, built in Chapter 1)

Kimaris's built team (`TRAINER_DR_KIMARIS`, cap 18) is the precedent: **the ace at the cap, three at cap − 1, two at
cap − 2** (16, 16, 17, 17, 17, 18). Every Trial below follows it, except **Falco (Trial 5)**: bible/10 says "Falco's team
levels at the cap", so his whole team is at 47. The two Pokémon at cap − 2 are the team's leads, pivots and support
pieces. The hitters sit at cap − 1.

Kimaris's IVs are 20 across the board, and his ace has 31 HP and 31 SpA with EVs. Whether later Trials raise the IVs is
open (below). The IVs don't change any level here.

## How to read the move column

The move sources come from this ROM's data (`src/data/pokemon`: the gen 9 level-up learnsets, the teachable lists, the
egg moves). Under each source, the Pokémon:

- **Lv N**: learns the move by level-up at N or below (its own line, pre-evolutions included).
- **on evolving**: learns the move when it evolves.
- **TM**: the move is on its teachable list.
- **egg move**: the move is one of its line's egg moves.
- **grant**: no natural route by that level. "(learns it at N)" means it learns the move later by level-up.
- **custom move (to build)**: the move doesn't exist in the engine yet.

A trainer's party can carry any move, so a grant needs no engine work; the column shows which moves bible/10 already
calls custom grants and which are new findings. Abilities marked * are the bible's custom overrides.

## Trial 2: Reid Ashland (Fire), cap 26 (was 25)

| Slot | Pokémon | Level | Ability | Item | Moves (how it knows each at this level) | Evolution check |
|---|---|---|---|---|---|---|
| 1 | Magmar | **25** | Flame Body | Eviolite | Flamethrower (TM); Thunderbolt (grant); Focus Blast (TM); Sunny Day (TM) | **under its natural level** (evolves in at 30) |
| 2 | Coalossal | **24** | Steam Engine | Weakness Policy | Rock Slide (TM); Heat Crash (grant (learns it at 35)); Stealth Rock (TM); Rapid Spin (Lv 1) | **under its natural level** (evolves in at 34) |
| 3 | Charmeleon | **25** | Solar Power | Eviolite | Flamethrower (Lv 24); Dragon Pulse (TM); Solar Beam (grant); Roost (grant) | evolves at 36, stays as it is |
| 4 | Arcanine | **25** | Intimidate | Sitrus Berry | Extreme Speed (on evolving); Flare Blitz (Lv 1); Morning Sun (egg move); Snarl (grant) |  |
| 5 | Torkoal | **24** | Drought | Leftovers | Lava Plume (grant (learns it at 28)); Earth Power (TM); Yawn (egg move); Body Press (TM) |  |
| Ace | Phlegein (shiny Heatran) | **26** | Earth Eater* | Passho Berry | Torch Song (grant); Magnet Bomb (grant); Freeze-Dry (grant); Scorching Sands (grant) |  |

## Trial 3: Manus Surge (Electric), cap 34 (was 31)

| Slot | Pokémon | Level | Ability | Item | Moves (how it knows each at this level) | Evolution check |
|---|---|---|---|---|---|---|
| 1 | Vikavolt | **33** | Levitate | Poison Barb | Bug Buzz (TM); Toxic (TM); Venoshock (grant); Roost (grant) |  |
| 2 | Hisuian Electrode | **32** | Static | Magnet | Electro Ball (Lv 22); Energy Ball (Lv 29); Agility (grant); Thunderbolt (TM) |  |
| 3 | Eelektross | **33** | Levitate | Sitrus Berry | Thunderbolt (TM); Venoshock (grant); Toxic (TM); Flamethrower (TM) | **under its natural level** (evolves in at 39) |
| 4 | Kilowattrel | **33** | Competitive | Leftovers | Buzzy Buzz (grant); Air Slash (grant); Roost (Lv 23); Tailwind (TM) |  |
| 5 | Togedemaru | **32** | Sturdy | Quick Claw | Zing Zap (grant (learns it at 40)); Iron Head (TM); Toxic (TM); Thunder Wave (TM) |  |
| Ace | Modal (shiny Toxtricity) | **34** | Poison Puppeteer* | Air Balloon | Rising Voltage (grant); Venoshock (grant); Toxic (Lv 32); Electric Terrain (grant) |  |

## Trial 4: Simone Sylphon (Normal, doubles), cap 40 (was 36)

| Slot | Pokémon | Level | Ability | Item | Moves (how it knows each at this level) | Evolution check |
|---|---|---|---|---|---|---|
| 1 | Hisuian Zoroark | **39** | Illusion | [OPEN] | Infernal Parade (TM); Hyper Voice (grant); Nasty Plot (TM); Parting Shot (grant) |  |
| 2 | Bewear | **39** | Fluffy | [OPEN] | Close Combat (TM); Double-Edge (TM); Darkest Lariat (grant); Swords Dance (TM) |  |
| 3 | Grafaiai | **38** | Prankster | [OPEN] | Gunk Shot (TM); Knock Off (TM); Toxic (TM); Parting Shot (egg move) |  |
| 4 | Pyroar (F) | **38** | Unnerve | [OPEN] | Heat Wave (grant); Mud-Slap (TM); Taunt (TM); Will-O-Wisp (TM) |  |
| 5 | shiny Farigiraf | **39** | Armor Tail | [OPEN] | Psyshock (TM); Dazzling Gleam (TM); Nasty Plot (TM); Agility (Lv 23) |  |
| Ace | Splendor (shiny Obstagoon) | **40** | Fur Coat* | Leftovers | Body Press (TM); Sucker Punch (grant); Bulk Up (TM); Burning Bulwark (grant) |  |

## Trial 5: Falco Raptora (Flying), cap 47 (was 41)

| Slot | Pokémon | Level | Ability | Item | Moves (how it knows each at this level) | Evolution check |
|---|---|---|---|---|---|---|
| 1 | Crobat | **47** | Infiltrator | [OPEN] | Sky Attack (grant); Gunk Shot (grant); U-Turn (TM); Lock-On (grant) |  |
| 2 | Kilowattrel | **47** | [OPEN] | [OPEN] | Thunderclap (grant); Air Slash (grant); Roost (Lv 23); Tailwind (TM) |  |
| 3 | Cramorant | **47** | Gulp Missile (extended) | Sitrus Berry | Triple Dive (grant); Hurricane (TM); Defog (egg move); Lock-On (grant) |  |
| 4 | Mega Aerodactyl | **47** | Tough Claws | Aerodactylite | Stone Edge (Lv 45); Dual Wingbeat (TM); Earthquake (TM); Hone Claws (grant) |  |
| 5 | Drang (shiny Toucannon) | **47** | Skill Link* | [OPEN] | Bombard (custom move (to build)); Bullet Seed (Lv 31); Rock Blast (Lv 1); Lock-On (grant) |  |
| Ace | Sturm (shiny Galarian Zapdos) | **47** | Defiant | [OPEN] | High Jump Kick (grant); Dual Wingbeat (TM); Coil (grant); Bolt Beak (grant) |  |

## Trial 6: Indrid Alban (Grass), cap 54 (was 45)

| Slot | Pokémon | Level | Ability | Item | Moves (how it knows each at this level) | Evolution check |
|---|---|---|---|---|---|---|
| 1 | Sinistcha | **52** | Hospitality | [OPEN] | Matcha Gotcha (on evolving); Hex (Lv 30); Growth (grant); Spore (grant) |  |
| 2 | Arboliva | **53** | Seed Sower | [OPEN] | Leaf Storm (TM); Hyper Beam (TM); Earth Power (TM); Strength Sap (egg move) |  |
| 3 | Ludicolo | **53** | Swift Swim | [OPEN] | Origin Pulse (grant); Giga Drain (Lv 28); Ice Beam (TM); Rain Dance (Lv 1) |  |
| 4 | Breloom | **52** | Poison Heal | Toxic Orb | Drain Punch (TM); Seed Bomb (Lv 36); Facade (grant); Protect (TM) |  |
| 5 | Mega Venusaur | **53** | Chlorophyll* | Venusaurite | Giga Drain (TM); Sludge Bomb (TM); Growth (Lv 1); Sunny Day (TM) |  |
| Ace | Nero (shiny Scovillain) | **54** | Grassy Surge* | [OPEN] | Sappy Seed (TM); Sacred Fire (grant); Forest's Cure (custom move (to build)); Spiky Shield (grant) |  |

## Trial 7: Bridget Nightfall (Dark), cap 62 (was 50)

| Slot | Pokémon | Level | Ability | Item | Moves (how it knows each at this level) | Evolution check |
|---|---|---|---|---|---|---|
| 1 | Mega Absol | **61** | Magic Bounce | Absolite | Ceaseless Edge (grant); Spirit Break (grant); Swords Dance (Lv 45); Parting Shot (grant) |  |
| 2 | Sharpedo | **60** | Speed Boost | Focus Sash | Waterfall (TM); Crunch (Lv 32); Obstruct (grant); Baton Pass (grant) |  |
| 3 | Overqwil | **60** | Intimidate | Life Orb | Barb Barrage (Lv 28); Sucker Punch (grant); Needle Arm (grant); Baneful Bunker (grant) |  |
| 4 | Zweilous | **61** | Hustle | Eviolite | False Surrender (grant); Scale Shot (grant); Head Smash (egg move); Hone Claws (grant) | evolves at 64, stays as it is |
| 5 | Zarude | **61** | Leaf Guard | Leftovers | Wicked Blow (grant); Power Whip (grant (learns it at 84)); Synthesis (grant (learns it at 66)); U-Turn (Lv 48) |  |
| Ace | Grendel (shiny Grimmsnarl) | **62** | Tangling Hair* | Quick Claw | Beat Up (grant); Play Rough (Lv 40); Drain Punch (TM); Thunder Wave (TM) |  |

## Trial 8: Brie Moray (Fairy), cap 73 (was 65)

| Slot | Pokémon | Level | Ability | Item | Moves (how it knows each at this level) | Evolution check |
|---|---|---|---|---|---|---|
| 1 | Mega Mawile | **72** | Huge Power | Mawilite | Swords Dance (TM); Play Rough (Lv 48); Iron Head (Lv 36); Sucker Punch (Lv 20) |  |
| 2 | Togekiss | **72** | Serene Grace | Leftovers | Nasty Plot (TM); Air Slash (on evolving); Dazzling Gleam (TM); Flamethrower (TM) |  |
| 3 | Primarina | **72** | Liquid Voice | Throat Spray | Calm Mind (TM); Moonblast (Lv 33); Hyper Voice (Lv 30); Psychic (TM) |  |
| 4 | Granbull | **71** | Intimidate | Leftovers | Play Rough (Lv 37); Close Combat (TM); Fire Fang (Lv 1); Bulk Up (TM) |  |
| 5 | Whimsicott | **71** | Prankster | Focus Sash | Tailwind (Lv 1); Encore (egg move); Taunt (TM); Moonblast (Lv 1) |  |
| Ace | Domdaniel (shiny Scream Tail) | **73** | Huge Power* | Leftovers | Play Rough (Lv 42); Psychic Fangs (Lv 56); Throat Chop (grant); Wish (Lv 70) |  |

## Trial 9: Nemo Korolev (Ground), phase 1, cap 84 (was 80)

| Slot | Pokémon | Level | Ability | Item | Moves (how it knows each at this level) | Evolution check |
|---|---|---|---|---|---|---|
| 1 | Mega Garchomp | **83** | Sand Force | Garchompite | Swords Dance (TM); Earthquake (TM); Stone Edge (TM); Fire Fang (TM) |  |
| 2 | Excadrill | **83** | Sand Rush | Life Orb | Swords Dance (Lv 36); Earthquake (Lv 44); Iron Head (TM); Rock Slide (Lv 28) |  |
| 3 | Hippowdon (lead) | **82** | Sand Stream | Leftovers | Stealth Rock (TM); Earthquake (Lv 40); Slack Off (Lv 52); Whirlwind (egg move) |  |
| 4 | Swampert | **82** | Torrent | Leftovers | Earthquake (Lv 1); Waterfall (TM); Ice Punch (TM); Curse (egg move) |  |
| 5 | Krookodile | **83** | Moxie | Choice Scarf | Earthquake (Lv 36); Knock Off (TM); Stone Edge (TM); Close Combat (TM) |  |
| Ace | Manticore (shiny Gliscor) | **84** | Adaptability* | Leftovers | Beak Blast (grant); Earthquake (TM); Rest (TM); Sleep Talk (TM) |  |

## What re-levelling changed, and what it didn't

- **No Pokémon reaches an evolution the bible keeps it from.** Charmeleon (25; evolves at 36) and Zweilous (61; evolves
  at 64) both stay as they are. Zweilous is the close one: at the old cap of 50 it sat right at its evolution level, and at
  61 it is three levels short of Hydreigon.
- **Three are still under their natural level, as they were at the old caps:**
  - Magmar at 25: Magby evolves at 30.
  - Coalossal at 24: Carkol evolves at 34.
  - Eelektross at 33: Eelektrik evolves at 39.

  Kimaris's Dusclops (17; Duskull evolves at 37) is the built precedent for this, so they're left as they are.
- **Two are now at their natural level, where they were under it before:**
  - Pyroar at 38: Litleo evolves at 35, and at the old cap of 36 Pyroar would have been at 34.
  - Splendor at 40: Galarian Linoone evolves at 38 in this ROM, and at the old cap Splendor would have been at 36.
- **Custom moves that still have to be built:** Bombard (Drang, Trial 5) and Forest's Cure (Nero, Trial 6). Both are
  already in bible/18 as engineering tasks.
- **Grants that weren't named in the bible's notes** are listed in the tables:
  - Zarude's Power Whip (learns it at 84) and Synthesis (66) at 61.
  - Togedemaru's Zing Zap (40) at 32.
  - Coalossal's Heat Crash (35) at 24.
  - Torkoal's Lava Plume (28) at 24.

  These need no work, since a trainer's party can carry any move. They're listed so they don't surprise anyone at build
  time.

## Party order

The party's order is its send-out order. Kimaris's ace goes out last. Two teams need a different order:

- **Trial 4 (doubles):** bible/10 has Splendor and Farigiraf in front, so they lead the party and Splendor doesn't go out
  last.
- **Trial 9:** Hippowdon is the lead. It goes first in the party, and Manticore stays last.

## Open, for the user

1. **Falco's flat team** (all at 47, from bible/10's wording). Or should he have the usual shape: 45, 45, 46, 46, 46, 47?
2. **Ting-Lu's level** in Trial 9's phase 2. Bible/10 gives none. The suggestion is 84, at the cap like Manticore.
3. **IVs and EVs for later Trials.** Kimaris has 20 IVs with a 31/EV ace. Should they rise Trial by Trial (for example,
   25 by Trial 4 and 31 by Trial 7), or stay at 20?
4. **Sinistcha's form:** Unremarkable or Masterpiece? The difference is only cosmetic.
5. **Items still `[OPEN]` in bible/10:**
   - Simone's five, besides Splendor's Leftovers.
   - Falco's Sturm, Drang, Crobat and Kilowattrel.
   - Indrid's Nero, Sinistcha, Arboliva and Ludicolo.
6. **Kilowattrel's ability** in Trial 5 (bible/10 has `[OPEN]`, for example Volt Absorb or Wind Power).
