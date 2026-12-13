# Trial teams 2–9, re-levelled to the new caps

**Status (2026-12-02):** settled, with the user's answers folded in:
- Falco's whole team at 47, as bible/10 says.
- Ting-Lu at 84, fought in a second battle straight after phase 1, the party unhealed.
- Perfect IVs and optimum EV builds after Trial 2; Reid's IVs like Kimaris's.
- Sinistcha in its Masterpiece form.
- Falco's Kilowattrel has Competitive.
- Items: the user left the open ones to Claude; the picks are below, with the reasons.

The caps were revised on 2026-11-30 (bible/03): 18 / **26 / 34 / 40 / 47 / 54 / 62 / 73 / 84**, then 90 for the Viziers and
Champion and 100 for the Necropolis Final. **Trial 2's cap became 29 on 2026-12-12** (user; bible 03: the cap is 26 from
the Wraith Badge until Chapter 1 ends, then 29), so Reid's team below is re-levelled to 27-29. The Trial 2–9 teams in bible/10 were locked at the old caps (25 / 31 / 36 / 41 /
45 / 50 / 65 / 80) and never had levels for each Pokémon. This doc gives each Pokémon a level and fills in what was open.
Species, genders, abilities, moves and the items bible/10 had already chosen are unchanged. This doc serves every later
chapter, and each Trial is built from it when its chapter comes.

## Levels (from Kimaris, built in Chapter 1)

Kimaris's built team (`TRAINER_DR_KIMARIS`, cap 18) is the precedent: **the ace at the cap, three at cap − 1, two at
cap − 2** (16, 16, 17, 17, 17, 18). The two at cap − 2 are the team's leads, pivots and support pieces. The hitters sit at
cap − 1. Every Trial below follows this shape except one.

**Falco (Trial 5) puts all six at 47** (user 2026-12-02): an old-school traditionalist to the extreme, he always
challenges someone at his absolute best strength for his Trial.

## IVs and EVs (user 2026-12-02)

**Every team after Trial 2 has perfect IVs (31 in every stat) and optimum EV builds.** This is by design. It shows the
player how much harder the Trial Barons are than most modern gym leaders at similar levels.

The natures and EV spreads below (in the Nature; EVs column) are Claude's builds, fitted to each Pokémon's role in
bible/10:
- Attackers put their EVs into their attacking stat and Speed.
- Bulky setup Pokémon and pivots put theirs into HP and their attacking or defending stat.

Three builds follow the bible's design notes:
- **Modal** has no Speed investment, because bible/10 has him "outspeedable, which is the point".
- **Splendor** builds Defense for Body Press.
- **Cramorant** is a mixed attacker, Lonely, for Triple Dive and Hurricane.

Kimaris (Trial 1) keeps his built 20s with a 31/EV ace.

**Trial 2 (Reid) has IVs like Kimaris's team** (user 2026-12-02): 20 across the board, no EVs, and his ace built as
Crowley is (31 HP and 31 SpA, 252 HP / 252 SpA / 4 SpD, Modest; Phlegein attacks from the special side as Crowley does).
This is partly to soften the steep challenge curve through the first two Trials. Reid also has one of the strongest teams
in the game because of his Heatran, and the lower IVs balance that out a bit.

## Items chosen for the open slots (user 2026-12-02: Claude's call)

No item is repeated within a team except the two items bible/10 had already chosen.

| Trial | Pokémon | Item | Why |
|---|---|---|---|
| 4 | Hisuian Zoroark | Life Orb | Its Nasty Plot sweep is the finisher behind the Illusion bluff. |
| 4 | Bewear | Occa Berry | Answers the Fire weakness from Fluffy that bible/10 flags as a risk. Pyroar's Heat Wave only hits the foes. |
| 4 | Grafaiai | Mental Herb | A Taunt would shut down its Prankster Parting Shot and Toxic; this lets it get one through. |
| 4 | Pyroar | Charcoal | Boosts its spread Heat Wave. |
| 4 | Farigiraf | Sitrus Berry | Lasts long enough to set up Nasty Plot or Agility in front beside Splendor. |
| 5 | Sturm | Life Orb | Bible/10's own suggestion; a Choice item would lock out Coil. |
| 5 | Drang | Sharp Beak | Powers up Bombard, his signature Flying move. |
| 5 | Crobat | Power Herb | Fires Sky Attack in one turn; with Lock-On first it can't miss. |
| 5 | Kilowattrel | Focus Sash | Guarantees the opening Tailwind the whole team runs on. |
| 6 | Nero | Leftovers | Fits his self-sustaining attrition with Grassy Surge and Sappy Seed. |
| 6 | Sinistcha | Sitrus Berry | Keeps it alive long enough to Spore, Growth and Hex. |
| 6 | Arboliva | White Herb | Undoes the SpA drop after its first Leaf Storm. |
| 6 | Ludicolo | Damp Rock | Eight turns of rain for the team's alternate plan, against Nero's terrain and Venusaur's sun. |

## How to read the move column

The move sources come from this ROM's data (`src/data/pokemon`: the gen 9 level-up learnsets, the teachable lists, the
egg moves). Under each source, the Pokémon:

- **Lv N**: learns the move by level-up at N or below (its own line, pre-evolutions included).
- **on evolving**: learns the move when it evolves.
- **TM**: the move is on its teachable list.
- **egg move**: the move is one of its line's egg moves.
- **grant**: no natural route by that level. "(learns it at N)" means it learns the move later by level-up.
- **custom move (to build)**: the move doesn't exist in the engine yet.

A trainer's party can carry any move, so a grant needs no engine work. Abilities marked * are the bible's custom
overrides.

## Trial 2: Reid Ashland (Fire), cap 29 (was 26, and 25 before that)

Re-levelled +3 on 2026-12-12 (user: Chapter 2's cap goes to 29; bible 03). The checks below were redone at the new
levels: nothing changes (Torkoal still learns Lava Plume at 28, so at 27 it stays a grant).

| Slot | Pokémon | Level | Ability | Item | Nature; EVs | Moves (how it knows each at this level) | Evolution check |
|---|---|---|---|---|---|---|---|
| 1 | Magmar | **28** | Flame Body | Eviolite | IVs 20, no EVs (as Kimaris's) | Flamethrower (TM); Thunderbolt (grant); Focus Blast (TM); Sunny Day (TM) | **under its natural level** (evolves in at 30) |
| 2 | Coalossal | **27** | Steam Engine | Weakness Policy | IVs 20, no EVs (as Kimaris's) | Rock Slide (TM); Heat Crash (grant (learns it at 35)); Stealth Rock (TM); Rapid Spin (Lv 1) | **under its natural level** (evolves in at 34) |
| 3 | Charmeleon | **28** | Solar Power | Eviolite | IVs 20, no EVs (as Kimaris's) | Flamethrower (Lv 24); Dragon Pulse (TM); Solar Beam (grant); Roost (grant) | evolves at 36, stays as it is |
| 4 | Arcanine | **28** | Intimidate | Sitrus Berry | IVs 20, no EVs (as Kimaris's) | Extreme Speed (on evolving); Flare Blitz (Lv 1); Morning Sun (egg move); Snarl (grant) |  |
| 5 | Torkoal | **27** | Drought | Leftovers | IVs 20, no EVs (as Kimaris's) | Lava Plume (grant (learns it at 28)); Earth Power (TM); Yawn (egg move); Body Press (TM) |  |
| Ace | Phlegein (shiny Heatran) | **29** | Earth Eater* | Passho Berry | Modest; IVs 31 HP / 31 SpA, the rest 20; 252 HP / 252 SpA / 4 SpD (as Crowley) | Torch Song (grant); Magnet Bomb (grant); Freeze-Dry (grant); Scorching Sands (grant) |  |

## Trial 3: Manus Surge (Electric), cap 34 (was 31)

| Slot | Pokémon | Level | Ability | Item | Nature; EVs | Moves (how it knows each at this level) | Evolution check |
|---|---|---|---|---|---|---|---|
| 1 | Vikavolt | **33** | Levitate | Poison Barb | Modest; 252 HP / 252 SpA / 4 SpD | Bug Buzz (TM); Toxic (TM); Venoshock (grant); Roost (grant) |  |
| 2 | Hisuian Electrode | **32** | Static | Magnet | Timid; 252 SpA / 252 Spe / 4 HP | Electro Ball (Lv 22); Energy Ball (Lv 29); Agility (grant); Thunderbolt (TM) |  |
| 3 | Eelektross | **33** | Levitate | Sitrus Berry | Modest; 252 HP / 252 SpA / 4 SpD | Thunderbolt (TM); Venoshock (grant); Toxic (TM); Flamethrower (TM) | **under its natural level** (evolves in at 39) |
| 4 | Kilowattrel | **33** | Competitive | Leftovers | Timid; 252 SpA / 252 Spe / 4 HP | Buzzy Buzz (grant); Air Slash (grant); Roost (Lv 23); Tailwind (TM) |  |
| 5 | Morpeko (F) | **32** | Hunger Switch | Focus Sash | Jolly; 252 Atk / 252 Spe / 4 HP | Aura Wheel (grant (learns it at 55)); Seed Bomb (TM); Protect (TM); Thunder Wave (TM) |  |
| Ace | Modal (shiny Toxtricity) | **34** | Poison Puppeteer* | Air Balloon | Modest; 252 HP / 252 SpA / 4 SpD (no Speed: bible/10 has him outspeedable) | Rising Voltage (grant); Venoshock (grant); Toxic (Lv 32); Electric Terrain (grant) |  |

## Trial 4: Simone Sylphon (Normal, doubles), cap 40 (was 36)

| Slot | Pokémon | Level | Ability | Item | Nature; EVs | Moves (how it knows each at this level) | Evolution check |
|---|---|---|---|---|---|---|---|
| 1 | Hisuian Zoroark | **39** | Illusion | Life Orb | Timid; 252 SpA / 252 Spe / 4 HP | Infernal Parade (TM); Hyper Voice (grant); Nasty Plot (TM); Parting Shot (grant) |  |
| 2 | Bewear | **39** | Fluffy | Occa Berry | Adamant; 252 HP / 252 Atk / 4 SpD | Close Combat (TM); Double-Edge (TM); Darkest Lariat (grant); Swords Dance (TM) |  |
| 3 | Grafaiai | **38** | Prankster | Mental Herb | Jolly; 252 Atk / 252 Spe / 4 HP | Gunk Shot (TM); Knock Off (TM); Toxic (TM); Parting Shot (egg move) |  |
| 4 | Pyroar (F) | **38** | Unnerve | Charcoal | Timid; 252 SpA / 252 Spe / 4 HP | Heat Wave (grant); Mud-Slap (TM); Taunt (TM); Will-O-Wisp (TM) |  |
| 5 | shiny Farigiraf | **39** | Armor Tail | Sitrus Berry | Modest; 252 HP / 252 SpA / 4 SpD | Psyshock (TM); Dazzling Gleam (TM); Nasty Plot (TM); Agility (Lv 23) |  |
| Ace | Splendor (shiny Obstagoon) | **40** | Fur Coat* | Leftovers | Impish; 252 HP / 252 Def / 4 SpD | Body Press (TM); Sucker Punch (grant); Bulk Up (TM); Burning Bulwark (grant) |  |

## Trial 5: Falco Raptora (Flying), cap 47 (was 41)

| Slot | Pokémon | Level | Ability | Item | Nature; EVs | Moves (how it knows each at this level) | Evolution check |
|---|---|---|---|---|---|---|---|
| 1 | Crobat | **47** | Infiltrator | Power Herb | Jolly; 252 Atk / 252 Spe / 4 HP | Sky Attack (grant); Gunk Shot (grant); U-Turn (TM); Lock-On (grant) |  |
| 2 | Kilowattrel | **47** | Competitive | Focus Sash | Timid; 252 SpA / 252 Spe / 4 HP | Thunderclap (grant); Air Slash (grant); Roost (Lv 23); Tailwind (TM) |  |
| 3 | Cramorant | **47** | Gulp Missile (extended) | Sitrus Berry | Lonely; 252 Atk / 252 SpA / 4 HP | Triple Dive (grant); Hurricane (TM); Defog (egg move); Lock-On (grant) |  |
| 4 | Mega Aerodactyl | **47** | Tough Claws | Aerodactylite | Jolly; 252 Atk / 252 Spe / 4 HP | Stone Edge (Lv 45); Dual Wingbeat (TM); Earthquake (TM); Hone Claws (grant) |  |
| 5 | Drang (shiny Toucannon) | **47** | Skill Link* | Sharp Beak | Adamant; 252 HP / 252 Atk / 4 Def | Bombard (custom move (to build)); Bullet Seed (Lv 31); Rock Blast (Lv 1); Lock-On (grant) |  |
| Ace | Sturm (shiny Galarian Zapdos) | **47** | Defiant | Life Orb | Jolly; 252 Atk / 252 Spe / 4 HP | High Jump Kick (grant); Dual Wingbeat (TM); Coil (grant); Bolt Beak (grant) |  |

## Trial 6: Indrid Alban (Grass), cap 54 (was 45)

| Slot | Pokémon | Level | Ability | Item | Nature; EVs | Moves (how it knows each at this level) | Evolution check |
|---|---|---|---|---|---|---|---|
| 1 | Sinistcha (Masterpiece) | **52** | Hospitality | Sitrus Berry | Modest; 252 HP / 252 SpA / 4 Def | Matcha Gotcha (on evolving); Hex (Lv 30); Growth (grant); Spore (grant) |  |
| 2 | Arboliva | **53** | Seed Sower | White Herb | Modest; 252 HP / 252 SpA / 4 SpD | Leaf Storm (TM); Hyper Beam (TM); Earth Power (TM); Strength Sap (egg move) |  |
| 3 | Ludicolo | **53** | Swift Swim | Damp Rock | Modest; 252 SpA / 252 Spe / 4 HP | Origin Pulse (grant); Giga Drain (Lv 28); Ice Beam (TM); Rain Dance (Lv 1) |  |
| 4 | Breloom | **52** | Poison Heal | Toxic Orb | Adamant; 252 HP / 252 Atk / 4 SpD | Drain Punch (TM); Seed Bomb (Lv 36); Facade (grant); Protect (TM) |  |
| 5 | Mega Venusaur | **53** | Chlorophyll* | Venusaurite | Modest; 252 SpA / 252 Spe / 4 HP | Giga Drain (TM); Sludge Bomb (TM); Growth (Lv 1); Sunny Day (TM) |  |
| Ace | Nero (shiny Scovillain) | **54** | Grassy Surge* | Leftovers | Adamant; 252 HP / 252 Atk / 4 SpD | Sappy Seed (TM); Sacred Fire (grant); Forest's Cure (custom move (to build)); Spiky Shield (grant) |  |

## Trial 7: Bridget Nightfall (Dark), cap 62 (was 50)

| Slot | Pokémon | Level | Ability | Item | Nature; EVs | Moves (how it knows each at this level) | Evolution check |
|---|---|---|---|---|---|---|---|
| 1 | Mega Absol | **61** | Magic Bounce | Absolite | Jolly; 252 Atk / 252 Spe / 4 HP | Ceaseless Edge (grant); Spirit Break (grant); Swords Dance (Lv 45); Parting Shot (grant) |  |
| 2 | Sharpedo | **60** | Speed Boost | Focus Sash | Adamant; 252 Atk / 252 Spe / 4 HP | Waterfall (TM); Crunch (Lv 32); Obstruct (grant); Baton Pass (grant) |  |
| 3 | Overqwil | **60** | Intimidate | Life Orb | Adamant; 252 Atk / 252 Spe / 4 HP | Barb Barrage (Lv 28); Sucker Punch (grant); Needle Arm (grant); Baneful Bunker (grant) |  |
| 4 | Zweilous | **61** | Hustle | Eviolite | Adamant; 252 HP / 252 Atk / 4 Def | False Surrender (grant); Scale Shot (grant); Head Smash (egg move); Hone Claws (grant) | evolves at 64, stays as it is |
| 5 | Zarude | **61** | Leaf Guard | Leftovers | Jolly; 252 Atk / 252 Spe / 4 HP | Wicked Blow (grant); Power Whip (grant (learns it at 84)); Synthesis (grant (learns it at 66)); U-Turn (Lv 48) |  |
| Ace | Grendel (shiny Grimmsnarl) | **62** | Tangling Hair* | Quick Claw | Adamant; 252 HP / 252 Atk / 4 Def | Beat Up (grant); Play Rough (Lv 40); Drain Punch (TM); Thunder Wave (TM) |  |

## Trial 8: Brie Moray (Fairy), cap 73 (was 65)

| Slot | Pokémon | Level | Ability | Item | Nature; EVs | Moves (how it knows each at this level) | Evolution check |
|---|---|---|---|---|---|---|---|
| 1 | Mega Mawile | **72** | Huge Power | Mawilite | Adamant; 252 HP / 252 Atk / 4 SpD | Swords Dance (TM); Play Rough (Lv 48); Iron Head (Lv 36); Sucker Punch (Lv 20) |  |
| 2 | Togekiss | **72** | Serene Grace | Leftovers | Timid; 252 SpA / 252 Spe / 4 HP | Nasty Plot (TM); Air Slash (on evolving); Dazzling Gleam (TM); Flamethrower (TM) |  |
| 3 | Primarina | **72** | Liquid Voice | Throat Spray | Modest; 252 HP / 252 SpA / 4 SpD | Calm Mind (TM); Moonblast (Lv 33); Hyper Voice (Lv 30); Psychic (TM) |  |
| 4 | Granbull | **71** | Intimidate | Leftovers | Adamant; 252 HP / 252 Atk / 4 SpD | Play Rough (Lv 37); Close Combat (TM); Fire Fang (Lv 1); Bulk Up (TM) |  |
| 5 | Whimsicott | **71** | Prankster | Focus Sash | Timid; 252 HP / 252 Spe / 4 SpA | Tailwind (Lv 1); Encore (egg move); Taunt (TM); Moonblast (Lv 1) |  |
| Ace | Domdaniel (shiny Scream Tail) | **73** | Huge Power* | Leftovers | Jolly; 252 Atk / 252 Spe / 4 HP | Play Rough (Lv 42); Psychic Fangs (Lv 56); Throat Chop (grant); Wish (Lv 70) |  |

## Trial 9: Nemo Korolev (Ground), phase 1, cap 84 (was 80)

| Slot | Pokémon | Level | Ability | Item | Nature; EVs | Moves (how it knows each at this level) | Evolution check |
|---|---|---|---|---|---|---|---|
| 1 | Mega Garchomp | **83** | Sand Force | Garchompite | Adamant; 252 Atk / 252 Spe / 4 HP | Swords Dance (TM); Earthquake (TM); Stone Edge (TM); Fire Fang (TM) |  |
| 2 | Excadrill | **83** | Sand Rush | Life Orb | Adamant; 252 Atk / 252 Spe / 4 HP | Swords Dance (Lv 36); Earthquake (Lv 44); Iron Head (TM); Rock Slide (Lv 28) |  |
| 3 | Hippowdon (lead) | **82** | Sand Stream | Leftovers | Impish; 252 HP / 252 Def / 4 SpD | Stealth Rock (TM); Earthquake (Lv 40); Slack Off (Lv 52); Whirlwind (egg move) |  |
| 4 | Swampert | **82** | Torrent | Leftovers | Adamant; 252 HP / 252 Atk / 4 SpD | Earthquake (Lv 1); Waterfall (TM); Ice Punch (TM); Curse (egg move) |  |
| 5 | Krookodile | **83** | Moxie | Choice Scarf | Jolly; 252 Atk / 252 Spe / 4 HP | Earthquake (Lv 36); Knock Off (TM); Stone Edge (TM); Close Combat (TM) |  |
| Ace | Manticore (shiny Gliscor) | **84** | Adaptability* | Leftovers | Adamant; 252 HP / 252 Atk / 4 Def | Beak Blast (grant); Earthquake (TM); Rest (TM); Sleep Talk (TM) |  |

**Phase 2: Ting-Lu, level 84** (user 2026-12-02; at the cap, like Manticore). **Phase 2 is a second battle straight after phase 1, and the player's party carries over unhealed** (user
2026-12-02): it is the ninth Trial for a reason, a step above the eight before it in difficulty. **Build: Claude's draft,
kept as it stands for the unhealed carry-over (user 2026-12-02).**

| Pokémon | Level | Ability | Item | Nature; EVs (IVs 31) | Moves (all natural by 84) |
|---|---|---|---|---|---|
| Ting-Lu | **84** | Vessel of Ruin | Leftovers | Adamant; 252 HP / 252 Atk / 4 SpD | Ruination (Lv 50); Earthquake (Lv 70); Payback (Lv 10); Stealth Rock (TM) |

- **The idea: the weight of inevitability.** Ting-Lu doesn't race the player. It sits, takes the blows, and grinds every
  Pokémon that faces it down to nothing.
- **Ruination** halves the target's HP whatever its bulk. It is Ting-Lu's own signature, and the cruellest expression of
  the Treasure.
- **Payback** doubles when the user moves last. Ting-Lu's base Speed is 45, so it nearly always moves last, which makes
  Payback a 100-power Dark attack from the same type as Ting-Lu.
- **Earthquake** is the Ground attack from Ting-Lu's own type, the earth thrown skyward of the Upheaval Badge.
- **Stealth Rock** makes every switch-in pay: the player will be switching, because one Pokémon rarely beats Ting-Lu
  alone.
- **Vessel of Ruin** (its own ability) cuts the Special Attack of every other Pokémon on the field by a quarter. With base
  125 Defense and the full HP investment, it is hard to dent from either side, so the EVs go to Attack rather than
  Special Defense.
- **Leftovers** is its only healing: Ting-Lu learns no recovery move but Rest.
- **What beats it:** Fighting, Water, Grass, Ice, Bug and Fairy attacks; physical attackers, which Vessel of Ruin doesn't
  touch; status and Taunt (to stop the Rocks); and fast hitters that strike twice before Payback lands at full power.
- **Ruination leaves the target at half,** so Ting-Lu needs a second hit to finish anything. That gives the player a turn
  to respond every time.

## What re-levelling changed, and what it didn't

- **No Pokémon reaches an evolution the bible keeps it from.** Charmeleon (28; evolves at 36) and Zweilous (61; evolves
  at 64) both stay as they are. Zweilous is the close one: at the old cap of 50 it sat right at its evolution level, and at
  61 it is three levels short of Hydreigon.
- **Three are still under their natural level, as they were at the old caps:**
  - Magmar at 28: Magby evolves at 30.
  - Coalossal at 27: Carkol evolves at 34.
  - Eelektross at 33: Eelektrik evolves at 39.

  Kimaris's Dusclops (17; Duskull evolves at 37) is the built precedent for this, so they're left as they are.
- **Two are now at their natural level, where they were under it before:**
  - Pyroar at 38: Litleo evolves at 35, and at the old cap of 36 Pyroar would have been at 34.
  - Splendor at 40: Galarian Linoone evolves at 38 in this ROM, and at the old cap Splendor would have been at 36.
- **Custom moves that still have to be built:** Bombard (Drang, Trial 5) and Forest's Cure (Nero, Trial 6). Both are
  already in bible/18 as engineering tasks.
- **Grants that weren't named in the bible's notes** are listed in the tables:
  - Zarude's Power Whip (learns it at 84) and Synthesis (66) at 61.
  - Morpeko's Aura Wheel (55) at 32 (Morpeko replaced Togedemaru, user 2026-12-05).
  - Coalossal's Heat Crash (35) at 27.
  - Torkoal's Lava Plume (28) at 27.

  These need no work, since a trainer's party can carry any move. They're listed so they don't surprise anyone at build
  time.

## Party order

The party's order is its send-out order. Kimaris's ace goes out last. Two teams need a different order:

- **Trial 4 (doubles):** bible/10 has Splendor and Farigiraf in front, so they lead the party and Splendor doesn't go out
  last.
- **Trial 9:** Hippowdon is the lead. It goes first in the party, and Manticore stays last.

## Still open

Nothing. Every Trial 2–9 team is fully specified; each is built when its chapter comes.
