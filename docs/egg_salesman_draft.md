# Mirroh's Egg salesman (DRAFT 2026-12-02, for the user's approval)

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
- **Kept out of every pool** (the Principle 2 list from the Chapter 1 wild tables):
  - the starters' lines;
  - the Burglar Egg's three;
  - Wimpod;
  - Rufflet and Braviary;
  - Eiscue;
  - Pancham;
  - Spiritomb;
  - Bagon and Turtonator;
  - every Dragon type, and any line that becomes one (Swablu, Skrelp, Axew and the rest);
  - every spider (Joltik, Spinarak, Dewpider, Tarountula).
- **Also kept out, Claude's call:**
  - **Crabrawler**, because of Baradus's Crabominable adoption.
  - **Ralts**, because of the royal family's Ralts mythology.
  - **Fossils**, which are Roma's rare revivals.
  - **Pseudo-legendary lines** (Larvitar, Beldum and the rest), kept for later chases.
  - **Legendaries, Mythicals, Paradoxes and Ultra Beasts.**
- **Pools:** checked against the ROM. Every first-stage species evolves and is the first of its line. Every rare species
  has no evolution, either into it or out of it. A species can sit in two types (Lapras is Water and Ice).

| Type | First stage (75%) | Rare single-stage (25%) |
|---|---|---|
| Normal | Lillipup, Buneary, Minccino, Lechonk, Tandemaus, Skwovet | Kangaskhan, Bouffalant, Tauros, Komala |
| Fire | Growlithe, Houndour, Litleo, Sizzlipede, Charcadet, Salandit | Heatmor, Torkoal, Oricorio (Baile) |
| Water | Psyduck, Poliwag, Buizel, Shellos, Wiglett, Finizen | Lapras, Relicanth, Bruxish |
| Grass | Oddish, Bellsprout, Seedot, Petilil, Fomantis, Bounsweet | Tropius, Maractus, Dhelmise |
| Electric | Shinx, Mareep, Blitzle, Pawmi, Tadbulb, Wattrel | Rotom, Togedemaru, Pincurchin |
| Ice | Snorunt, Spheal, Swinub, Cubchoo, Snom, Bergmite | Lapras, Cryogonal |
| Fighting | Machop, Makuhita, Meditite, Timburr, Mienfoo, Riolu | Hawlucha, Heracross, Sawk, Throh |
| Poison | Ekans, Grimer, Croagunk, Mareanie, Shroodle, Varoom | Seviper |
| Ground | Phanpy, Hippopotas, Drilbur, Mudbray, Silicobra, Toedscool | Stunfisk, Galarian Stunfisk |
| Flying | Starly, Pidove, Rookidee, Hoothoot, Taillow, Wingull | Skarmory, Flamigo, Bombirdier |
| Psychic | Abra, Natu, Spoink, Espurr, Gothita, Flittle | Oranguru, Indeedee, Solrock, Lunatone |
| Bug | Nincada, Venipede, Nymble, Grubbin, Cutiefly, Scyther | Pinsir, Heracross, Durant |
| Rock | Geodude, Roggenrola, Rockruff, Nacli, Dwebble, Nosepass | Relicanth, Stonjourner, Carbink |
| Ghost | Duskull, Shuppet, Drifloon, Phantump, Greavard, Pumpkaboo | Mimikyu, Sableye, Dhelmise |
| Dark | Poochyena, Purrloin, Sandile, Pawniard, Nickit, Maschiff | Absol, Sableye, Bombirdier |
| Steel | Magnemite, Aron, Bronzor, Klink, Ferroseed, Cufant | Mawile, Klefki, Orthworm |
| Fairy | Snubbull, Morelull, Spritzee, Swirlix, Milcery, Fidough | Comfey, Mimikyu, Carbink |

## Draft lines (medieval, for the user's revision)

- **Greeting:** "Eggs from every corner of the empire, traveller, gathered by my own hand. Every one comes from champion
  stock and hatches strong as an ox. Name the kind you fancy and it's yours for twenty-five thousand."
- **The mixed batch** (before the type menu): "A few rarer creatures got mixed into this batch, and I haven't had the
  time to sort them out. Their eggs look the same as all the rest. You might carry home something special for the same
  price."
- **Can't afford:** "Twenty-five thousand, I said. Come back when your purse is heavier, you penny-pinching knave."
- **After buying:** "Keep it warm and keep walking. It'll hatch before you've worn through your boots."

## Open

1. Approve the hatch speed, the 17-type menu, the exclusions and the pools.
2. Approve or rewrite the lines.
3. **Does his batch change by chapter?** For example, rarer and stronger single-stage Pokémon in later chapters, to fit
   "his current batch". Or is it one fixed stock?
4. **Pool sizes:** Poison and Ice have thin rare pools (Seviper; Lapras and Cryogonal), so their 25% is nearly a sure
   thing. Keep them thin, or add to them?
