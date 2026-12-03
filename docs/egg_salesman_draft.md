# Mirroh's Egg salesman (BUILT and walked 2026-12-02; lines as drafted, open to the user's revision)

Settled by the user (bible/20 §4):
- **The price is 25,000 an egg** (user 2026-12-02). The user wants players to have the means to make a strategic
  choice: an egg before their first Trial if they want one. It opens up team building early, with real risk, because the
  player can't control exactly what hatches.
- He sells in Chapter 1, from the Lower Mirroh specialty shop.
- **The player picks a type.** The egg is:
  - **75%:** a first-stage Pokémon of that type;
  - **25%:** a rarer, strong single-stage Pokémon of that type. He says his current batch has some stronger Pokémon
    mixed in that he hasn't separated.
- Every egg has **perfect IVs** and **normal shiny odds**.

## Money before Kimaris (from the ROM, 2026-12-02)

| Source | Gold |
|---|---|
| Starting money | 3,000 |
| Every trainer before Kimaris (one of Eden's three lab teams) | ~18,900 |
| Treasure to sell, at Gen 9's quarter price | 19,000 |

The treasure is three Nuggets (Route 11 hidden, Hollow Hill's stash, Route 13's glade) at 5,000 each, plus Route 11's
Big Pearl at 4,000.

That's about 41,000 at most, less Poké Balls and potions. At 25,000, a player who fights most trainers and sells some of
the treasure can buy one egg before the Trial. Buying two before Kimaris is out of reach.

## Proposed (for approval)

- **Hatching:** quick, like the Burglar Egg. Its cycles are set to 6, about 800–900 steps (`DrSetLastEggCycles`). An egg
  bought in Mirroh hatches on the way to the Necropolis or the Citadel.
  - It hatches at **level 1** (Gen 4+ rule). That's the real risk of buying one before the Trial: the player has to raise
    it to be useful against Kimaris's 16–18.
- **The menu:** a scrolling list of **17 types. There is no Dragon egg:** in this era dragons are wild and hostile, and
  Glaive is the first to tame them (the Chapter 1 wild rule).
- **Kept out of every pool** (user 2026-12-02: "just the actual dragons and legendaries"):
  - **Dragons:** every Dragon type, and any line that becomes one (Swablu, Skrelp, Axew and the rest).
  - **Legendaries, Mythicals, Paradoxes and Ultra Beasts.**
  - **Ditto.**
  - **Pokémon that exist only in modern times:** Porygon and its line; Rotom (household appliances); Varoom (an engine).
  - **The Principle 2 list from the Chapter 1 wild tables:** the starters' lines, the Burglar Egg's three, Wimpod,
    Rufflet and Braviary, Eiscue, Pancham, Spiritomb.
  - **Every spider** (Joltik, Spinarak, Dewpider, Tarountula): no spider anywhere in Chapter 1.
  - **Crabrawler** (user 2026-12-02; Baradus's Crabominable).
  - **Galar's fossil chimeras: Dracovish, Arctovish, Arctozolt, Dracozolt** (user 2026-12-02). They are chimeric
    abominations, not Pokémon born from eggs.
- **In, on the user's word (2026-12-02):** Ralts (Psychic and Fairy), Larvitar (Rock and Ground), Beldum (Steel and
  Psychic). The ancient fossils are in too, since they were born from eggs like any Pokémon:
  - Omanyte, Kabuto and Tirtouga (Water);
  - Lileep (Grass), Anorith (Bug), Amaura (Ice), Archen (Flying), Cranidos (Rock), Shieldon (Steel);
  - Aerodactyl (a rare in Rock and Flying).
- **Pools:** checked against the ROM. Every first-stage species evolves and is the first of its line. Every rare species
  has no evolution, either into it or out of it. A species can sit in two types (Lapras is Water and Ice).

| Type | First stage (75%) | Rare single-stage (25%) |
|---|---|---|
| Normal | Lillipup, Buneary, Minccino, Lechonk, Tandemaus, Skwovet | Kangaskhan, Bouffalant, Tauros, Komala |
| Fire | Growlithe, Houndour, Litleo, Sizzlipede, Charcadet, Salandit | Heatmor, Torkoal, Oricorio (Baile) |
| Water | Psyduck, Poliwag, Buizel, Shellos, Wiglett, Finizen, Omanyte, Kabuto, Tirtouga | Lapras, Relicanth, Bruxish |
| Grass | Oddish, Bellsprout, Seedot, Petilil, Fomantis, Bounsweet, Lileep | Tropius, Maractus, Dhelmise |
| Electric | Shinx, Mareep, Blitzle, Pawmi, Tadbulb, Wattrel | Togedemaru, Pincurchin, Dedenne |
| Ice | Snorunt, Spheal, Swinub, Cubchoo, Snom, Bergmite, Amaura | Lapras, Cryogonal |
| Fighting | Machop, Makuhita, Meditite, Timburr, Mienfoo, Riolu | Hawlucha, Heracross, Sawk, Throh |
| Poison | Ekans, Grimer, Croagunk, Mareanie, Shroodle, Zubat | Seviper |
| Ground | Phanpy, Hippopotas, Drilbur, Mudbray, Silicobra, Toedscool, Larvitar | Stunfisk, Galarian Stunfisk |
| Flying | Starly, Pidove, Rookidee, Hoothoot, Taillow, Wingull, Archen | Skarmory, Flamigo, Bombirdier, Aerodactyl |
| Psychic | Abra, Natu, Spoink, Espurr, Gothita, Flittle, Ralts, Beldum | Oranguru, Indeedee, Solrock, Lunatone |
| Bug | Nincada, Venipede, Nymble, Grubbin, Cutiefly, Scyther, Anorith | Pinsir, Heracross, Durant |
| Rock | Geodude, Roggenrola, Rockruff, Nacli, Dwebble, Nosepass, Larvitar, Cranidos | Relicanth, Stonjourner, Carbink, Aerodactyl |
| Ghost | Duskull, Shuppet, Drifloon, Phantump, Greavard, Pumpkaboo | Mimikyu, Sableye, Dhelmise |
| Dark | Poochyena, Purrloin, Sandile, Pawniard, Nickit, Maschiff | Absol, Sableye, Bombirdier |
| Steel | Magnemite, Aron, Bronzor, Klink, Ferroseed, Cufant, Beldum, Shieldon | Mawile, Klefki, Orthworm |
| Fairy | Snubbull, Morelull, Spritzee, Swirlix, Milcery, Fidough, Ralts | Comfey, Mimikyu, Carbink |

## Draft lines (medieval, for the user's revision)

- **Greeting:** "Eggs from every corner of the empire, traveller, gathered by my own hand. Every one comes from champion
  stock and hatches strong as an ox. Name the kind you fancy and it's yours for twenty-five thousand."
- **The mixed batch** (before the type menu): "A few rarer creatures got mixed into this batch, and I haven't had the
  time to sort them out. Their eggs look the same as all the rest. You might carry home something special for the same
  price."
- **Can't afford:** "Twenty-five thousand, I said. Come back when your purse is heavier, you penny-pinching knave."
- **After buying:** "Keep it warm and keep walking. It'll hatch before you've worn through your boots."

## Open

1. Approve the hatch speed, the 17-type menu and the pools. (Magnemite, Klink, Grimer and Mimikyu stay: user
   2026-12-02.)
2. Approve or rewrite the lines.
3. **Does his batch change by chapter?** For example, rarer and stronger single-stage Pokémon in later chapters, to fit
   "his current batch". Or is it one fixed stock?
4. **Pool sizes:** Poison and Ice have thin rare pools (Seviper; Lapras and Cryogonal), so their 25% is nearly a sure
   thing. Keep them thin, or add to them?

## Built (2026-12-02)

**Where and who:**
- Behind the specialty shop's second counter at (9, 2), facing down. The player talks across the counter from (9, 4).
- Sprite: the Minstrel walker, a stand-in the user can swap. The Minstrel's skin is now fair, apart from MonoMyth's
  (user 2026-12-02), on both his walker and his battle front.

**Code:**
- `src/dr_egg_salesman.c`, with the pools generated from `tools/egg_salesman/pools.py`.
- `DrEggSalesman_PickSpecies` rolls 1 in 4 for the rare pool.
- `DrEggSalesman_Finish` sets the egg just given to 31 IVs in every stat and 6 hatch cycles.

**Script:** `MirrohSpecialtyShop/scripts.pory`, `DR_EggSalesman`.
- The money box sits top left and the 17-type menu (scrolling, plus Nothing) top right.
- The first visit gives the pitch and the mixed-batch line; later visits give the pitch alone.
- He refuses a full party and a short purse; a sale takes 25,000.
- `FLAG_DR_EGG_SALESMAN_MET` records the first visit.

**New lines (not in the draft):**
- Nothing: "Suit yourself. The eggs will keep."
- Full party: "You've no room to carry it, traveller. Come back when you do."
- After buying, changed so it doesn't repeat the Burglar's "Keep it warm and keep walking" or Walk's boots: "Mind you
  keep it warm on the road. It'll hatch sooner than you'd think."

**Walk:** `tools/playtest/egg_salesman_walk.py`, ALL OK:
- With no gold he refuses.
- With 60,000 a Ghost egg leaves 35,000. It was a Dhelmise from the rare pool, 31 in all six IVs, 6 cycles.
- Nothing works.
- 40 Fire eggs: 12 rare (Heatmor 3, Torkoal 4, Oricorio 5) and 28 first-stage.
