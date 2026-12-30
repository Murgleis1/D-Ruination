# Chapter 2 opening: the arrival and the north gate (APPROVED, the user's own revision of 2026-12-23)

The user rewrote Claude's draft of 2026-12-22 and answered its four questions (2026-12-23). The lines below are the
user's, with these small fixes by Claude, each flagged `[fix]` where it falls, for the user to overrule:
- "Agustral" -> **Agustrei** (the city's name everywhere else);
- "Mr. Alban" -> **Master Alban** (the game's form of address: "Master Alban" is used three times in Chapter 1, and
  "Mr." is not medieval);
- "traveler" -> **traveller** (the game's spelling, 13 times);
- "..Yes" -> "...Yes";
- B9's "my lady" -> **"Dame Claiomh"**, per the user's answer 1.

**Built (2026-12-23):** `data/maps/AgustreiHeights/scripts.pory` (`AgustreiHeights_EventScript_GateScene` and the
rest), walked in the emulator by `tools/playtest/gate_scene_walk.py` with MODE=fixed (3 Pokémon), choose (4: the
choosing screen) and lose (the scene starts over, the party healed), each ALL OK; shot sheets
`assets/agustrei_reference/ingame_gate_*.png`. Staging (Claude's, for the user to look over):
- **Who comes from where:** the thieves and Cleo run up the road from the south-east (off-screen at (12,17)) and stop
  at (7,11), (6,11) and (7,13); the Squires come the same way; Ears pops out beside Cleo; Cleo walks off east.
- **Revised after the staging walkthrough (2026-12-29, the user's yes):** the camera comes down two tiles with Cleo as
  she arrives, so she is in view behind the thieves (at (7,13) she stood under the text box) for B4-B7a, and again
  for B8-B10; it goes back up before the battle and as she walks up to him. The Squires take the thieves into the
  guardhouse, along the road to its door at (12,11), as Cleo orders, instead of marching them off south.
- **The thieves' look (user 2026-12-23):** both are thieves like Fenwick, the burglar who robbed the house in Pelluca
  Valley: his walking sprite (`OBJ_EVENT_GFX_DR_BURGLAR`) and battle picture (DR Burglar), not the Goon and Marauder.
- **Music:** the thieves come on to the suspicious-encounter theme; the town's music comes back once they are led off.
- **The battle:** with more than three Pokémon the player chooses three ("Choose three of your Pokémon to fight beside
  her.", Claude's line); with three or fewer, all of them. A loss costs no money and starts the scene over.
- **The guards:** two of Thulemore's household guards (the Gaia knight sprite) come out of the guardhouse and take
  posts in the gate's north row, (6,9) and (8,9). The step between them is refused with the guard's line, and they say
  it when spoken to. `FLAG_DR_AGUSTREI_NORTH_GATE_SHUT` holds them there until the flight north with the shard.
- **Cleo at the manor's door:** at (38,15), by the west door, until the meeting with Thulemore (`VAR_DR_CH2_STATE` 2).
  Her line there (the user's, 2026-12-23; "Lore" read as "Lord"): "Lord Thulemore is with his attendants at the
  banquet hall. Let's go in, Master Alban."
- **Found and fixed on the way:** a partner's back sprite came out as garbage in the battle. The battle sprite
  templates (`sTrainerBackSpriteTemplates`, `src/pokemon.c`) had no entries for Eden's and Cleo's back pictures, so the
  game read past the table's end. Both added; Cleo now slides in beside Osrid. (Eden's partner battles in the
  Chapter 1 Slip used the same missing entry.)

Rules checked: medieval manner, no "if X then Y", no em dashes, at most 3-4 sentences a box.
Nameplates: Osrid is "Nomad" (as in Chapter 1). Cleo is "???" until she gives her name, then "Cleo".

**The user's answers (2026-12-23):**
1. The Squires address her as **Dame Claiomh**.
2. **No nudge (A2 dropped).** The player heads north on their own. In Agustrei Heights they can walk around, talk to
   townspeople and explore; nothing else triggers a quest.
3. **After B16:** Cleo goes ahead and waits at the manor's door; the meeting with Thulemore starts there once the
   manor's interior exists. Agreed.
4. **Cleo does not know him at first.** Only after fighting beside him, looking at his mask and his red hair, does it
   click that he is the Rainhawk everyone is talking about (hence her "!" and B12 after the battle).

## A. The arrival (in the game now)

The card "Chapter 2: A Thousand Fires" fades into Agustrei Heights. The Braviary comes down from the upper left into
the town square, onto the open street just north of the fountain, with Osrid on its back; he climbs down beside it
(Osrid (24,27), the bird (25,27); also the Fly point). Moved there 2026-12-29 (user: "landing in the middle of town
square is fine"); it was a timber deck by the north wall, removed that day ("It looks bad").

- **A1 Nomad:** "Agustrei Heights at last. My thanks, friend. Fly safe back to Pelluca."
- *(The Braviary cries and flies off alone, to the upper right.)*

## B. The north gate

**Trigger:** Osrid steps into the north gate (6-8, 10) heading north. He is stopped there, facing south.

- **B1 ??? (off-screen, from the south):** "Stop those men! Thieves!"
- *(Robber Hobb and Robber Gerrit run up the road and pull up short in front of him.)*
- **B2 Robber Hobb:** "Stand aside, mask! We have no quarrel with you."
- **B3 Robber Gerrit:** "He's not moving, Hobb. He's like a durned wall."
- *(Cleo runs up behind them.)*
- **B4 ???:** "There is nowhere left to run! You there, by the gate! Are you a trainer?"
- **B5 Nomad:** "I am. Need a hand?"
- **B6 Robber Hobb:** "So it's a fight the lady wants. Two against two, and we leave you both in the dirt!"
- **B7 ???:** "Lend me your strength, stranger. We bring these two down together!"
- **B7a Nomad:** "Fine with me."
- *(The partner battle: Osrid and Cleo against Hobb and Gerrit, `multi_2_vs_2`, `PARTNER_DR_CLEO_GATE`.)*
- **Defeat lines, in battle:** Hobb: "Bested by a filthy rabbit. A rabbit!" Gerrit: "A pox on ye both!"

**After the battle**

- *(Two Squires, a man and a woman, run up from the south.)*
- **B8 ???:** "Squires! Take these two in hand and bring them to the guardhouse for interrogation."
- **B9 Squire (f):** "At once, Dame Claiomh. `[fix]` These are the two who set upon Lord Thulemore's attendant in the
  market. He is shaken, but unharmed, thanks to you."
- **B10 Squire (m):** "His lordship will hear of this. Come along, you two."
- *(The Squires take the robbers into the guardhouse; revised 2026-12-29 from "march them off to the south".)*
- **B11 ???:** "My thanks, traveller. `[fix]` Those two are the latest culprits in the widespread marauding plaguing
  this city. Your Pokemon fought well beside mine, and Ears barely had to lift a foot."
- *(Ears, her shiny Diggersby, pops out of his Poké Sphere, hops around happily, then goes back in.)*
- **B11a ???:** "Sorry, he's very excitable."
- *(She looks at him more closely: "!")*
- **B12 ???:** "Hold on... that mask... You are the Rainhawk who saved all those men at Sevii, are you not?"
- **B13 Nomad:** "...Yes. `[fix]` My name is Nomad Alban, and I have ventured out here on the business of Vizier Cadmus
  Umbra. I am also here to challenge the next Trial at Mt. Ceram."
- **B14 Cleo (smiling):** "The Rainhawk of Sevii, here in Agustrei! Forgive me, I forget my manners. I am Claiomh
  Zedras, Knight... and currently in the service of Lord Novan Thulemore. Call me Cleo."
- **B14a Nomad:** "A pleasure."
- **B15 Cleo:** "You are well met, Master Alban. `[fix]` Lord Thulemore has been the resident governor here in Agustrei
  `[fix]` for a few years now, and he will want to greet someone of your station himself. Come with me to his manor. It
  stands to the east, behind the walled garden."
- **B16 Nomad:** "Lead on."
- *(Cleo walks off east and waits at the manor's door. Two household guards take their posts in the north gate.)*

**Afterwards, at the north gate (a household guard; revised 2026-12-30, the user's yes, since the gate stays shut until
the flight north with the shard):** "By Lord Thulemore's order, the north gate is shut while thieves are about and the
auction draws near. None may leave the city until it is done. Forgive me, traveller."
