# Chapter 1 value pass beyond Pelluca: draft v2 for review (2026-12-11)

This is the second half of the Chapter 1 value audit (`docs/ch1_value_audit.md`, 2026-12-06). It covers Mirroh, the
Necropolis, Route 13, the Citadel and Cathedral, and Mt. Mirroh. Pelluca was done in its own plan.

**v1 was withdrawn (user 2026-12-11).** It was drafted from the audit's map list and the NPCs' lines without checking
the bible and the people drafts. That put content in two places Chapter 1 can't reach, and it went against the
Revenant seeds and the dialogue rules. v2 checks every item against the four sources below, and the "Checked" notes
say what each one was checked against.

1. **Access and timing:**
   - **Hollow Hill's summit is behind the sealed door, which stays shut in Chapter 1** (bible 20, §16.10). It's out.
   - **Mt. Mirroh B1F is under the Rock Smash rock.** It's Nemo's ritual chamber, for a later chapter (bible 20). It's
     out.
   - **The Citadel road is open to all, so the Citadel is usually visited before Trial 1**, at the cap of 18
     (`citadel_people_draft.md`). Ambrose is in the Cathedral only after Trial 1.
   - **The Mt. Mirroh trail turns back anyone the Archbishop hasn't seen** (Ambrose's line). So no ordinary traveller
     reaches the Peak.
2. **The seeds the lines already plant** (`mirroh_people_draft.md`, `citadel_people_draft.md`). The Revenants round
   the Hill and the Necropolis (graves opened from below, the loaf at the gate). The thin veil in Mirroh. The Sword
   Cult. The Route 15 incident. Silas Moray's reach into the Order. None of these is touched here.
3. **The dialogue rules** (bible 20, §16.15, and the people drafts):
   - a medieval manner;
   - no "if X, then Y";
   - no setup-and-payoff or mirrored pairs ("X, not Y", "X, never Y");
   - no em dashes;
   - at most 3-4 sentences;
   - no nameplates for ordinary people;
   - insults varied, and never twice in a room.

   The approved lines stay exactly as they are; a payoff is a new box after them.
4. **The ideas already on record** (`ch1_big_picture.md`, the value audit).

**Status (2026-12-11):** Parts 1-3, 4.1 (the mitten), 4.2 (the honey thief) and 4.5 (Glaive's letter) are built and
walked. 4.3 is held for Chapter 2; 4.4 is dropped unless a design comes along that does it well.

---

## Part 1. People who give something (10)

About one person in three, chosen where their approved line already invites it. Rewards stay within the cap (18
before the Wraith Badge, 26 after) and bible §11's scarcity rule. No TMs: Chapter 1's 13 are set.

### Mirroh (4, plus the skater's game in Part 4)

**1.1 The gardener (Lower Mirroh).** With a Fire-type in the party, a box follows her approved line. She gives 2
Rawst Berries and a Lum Berry, once.
> "Is that a fire-breather at your heel? Would it warm my poor cabbages, just this once?" (YES/NO)
>
> *Osrid's Pokémon breathes over the frozen row. The cabbages steam and slump, then come back green.*
>
> "Arceus bless the pair of you. Take these from the pantry, with my thanks."
>
> No: "Alas, I suppose I must get used to eating iced cabbage from now on." *(the user's line, 2026-12-11)*

*Checked:* Chapter 1 has Fire-types to catch: Houndour (Hollow Hill), Hisuian Growlithe (Route 13) and the vigil's
Litwick. Building this needs a small party-type check.

**1.2 The gravedigger's Greavard (Upper Mirroh).** The Greavard digging beside him (Part 2) digs up a **Rare Bone** and
brings it over, once.
> *Greavard noses something out of its hole and drops it at Osrid's feet. Its tail is going like a flail.*
>
> **Osrid:** "...Thank you."

*Checked:* this replaces v1's Spell Tag "from the third grave", which reached into the Revenant seed. The gravedigger
himself keeps his approved line and gives nothing.

**1.3 The old soldier (the townhouse).** After his approved line, once, he gives an **X Attack** and an **X Defend**.
> "You carry yourself like one of Gideon's own. Take these from my old kit. His quartermaster never did ask for them
> back."

**1.4 The Langerin steward (Langerin Hall), after the Wraith Badge.** He gives a **Cleanse Tag**, once.
> "Lord Kimaris wrote that you're to have the run of the house. He wrote that you'd want one of these as well. The
> House makes them for travellers on the Necropolis road."

**Dropped from v1:**
- The stallholder's shop. His line says no cart has come up in a week, and Mirroh already has the Specialty Shop.
- The widow's loaf. It's a Revenant seed. Harald's natural payoff is the solstice reading in `ch1_big_picture.md`,
  which belongs to the story pass, not this one.

### The Citadel and the Cathedral (5)

**1.5 The armourer.** After his approved line, once, the player chooses **body** (a **Muscle Band**) or **mind**
(**Wise Glasses**). His line already calls you "varlet", so no insult here.
> "The Order arms its friends well, Rainhawk. What matters more to you, strength of body or strength of mind?" (a
> choice: Body / Mind)
>
> Body: "A man of the blade, then. Wear this, and strike harder."
>
> Mind: "So you believe the pen is mightier than the sword? Wear these, and see with clarity beyond imagining."
>
> *(the user's lines, 2026-12-11)*

**1.6 The barracks sleeper.** Talk to him three times and he pays you to go away with a **Potion**.
> First: his approved line, unchanged.
>
> Second: "Mmmph. Go 'way. I've the dawn watch."
>
> Third: "Fine! Here, take this, and let a man sleep!" *(Potion)*
>
> After: "Zzz... no more onions... zzz..."

**1.7 The kitchen scullion.** After his approved line, help him peel, once. He gives **2 Oran Berries and a Pecha
Berry**.
> "Would you take a few off my hands? Cook will never know." (YES/NO)
>
> *Osrid peels onions until his eyes stream behind the mask.*
>
> "You're a saint. Take these from the pantry. Cook only counts the turnips."
>
> No: "My poor eyes..."

**1.8 Loulan's Eiscue, in the nave once the Rufflet is safe.** It brings a **Snowball**, once.
> *Eiscue waddles over and drops a Snowball at Osrid's feet. It looks very pleased with itself.*
>
> **Osrid:** "...For me? Thank you."

*Checked:* the courtyard Eiscue shows only until the Rufflet is returned (`FLAG_DR_HIDE_HQ_LOULAN`); then it's in
the nave with Loulan. One gift, not v1's two.

**1.9 Gareth's Galarian Meowth (Route 13, then the Citadel).** This is the Breech's Clefairy pattern from Dreamstone
Mysteries: a recurring pair whose Pokémon brings the player something each time they meet. Gareth already says his
Meowth "found a rusted coin back at the fork and has not let go of it since", and that he means to "see the church
first and rest my feet".
- **Route 13, after his battle** (a new box after his approved after-line):
  > *Meowth trots up and drops its rusted coin in Osrid's hand.* (Relic Copper)
  >
  > Gareth: "Well! It never once let go of that for me."
  >
  > **Osrid:** "...Thank you."
- **The Citadel, by the fountain** (a new object, shown once his battle is won):
  > "The church is grander than the songs make it. Meowth has been fishing in the fountain, I'm sorry to say. It
  > wants you to have whatever it caught."
  >
  > *Meowth drops something glittering at Osrid's feet.* (Stardust)
- **A third meeting in a later chapter,** with the best gift, an Amulet Coin.

*Checked:* v1's third meeting at Oswin's camp is out, because the trail Templar would never let Gareth up. His team
is Galarian Meowth (Lv 18) and Geodude (17).

**1.10 The Necropolis pilgrim.** After her approved line, once, she gives a **Revival Herb**.
> "These are from the Langerins' own garden, for the graves. The keeper told me to give the last one to whoever
> looks most in need of it."

**Osrid's thanks (yours to decide).** He calls Pokémon "tools" in the lab, so his thanks to them start stiff
("...For me? Thank you.") and warm over later chapters. They would be a quiet measure of his arc.

---

## Part 2. Overworld Pokémon with a line (9)

Each has a cry and one line (bible §11, Principle 1). The species come from each area's own wild tables, or are
plausible townsfolk's Pokémon.

| # | Where | Pokémon | Line |
|---|---|---|---|
| 2.1 | Hollow Hill, a dead tree off the path | Phantump | A small face peers out from the hollow of a dead tree, then sinks back into the dark. |
| 2.2 | Lower Mirroh, the gardener's rows | Swinub | Swinub is rooting through the frozen cabbage rows. It seems to be having a better morning than the gardener. |
| 2.3 | Lower Mirroh, beside the skater | Cetoddle | Cetoddle slides after the skating child on its belly, honking with delight. |
| 2.4 | Upper Mirroh, beside the gravedigger | Greavard | Greavard is digging a hole of its own beside the gravedigger's. He hasn't the heart to tell it to stop. *(and 1.2's Rare Bone)* |
| 2.5 | Outside the Mirroh Tavern | Nosepass | Your line from the audit: "Nosepass is sniffing around happily. The smell of delicious meat, freshly baked bread and roasted vegetable soup is wafting out from the nearby tavern!" |
| 2.6 | Necropolis grounds | Duskull | Duskull drifts between the headstones, pausing at each one as if reading the names. |
| 2.7 | Route 13, in the snow | Stantler | A Stantler stands in the snow, watching you pass. Its antlers shimmer strangely in the cold light. |
| 2.8 | The Cathedral kitchen | the cook's Lechonk | Lechonk sits by the turnip sack with an innocent look on its face. There are toothmarks on three of the turnips. |
| 2.9 | Mirroh Peak, Oswin's camp | Snorunt | Snorunt sits as close to the campfire as it dares, then shuffles back whenever it starts to melt. |

---

## Part 3. Hidden items (7)

Chapter 1 has five hidden items, and none is in a town. Every spot below is reachable in Chapter 1.

| # | Where | Item |
|---|---|---|
| 3.1 | Lower Mirroh, at the frozen pond's edge | Snowball |
| 3.2 | Upper Mirroh, by the stallholder's stall | Super Potion |
| 3.3 | Necropolis grounds, by an old headstone | Pearl |
| 3.4 | Templar Citadel, the fountain's rim (the pilgrim says the Archbishop blesses its water) | Fresh Water |
| 3.5 | Mt. Mirroh exterior, off the climb | Ether |
| 3.6 | Mt. Mirroh 1F, on the east river's bank | Never-Melt Ice |
| 3.7 | Mt. Mirroh 1F, a dead-end passage | Ice Heal |

---

## Part 4. Things to do

**The user (2026-12-11): "I love all your ideas you mentioned in Part 4."** Two questions are still open: when to
build 4.3, and 4.4's clash with the grave.

**4.1 The skater's mitten (Upper Mirroh's pond).** The skating child, who lives by Lower Mirroh's little pond, has
lost her mitten on the big frozen pond in Upper Mirroh's square. That pond is the ice below the chapel terrace and its
graves, the one her approved line says her mother keeps her off. You fetch it in an ice-sliding puzzle, in the fewest
moves. Reward: **3 Poké Spheres**.
> "My mitten blew right out onto the ice by the graves! Mama will skin me. You're brave, aren't you? Would you fetch
> it?"
>
> Found: "My mitten! You slid all that way? Mama gave me these for my birthday. You have them."

*Checked:* **this needs map work.** Upper Mirroh's pond is about 10 by 6 and walks like ground today: nothing slides,
and its two rocks don't block. For the puzzle:
- the pond's metatiles get the slide behaviour, which changes no art;
- the rocks become solid, and a few more stopping points are added;
- the story walks that cross the square (the chapel vigil, the Deliklaws night) are checked so they still cross.

Lower Mirroh's pond, where the widow and the skater stand, is only 4 by 3: too small for a puzzle, so it stays as it
is. **Recommended**, as long as you're happy for the square's pond to become slippery for good.

*Built (2026-12-11).* `tools/rom/mirroh_pond.py`: the pond's ice metatiles slide (MB_ICE; no art changed), its two
rocks are solid and five more are set down. A search over rock and mitten cells chose the layout: the mitten lies at
(28, 25) and takes **3 slides at the fewest**, with no 1- or 2-slide way in from any side of the bank (from the bank
at (33, 23): down, left, up). No cell of the pond traps you. The mitten is a new 16x16 object (red wool, white cuff;
`tools/art/mitten/mitten.py`). Picking it up sets `FLAG_DR_MITTEN_FOUND`; the skater's thanks and the 3 Poké Spheres
set `FLAG_DR_MITTEN_RETURNED`, after which she says her old line. As on any ice in the game, once the mitten is gone
Osrid slides on into its cell. Walked: `tools/playtest/mitten_walk.py`, ALL OK. The chapel vigil, the Deliklaws
night and the value-pass walks still cross the square (the walks' pathfinder now keeps off this pond's ice).

**4.2 The honey thief (the Cathedral storehouse). Recommended.** The quartermaster's approved line says "some
jackanapes has been at the honey jars". A sticky trail leads through the storehouse and kitchen to a **Skwovet** with
its cheeks full. You choose what to do with it, and each choice changes what the quartermaster says:
- **Catch it.** A battle at Lv 16, since this is usually before Trial 1. Catchable.
- **Shoo it off.** He gives a Honey and a Super Potion.
- **Let it keep the honey.** It turns up in the nave later with a **Sitrus Berry**.

*Lines approved by the user (2026-12-11: "this is all really great"). Checked against:* the quartermaster's approved line (kept as it is, first);
the Cathedral's rooms (storehouse off the nave's east door, kitchen off its west door, so the trail crosses the nave);
the cook's and scullion's lines (no "vespers" twice; insults not reused: jackanapes, knave, scrub and ninnyhammer are
taken, so "cutpurse"); Lechonk's turnips (left as they are, a red herring on the way); bible 20 §16.15.

**The quartermaster, after his line, until the thief is dealt with:**
> "The thief tracks honey across my floor wherever it goes, bold as you please. You've a hunter's eye, Rainhawk, by
> all accounts. Would you follow the trail and run the little cutpurse to ground? I've four hundred sacks to count
> before compline."

**The trail: three honey stains you examine.** A small 16x16 object each, like the mitten; they stay where they are.
1. The storehouse, by the jars on the west wall: *A honey jar lies tipped on its side, licked clean to the glaze.
   Little sticky pawprints lead away toward the door.*
2. The nave, by the kitchen door: *Honey is smeared across the flagstones, and the pawprints with it. They turn in at
   the kitchen door.*
3. The kitchen, by the barrels: *The pawprints wind between the chair legs and stop at the barrels in the corner.
   Something in there is chewing.*

**The Skwovet, behind the kitchen's corner barrels (15, 3):**
> *A Skwovet is wedged behind the barrels, its cheeks stuffed fit to burst. Honey drips from its whiskers. It freezes
> and stares at Osrid.*
>
> A choice: **Catch it / Shoo it off / Let it be**
- **Catch it:** a wild battle, Lv 16. Caught: the catch is its own ending. Knocked out: *Skwovet staggers up and
  flees out the kitchen door, dribbling honey as it goes.* (counts as shooed). Run from: it stays behind the barrels.
- **Shoo it off:** *Osrid claps his hands once. Skwovet bolts between the cook's boots and out the door, cheeks still
  full.*
- **Let it be:** *Osrid leaves it to its feast. Skwovet watches him go, chewing all the while.*

**The quartermaster, after** (the reward once; the line again after):
- Caught: "You caught the little cutpurse? Ha! May it serve you better than it served my larder. Keep it well away
  from your own rations."
- Shooed: "Chased it off, did you? The cook will curse us both for the commotion, but my jars are safe for now. Take
  these, Rainhawk, with the Order's thanks." *(Honey, Super Potion)*
  After: "My jars sit safe and sound, Rainhawk. The cook has almost stopped cursing your name." *(Claude's line,
  added at the user's "fix everything", 2026-12-11, so his thanks aren't repeated with nothing given)*
- Let be: "You let it go, with a belly full of my honey? Saints preserve me. I'll weight every lid with a brick
  tonight."

**The nave, after "let it be"** (from the next time you enter): Skwovet beneath the back pews.
> *Skwovet is curled beneath the back pew, licking honey from its paws. It nudges a Sitrus Berry toward Osrid and looks
> away, as if it had nothing to do with it.* *(Sitrus Berry)*
>
> After: *Skwovet is curled beneath the back pew, fast asleep.*

*Built (2026-12-11).* The quartermaster is in the Templar people builder (`build_people.py`, SPECIAL 20); the three
stains and both Skwovets are placed by `tools/rom/place_value_pass.py` (a new 16x16 honey-stain object,
`tools/art/honey/honey.py`); their scripts are in the storehouse's, nave's and kitchen's `scripts.pory`. Flags
0x93-0x9A. After "let be", the Skwovet stays behind the kitchen barrels (and can still be caught or shooed) until
Osrid next steps out into the Citadel; from then on it's under the nave's back pew (5, 31). The quartermaster's
Honey and Super Potion are given once; after that he says his after-line. Walked: `tools/playtest/honey_walk.py` with
MODE=shoo, letbe, ko and catch, each ALL OK.

**4.3 The Citadel wall run.** Brenna times a lap of the wall, Aldous's punishment run. It needs a step counter and a
frame timer. **I'd hold it for Chapter 2's Citadel visit.**

**4.4 Helga's treasure map. Dropped unless it can be done well (user 2026-12-11: "I don't really care about the treasure map stuff unless you can do it well"). I'd drop it.** It would end at Alphonse's grave, which is "dug open, from below", a
Revenant seed.

**4.5 Glaive's letter: moved to Kimaris's Trial (the user, 2026-12-11).** Kimaris gives the badge, stamps the card
and gives the Infernal Parade TM. Then he says Osrid wasn't the first to beat him today, and hands over a letter he
was asked to keep until Osrid won as well. The letters are the user's; the only changes are spelling ("duel",
"Trial").

**Kimaris, before the letter (Claude's draft, for review).** This goes after the TM and before his Route 13
directions.
> "Oh, and one more matter, Master Alban. You are not the first challenger to best me today. Gideon Valic's boy came
> through at dawn with a black-and-crimson Bagon, and Crowley is still sulking about it."
>
> "He left this in my keeping, with strict instructions that you were to have it only if you won as well."
>
> *Kimaris handed Osrid a sealed letter.*

**A. With Teddiursa or Tinkatink** (the user's):
> "Alban. I am going on ahead. Losing that skirmish to you on Hollow Hill has shown me that Blackthorn has far more
> fire and potential in him than I ever thought possible.
>
> I shall take on the remaining Trials and become the first Dragon-type Champion that Cormoria has seen in a thousand
> years.
>
> If you make haste, I hope we can duel again before my second Trial commences at Mt. Ceram. Be well until then.
>
> Glaive Valic, son of Gideon"

**B. With Frigibax** (the user's):
> "Alban. I am going on ahead. Losing that skirmish to you on Hollow Hill has shown me that Blackthorn has far more
> fire and potential in him than I ever thought possible.
>
> I shall take on the remaining Trials and become the first Solomonar that Cormoria has seen in over a thousand years.
> Battling with you, someone who has also bonded with a true dragon... it has shown me that such dreams are far from
> folly.
>
> If you make haste, I hope we can duel again before my second Trial commences at Mt. Ceram. Be well until then.
>
> Glaive Valic, son of Gideon"

*Checked against the bible:*
- **Trial 2 is at Mt. Ceram** (Reid Ashland's labyrinth inside it; bible 03), and the chapter's farewell sends Osrid
  toward it by way of Agustrei. **G2** (bible 07: "later in Act I", Blackthorn, Turtonator and Scraggy) can then come
  before Trial 2. His G2 line about seeking "a true dragon in the desert" fits too: the Seregmorn Desert lies around
  Mt. Ceram.
- **New canon to record once approved:** Glaive challenges the Trials, and he beats Kimaris on the same day as Osrid,
  before him. Bible 03, 07 and 14 have him rise to Vizier of War mid-game and say nothing of Trials; nothing there
  contradicts this.
- **"Solomonar"** (bible 01): granted once, by Cormor himself, about 1,700 years ago, and that fact is public
  knowledge. B's "in over a thousand years" is true to it.
- **A's "the first Dragon-type Champion that Cormoria has seen in a thousand years" is decided as written (user
  2026-12-11).** It's new lore: there hasn't been a Dragon-type Champion in at least a thousand years. The two letters
  differ on purpose. With Frigibax, Glaive feels a stronger bond, a commonality with someone who has also bonded with
  a true dragon, so he names his true dream, the Solomonar, outright. The general letter keeps to "Dragon-type
  Champion". This is recorded in bible 07 (Glaive, after G1).

---

## What you decide

1. Part 1, items 1.1 to 1.10, and Osrid's thanks.
2. Part 2's nine Pokémon.
3. Part 3's seven hidden items.
4. Part 4: which to build now (I recommend 4.1 and 4.2).
5. Any line, by its number.
