# Tavern sparring boards: draft for review (2026-12-11)

The user (2026-12-11): "good idea", for the entry in `ch1_big_picture.md`: a notice of local trainers who will spar for
coin, rematchable once a day. It gives players a way to reach the level cap without grinding wild Pokémon, and money
for Mirroh's 20,000-25,000 items.

**Checked against:**
- **The three Taverns in Chapter 1** (Pelluca, Mirroh, the Citadel) share one room layout. The healer, barkeep, sage,
  caretaker and Walk the Talk stand in the same places in each. Pelluca also has the knucklebones sailor (0, 7) and
  the fisherman (13, 8). The free spots are (0, 7), (13, 7) and (0, 8), and the floor by the door.
- **The level caps:** 18 until the Wraith Badge, then 26. Every Tavern can be reached before the Trial: the Citadel
  road is open to all.
- **The daily flags:** the daily set has dozens of unused flags (the knucklebones and the hedge-healer use two). Six are
  needed, one per partner.
- **The money:** a trainer pays 4 × the last Pokémon's level × the class's rate. Mariner, Woodsman, Adventurer and
  Minstrel pay 10 a level; a Templar pays 20.
- **The dialogue rules:** ordinary people, so no nameplates, and the trainer class shows in battle. Medieval manner,
  3-4 sentences, no em dashes, no "if X then Y", no mirrored pairs. The insults aren't reused.
- **People already on record:** Aldous and Brenna (the Citadel's Templars) are named in the Templars' lines. The
  Templar Taverns are the Order's own.

---

## 1. How it plays

- **The board:** a wooden notice board on legs, pinned with papers, stands by the door of each Tavern at (11, 9). It's
  a new 16x32 object.
- **Two partners in each Tavern**, sitting at the side tables: (0, 7) and (13, 7) in Mirroh and the Citadel, and
  (0, 8) and (13, 7) in Pelluca.
- **Once a day each, counted by wins.** A loss doesn't use up the day: it's a spar, so there's **no white-out and no
  money lost**, and you can try again at once.
- **Their teams grow with you:** two Pokémon at 15-16 before the Wraith Badge, three at 22-23 after it. That's a little
  under each cap, so the EXP is worth having without a fight that's out of reach.
- **The purse is the ordinary prize money:**

  | | Before the badge | After the badge |
  |---|---|---|
  | Each of the four rate-10 partners | 640 | 920 |
  | Each Templar | 1,280 | 1,840 |
  | All six in a day | about 5,100 | about 7,400 |

  A Mirroh item takes three or four days of sparring, or fewer with the Nuggets and bandit purses.

**Decisions for you:**
1. **Two partners in each Tavern, six in all** (recommended). Or one in each.
2. **Counted by wins; no white-out, no money lost** (recommended). Or a loss uses up the day like a win.
3. **Teams grow with the badge** (recommended). Or one fixed team each.
4. **The board as a standing object by the door** (recommended; it needs one small sprite). Or a sign event on an
   existing wall, with no new art. The back wall sits behind the bar counter, so it can't be read from the floor.

---

## 2. The partners

| Tavern | Who | Class | Before the badge | After the badge |
|---|---|---|---|---|
| Pelluca | Tamsin, a dockhand | Mariner | Wingull 15, Buizel 16 | Wingull 22, Wattrel 22, Buizel 23 |
| Pelluca | Garrick, a woodcutter | Woodsman | Hoothoot 15, Nuzleaf 16 | Pancham 22, Noctowl 23, Nuzleaf 23 |
| Mirroh | Wendel, a traveller come for the Trials | Adventurer | Rockruff 15, Snover 16 | Alolan Sandshrew 22, Snover 22, Rockruff 23 |
| Mirroh | Isolde, a singer | Minstrel | Whismur 15, Swablu 16 | Spritzee 22, Loudred 22, Swablu 23 |
| The Citadel | Brother Corwin | Templar | Makuhita 15, Riolu 16 | Meditite 22, Makuhita 23, Riolu 23 |
| The Citadel | Sister Maelis | Templar | Ralts 15, Snubbull 16 | Snubbull 22, Bergmite 22, Kirlia 23 |

Each team uses its own level-up moves at that level. Every species is already in the game's wild tables or among the
townsfolk's Pokémon, and none is a cult or story Pokémon.

---

## 3. The lines

**The board** (each Tavern lists its own two):
> *SPARRING FOR COIN. These trainers keep their Pokémon sharp in this Tavern, and each will meet one challenger a day.
> Winner takes the purse.*
>
> *Tamsin, dockhand. Garrick, woodcutter.* (Pelluca) / *Wendel, traveller. Isolde, singer.* (Mirroh) / *Brother Corwin.
> Sister Maelis.* (the Citadel)

Each partner has five lines: the offer (YES/NO), No, their line when you win the battle, your loss, and after their
bout for the day.

**Tamsin** (Mariner, Pelluca)
- "Unloading cargo all morning, and my Pokémon are restless as gulls. Fancy a bout? Winner takes the purse."
- No: "Suit yourself. I'll be here till the evening tide."
- Beaten: "Well struck! The purse is yours."
- You lose: "The purse stays with me this time. Rest your lot and have another go."
- Done for the day: "That's enough for one day. Come back tomorrow, and bring that arm with you."

**Garrick** (Woodsman, Pelluca)
- "I fell trees by day and spar by night, when the Tavern's quiet. One bout, for coin?"
- No: "Another time, then. My axe wants sharpening anyway."
- Beaten: "Hah! You hit like a falling pine."
- You lose: "Steady now. Even a pine takes more than one swing."
- Done for the day: "My lot need their rest. Tomorrow, if you're still in Pelluca."

**Wendel** (Adventurer, Mirroh)
- "I came up the mountain for the Trials and stayed for the ale. A practice bout keeps a trainer honest. Will you?"
- No: "Then I'll keep drinking. It's cheaper than losing."
- Beaten: "Well, that settles who pays for supper."
- You lose: "Ha! Buy yourself a hot cider and try me again."
- Done for the day: "Once a day's my limit, friend. Any more and I'd be begging at the gate."

**Isolde** (Minstrel, Mirroh)
- "The crowd in here pays poorly for songs and handsomely for a good battle. Shall we give them one?"
- No: "Pity. I'd have written a verse about you."
- Beaten: "A fine performance! The purse is yours."
- You lose: "The crowd liked that one. Shall we play it again?"
- Done for the day: "One show a night, or the crowd grows bored. Come back tomorrow."

**Brother Corwin** (Templar, the Citadel)
- "Brother Aldous has us spar every evening, and my winnings go to the alms box. Will you test me?"
- No: "Then I'll go back to the yard. Arceus keep you."
- Beaten: "Well fought. The alms box will have to wait."
- You lose: "Arceus favoured me this once. Rest, and come again."
- Done for the day: "My knees won't take a second bout today. Tomorrow, friend."

**Sister Maelis** (Templar, the Citadel)
- "Sister Brenna says I fight with my heart and forget my head. Help me practise? There's coin in it for the winner."
- No: "Another evening, then. I'll be here."
- Beaten: "My head forgot again. Take the purse, you've earned it."
- You lose: "My head remembered! Again, whenever you're ready."
- Done for the day: "One bout a day is plenty for me and mine. Tomorrow?"
