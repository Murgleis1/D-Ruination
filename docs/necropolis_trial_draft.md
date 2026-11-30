# The Necropolis Trial (Trial 1): the four bonfire keepers and Kimaris (DRAFT v1, for the user's review)

Status: DRAFT. Teams, levels and Crowley's item approved (user 2026-11-29); all four keepers' looks and Kimaris's cleaned-up picture approved (user 2026-11-30); the lines are at v2, for the user's review.

## Decided (user 2026-11-29)
- **The bonfires can be lit in any order** (the lake puzzle reaches all four from the landing in any order).
- **The back two bonfires, nearest Kimaris's chamber (NW (3,8) and NE (37,8)), are the brothers', Dale and Gram
  Langerin, trainer class Necromancer.** They are stronger than the keepers of the front two.
- **The front two bonfires (SW (3,27) and SE (37,27)) are the assistants', the twins Lugh and Felix,** who serve the
  Langerin family as junior necromancers; trainer class **Servitor**.
- **Kimaris's trainer class is Warlock** (it reads "Wraith Lord" today: `TRAINER_CLASS_KIMARIS` in battle_main.c).
- **New sprites for all four** keepers (battle pictures and walkers). Kimaris already has his own.
- Process as for the Mirroh people: this draft, the user's revision, then the build and a walk in the emulator.

## Proposed: who keeps which fire
| Bonfire | Keeper | Class |
|---|---|---|
| NW (3,8), back left | Dale Langerin, first son | Necromancer |
| NE (37,8), back right | Gram Langerin, second son | Necromancer |
| SW (3,27), front left | Lugh, the twin who calls himself the elder | Servitor |
| SE (37,27), front right | Felix | Servitor |

## Proposed: teams (all Ghost, cap 18)
None of these species is on another Chapter 1 trainer or in a Chapter 1 wild table, and none is on Kimaris's team.

| Keeper | Team | Levels | Why |
|---|---|---|---|
| Lugh | Pumpkaboo (Small), Yamask | 15, 16 | the twins each carry a Pumpkaboo, his the small one; Yamask, the mask of a buried man |
| Felix | Pumpkaboo (Large), Drifloon | 15, 16 | his Pumpkaboo the large one; Drifloon, the balloon said to carry souls off |
| Dale | Sableye, Sinistea, Golett | 16, 16, 17 | Sableye of the dark crypts; Sinistea, a noble house's haunted teacup; Golett, the clay guardian of the tomb |
| Gram | Bramblin, Sandygast, Gimmighoul | 16, 16, 17 | Bramblin from the graveyard winds; Sandygast; Gimmighoul, the haunted coffer of the family's treasury |

IVs 10 for the twins, 15 for the brothers (Kimaris below). AI Basic Trainer; the brothers' last Pokémon their ace.

## Kimaris (team locked in bible 10, v0.9.8; levels proposed)
| Pokémon | Level | Locked moves, ability, item |
|---|---|---|
| Gastly ♀ | 16 | Night Shade, Confuse Ray, Curse, Parting Shot; Levitate; Eviolite |
| Honedge ♂ | 16 | Shadow Sneak, Metal Claw, Aerial Ace, Reflect; No Guard; Muscle Band |
| Shedinja ♂ | 17 | Astonish, Infestation, Will-O-Wisp, Curse; Wonder Guard; King's Rock |
| Dhelmise | 17 | Astonish, Smart Strike, Razor Leaf, Curse; Steelworker; Quick Claw |
| Dusclops ♀ | 17 | Shadow Sneak, Will-O-Wisp, Curse, Recover; Pressure; Eviolite |
| Crowley (shiny Spiritomb) ♂ | 18 | Curse, Strength Sap, Shadow Claw, Protect; Prankster; Leftovers (user 2026-11-29) |

IVs 20, AI with an ace (Crowley last). Reward: the Wraith Badge (the Trial's TM waits on the TM set approval).

## Proposed lines (v2, 2026-11-30; v1 checked against the bible and the approved Mirroh lines)
Rules kept: a medieval manner, a hint or a piece of the world in every line, no em dashes, three or four sentences at
most, no setup-and-payoff or if-then shapes; people say what they saw, know and want.

**What was wrong in v1:** Dale called Rhydia "Champion" for the decree (she was the twelve-year-old Princess Regent:
bible 10); Lugh's "Fire and Fairy served you well against us" (Fairy is not strong against Ghost) and Dale's "bring Fire
against the both of them" (Spiritomb is Ghost/Dark, weak only to Fairy) were wrong hints; Kimaris named Cadmus and
called the player Nomad (Cadmus wants his name kept out of it, chapter1_full_script; everyone calls the player
Rainhawk); Lugh's "took us in as boys" invented a past; Felix's twin-minute joke and "it burns cold, so mind your hands"
were setup-and-payoff shapes; the solstice reading was told again as news (Mirroh's scholar already tells it).
**Hints already given before the lake (not repeated):** Fairy against Spiritomb (Mirroh's Templar), Normal-types shrug
off Ghost moves (the other Templar). **New here:** Ghost and Dark moves strike spirits; Will-O-Wisp's burn and who
escapes it; Shedinja's five weaknesses; Curse lifts when the cursed Pokémon is recalled; Crowley moves first and comes last.

### Lugh (SW)
- **Before:** Few Trainers reach this fire on their first slide across the Lake of Lament. Felix and I wait on House Langerin at table by day and keep its dead by night. Lord Dale taught me the old rites himself, and I mean to do him credit.
- **Defeated:** The fire is yours to light, Rainhawk. Lord Dale will hear of this before supper.
- **After:** A spirit shrugs off a common blow, yet it flinches from Ghost and Dark. Every Pokémon down here is a spirit, Lord Kimaris's own included. Bring something that bites with shadow before you cross to the far fires.

### Felix (SE)
- **Before:** Lugh keeps the other fire, and between challengers we polish the Langerin silver. Lord Gram says a servitor who cannot hold his fire has no business wearing the house's violet. Come, Rainhawk, and let me prove I've earned mine.
- **Defeated:** Light it, then, and mind the frost on the stones.
- **After:** Lord Kimaris's spirits set wisp-fire on whatever stands against them, and the burn saps any Pokémon that fights with claw or fist. A Fire-type will not burn, and those that strike with the mind lose little to it. My Drifloon drifted down to me during the solstice reading two winters past and has stayed by me since.

### Dale (NW)
- **Before:** I am Dale Langerin, first son of the old lord. Eight winters ago the Princess Regent raised our youngest brother over Gram and me, and we have kept his fires faithfully ever since. Our father taught us both this bonfire's rite, and I will hold it with everything he gave me.
- **Defeated:** Well fought. Light it, and may our father see it burn from his grave beneath the ice.
- **After:** Kimaris keeps a Shedinja that no common blow can touch. Only Fire, Flying, Rock, Ghost or Dark will find a way through its shell. Make certain one of your Pokémon carries such a move before you knock on his door.

### Gram (NE)
- **Before:** Gram Langerin, second son. Grey robes came down to this lake twice since the first snow, and Dale and I sent them back up the stair both times. You at least came by the front gate, Rainhawk, so let us see what you are made of.
- **Defeated:** Go on, then. My brother's door stands at the head of the lake.
- **After:** Kimaris lays Curse on whatever faces him, and it gnaws at your Pokémon every turn it stays out. Recalling the cursed one breaks the curse, though he will only lay another. Crowley moves before anything else on the field, and he is always the last Kimaris sends out.

### The fires and the door (system text)
- A keeper beaten: **The bonfire flares up in a cold ghost flame.**
- The fourth: **The fourth flame takes. Somewhere to the north, a seal breaks with a sound like cracking ice.**

### Kimaris (his chamber), v2; his main-story lines remain yours to shape
- **Before:** Welcome to the end of the Lake of Lament, Rainhawk. Your mask hides a great deal, and I shall not ask what lies beneath it. This is Crowley, the bestest, most wonderful legion of ferocious spooksters ever summoned into this world, and he has been so eager to meet you! Show us the bond you share with your Pokémon.
- **Defeated:** Splendid, simply splendid. Crowley, my darling boy, you were magnificent, and Papa is so very proud of you.
- **After (badge):** The Wraith Badge is yours, Rainhawk, and the pass up Mt. Mirroh is open to you now. Something has stirred on those slopes since autumn, and the dead of this lake have been restless with it. Go carefully, and bring word back to House Langerin of whatever troubles them.

## Open for the user
1. Who keeps which fire (above), the teams and the levels.
2. The lines (above), Kimaris's especially.
3. The four keepers' looks. **Dale: Odyssey's trainer 37** (the silver-haired man in the dark suit with violet; user
   2026-11-30). **The twins, approved (user 2026-11-30):** Pisces's trainer 3 (a young man in a black suit and
   gloves) for both; **Lugh** dark brown hair and the black suit, **Felix** the same sprite flipped, very light brown
   hair and a purple suit; walkers from Pisces's own walker for that trainer (its walker 122), recoloured alike
   (`tools/art/necropolis/twins/`, `assets/necropolis_reference/twins_v1.png`). **Gram: Pisces's trainer 35** (the white-haired man in a
   long coat; user 2026-11-30), his coat made a violet wizard's robe to his feet; walker Pisces's 198 (the same spiky
   white hair), robed alike (`tools/art/necropolis/gram/`). **All three brothers share Kimaris's silver hair** (user:
   the blood relation): Dale's and Gram's hair recoloured to Kimaris's own (`tools/art/necropolis/dale/dale.py`);
   Dale's walker is the base game's Steven walker, the one that goes with his picture. **v2 (user 2026-11-30):**
   Gram's picture flipped to face the other way; Dale's hair cut short and clean, no spikes (user, v4), and his suit made a long black robe trimmed in violet
   (`dale_wizard.py`; his walker: the same short hair, a violet hem). Mock: `assets/necropolis_reference/brothers_v4.png`.
   **Kimaris's own picture (user 2026-11-30): option 1, installed.** His picture read faint beside his brothers'
   linework; it now has a dark outline (his palette's unused slot 14, (40,22,20)) and deeper inner lines, kept on his
   own 16 colours (user: it keeps more charm). **Option 2 in reserve:** a rebuild on MonoMyth's trainer 37 in his
   colours (`tools/art/necropolis/kimaris/kimaris_option2_reserve.png`). Both from `kimaris_rebuild.py`; his
   original picture is kept as `kimaris_front_orig.png`; comparison: `assets/necropolis_reference/kimaris_options_v1.png`.
4. ~~Crowley's item~~: **Leftovers** (user 2026-11-29).
5. **Teams approved (user 2026-11-29).** No regular trainer may share a species with Kimaris's Trial team: Denth's Honedge
   became a Corvisquire (Lv 12), Alphonse's Gastly a Cubone (Lv 12) and his Shedinja a Mimikyu (Lv 20).
6. The lines are to be refined in a separate discussion (user: some don't gel with the lore yet).
