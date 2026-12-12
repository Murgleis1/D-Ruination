# Chapter 1 starter audit (2026-12-04)

How the three starters hold up from the lab (Lv 5) to the end of Chapter 1. The caps are **18** until Kimaris's
badge and **26** after it, up to the Mt. Mirroh climb, Urbanus (26-27) and the Armaldo-P double (28).
Stats are HP/Atk/Def/SpA/SpD/Spe. Read from the game's own data: stats and abilities (`species_info`), level-up lists (`level_up_learnsets/gen_9.h`,
also checked in the built ROM), TM compatibility, every Chapter 1 trainer's team, the wild tables, and what Chapter 1
hands out (TMs: **TM31 Bitter Blade** in Pelluca, **TM40 Hydro Pump** on the harbour, **TM18 Infernal Parade** from
Kimaris; the Taverns sell no TMs).

## First, a bug: Tinkatink's level-up list has no end

`sTinkatinkLevelUpLearnset`, `sTinkatuffLevelUpLearnset` and `sTinkatonLevelUpLearnset` have no `LEVEL_UP_END`. They
are the only three lists in the file that lack it. In the built ROM each list runs on into the next. **Tinkatink's** list
continues through Tinkatuff's and Tinkaton's, then into **Espathra's**: Lumina Crash as an evolution move, Peck, Drill
Peck, Feather Dance at Lv 1, Confusion at 5, Disarming Voice at 11, Quick Attack at 15, Psybeam at 19, Pluck at 24,
Agility at 29, Uproar at 34, Dazzling Gleam at 43, Psychic at 49...
(ROM 0x8ce2ec: 67 entries before the first terminator, where Tinkatink should have 17.)

**What a player sees:** a Tinkatink offered Confusion at 5, Disarming Voice at 11 and Psybeam at 19 (special moves
on a starter built to dump Sp. Atk). Tinkatuff learns **Lumina Crash** on evolving. The Tavern Sage's relearner lists
Peck, Drill Peck and the rest. Every Tinkatink level also re-offers moves it already knows (Double Slap three times
at 6).

**Minimal fix:** add `LEVEL_UP_END` to the three lists. Nothing else changes.

---

## Frigibax, Heraldic (Dragon/Ice; physical, fast)

**Stats:** 65/80/55/30/65/80 → Arctibax at **24**: 85/110/70/40/70/105. Ice Scales / Slush Rush / Armor Tail.

**Moves by the caps:** Tackle, Leer, Mud-Slap (5), **Ice Shard** (7, priority), **Breaking Swipe** (11),
**Metal Claw** (15), Chilly Reception (19), **Ice Fang** (on evolving). Dragon Claw comes at 27, one level past
Chapter 1's last cap. TM31 Bitter Blade (Fire) works on Frigibax.

**Key fights:**
- **Glaive** (Turtonator 15, Blackthorn the Bagon 16): it's a mirror match. Breaking Swipe hits both Dragons hard, and their Dragon
  Breath hits Frigibax just as hard. It's a fair, tense fight, as intended.
- **Kimaris** (16-18): Ice Shard is super-effective on Dhelmise. **Bitter Blade** is its answer to Shedinja and
  Honedge (Steel/Ghost resists Dragon, Ice and Steel, so without Bitter Blade Frigibax can barely touch Honedge).
  Will-O-Wisp halves this physical starter. A Fire type or a Normal type on the team is close to mandatory.
- **Mt. Mirroh and Urbanus** (Ice): Arctibax resists Ice, and Metal Claw is super-effective on three of Urbanus's
  four (Froslass, Abomasnow, Weavile; Cloyster's Water cancels it). Strong.
- **Armaldo-P** (Rock/Bug, Intimidate): Rock hits Arctibax super-effectively, and Intimidate dulls it, but Metal
  Claw is super-effective in return.

**Verdict:** the strongest Chapter 1 starter. It has steady new moves at every stage, priority, a Speed lead after 24,
and a clean answer to the climax. Its weak spot is Kimaris's burns, which teammates cover.

## Teddiursa, Blue Moon (Normal; special)

**Stats:** 55/50/60/80/70/60 → Ursaring at **24**: 75/65/75/110/80/75. **Mind's Eye** (Normal moves hit Ghosts) /
Fur Coat / Soul-Heart.

**Moves by the caps:** **Echoed Voice** (1), Confuse Ray (3), Fake Tears (7), Mud-Slap (10), **Psybeam** (14),
Rest and Snore (20), **Hyper Voice** (on evolving). Scorching Sands comes at 28, Torch Song at 35 and Moonblast at 40, all past
Chapter 1.

**Key fights:**
- **Glaive:** neutral. Mud-Slap is super-effective on Turtonator but only 20 power.
- **Kimaris:** the easiest of the three. As a Normal type it's **immune** to his Ghost attacks (Night Shade, Shadow
  Sneak, Astonish, Infernal Parade; Curse still works on it), and Mind's Eye lets Echoed Voice hit back. Bitter Blade still one-shots
  Shedinja, even from 50 Attack. Honedge (Steel/Ghost) resists nearly everything it has.
- **Mt. Mirroh and Urbanus:** Hyper Voice is a strong STAB (110 Sp. Atk), but it has **nothing super-effective** on
  Ice types, and nothing for Rock or Steel, which resist Normal.
- **Armaldo-P:** Rock resists Hyper Voice, and nothing else it knows is strong. It's the weakest of the three here and
  leans on Eden.

**Verdict:** it carries the Kimaris arc, then **runs out of coverage** for the Ice and Rock end of the chapter, with
one STAB and a 65-power Psybeam. Its real kit (Scorching Sands, Torch Song, Moonblast) all arrives in Chapter 2 or later.

## Tinkatink, Dragonmaul (Fairy/Steel; bulky, physical)

**Stats:** 65/70/85/30/75/50 → Tinkatuff at **24**: 90/85/110/40/95/60. Cute Charm / Battle Armor / **Pixilate**.

**Moves by the caps (as intended, once the bug is fixed):** Pound, Growl, **Double Slap** (6, Fairy in Ruination),
Baby-Doll Eyes (7), **Metal Claw** (8), **Covet** (13, Fairy), **Low Sweep** (19), Bulk Up (24). Behemoth Bash
comes at 30 and Play Rough at 37. Bitter Blade works on it.

**Key fights:**
- **Glaive:** the hard one. Turtonator's Incinerate is super-effective on Steel and hits a slow starter first.
  Blackthorn the Bagon can't touch it with Dragon Breath (Ember still can), and its Fairy moves hit Bagon
  super-effectively.
- **Kimaris:** Covet and Double Slap are **super-effective on Crowley** (Ghost/Dark, weak only to Fairy). It shrugs
  off Honedge's Steel moves. Will-O-Wisp halves it, but its bulk buys time.
- **Mt. Mirroh and Urbanus:** it resists Ice; Metal Claw is super-effective on three of Urbanus's four; against
  Weavile, Fairy and Steel are both super-effective. Excellent.
- **Armaldo-P:** Steel resists Rock, and Metal Claw is super-effective. Good, though Intimidate hurts.

**Verdict:** a good defensive starter whose **damage is low** for the whole chapter. Its best attack is 60-power
Covet until Behemoth Bash at 30. That's acceptable for its "outlast everything" role, but it's the slowest-feeling
of the three to play.

---

## Can a team be built around each? Yes, from Chapter 1's own pool

| Starter | Covers its gaps | Chapter 1 picks |
|---|---|---|
| Frigibax | Fire for Steel and Will-O-Wisp; Fairy for Dragon; a Normal for Kimaris | Fletchinder, Houndour, Hisuian Growlithe or the vigil's Litwick; Snubbull, Clefairy or Spritzee; Lechonk, Stantler or Miltank; the Rufflet |
| Teddiursa | Physical Fighting or Steel for Rock, Steel and Ice; something for Fighting | **Aqua Breed Tauros** (Fighting fills exactly its gap), Nacli, Riolu or Meditite after Trial 1, Alolan Sandshrew; a Fairy or Psychic; the Rufflet |
| Tinkatink | Water or Ground for Fire; Flying for Ground | Wimpod, **Aqua Breed Tauros**, fishing Water types, Swinub; the Rufflet, Fletchling or Starly; the Electric egg |

The **Aqua Breed swap** (your item 4) helps every starter, especially Teddiursa and Tinkatink. The **Electric egg** helps
too: Chapter 1 has no other Electric type.

## Recommendations (for you to decide)

1. **Fix the Tinkatink lists** (above). It's a bug: no design call needed.
2. **Ursaring's Chapter 1 gap:** move **Scorching Sands from 28 to 24** (learned on evolving alongside Hyper Voice)
   or to 26. That gives it a second real attack beside Hyper Voice, with a burn chance, for Mt. Mirroh and Armaldo-P.
   It's the smallest change that fixes the gap without handing it Torch Song early.
3. **Tinkatuff's power:** either leave it (its identity is bulk), or give it one stronger hit by the cap, e.g.
   **Play Rough at 24** in place of Bulk Up (Bulk Up moves later). That's a design call.
4. **Arctibax and TM31:** Frigibax can learn Bitter Blade but Arctibax can't, so a player who evolves first can never
   teach it. Make them match (both yes, as Baxcalibur is a sword).
5. **Dragon Claw at 27** is one level past Chapter 1's last cap. Fine as is. Moving it to 26 would give Arctibax a
   proper Dragon STAB for the climax, if you want that.
6. **Two trainers above the cap before Trial 1:** Revenant Alphonse's **Mimikyu Lv 20** (Hollow Hill) and Bandit
   Maud's **Staravia Lv 20** (Route 13, reachable before Kimaris), both over the cap of 18. Intended as tough
   optional fights, or a slip?
7. **TM40 Hydro Pump** sits in an item ball on Pelluca's harbour at the very start: a 110-power special attack long before
   anything else that strong. Few Chapter 1 Pokémon can use it (Teddiursa can't), but it stands out. Intended?
