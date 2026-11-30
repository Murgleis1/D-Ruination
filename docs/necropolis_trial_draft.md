# The Necropolis Trial (Trial 1): the four bonfire keepers and Kimaris (DRAFT v1, for the user's review)

Status: DRAFT. Teams, levels and Crowley's item approved (user 2026-11-29); all four keepers' looks and Kimaris's cleaned-up picture approved (user 2026-11-30); the lines are at v3, for the user's review.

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

## Proposed lines (v3, 2026-11-30)
Rules kept: a medieval manner, a hint or a piece of the world in every line, no em dashes, three or four sentences at
most; people say what they saw, know and want, in plain sentences.
**Banned shapes (user 2026-11-30, on v2: "at table by day and keep its dead by night ... is bad AI writing"):** paired
opposites (by day / by night); a turn on "yet", "though" or "but" that balances one half against the other; cause and
result packed in one line ("do X and Y happens", "..., so ..."); poetic stand-ins for plain facts ("bites with
shadow", "gnaws"); sayings and maxims ("a servitor who cannot hold his fire has no business..."); quotable closers.

### Lugh (SW)
- **Before:** You've crossed the ice to my fire, Rainhawk. I am Lugh, and my brother Felix and I are in service to House Langerin. Lord Dale has been teaching us the old rites, and this winter he gave me a bonfire of my own to keep.
- **Defeated:** The fire is yours. I must tell Lord Dale I lost it.
- **After:** Ghost and Dark moves strike Ghost-types hard. Every Pokémon on this lake is a Ghost-type, Lord Kimaris's among them. Felix and I learned as much in our first winter here.

### Felix (SE)
- **Before:** Lugh and I came to the Necropolis two winters ago. Lord Gram gave us these violet coats on our first day, and I mean to go on wearing mine. Come, Rainhawk, let us begin.
- **Defeated:** Go on and light it. Lord Gram will have words for me tonight.
- **After:** Lord Kimaris's Pokémon cast Will-O-Wisp, and a burned Pokémon strikes with half its strength. Fire-types cannot be burned at all. My Drifloon came to me at the solstice reading two winters past and has followed me about ever since.

### Dale (NW)
- **Before:** I am Dale Langerin, eldest son of the old lord. Eight winters ago the Princess Regent named our youngest brother Kimaris head of the house, and Gram and I have kept his bonfires ever since. Our father taught us this rite, and I'll not give up the fire easily.
- **Defeated:** Well fought. Go on and light it. Our father lies buried beneath this ice, and I would have him see it burn.
- **After:** Kimaris's Shedinja can be harmed only by Fire, Flying, Rock, Ghost or Dark moves. Every other blow does it no harm at all. Have one of those moves ready before you face him.

### Gram (NE)
- **Before:** Gram Langerin, second son. Men in grey robes came down to this lake twice since the first snow, and Dale and I drove them back up the stairs. You came in by the front gate like an honest challenger. Let us begin.
- **Defeated:** Go and light it. Kimaris's chamber lies behind the north door.
- **After:** Kimaris leans on Curse. A cursed Pokémon loses a quarter of its health each turn until it is called back. His Spiritomb, Crowley, casts his Curse before your Pokémon can act, and Kimaris always sends him out last.

### The fires and the door (system text)
- A keeper beaten: **The bonfire flares up in a cold ghost flame.**
- The fourth: **The fourth flame takes. Somewhere to the north, a seal breaks with a sound like cracking ice.**

### Kimaris (his chamber), v3; his main-story lines remain yours to shape
- **Before:** Welcome, Rainhawk. I shan't ask about the mask. This is Crowley, the bestest, most wonderful legion of ferocious spooksters ever summoned into this world, and he's been ever so eager to meet you! Show us the bond you share with your Pokémon.
- **Defeated:** Splendid! Crowley, my darling boy, you were magnificent. Papa is so very proud of you.
- **After (badge):** Here is the Wraith Badge, Rainhawk. The guards at the north-west gate will let you up the pass to Mt. Mirroh now. The dead of this lake have been restless since autumn, and I believe the trouble lies up on that mountain. Tell me what you find there.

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
