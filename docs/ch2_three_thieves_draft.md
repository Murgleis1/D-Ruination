# Chapter 2: the three thieves (APPROVED 2026-12-26)

Claude, 2026-12-23 (user: "go ahead and set it up", after the meeting with Thulemore). The lines are the user's
revision (2026-12-26) with Claude's fixes marked [fix]; the user: "Fix it all and start building". Cleo waits outside
the guardhouse door (no answer to question 4, so the draft's default). The order is fixed; Lady Merrow is her name.

**The beat (docs/ch2_plan.md, the first half of Chapter 2, beat 4):** "Three thieves, fought by Osrid alone with Cleo
as backup. After the third arrest they spy two robed women leaving a noble house for the bridge to the shantytown."
**Leads in from:** Cleo's approved D10, "When you are ready, find me at the guardhouse by the north gate, and we will
get started on our investigation." **Leads out to:** beat 5, the East End (the prison fortress), whose only way in is
the breach in its wall past the east bridge (user 2026-12-15; the town's breach at (68,30)).
**Rules:** medieval manner, no "if X then Y", no em dashes, at most 3-4 sentences a box; Osrid's lines short.
**Kept back:** nobody names the Beads; the thieves know only "a woman in a hood" paid them (Novan: each hired on his
own, through a different go-between).
**Thieves' look (user 2026-12-23):** all three are thieves like the gate's Hobb and Gerrit and Pelluca's Fenwick: the
burglar walking sprite and the DR Burglar battle picture; class Robber. Names: Nima, Dacob and Corzo (the user,
2026-12-24).

## Staging (on the Agustrei Heights map as built)

- **Cleo** waits outside the guardhouse door (the watchtower by the north gate, door (12,11)), at (13,12), from the
  meeting on (`VAR_DR_CH2_STATE` 3).
- **The order is fixed** and gets harder: the market, then the docks, then the east houses. Cleo gives each lead after
  the last arrest, so the player crosses the whole city (market, square, docks, the east quarter, the bridge).
  1. **The market** (the stalls west of the square, around (14,27)): a cutpurse among the stalls.
  2. **The docks** (the boardwalk at the city's south-west foot, around (8,48)): a fence selling stolen silver by the
     crates.
  3. **The east houses** (the fine houses by the east bridge, the door at (49,32)): a housebreaker coming out with a
     sack.
- Each thief stands in plain sight; speaking to him starts the exchange and the battle. Osrid fights alone. After the
  battle **Cleo runs up with a Squire** (the Squire sprites from the gate), the Squire leads the thief away, and Cleo
  gives the next lead.
- **After the third:** the door of the house at (49,32) opens; **two robed women** step out, look about, and walk east
  over the bridge toward the old fortress wall. Cleo and Osrid decide to follow: beat 5 starts at the breach.
- `VAR_DR_CH2_STATE`: 4 briefed, 5 the market done, 6 the docks done, 7 the east houses done and the women seen.

## G. Cleo at the guardhouse

- **G1 Cleo:** "Rainhawk! You came. The watch has three fresh reports from this morning alone, and every one of them
  in broad daylight."
- **G2 Cleo:** "A cutpurse was seen working the stalls in the market, and a fence selling stolen plate down on the
  docks... and then a break-in at the houses by the east bridge, on top of it all!" [fix: "plus" and the second "was
  seen"]
- **G3 Cleo:** "We take them one at a time, starting with the market. You corner him, and I will be right behind you
  with a Squire to clap him in irons."
- **G4 Nomad:** "Understood. A sound stratagem." [fix: "solid"]
- **Spoken to again (before each thief), Cleo:** the market: "So, the market first. West of the square, among the
  stalls." The docks: "The docks next. Take the stairs down past the houses on the south side." The east houses: "The
  houses by the east bridge. Mind yourself with this one."

## 1. The market: the cutpurse

- **M1 Robber:** "Eh? I'm only browsing, mask. A man can browse, can't he?"
- **M2 Nomad:** "Then you will not mind emptying your sleeves." [fix: no "if"]
- **M3 Robber:** "...Blast it all!"
- *(The battle.)* **Defeat line:** "Quick hands, slow Pokémon. The story of my life."
- *(Cleo runs up with a Squire.)*
- **M4 Cleo:** "Well caught! Four purses up one sleeve and a lady's brooch up the other. Squire, take him to the
  guardhouse."
- **Squire:** "At once, Dame Claiomh!" [fix: as the Squires address her at the gate] *(The Squire leads the cutpurse
  away.)*
- **M5 Cleo:** "The docks next, Master Alban. The fence works the boardwalk by the crates, and he is likely assisting
  the other thieves with their own stolen wares as well." [fix: "fares"]

## 2. The docks: the fence

- **D1 Robber:** "Silver plates, as fine as any in the capital. Half price for a full set. What say you two?"
- **D2 Nomad:** "One question. Where did you come by these plates?" [fix: the closing quote; "actually get"]
- **D3 Robber:** "You question my wares? Then a brawl is what you'll get!"
- *(The battle.)* **Defeat line:** "I only sell it, I never steal it! Doesn't that count for something?"
- *(Cleo runs up with a Squire.)*
- **D4 Cleo:** "Lady Merrow's silver plates, unless I am much mistaken. She will be delighted they have been
  recovered, but will be quite insufferable about it nevertheless. Squire, if you please." [fix: "huh"]
- *(The Squire leads the fence away.)*
- **D5 Cleo:** "One incident left: a break-in at the houses by the east bridge. Mind yourself, Master Alban. By the
  watch's reports, this one is stronger than the rest." [fix: "based on what I've read here"]

## 3. The east houses: the housebreaker

- **E1 Robber:** "Back off, freak. I've been paid for this job, and I mean to finish it."
- **E2 Nomad:** "Paid by whom?"
- **E3 Robber:** "By someone who pays better than your lord! Enough talk!"
- *(The battle.)* **Defeat line:** "All right, all right! A woman in a hood paid me. That's all I know, I swear it!"
- *(Cleo runs up with a Squire.)*
- **E4 Cleo:** "A woman in a hood. The other two told the watch the very same thing. Squire, take him away." [fix: only
  this thief says it on screen]
- *(The Squire leads the housebreaker away.)*

## 4. The robed women

- *(The door of the house opens. Two women in long hooded robes step out, look about, and walk east over the bridge.)*
- **R1 Cleo:** "Master Alban, look there. By the door."
- **R2 Nomad:** "Two of them, hooded and robed. Just as the thieves described." [fix: "Furtheremore"; shorter]
- **R3 Cleo:** "...That house was ransacked four days ago. What business could they have there now?"
- *(Osrid and Cleo watch them leave.)*
- **R4 Cleo:** "They are making for the East End. Nobody goes there save those who live there... or those up to no
  good." [fix: "an actual resident"]
- **R5 Nomad:** "Then we follow them."
- **R6 Cleo:** "Quietly. There is a hole in the old wall past the bridge, and it is the only way in. I will meet you
  there."
- *(Cleo walks off east over the bridge. Beat 5, the East End, starts at the breach.)*

## The thieves' teams (the user's species, 2026-12-24: "Nima would have Fearow and Sandshrew, Dacob ... Sableye and
Onix and Corzo would have a single stronger pokemon, a Grumpig with Choice Specs")

Levels: the player about 26-29, the cap 29; the gate's thieves were 24-25. Nima's and Dacob's Pokémon have thieves' low
IVs (the 10s, as Chapter 1's Bandits and the gate's thieves) and no items; Corzo's Grumpig is the hard one, so it has
better IVs (the 20s). Moves from each species' own level-up list at that level unless marked TM (checked against the
learnsets, 2026-12-24).

**1. Robber Nima** (the market cutpurse)
- Fearow, Lv 25, Keen Eye: Drill Run / Aerial Ace / Assurance / Take Down (Drill Run is the move a Spearow learns on
  evolving)
- Sandshrew, Lv 24, Sand Veil: Fury Swipes / Bulldoze / Rapid Spin / Sand Attack

**2. Robber Dacob** (the docks fence)
- Sableye, Lv 26, Keen Eye: Fake Out / Shadow Sneak / Night Shade / Fury Swipes
- Onix, Lv 26, Sturdy: Rock Slide / Dragon Breath / Smack Down / Screech

**3. Robber Corzo** (the east housebreaker): one Pokémon
- Grumpig, Lv 28, Thick Fat, @ **Choice Specs**: Psyshock (TM) / Shadow Ball (TM) / Power Gem (TM) / Icy Wind (TM)
  Four attacking moves, so being locked into one by the Specs costs it nothing; one type for each answer the player
  might send in (Psychic; Ghost for other Psychic-types; Rock for Flying, Fire and Bug; Ice for Grass, Dragon and Ground).
  Thick Fat halves Fire and Ice damage.

## Built (2026-12-26)

- **Trainers** (`include/constants/opponents.h`, `src/data/trainers.party`): `TRAINER_DR_ROBBER_NIMA` 291,
  `TRAINER_DR_ROBBER_DACOB` 292, `TRAINER_DR_ROBBER_CORZO` 293 (class Robber, DR Burglar picture, suspicious music,
  the teams above). Each is a story battle: a loss heals the party and the thief stays to be fought again.
- **Agustrei Heights objects:** 11 Cleo at the guardhouse (13,12), states 3-6; 12 Nima (13,23) state 4; 13 Dacob
  (23,49) state 5; 14 Corzo (49,33) state 6; 15-16 the robed women (`OBJ_EVENT_GFX_DR_BEADS_F`), only in their scene.
  The run-ups reuse the gate scene's Cleo (4) and Squires (5, 6), moved with `setobjectxyperm`.
- **Staging:** after each win Osrid steps round to a set place (the market (13,24), the docks (23,50), the east houses
  (50,33)); Cleo and a Squire run up (from the east along the market lane, the way from the guardhouse by the avenue;
  from the west along the boardwalk, from the stairs; from the west along the street, from the square); the Squire
  leads the thief back the way they came; Cleo gives the next lead and goes. At the east houses (revised 2026-12-29,
  user: "they would need to hide around the corner"): a latch clicks inside the house, Cleo hears it ("!"), and they
  hurry into the lane along the west wall of the house next door, Osrid at the corner (42,31), Cleo behind him (42,30),
  where that house stands between them and the door. The camera looks round the corner (six tiles east, one down) so
  the door is left of the middle, clear of the portraits; the women come out of the door at (49,32), stand looking
  about through R1-R3, then walk east over the bridge; the camera comes back; after R4-R6 Cleo slips out of the lane
  and follows them east. State 7: Cleo gone from the guardhouse.
- **Portraits:** G1 positive, the rest of Cleo's lines neutral, except M4 positive, D4 smile, E4 and R3 negative.
- **Playtest:** `tools/playtest/three_thieves_walk.py`: ALL OK (the briefing; Cleo's repeat lines; a loss to Nima and
  the retry; the three wins from three different sides; the robed women; a reload). Shots:
  `assets/agustrei_reference/ingame_thieves.png`. ROM 85.61% (about 4,716 KB free).
- **Cleo at the breach (2026-12-30, the user's "Sounds good"):** from state 7 she waits beside the hole in the old
  wall, at (67,31), facing it (object 17). Her holding line until beat 5 is built (then speaking to her starts it):
  "Keep your voice low, Master Alban. They went in through here."
- **The north gate stays shut until the flight north with the shard** (user 2026-12-30: "You aren't really supposed to
  be able to head north at all until you and Cleo are forced to flee with the dreamstone shard"). The guards' line now
  (both the step into the gate and speaking to them): "By Lord Thulemore's order, the north gate is shut while thieves
  are about and the auction draws near. None may leave the city until it is done. Forgive me, traveller."
- **Still to come:** beat 5, the East End.

## Answers (2026-12-26)

1. The order is fixed: the market, the docks, the east houses.
2. Names: Nima, Dacob, Corzo; Lady Merrow.
3. The teams as above.
4. Cleo waits outside the guardhouse door.
5. Beat 5 (the East End) is next to draft.
