# The Necropolis Trial (Trial 1): the four bonfire keepers and Kimaris (DRAFT v1, for the user's review)

Status: DRAFT. Teams, levels and Crowley's item approved (user 2026-11-29); the lines are still to be refined.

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

## Proposed lines
Rules kept: a medieval manner, a hint or a piece of the world in every line, no em dashes, three or four sentences at
most, no setup-and-payoff shapes; people say what they saw, know and want.

### Lugh (SW)
- **Before:** You crossed the Lake of Lament to reach this fire, and few manage it on their first try. My brother Felix keeps the other fire on this shore. House Langerin took us in as boys and taught us the old rites, and I mean to do them credit.
- **Defeated:** The fire is yours to light. Felix will want his turn.
- **After:** Lord Dale and Lord Gram keep the two fires nearest the north door, and they train far harder than Felix and I do. Mend your Pokémon before you cross the ice to them. Fire and Fairy moves served you well against us, and they will serve you there.

### Felix (SE)
- **Before:** Lugh will have told you he is the elder, by a minute. We tend the Trial's fires for the Langerins and keep the dead company in the winter months. Show me what the masked war hero brings down to the catacombs.
- **Defeated:** Take the flame, then. It burns cold, so mind your hands.
- **After:** Every grave you slid past on the ice belongs to someone who served this house. Lord Kimaris reads their names aloud on the eve of the solstice so that none of them is forgotten. My Drifloon drifted down to me during one of those readings and has stayed ever since.

### Dale (NW)
- **Before:** I am Dale Langerin, first son of the old patriarch and keeper of this fire. Champion Rhydia's decree raised my youngest brother above Gram and me, and we have served him faithfully since. I will hold this bonfire with everything our father taught us.
- **Defeated:** Well fought. Light it, and may our father's ghost see it burn.
- **After:** Kimaris keeps a shiny Spiritomb he calls Crowley, and its tricks land before you can move. His Shedinja shrugs off every blow that is not super effective against it. Bring Fire against the both of them.

### Gram (NE)
- **Before:** Gram Langerin, second son. Dale and I keep these catacombs while Kimaris keeps the Trial and the family's seat. The fire behind me is the last before my brother's door, and I do not give it up lightly.
- **Defeated:** Go on, then. Kimaris will be glad of the company.
- **After:** When all four fires burn, the seal on the north door breaks. Kimaris lays Curse on your Pokémon and waits for them to wear down, so strike hard and do not linger. He has not lost a Trial this season.

### The fires and the door (system text)
- A keeper beaten: **The bonfire flares up in a cold ghost flame.**
- The fourth: **The fourth flame takes. Somewhere to the north, a seal breaks with a sound like cracking ice.**

### Kimaris (his chamber) — a first pass; his main-story lines are yours to shape
- **Before:** Welcome, Nomad. Cadmus wrote to me that you would come. This is Crowley, the finest little legion of spooksters ever summoned into this world, and he has been so eager to meet you. Show us the bond you share with your Pokémon.
- **Defeated:** Splendid. Crowley, my darling, you were magnificent.
- **After (badge):** The Wraith Badge is yours. The dead of the Lake of Lament rest easier for the four fires you lit tonight. Should anything stir in these hills that you cannot explain, send word to House Langerin.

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
