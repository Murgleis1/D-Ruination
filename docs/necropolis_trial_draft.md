# The Necropolis Trial (Trial 1): the four bonfire keepers and Kimaris (BUILT 2026-11-30; see "Built" at the end)

Status: DRAFT. Teams, levels and Crowley's item approved (user 2026-11-29); all four keepers' looks and Kimaris's cleaned-up picture approved (user 2026-11-30); the lines are the user's own revision (2026-11-30), a few points open's review.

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
| Gastly ♀ | 16 | Night Shade, Will-O-Wisp, Curse, Parting Shot (user 2026-11-30: Will-O-Wisp for Confuse Ray, the team's first burn-spreader); Levitate; Eviolite |
| Honedge ♂ | 16 | Shadow Sneak, Metal Claw, Aerial Ace, Reflect; No Guard; Muscle Band |
| Shedinja ♂ | 17 | Astonish, Infestation, Will-O-Wisp, Curse; Wonder Guard; King's Rock |
| Dhelmise | 17 | Astonish, Smart Strike, Razor Leaf, Curse; Steelworker; Quick Claw |
| Dusclops ♀ | 17 | Shadow Sneak, Will-O-Wisp, Curse, Recover; Pressure; Eviolite |
| Crowley (shiny Spiritomb) ♂ | 18 | Infernal Parade, Snarl, Curse, Protect; HP and Sp. Atk maxed (31 IVs, 252 EVs each), Modest (user 2026-11-30) (user 2026-11-30: the team burns and softens the player's Pokemon; Crowley finishes them with Curse and Infernal Parade and waits them out with Protect, Leftovers his only heal; no Strength Sap; Infernal Parade doubles on the burn; best answered by a Normal-type with neutral or super-effective coverage, or a Fairy-type); Prankster; Leftovers (user 2026-11-29) |

IVs 20, AI with an ace (Crowley last). Reward: the Wraith Badge (the Trial's TM waits on the TM set approval).

## Lines: the user's revision (user 2026-11-30), the text to build from
v3 was replaced by the user's own lines below, kept here as written; the open points under them are to settle before
the build. (v1-v3 are in git history.)

### Lugh (SW)
- **Before:** Welcome to the Lake of Lament, Rainhawk. I am Lugh, a servitor of the Langerin family and an apprentice to the arts of necromancy. We have just recently obtained the level of necessary skill and knowledge to harness Ghost-types in battle, so I hope you will give me a good fight!
- **Defeated:** You beat me, so the bonfire is now alight! Lord Dale won't be pleased.
- **After:** Isn't it amazing how Ghosts have natural immunity to the physical power of Normal and Fighting types? And in the case of the Gastly line, they often have Ground immunity on top of that due to their ability to levitate.

### Felix (SE)
- **Before:** Greetings challenger, I am Felix. My brother Lugh and I are servitors of the Langerin family, and like them we are Ghost-type specialists. Let's see if you have what it takes to challenge my masters!
- **Defeated:** Congratulations, the bonfire is lit. You won't have such an easy time against Lord Gram, however.
- **After:** A little advice for you. Lord Kimaris's Pokémon often cast Will-O-Wisp, and a burned Pokémon who is physically inclined strikes with only half its strength. Fire-types cannot be burned at all.

### Dale (NW)
- **Before:** Greetings, foolish challenger. I am Dale Langerin, eldest of the House of Langerin. Eight winters ago, Champion Rhydia named our youngest brother Kimaris head of the house, and Gram and I were tasked to test the mettle of those who believe themselves worthy of the Wraith Badge's Trial. Are you worthy? We will see right now.
- **Defeated:** Well fought. The fire is yours. It has not had a reason to burn in many months, so consider yourself in rare company.
- **After:** I'll throw you a bone...no pun intended. Kimaris's Shedinja can be harmed only by Fire, Flying, Rock, Ghost or Dark moves. The power of its Wonder Guard makes it immune to all other types.

### Gram (NE)
- **Before:** I am Gram Langerin, second son of House Langerin. A few men in grey robes came down to this lake twice since the first snow, and Dale and I drove them back. Their impunity and lack of respect for the dead has filled me with rage, and I'm craving a good fight. Let us see if you can deliver.
- **Defeated:** Impressive. The bonfire is now alight. When all four burn, only then will the door to our youngest brother's chamber open.
- **After:** Out of respect for you, I'll share this much. Kimaris leans on Curse, and that blasted Spiritomb of his can use it with priority due to its unique Prankster ability. Be wary of it.

### The fires and the door (system text)
- A keeper beaten: **The bonfire blazes to life in an eerie eldritch blue.** (user 2026-11-30; was "flares up in a cold ghost flame")
- The fourth: **The final bonfire is lit. The sound of a great maw opening echoes through the ice around you from the north.** (user 2026-11-30)

### Kimaris (his chamber)
- **Before:** Aha...the masked Rainhawk that has everyone so fired up. Welcome to my humble abode, Challenger of the Nine Trials. Cadmus let me know you were coming, though you arrived sooner than I anticipated.
- *(Kimaris turns toward Crowley, who is standing beside him.)*
- As you can see, my manifold son Crowley is awake and happy as a Houndstone in a midnight crypt. Who's the bestest evil legion of damned souls in the worlddddd?! You areeee.
- *(Crowley spins around, hops up and down, and plays its cry.)* *(Kimaris turns back to you.)*
- Now then.... the spirits in this region tell me many things, but they cannot seem to get a true read on you. Intriguing as that may be.... I do not plan to lose here, not on my pride as a Trial Baron of the Empire and all that entails. Let us see if you can create a miracle today!
- **Defeated:** You are more than I could have hoped for Rainhawk. We have much to discuss after that. And Crowley, my darling boy, you were magnificent. Papa is so very proud of you!
- **After (badge):** Here is the Wraith Badge stamp, Master Alban. It will raise your level cap and some other minor benefits. See more details on your card.
- *(Kimaris stamps your card. You have passed the Trial!)*
- In addition, here is a special TM I cherish highly. It teaches your Pokémon one of my most prized and valuable skills, the move Infernal Parade. It pairs incredibly well with other skills that cause status ailments such as Will-O-Wisp, so use it wisely.
- *(You have received TM18 Infernal Parade.)*
- The guard at the fork on Route 13 will let you up the trail to Mt. Mirroh now. Call on Archbishop Ambrose at Templar Citadel before you climb. The dead have been more restless than usual, and I believe the trouble lies with that group in the grey cloaks. They are guided by a terrible power, though the true shape of it escapes my sight. You have my permission to ascend to Mt. Mirroh's peak and investigate. Report what you learn to me upon your return and we'll speak with Cadmus and Ambrose afterwards. *(Revised by the user 2026-12-03, with Ambrose's scene: the dead are restless more widely than his lake; the grey robes' passing stirred Hollow Hill too, bible 20.)*

### Settled on the revision (user 2026-11-30)
- Spellings fixed above (Wraith, Houndstone, that entails, Will-O-Wisp, Pokémon; Lugh's and Gram's "the bonfire is now alight").
- **Gram's "impunity" is meant:** the grey robes were beaten but escaped before the Templars or the Langerins could take and punish them.
- **Dale's "Champion Rhydia"** is her title now, said of a past act; kept. "Scion" became **head of the house**.
- **Kimaris naming Cadmus is meant:** Cadmus told Kimaris ahead of time because without Kimaris's cooperation Osrid could hardly investigate and find the first Dreamstone shard.
- **Grey cloaks / grey robes** are interchangeable (few got a good look at them).
- **Crowley stands in the overworld beside Kimaris for the whole sequence.**
- **The Wraith blessing:** some Trial stamps carry a passive blessing besides the level cap (not every Trial does; minor boosts at major milestones). **Wraith: +3% to the base Speed of every Pokémon in the party when the Trial is won**, permanent, only those Pokémon. The card shows blessings only if it can be flipped to a back listing each stamp's blessing.
- **The prize TM:** TM18 becomes **Infernal Parade** (replacing Hex in the TM draft), Kimaris's prize; learnable by most Ghost-types and a few Fire-types.
- **The sequence (user):** the Sparkling Opal comes from Pelluca's ice church; **Kimaris's permission (the Wraith Badge) is needed to go past Mirroh up the route to Mt. Mirroh**; at Mt. Mirroh's entrance **a Templar turns back a player who has not visited Ambrose** (expected at Templar Citadel first). **Kimaris mentions Ambrose** in his last line for clarity (wording to approve).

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
   **Kimaris's own picture (user 2026-11-30): option 2 with a jack-o'-lantern, installed** (the user changed his mind
   from option 1, the cleaned-up original: "instead of him stepping on a box ... a jack o' lantern pumpkin"). MonoMyth's
   trainer 37 in Kimaris's colours, his raised boot on a carved pumpkin lit from within; three face shades folded to fit
   16 colours (`kimaris_rebuild.py install-pumpkin`). Option 1 can still be rebuilt (`kimaris_rebuild.py install`, from
   `kimaris_front_orig.png`); comparison: `assets/necropolis_reference/kimaris_options_v1.png`; in the game:
   `assets/necropolis_reference/ingame_kimaris_pumpkin.png`.
4. ~~Crowley's item~~: **Leftovers** (user 2026-11-29).
5. **Teams approved (user 2026-11-29).** No regular trainer may share a species with Kimaris's Trial team: Denth's Honedge
   became a Corvisquire (Lv 12), Alphonse's Gastly a Cubone (Lv 12) and his Shedinja a Mimikyu (Lv 20).
6. The lines are to be refined in a separate discussion (user: some don't gel with the lore yet).

## Built (2026-11-30), walked: `tools/playtest/necropolis_trial_walk.py`, ALL OK
- **Sprites:** TRAINER_PIC / OBJ_EVENT_GFX `DR_LUGH`, `DR_FELIX`, `DR_DALE`, `DR_GRAM` (`tools/art/register_trainer_sprite.py`;
  the twins' fronts fold their rarest shades to fit 16 colours). Kimaris's front: option 2 with a jack-o'-lantern.
- **Classes:** Servitor (the twins), Necromancer (the brothers); Kimaris's reads **Warlock** and his battle plays the Gym
  Leader theme (a default: say if the Trial should have its own).
- **Trainers:** `TRAINER_DR_NECRO_LUGH/FELIX/DALE/GRAM`, `TRAINER_DR_KIMARIS` with the approved teams; Kimaris's moves,
  items and abilities locked, Crowley a shiny Prankster Spiritomb, sent out last (Smart AI with an ace).
- **The lake** (`data/maps/NecropolisLake/scripts.pory`, `tools/art/necropolis/trial_lake.py`): each keeper beaten
  lights its fire (FLAG_DR_NECRO_FIRE_*; set again on every load), then the system line ("blazes to life in an eerie eldritch blue"), then the keeper's after-line
  once (so the hint is not missed; talking again repeats it). The fourth: "The final bonfire is lit..." and the bronze
  demon's mouth at the head of the lake opens (a walkable door metatile in place of the sealed one). Sealed, its sign
  reads **"The bronze altar is sealed by a strange barrier. Four bonfires at key leylines around the lake must be lit to lift it."** (user 2026-11-30).
- **The chamber** (`data/maps/KimarisChamber/scripts.pory`): Crowley beside Kimaris; the welcome with his turn, Crowley's
  spin, two hops and cry (`assets/necropolis_reference/ingame_kimaris_welcome.gif`); a rematch after a loss gets only
  "Let us see if you can create a miracle today!"; won: the stamp (FLAG_BADGE01_GET), the Wraith blessing, TM18, his last
  lines; spoken to again, the trail and Ambrose. Crowley spoken to: his cry and a hop.
- **Level caps:** the nine Trials' (user 2026-11-30: 18, 26, 34, 40, 47, 54, 62, 73, 84; then 90 until the Champion, then none; src/caps.c had the base game's 13, 18, ...).
- **Route 13:** a Langerin guard at the fork holds the Mt. Mirroh trail until the Wraith Badge (lines approved by the user 2026-11-30, "for now"):
  without it, "This trail climbs to Mt. Mirroh. Lord Kimaris has closed it to any Trainer who hasn't earned his Wraith
  Badge. The paved road east leads to Templar Citadel, and it's open to all."; with it, "Lord Kimaris sent word down that
  you've earned his Wraith Badge. The trail to Mt. Mirroh is yours, Rainhawk. The grey robes have been seen above the
  switchbacks, so keep your Pokémon close and your wits about you." *(user 2026-12-03)*
- **Not yet:** the Templar at Mt. Mirroh's entrance who wants Ambrose seen first (with the Citadel's stage); the lake's
  and the chamber's battle backgrounds (they show the defaults: a cave, a plain hall); the ID Card's back (mock v2 sent).
