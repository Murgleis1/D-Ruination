# Pelluca's three activities: draft for review (2026-12-10)

These are the three activities from the Pelluca value plan, §4. Every line is a draft, in the house style: a medieval
manner, British spelling, no em dashes, at most 3-4 sentences a box. These are minor characters, so they get no
nameplates. Nothing is built yet. Reply by number: take, change or drop.

---

## 1. Hide and seek

**Who:** the beach child who plays "the Champion and the wicked dragon" (Harbour, (20, 15)), and two new friends:

- **Pip**, a boy (`DR_KID_B`).
- **Wren**, a girl (`DR_KID_C`).

**When:** any time. Talk to the child; her current line stays first, and then she makes the dare.

**Where they hide:**

- **Pip, "by something holy":** in the nook behind the dock shrine, between the shrine and the old tower (Harbour,
  (43, 9)). You reach him from (43, 10), past the shrine keeper.
- **Wren, "likes flowers":** behind the rose hedge across the road from the Academy garden (Pelluca City, (44, 9)),
  under the pines.

Neither friend is in town until the dare. Each one, once found, runs back to the beach and stands by the child.

**The reward:** a **Poké Doll**, "for the dragon". Afterwards, all three change their lines.

**Lines:**

1.1 The dare, after her current line:
> "Pip and Wren are hiding, and I can't find them anywhere! A wicked dragon can sniff out anybody. Will you find them
> for me?" (YES/NO)

1.2 Yes:
> "Pip always hides by something holy, and Wren loves flowers. Go on, dragon, sniff them out!"

1.3 No:
> "Dragons are meant to be brave, you know."

1.4 Waiting, with one friend or both still hidden:
> "Have you sniffed them out yet? Pip hides by something holy, and Wren loves flowers."

1.5 Pip, found:
> "Aww, you found me! The old lady at the shrine didn't even notice I was here. I'm going back to the beach."

1.6 Wren, found:
> "Hey! How did you smell me through all these roses? Fine, fine, I'm coming."

1.7 Both found:
> "You found them both! You're the best wicked dragon in all Pelluca. This is for you. Every dragon needs something to
> hug."
>
> (Poké Doll)

1.8 After, the child:
> "Now Wren's the dragon. She roars ever so loud!"

1.9 After, Pip:
> "Next time I'm hiding in a barrel in the Tavern. You'll never find me there."

1.10 After, Wren:
> "Rawr! I'm the wicked dragon now, and I'll eat the Champion right up!"

**Build:**

- Two flags hide the friends at their hiding spots.
- Two more flags show them on the beach.
- One flag records that the doll has been given.

---

## 2. Knucklebones in the Tavern

**Who:** the Tavern's sailor (Tavern, (0, 7)). He keeps his news line, then offers the game.

**The game:** once a day (a daily flag), at a stake of 100. He tosses five bones and snatches at them, and you call odd
or even on how many he catches. You win half the time. A win pays 100, and a loss costs your 100, so the game is
for flavour, not profit. You can't play without 100 in your purse.

**Lines:**

2.1 The offer, after his news:
> "Care for a round of knucklebones while you're sat? A hundred a game, and only the one a day. The bones tire, see."
> (YES/NO)

2.2 The call (a choice: Odd / Even):
> "Call it, then. Odd or even?"

2.3 The throw (narration):
> "The sailor flicks five bones into the air and snatches at them as they fall. He opens his fist: {count}."

2.4 A win:
> "Ach, you've the sea's own luck. There's your hundred, and well won."

2.5 A loss:
> "The bones are mine today, Rainhawk. Come back tomorrow and try your luck again."

2.6 Already played today:
> "The bones need their rest, and so does my purse. Tomorrow."

2.7 Not enough money:
> "No coin, no game. Even a Rainhawk pays to play."

2.8 Declined:
> "Suit yourself. The bones'll keep."

**Build:**

- One of the free daily flags marks the day's game.
- The call is a two-way choice. A script picks the count, odd or even by the outcome, so the shown number always
  matches the result.

---

## 3. The harbour weigh-in

**A change from the plan, for you to decide.** The plan's "biggest catch in five casts" needs a timed session of five
casts and a running best. Instead, I propose a **standing record** for each fish, like Emerald's Seedot and Lotad size
contest:

- You bring a fish whenever you like.
- If it beats the record, you win a prize and the record goes up.

This needs no session, and it lasts the whole game. It also reuses Emerald's own size roll from
`pokemon_size_record.c`, which is still in the build. A fish's weight is its Pokédex weight, scaled by that size roll.

**Who:** the fisherman at the end of the great pier (Harbour, (39, 26)), once he has given you the Old Rod.

**Which fish:** the two that bite in Pelluca's harbour, **Magikarp** and **Arrokuda**. Each keeps its own record, in
Emerald's two old size-contest vars, which nothing uses now. The starting records are his own best: Magikarp 11.2 kg
and Arrokuda 1.1 kg, a little above the average fish.

**The board:** a chalk board by the fisherman (a sign) shows both records at any time.

**Prizes:**

- The first record you set for each fish wins a **Big Pearl**.
- Every record after that wins a **Pearl**.

Both are sale items, within bible §11's scarcity rule.

**Lines** (they replace his current Old Rod line, which moves to the board):

3.1 The offer:
> "Fancy the weigh-in? Bring me a Magikarp or an Arrokuda off this pier. If it outweighs the record on my board,
> there's a prize in it." (YES/NO, then choose a Pokémon)

3.2 Not one of the two fish:
> "That's no fish of these waters, Rainhawk. A Magikarp or an Arrokuda, if you please."

3.3 The weighing:
> "Let's see... {weight}! The record stands at {record}."

3.4 A new record:
> "Well, I'll be! A new record for the board. Here's your prize, and I'll chalk it up myself."

3.5 Not a record:
> "A fine fish, but no record. The sea's full of bigger ones."

3.6 Declined:
> "The board will be here when you've a fish worth weighing."

3.7 The board (sign):
> "THE PELLUCA WEIGH-IN. Magikarp: {record}. Arrokuda: {record}. Off this pier only, by order of the harbour."

**Build:**

- A small special that turns the chosen Pokémon's size roll into a weight, compares it with that species' record,
  and fills in the strings.
- The two vars hold the records.
- One flag for each fish's first record.
- The board sign.

---

## What you decide

1. Take, change or drop each activity.
2. The names **Pip** and **Wren**.
3. The weigh-in: a standing record (my proposal), or the plan's five casts.
4. The prizes: Poké Doll; a stake of 100; Big Pearl, then Pearl.
5. The lines: take, or rewrite by number.
