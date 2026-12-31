# Chapter 2, beats 5-6: the East End (DRAFT for the user's approval)

Claude, 2026-12-30 (user: "lets go and write it out"). Nothing below is built. The lines are Claude's, for the user
to revise; `[ask]` marks a choice that is the user's.

**The beats (docs/ch2_plan.md):** "5. The shantytown. Fights: a few bums, other thieves, a drunk former Knight, and a
female Revenant (like Hollow Hill's). Down to the sewers: Cardinal Amethyst laying out her plan to steal the stone:
kidnap a few female Squires and take their places in the auction-day security; at the same time kidnap Novan Thulemore
for ransom and steal all the auction items; and pin it all on Cleo Zedras as the 'mastermind' with a grudge over the
Thulemores forcing her family into debt." "6. Two strong Acolytes catch them sneaking out: a partner double battle;
Osrid and Cleo knock them out and get away before Amethyst is alerted. Cleo warns they will wake and tell her someone
was looking around, which may put the Beads on guard."
**Leads in from:** Cleo waiting by the breach (her holding line, built). Speaking to her starts this.
**Leads out to:** beat 7, Osrid tells Cleo part of the truth (the Beads, the Swords, the shards).
**Rules:** medieval manner, no "if X then Y", no em dashes, at most 3-4 sentences a box; Osrid's lines short.
**Canon it rests on (bible 12, 19; ch2_plan):**
- The East End is the old prison fortress turned into housing for the poor; inside it is an interior (1F the Yards,
  2F-3F the cell blocks, B1 the flooded old dungeons). Osrid and Cleo know no one there.
- An old washerwoman on the ground floor is the one who talks: she has seen strange people going further down into the
  dark. The ladder down is in the flooded dungeons, behind a wall of the Beads' crates. Below it, the Beads' base.
- Amethyst: Goma's Cardinal in Agustrei, a good strategist; a woman, blindfolded (the Beads Cardinals' training); the
  Beads are mostly women. She is not sure the stone is a shard, so she may speak of "the shard" with doubt in it.
- **The Acolytes must not know who caught them** (beat 10: only later, when cultists ambush the pair on the road north,
  does Amethyst work out "that these two overheard her in the shantytown depths"). So in the dark at the ladder the
  Acolytes see two intruders, not the knight and the Rainhawk.
- Cleo learns of the shards here, by overhearing; Osrid explains in beat 7.

## Staging (on maps not yet built)

The maps exist only as mocks: **1F the Yards** (`mock_east_end_1f_v1.png`, 50x40), **2F/3F the cell blocks**
(`mock_east_end_2f_v1.png`, `_3f_v1.png`), **B1 the old dungeons** (`mock_east_end_b1_v1.png`, 36x26). **The Beads'
base** below B1 (the plan's "sewers") is not designed yet: one map is enough for this beat (a cistern hall under the
dungeons, crates and the Beads' banners, a ledge or pillar to hide behind) `[ask]`.

- **Cleo has no follower walk** (the codebase has none for people), so she meets Osrid at set places, as in the thieves'
  scenes: at the breach, inside the Yards' entrance, at the stairs down, at the crate wall, and at the ladder.
- **The route:** the breach -> the Yards (Cleo splits off to ask around; the tenants won't talk; the washerwoman) ->
  Cleo by the stairs down (top-right hall) -> B1 (the Revenant) -> the crate wall (Ears) -> the ladder -> the base (the
  overheard plan) -> back at the ladder (the two Acolytes) -> up and out through the breach.
- **Trainers on the way** (the plan's fights; classes and placing are Claude's proposal):
  - 1F: two **Vagrants** (the plan's "bums"; a new class, or an existing one `[ask]`) and one **Robber**, in the halls
    between the entrance and the washerwoman;
  - 2F (off the path, optional): **the drunk former Knight** (class Knight);
  - B1: **the female Revenant**, a prisoner's ghost on the causeway (class Revenant; she needs a female picture,
    Hollow Hill's is a man);
  - the base, on the way out: **two Acolytes**, the partner double battle with Cleo.
  Levels about 27-29 (the cap 29). Teams: the user's species, as with the thieves `[ask]`.
- **States:** `VAR_DR_CH2_STATE` 8 in the East End, 9 the washerwoman heard, 10 the base found, 11 the plan overheard
  and out.

## E. At the breach

- **E1 Cleo:** "There it is. Past that hole lies the old prison of Agustrei, where the city keeps the folk it would
  rather forget."
- **E2 Cleo:** "They have little love for the watch, and less for a knight. Let me speak first... though I suspect
  nobody will speak at all."
- **E3 Nomad:** "Then we listen."
- **E4 Cleo:** "Stay close, Master Alban."
- *(They step through the breach into the Yards.)*

## Y. The Yards (1F)

- **Y1 Cleo:** "Gods above. I have read the watch's reports on this place for years, and never once set foot in it."
- **Y2 Cleo:** "The robed women came this way, but there is no telling where they went from here. Ask about, and I will
  do the same. Meet me by the stairs in the far hall to the east."
- **Y3 Nomad:** "Understood."
- *(Cleo walks off. The player explores.)*

**The tenants who won't talk** (spoken to before the washerwoman):
- **Tenant (man):** "I saw nothing, mask. I never see nothing."
- **Tenant (woman):** "Friends of the watch get no answers here. Move along."
- **Old man:** "Ask the walls. They have heard more than I ever will."

**The washerwoman** (by a washtub and a line of washing in a side hall):
- **W1 Washerwoman:** "You're not from here, dearie. You walk too straight, and you've still got all your teeth."
- **W2 Nomad:** "Have you seen women in robes?"
- **W3 Washerwoman:** "Robes, hoods, lanterns... Aye, I've seen strange folk going down to the old dungeons. Further
  down into the dark than any honest soul would go."
- **W4 Washerwoman:** "Don't you go telling anyone it was me who said so. Off with you now."

**The fights on 1F** (intro / defeat lines):
- **Vagrant (1):** "Spare a coin for an old soul? No? Then my Pokémon will take it out of your hide!" / "Fine, fine.
  Keep your coin."
- **Vagrant (2):** "This corner is mine, mask. Everyone pays the toll!" / "Take the corner. I never liked it anyway."
- **Robber:** "Fancy boots for these halls. I'll be having those." / "Keep the boots. They'd pinch anyway."

**2F, the drunk former Knight** (optional):
- **Intro:** "Hic... You there, mask! You have the look of a man who fights. Have a go at an old knight, eh?"
- **Defeat:** "Bah... I was the Order's finest once. Before the drink. Before all of it."
- **After:** "They took my spurs and left me the bottle. Never kneel to anyone, mask. They will only ask for more."
- `[ask]` A name for him, and whether Cleo should meet him (a knight seeing what a knight can fall to) in a later beat.

**At the stairs down** (Cleo waits; once the washerwoman is heard):
- **Y4 Nomad:** "A washerwoman saw people going down to the old dungeons."
- **Y5 Cleo:** "The dungeons! Of course. Who would think to look beneath the poorest quarter in the city?"
- **Y6 Cleo:** "Go on ahead. I will be right behind you."
- *(Before the washerwoman, Cleo there:)* "Nothing yet. These people would sooner spit than talk to me."

## B. The old dungeons (B1)

**The Revenant** (on the causeway; a prisoner's ghost):
- **Intro:** "Ssso cold... so long in the dark... Stay with me, warm one. Stay forever."
- **Defeat:** "Not yet... not yet. I will wait. I have always waited."

**The crate wall** (Cleo catches up behind him at the far platform):
- **C1 Cleo:** "Crates, stacked fresh, in a dungeon nobody uses. Somebody wants this corner left alone."
- **C2 Nomad:** "They're heavy."
- **C3 Cleo:** "Not for Ears."
- *(Ears pops out of his Poké Sphere, sets his huge ears against the stack and shoves it aside with one heave, then
  hops about proudly and goes back in. Behind the crates, a ladder goes down.)* `[ask]` Ears moving the crates is
  Claude's idea (Diggersby's strength); the plan only says the ladder is behind them.
- **C4 Cleo:** "Good boy. A ladder, going down... and voices."
- **C5 Nomad:** "Quietly now."

## S. The Beads' base (below B1)

*(They climb down. A cistern hall: dark water channels, crates, the Beads' gold banners with their dark-blue beads.
Voices ahead. They creep behind a pillar; the camera looks past it to Cardinal Amethyst, blindfolded, with four
Acolytes gathered before her.)*

- **A1 Amethyst:** "Gather close, my sisters. Lord Thulemore still sleeps behind his walls like a dragon on his hoard,
  and his auction draws near."
- **A2 Amethyst:** "Our hirelings served us well. Every theft drew his guards a little farther from the manor, and every
  report made him a little more afraid."
- **A3 Acolyte:** "But all three were caught, Your Eminence. The knight and that masked stranger took every one of them."
- **A4 Amethyst:** "Let them. Hired hands know nothing worth telling. Now listen, for this is how we take what is owed to
  us."
- **A5 Amethyst:** "On auction day, Thulemore's Squires guard the hall in helm and tabard. The night before, we take
  a few of the women among them, and you will stand in their places wearing their colours."
- **A6 Amethyst:** "When the hall is full, we seize Lord Thulemore himself. His house will pay a fortune for his return,
  and every treasure on his list leaves with us. The stone above all."
- **A7 Acolyte:** "The Unknown Mega-Stone, Your Eminence... Is it truly a shard?"
- **A8 Amethyst:** "The Harbinger believes it may be. Shard or no, it will be ours, and in her hands long before the
  Swords hear a whisper of it."
- **A9 Amethyst:** "And when the dust settles, Agustrei will want someone to blame. Claiomh Zedras will do nicely."
- **A10 Acolyte:** "The knight?"
- **A11 Amethyst:** "A Zedras, chained to Thulemore by her family's debts. Who would doubt she finally bit the hand that
  holds her leash? We leave the proof where the watch will find it."
- *(Behind the pillar.)*
- **A12 Cleo (whispering):** "...Me?"
- **A13 Nomad (whispering):** "Steady."
- **A14 Amethyst:** "Go now. Speak of this to no one, not even in your prayers."
- *(The Acolytes scatter down the passages; Amethyst leaves by another way. The hall is empty.)*
- **A15 Cleo:** "She means to drag my name through the mud, and my family's with it. And Lord Thulemore... she would
  sell him back to his own house like a sack of grain."
- **A16 Cleo:** "And what was that about a shard? Master Alban, you know something of this. I saw it in your face."
- **A17 Nomad:** "Later. We need to leave."

## X. Caught at the ladder (beat 6)

*(They creep back to the ladder. Two Acolytes come round the corner with a lantern and stop dead.)*

- **X1 Acolyte:** "Who's there? Sister, look! Intruders!"
- **X2 Acolyte:** "Nobody leaves this place without the Cardinal's leave. Take them!"
- **X3 Cleo:** "Not tonight. Master Alban, together!"
- *(The partner double battle: Osrid and Cleo against the two Acolytes; a loss starts it over, as at the gate.)*
- **Defeat lines, in battle:** Acolyte (1): "The flames... went out..." Acolyte (2): "The Cardinal will... hear of
  this..."
- *(The Acolytes slump against the wall, out cold.)*
- **X4 Cleo:** "Out cold, both of them. They never had a good look at us in the dark, but they will wake soon enough and
  tell the Cardinal someone was down here."
- **X5 Cleo:** "She will be on her guard after that, and we lose what little edge we have."
- **X6 Nomad:** "Then we move first."
- **X7 Cleo:** "Up the ladder, quickly!"

## Z. Out through the breach

*(Fade. Outside the breach, on the Heights' side.)*

- **Z1 Cleo:** "...We are clear. Master Alban, you knew what that stone was before she ever said a word."
- **Z2 Cleo:** "No more secrets between us. Not after tonight. But not here; somewhere the walls have no ears."
- *(Beat 7 follows: Osrid tells her part of the truth.)* `[ask]` Where: straight on (at the breach, the guardhouse, the
  Tavern), or a little later?

## Questions for the user

1. **The lines:** revise as you like.
2. **The base** below B1: one cistern hall for this beat, designed when the maps are built?
3. **The drifters:** a new trainer class "Vagrant" (with a sprite), or an existing one (Bandit, Brigand)?
4. **The teams** (two Vagrants, the Robber, the drunk Knight, the Revenant, the two Acolytes): your species?
5. **Names:** the drunk former Knight, the Revenant (a prisoner's name), the two Acolytes (or unnamed).
6. **Ears moving the crates:** keep?
7. **How long until the auction** (A1 says only that it "draws near"); a number of days, or leave it vague?
8. **Beat 7:** straight after Z2, or later? Where?
