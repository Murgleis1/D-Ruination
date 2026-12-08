# The Lost Sheep (the Red Bridle quest, Route 11): draft v4 (2026-12-08), built 2026-12-08

**Built** (walk: tools/playtest/lost_sheep_walk.py, ALL OK; frames: assets/hollowhill_reference/ingame_lost_sheep.png):
the den (MAP_HOLLOW_HILL_DEN, tools/art/hollowhill/den/build_den.py), the burrow (44, 24-25; the hidden Ether moved
to the boulder at (46, 25)), the farmer's three states, Bluebell (44, 12), the Tauros (42, 11), four Mareep in the field
north of the house, the den scene and boss double (smart wild AI: FLAG_DR_WILD_BOSS_AI as B_SMART_WILD_AI_FLAG, which
adds CHECK_BAD_MOVE, TRY_TO_FAINT and CHECK_VIABILITY; the double-battle partner flag comes with any double), the hoard,
the walk out and the white flash into the farmhouse, the reward, Wooly back in the field and Thistle by the hay bales,
QUEST_THE_LOST_SHEEP (3 steps), ITEM_RED_BRIDLE (key item; its icon side-on, as worn: user 2026-12-08, option 3; no
field use until riding), FLAG_DR_BRIDLE_GUIDE (the tab itself is still to build).
**Claude's drafts in the build, awaiting the user:** the burrow's line before the quest ("A dark burrow runs down under
the roots. A rank smell drifts up out of it."), its prompt ("Crawl down into the burrow?"), its line after ("The burrow
is empty now. Only the smell of the beasts lingers."); the hoard line ("Something glints in the straw. The beasts had
hauled in a hoard of their own from their earlier raids."); the Tauros ("The Tauros snorts and paws at the earth. He is
the farmer's bull, and he knows it."); the herd ("The Mareep bleats. Its wool crackles with static."); the Red Bridle's
description; the Quest Log texts; the afterwards lines below, with "by the fire" changed (the farmhouse has no hearth:
Thistle stays by the hay bales; the wife: "Thistle stays in the house until that leg's healed...").

The user's design so far (2026-12-07): the Red Bridle is a key item obtained in a prominent Chapter 1 quest and showcased
early; **a Route 11 quest**, and the farmer, after giving it, also gives **the Bridle Guide tab**, a new tab in the
PokéLog showing which Pokémon can be bridled, and which the player has caught or owns that are ready to bridle.
Riding (decided earlier): Bridle On / Off in the party menu; Osrid rides the bridled Pokémon in a hunched riding pose;
only Pokémon above a size cut-off; mount and dismount only with the bridle from Key Items (registerable, like a bike);
entering a building or going onto water dismounts; faster than running; heals a little HP every couple of steps.

Everything below is a draft for the user's approval. Lines are drafts too.

## Decisions (user 2026-12-08)

- **Name: The Lost Sheep.**
- **Open from the first talk with the farmer, whether or not the Rufflet chase is done:** the two quests are unrelated
  except that both take the player into Hollow Hill.
- **Beaten, the Mightyena and the Linoone flee and abandon the den.** Besides the Mareep, the player **finds a Nugget
  and a Full Restore** the pair had hauled into the den from their earlier hoarding.
- **The way home:** the scene shows Osrid leaving the den with both Mareep following, then a flash, and **he is inside
  the farmhouse facing the farmer** (user: it saves the player walking all the way back). The reward scene is there.
- **The size rule** in section 3, for now.
- **"Thank you, I'll watch for them in my travels ahead." is Nomad's** line.
- **The herd:** four or five Mareep in the field, Wooly and Thistle joining them when they are home.
- The den behind the burrow on the east terrace (proposed; no objection).

## 1. The story (v2, the user's revision 2026-12-08)

The user: *"It turns out a Galarian Linoone and a Mightyena teamed up to take the mareep and haul them back to their
little cave in Hollow Hill. ... You'll fight them in a boss double battle where they are both level 16 and support
each other in combat. Once you beat them, one of mareep is fine and the other has been injured. So they follow you back
to Route 11 and the farmer thanks you at that point."* (v1's Marauder camp and its two guards are dropped.)

- **The farmer believes it was the Marauders** (taken "this past night"; his old line, "last moon", is replaced by the
  user's lines in section 2). He followed boot tracks to Hollow Hill and dares not go in at night, nor leave Bluebell,
  his shiny Miltank. The
  truth comes out at the den, so the quest has a small turn: the Marauders get the blame for a theft they never did.
- **The den.** A small cave of its own (Hollow Hill's tiles are full; the bible already plans its secrets as their own
  maps behind its burrows). **Proposed: the burrow hollow on the east terrace (about (44, 24)),** which today is
  scenery with a hidden Ether in it. Outside: paw prints of two kinds, drag marks, tufts of wool on the roots.
  Inside: a short low tunnel opening into a nest of bones, straw and stolen scraps, the two Mareep at the back, the
  Mightyena and the Linoone before them.
- **The boss double.** A wild double battle, both **Lv 16**, played smart (the double-battle AI that helps its partner):
  - **Mightyena** (Intimidate): Howl (raises its own Attack and its partner's), Bite, Snarl (hits both of the player's
    Pokémon, lowering their Sp. Atk), Sand Attack.
  - **Galarian Linoone** (Gluttony, an Oran Berry): Baby-Doll Eyes (always first, cutting a foe's Attack to shield its
    partner), Headbutt, Hone Claws, Snarl.
  - Lv 16 is above Rip's ace (15), so this is a real spike before Trial 1; see question 3.
- **After.** The two flee deeper into the hollow (or are caught: question 4). Wooly trots up unhurt; Thistle limps,
  one foreleg held off the ground. Both follow Osrid back to Route 11 (how: question 5).
- **Home.** On Route 11 the farmer thanks him with both Mareep there, and gives **the Red Bridle** and **the Bridle
  Guide**. Afterwards Wooly is back in the field beside Bluebell the shiny Miltank, and Thistle is by the farmhouse fire with her leg bound.
- **A mount close at hand.** Route 11's grass already has **Miltank** and **Paldean Tauros (Aqua)**, both well over
  the size cut-off; Route 13 adds **Stantler**, **Absol** and **Snover**; the Mt. Mirroh side **Cetoddle**,
  **Bergmite** and **Piloswine**.

**Quest name** (the user names quests): suggestions **The Red Bridle**, **Wooly and Thistle**, **Wool and Teeth**.

## 2. Draft lines (v3: the user's own lines, 2026-12-08)

Medieval manner, British spelling, no em dashes, at most three or four sentences a box. No nameplates for the farmer
and his family; **Osrid speaks with his public nameplate, "Nomad"**. The farmer calls him "Rainhawk", which fits his
cover (an honourably discharged Rainhawk, head of security for the Ministry of Education, living in the valley as its
security). Only spelling slips were corrected (noted at the end of this section).

**The farmer's beasts, all of them** (user 2026-12-08: "a shiny blue Miltank named Bluebell, a male normal Tauros, and then the mareep herd. That's his total population he owns"): **Bluebell**, his shiny blue Miltank; **a male Tauros** (the ordinary kind, not the Paldean ones in Route 11's grass); and **his herd of Mareep**, Wooly and Thistle among them. In the overworld: Bluebell and the Tauros with the farmer in his rows, the rest of the herd in the field (Wooly and Thistle missing from it until they come home).

**Bluebell, the farmer's shiny Miltank** (user 2026-12-08: "I want a shiny blue miltank in the overworld with the
farmer"): she stands beside him in the rows (`OBJ_EVENT_GFX_SPECIES_SHINY(MILTANK)`), the reason he won't leave the
farm. Her line (draft): *Bluebell lows softly and won't stray more than a step from the farmer.*

**The farmer's beasts, all he owns** (user 2026-12-08): **Bluebell** the shiny blue Miltank, **a male Tauros**, and **his Mareep herd** (Wooly and Thistle are two of it). All three kinds stand on the farm in the overworld; Wooly and Thistle rejoin the herd when they come home (Thistle by the farmhouse fire until her leg heals).

**Farmer, first talk** (the quest begins quietly, as all quests do):
1. Good timing, Rainhawk. You were hired for security around here, no? Well, some Marauders took two of my Mareep this past night.
2. Nomad: Did you confirm that these men were the ones who took the Mareep?
3. I mean, what else could it be? I followed some boot tracks as far as Hollow Hill, but I dare not go in there at night. I can't stand the ghosts, ya know.
4. Who would watch over Bluebell? She's a shiny Miltank... if I left 'er alone, she'd get stolen too right under muh' nose!
5. Please, Rainhawk. If you're going that way, keep an eye out for my girls, Wooly and Thistle. They've blue ribbons on their tails. Bring them back to me if ya run across them. I pray they are in one piece.
6. Nomad: Thank you, I'll watch for them in my travels ahead.

(The user's line 3 is split into 3 and 4 to keep to four sentences a box; line 5 is five short sentences and may
need splitting the same way once it is on screen.)

**Farmer, waiting:**
- No sign of Wooly and Thistle? Mareep don't sleep well away from their home... woe to the bastards that took 'em!

**The burrow on the east terrace** (A on it, before the quest is done):
- Paw prints of two kinds lead down into the hollow, and something heavy has been dragged through the dirt. Tufts of yellow wool are caught on the roots. You see no boot prints anywhere.

**The den** (stepping into the nest):
1. Two Mareep huddle at the back of the den, blue ribbons on their tails. A Mightyena and a Linoone rise from the straw before them.
2. The Mightyena and the Linoone bare their teeth! *(the boss double)*

**After the battle:**
1. The Mightyena and the Linoone flee into the dark of the hollow!
2. Wooly trots straight up to Osrid. Thistle limps after her, one foreleg held off the ground.
3. So it was never the Marauders at all. Osrid sets an easy pace, and the two Mareep follow him out of the den.

**Farmer, the reward** (both Mareep with him, Bluebell beside him):
1. Wooly! Thistle! Oh, the two of yous' are a sight for these old eyes! Blessings from Arceus above!
2. Nomad: As I suspected, it wasn't men who stole your flock. It was a pair of Dark-types, a full grown Mightyena and its mate, a Galarian-bred Linoone.
3. A pair like that you say? Not the Rougehand lot? Well, I've been cursing the wrong thing all along then!
4. Thistle's leg will mend. My wife has a poultice for everything, and she'll fuss over this one like a newborn.
5. I can't honestly thank you enough, master Rainhawk. You deserve something special for this trouble, and perhaps it would serve you well. This was my father's, and his father's before him. A drover's bridle, dyed red so you can see it across a misty field.
6. Any Pokémon of good size will respond to it and let you ride, so long as it trusts the hand that holds it. I'm too old to ride now, so it's yours.
7. {PLAYER} received the Red Bridle! *(fanfare)*
8. And take these too. My father's notes on which beasts will bear a rider and which won't. Keep them well within that Log of yours.
9. The Bridle Guide was added to the PokéLog! *(fanfare)*

**Afterwards** (drafts, not yet the user's):
- Farmer: Put the bridle on from your pack. There's Tauros out in the grass here, if you want a mount with some spirit.
- Wooly (in the field): Wooly bleats and pushes her nose into Osrid's hand.
- Thistle (by the farmhouse fire): Thistle's foreleg is bound in a poultice. She thumps her tail when Osrid comes near.
- The farmer's wife: Thistle sleeps by the fire until that leg's healed, whatever my husband says. The poor lamb's earned it.

**Spelling slips corrected from the user's text:** "Routehand" to Rougehand; "whole stole" to who stole; "it's mate"
to its mate; "MIghtyena", "LInoone" to Mightyena, Linoone. **After the battle, line 2** said Bluebell (v2's name for a
Mareep); it is Wooly now, Bluebell being the Miltank.

**"Galarian-bred" stands** (user 2026-12-08: Galar exists in the Cormorian Empire era, a known distant land).

**Quest Log:**
- Description: A farmer on Route 11 lost two Mareep in the night. He blames the Marauders, and the tracks led into Hollow Hill.
- Done: It was never the Marauders. Wooly and Thistle are home, and the farmer's old drover's bridle is Osrid's to keep.
- Steps: Follow the tracks into Hollow Hill / Win back the Mareep / Bring them home.

## 3. The Bridle Guide tab (how it would work)

A new tab in the PokéLog, after the index, in the same vellum style.

- **The list:** every species in PokéLog order that the player has **seen**, one row each (unseen rows show "?????",
  as the index does). Rows for species that **can be bridled** carry a small red bridle mark; the rest are plain.
- **Ready marks:** a **green tick** beside a rideable species when **one is in the party now** (ready to ride);
  a **hollow tick** when the player **owns one in the PC** but not in the party.
- **SELECT** switches the list between *all seen* and *bridle only*.
- **A** opens the species' normal PokéLog page, which also gets the bridle mark beside its name.
- **The rule, revised by the user (2026-12-08): "you can't just bridle anything. It has to be big enough to ride and
  it needs four legs. So stantler, tauroses, girafarigs, ursalunas, garchomp, etc."** Four legs = the Pokédex body
  shape "quadruped" (PokeAPI shape 8); with the size cut-off (0.8 m, 25 kg) that is about 111 species (default forms;
  list: tools/art/riding/, to come). Not four-legged by the Pokédex: Garchomp, Miltank, Ursaring, Arctibax and
  Baxcalibur ("upright"), so the user decides whether any go in as exceptions.
- **The earlier rule** (superseded; the size cut-off): **at least 0.8 m tall and at least 25 kg**, and not
  in the Human-Like, Amorphous, Mineral, Water 2 or Water 3 egg groups (no riding Machamp, Golett or Wailord). That
  gives about 478 species, then a short hand-checked list of exceptions both ways (a few big ones that make no sense to
  ride, and a few smaller ones that obviously should). Pikachu no; Ursaring and Arctibax yes, as the user said.

## 4. Build order (after approval)

1. The den: a mock of the small cave and of the burrow mouth opened on Hollow Hill's east terrace, for the user's
   approval, then built (its own map and tiles).
2. The quest: the farmer's states, the burrow, the den scene, the boss double (both Lv 16, their moves, the partner AI),
   the Mareep's way home, the farm afterwards, the two items, the Quest Log entry; walked in the emulator.
3. The Red Bridle as a key item (icon mock for approval), registerable.
4. Riding: the party menu's Bridle On / Off; the rider (Osrid hunched on the Pokémon's own overworld sprite, mocked
   for approval with two or three mounts first); speed above running; a little HP back every couple of steps;
   dismounting indoors and at water; the follower hidden while riding. The old Ranger Bike give in the Ranger
   Institute retired.
5. The Bridle Guide tab in the PokéLog.

## 5. Questions for the user

1. The quest's name.
2. The den behind the burrow on Hollow Hill's east terrace, or somewhere else in the hill?
3. Open from the first talk with the farmer, or only after the Rufflet chase (Beat 6)? Two Lv 16s are a step above
   Rip (Lv 15 ace); after Beat 6 the player also has the Rufflet and has fought a double once.
4. When they lose, do the Mightyena and the Linoone flee, or can the player catch one (the last one standing)?
5. "They follow you back": **(a)** a short scene, the Mareep follow Osrid out of the den, a fade, and he arrives on
   Route 11 with them; or **(b)** they really walk behind him all the way through Hollow Hill to the farm (an escort:
   two extra followers that trail him across both maps, Thistle a step slower). (b) is real engine work but feels
   like the user's description; (a) is quick.
6. The size rule in section 3, or a different cut-off?
