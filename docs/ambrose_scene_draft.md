# Archbishop Ambrose after Trial 1: v3, the user's lines (2026-12-03), BUILT

Built in `TemplarCathedral/scripts.pory` (the nave) and `TemplarCathedralStudy/scripts.pory` (the study); walked:
`tools/playtest/ambrose_scene_walk.py` (RUFFLET=1 spoken to from below; RUFFLET=0 from his right, both ALL OK).

**Staging:** the greeting at the altar (11,10); he walks to the chancel's east door (18,7) and the player follows;
in the study he goes round behind his desk (6,3) and the player stops before it (6,6); he sends the clerk out (the
clerk walks out the door). He sits in his armchair as he reaches it; once the clerk has gone, Osrid sits in the left
visitor chair (6,5), back to the camera, and at the end he stands and steps back (user 2026-12-03, seated frames option
A). Afterwards Ambrose stays seated at his desk, spoken to from beside it (5,3); the altar is empty.

**Before Trial 1, the clerk in the study** (no nameplate): "His Grace is away from the Citadel and left word that his
letters must wait for him. I can take a message. The pile on his desk is already taller than I am."

**The nave** (nameplate "Ambrose"):
- *(positive, if the Rufflet was rescued)* "So you're the Rainhawk who pulled Loulan's Rufflet from the Marauders on
  Route 11. She has spoken of little else since returning, much to the bishops' exasperation. Few would chase armed
  thieves through Hollow Hill for a chick that wasn't theirs."
- *(neutral, otherwise)* "Well met, Rainhawk. Your deeds in Sevii were quite a thing if the songs being spun by every
  troubadour are anything to judge by." *(Sevii only in this branch: the Rufflet line already opens on recognising
  the player, and "Well met" after it would greet twice.)*
- *(neutral)* "I am Ambrose Caymen, Archbishop of the Order. Lord Kimaris's letter reached me this morning with word
  that you had earned his Wraith Badge, and that you would call on me before your ascent."
- *(neutral)* "We have much to discuss. Come, walk with me to my study. Half the clergy in the Citadel cross this
  chamber before supper, and I hold discretion in high regard."

**The study:**
- *(neutral, to the clerk)* "Leave us a while, and close the door on your way out. I will send for you if need be."
- *(neutral)* "Cadmus's letter has illustrated a myriad of troubling developments at our chapel in Pelluca Valley. A
  prisoner's blast split the floor of our hall there, and he tells me you went down into the ice that had been buried
  beneath it. He also says you would have something for my eyes alone."
- *(neutral)* "Lord Umbra is many things, but a fretter he is not. What did you find down there, Rainhawk? Show me."
- *(narration)* "{PLAYER} handed the Sparkling Opal to Archbishop Ambrose." *(the Opal leaves the bag)*
- *(positive)* "Arceus preserve us... A divine Opal. The doctrine holds that they form only where Arceus has set foot
  in this world. For centuries the Order has had nothing of them but whispers and a handful of sightings no one could
  prove."
- *(positive)* "And to think it all lay right beneath Pelluca, in a shrine older than the Empire itself. Generations of
  people knelt to Arceus where that altar was sealed long before Cormor ever set foot in this region. This is the
  first true proof of Arceus that any of us has held in centuries, Rainhawk."
- *(narration, kept: the player needs to see him looking at it)* "Ambrose turned the Opal over in his hands for a long
  while before he set it down."
- *(neutral)* "It goes up to the Sanctum tonight, under guard. I mean to see that shrine with my own eyes once the
  mountain is quiet again."
- *(neutral)* "Take this ring. It was blessed in the Sanctum for bishops travelling the dangerous wastelands, and while
  you wear it the weaker feral Pokémon will keep their distance." *("feral" is his word, for flavour; the bag text
  keeps "wild".)* Then "{PLAYER} received the Warding Ring!"
- *(neutral)* "And for the unbridled courage that led you down into the ice beneath Pelluca alone, I offer you one of
  these treasures from our reliquary." Never-Melt Ice / Metal Coat / Soft Sand (B can't back out).
- *(negative)* "Now, about Mt. Mirroh. Since the grey robes arrived and swarmed the mountain, I've kept a Templar at
  the head of the Mirroh trail with orders to turn back anyone I hadn't seen myself. He has even fought a few of these
  self-identified Sword Acolytes himself. Lord Kimaris believes those robes are also the reason that Hollow Hill is
  more disturbed than usual, and I've no cause to doubt him."
- *(negative)* "My bishops have counselled me to keep the main company of Templars home this winter in order to secure
  ourselves from potential invasion. You'll climb without their aid, as I believe their activities may be a ruse in
  order to draw out my men from our Citadel and leave it unprotected. The man I had stationed near the mountain
  entrance will let you pass, so you may proceed unhindered for reconnaissance." *(sets `FLAG_DR_AMBROSE_MET`)*
- *(positive)* "May Arceus bless you and protect you on the mountain, Rainhawk. Upon your return, we shall make
  detailed plans for a proper reprisal against these heretics."

**Spoken to again, at his desk:** "The Opal sits in the Sanctum now, under guard day and night. I've been up to look
at it four times since vespers. Tread carefully while you are within Mt. Mirroh, Rainhawk. One never knows when the
mountain may swallow up a man." *(the closer is deliberate: it foreshadows the portal)*

**Revised with it (user 2026-12-03):** Kimaris's badge line ("...Call on Archbishop Ambrose at Templar Citadel before
you climb. The dead have been more restless than usual, and I believe the trouble lies with that group in the grey
cloaks. They are guided by a terrible power, though the true shape of it escapes my sight. You have my permission to
ascend to Mt. Mirroh's peak and investigate. Report what you learn to me upon your return and we'll speak with Cadmus
and Ambrose afterwards."; his short spoken-again line drops "for he expects you" to match); the Route 13 guard's
"...so keep your Pokémon close and your wits about you."

**Settled by the user 2026-12-03:** Cormor came into the region from the Legends Arceus tribes, chasing Phancero
(bible 01); the grey robes' passing disturbed Hollow Hill, and through it the Necropolis's dead, since Baradus is
Chien-Pao's vessel (bible 20); "Sword Acolytes" / "Sword of Ruin" are phrases the Templars know without knowing their
meaning (bible 12).

---

# v2 (my redraft, superseded by v3)

**Why v2 (user 2026-12-02):** a talk this important would not happen in the open nave; he would take the player into
his private study. "Took" the Wraith Badge is wrong: it was earned. The rest audited against the story so far.

## Staging

1. **The nave.** After the first badge Ambrose stands at the altar, as now. Spoken to: a short greeting, then he asks
   the player to walk with him.
2. **The walk.** He walks to the chancel's east door (his study) and the player follows him through it.
3. **The study.** He goes round to his chair behind the desk; the player stops before it, between the visitor chairs.
   The novice clerk is at the desk; Ambrose sends him out (he walks out the door) and the talk happens there.
4. **Afterwards** Ambrose stays at his desk in the study; the nave's altar is empty.

## Lines (nameplate "Ambrose"; the clerk gets no nameplate and has no lines here)

**In the nave, opening if the Rufflet was rescued** *(positive; the user's approved line A, unchanged)*:
"So you're the Rainhawk who pulled Loulan's Rufflet from the Marauders on Route 11. She has spoken of little else at
supper, to the bishops' great weariness. Few would chase armed thieves through Hollow Hill for a chick that wasn't
theirs."

**In the nave, opening otherwise** *(neutral)*: "You'll be the Rainhawk, then."

**In the nave, for everyone:**
- N1 *(neutral)*: "I am Ambrose Caymen, Archbishop of the Order. Lord Kimaris's Braviary reached me this morning with
  word that you had earned his Wraith Badge, and that you would call on me before you climbed."
- N2 *(neutral)*: "Come, walk with me to my study. Half the bishops in the Citadel cross this nave before supper, and
  I would rather we spoke behind a closed door."

**In the study:**
- S1 *(neutral, to the clerk)*: "Leave us a while, and close the door on your way out. The letters will keep until
  morning."
- S2 *(neutral)*: "Cadmus wrote to me as well, from Pelluca. A prisoner's blast split the floor of our hall there,
  and he tells me you went down into the ice beneath it. He also says you carry something he would not trust to a
  letter."
- S3 *(neutral)*: "Cadmus seldom keeps anything from me. I've thought of little else since his letter came. What did
  you find down there, Rainhawk?"
- *(narration)* "{PLAYER} handed the Sparkling Opal to Archbishop Ambrose." *(the Opal leaves the bag)*
- S4 *(positive)*: "Arceus preserve us... A Sparkling Opal. The doctrine holds that they form only where Arceus has
  set foot in this world. For centuries the Order has had nothing of them but whispers and a handful of sightings no
  one could prove."
- S5 *(positive)*: "And it lay beneath Pelluca, in a shrine older than the Empire. Someone knelt to Arceus in that ice
  before Cormor ever raised a banner. This is the first true proof of Arceus that any of us has held in centuries,
  Rainhawk."
- *(narration, optional; see question 2)* "Ambrose turned the Opal over in his hands for a long while before he set it
  down."
- S6 *(neutral)*: "It goes up to the Sanctum tonight, under guard. I mean to see that shrine with my own eyes once the
  mountain is quiet again."
- S7 *(neutral)*: "Take this ring. It was blessed in the Sanctum for pilgrims on the high roads, and while you wear it
  the weaker wild Pokémon will keep their distance."
  - "{PLAYER} received the Warding Ring!"
- S8 *(neutral)*: "And for going down into the ice beneath Pelluca, choose one of these from the reliquary."
  - The choice: Never-Melt Ice, Metal Coat or Soft Sand.
- S9 *(negative)*: "Now, the mountain. Since the grey robes came I've kept a Templar at the head of the Mirroh trail,
  with orders to turn back anyone I hadn't seen myself. Lord Kimaris believes those robes are why his dead won't rest,
  and I've no cause to doubt him."
- S10 *(negative)*: "My bishops have counselled me to keep my Templars home this winter. You'll climb without them, I'm
  afraid. My man on the trail will let you pass now." *(sets `FLAG_DR_AMBROSE_MET`)*
- S11 *(positive)*: "Arceus keep you on the mountain, Rainhawk. Once you've reported to Lord Kimaris, come and tell me
  what you saw up there."

**Spoken to again (in the study):** "The Opal sits in the Sanctum now, under guard day and night. I've been up to look
at it four times since vespers. Go carefully on Mt. Mirroh, Rainhawk."

## What the audit changed, and why

- **"Taken" the badge:** now "earned", as the Route 13 guard already says.
- **"Come up, these steps...":** gone; the talk is in the study.
- **Cadmus:** v1 never mentioned him, though Cadmus is the one who sent the player to Ambrose with the Opal and the two
  are old friends. Now Ambrose has Cadmus's letter, which is how he knows about the blast and the ice. Cadmus would
  not name the Opal in a letter, so it is still a reveal. "Cadmus seldom keeps anything from me" is quiet dramatic
  irony: Cadmus holds back from him over the Joustroll egg (bible 07).
- **"Where my own Templars feared to tread":** gone. The Pelluca Templars hung the rope and remarked on the cold; nothing
  says they were afraid.
- **"Not one of us has ever held one":** now matches canon: whispers and unproven sightings, and the first physical
  proof in centuries.
- **"What you've carried up this mountain" / "Arceus walked here":** the shrine is under Pelluca, not here.
- **"The ones the old soldiers call the Swords of Ruin":** invented and off; in Chapter 1 everyone says "grey robes"
  (see question 1).
- **"Go up and see what those robes are digging for":** Kimaris already gave that charge and his permission. Ambrose
  now explains his own Templar's gate instead (why the player had to see him first), and backs Kimaris.
- **"I would send a company of Templars myself, but voices in my chapter house...":** now his bishops' counsel, stated
  plainly, which keeps the hint at the cult-aligned bishops without him confiding in a stranger.
- **The farewell:** Kimaris asked for the report first ("we'll speak with Cadmus and Ambrose afterwards"), so Ambrose
  says to come once the player has reported to Kimaris.
- **The ring:** "the wild things will keep their distance" overstated it; only weaker ones do.
- **S6** seeds the chapter's end, where Ambrose goes to Pelluca with Cadmus to study the shrine.

## Questions

1. **The cult's name.** Should Ambrose say "Swords of Ruin" here (bible 20 says he talks about them), or keep to
   "grey robes" like everyone else in Chapter 1 and save the name? I lean to "grey robes".
2. **The narration line** about turning the Opal over in his hands: a faint hint at his covetousness (bible 07).
   Keep it or cut it?
3. **The study clerk's line** today says "His Grace has gone up to pray", but Ambrose is not at the Citadel before the
   first Trial. Suggested: "His Grace is away from the Citadel and left word that his letters must wait for him. I
   can take a message. The pile on his desk is already taller than I am." After Trial 1 the clerk is sent out in
   the scene and does not come back.

---

# v1 (built 2026-12-02, superseded by v2)

**Where:** the cathedral's chancel, at the altar. He appears only once the Wraith Badge is won (`FLAG_BADGE01_GET`).
Before that the visit ends with Loulan, as now.

**Why the player comes:** Kimaris, giving the badge, tells them to call on Ambrose before climbing ("he expects
you"). The Templar at the top of Route 13's trail turns them back until they have (`FLAG_DR_AMBROSE_MET`, set at the
end of this scene).

**Assets on hand:** his overworld sprite (`OBJ_EVENT_GFX_AMBROSE`), his portrait with three expressions (neutral,
positive, negative), the key item `ITEM_SPARKLING_OPAL`. The Warding Ring still has to be made: the item, its icon
and what it does.

## The scene (spoken to at the altar; nameplate "Ambrose")

**Opening if the Rufflet was rescued** (user 2026-12-02: the Rufflet line opens the scene, since it reads as a first
meeting; it no longer sits in the middle):
- *(positive)* "So you're the Rainhawk who pulled Loulan's Rufflet from the Marauders on Route 11. She has spoken of
  little else at supper, to the bishops' great weariness. Few would chase armed thieves through Hollow Hill for a
  chick that wasn't theirs."
- *(neutral)* "I am Ambrose Caymen, Archbishop of the Order. Kimaris sent word that you'd taken his Wraith Badge, and
  that I should expect you. Come up, come up; these steps have seen worse boots than yours."

**Opening otherwise:**
1. *(neutral)* "Kimaris sent word that the Rainhawk had taken his Wraith Badge, and that I should expect you. Come up,
   come up; these steps have seen worse boots than yours. I am Ambrose Caymen, Archbishop of the Order, though I'm
   told you've already met half my Templars in the courtyard."

**Then, for everyone:**
2. *(neutral)* "They tell me you went down beneath Pelluca's church when its floor split open. Few would have, with
   the ice still groaning under them. Did you find anything down there?"
3. *(narration)* "Osrid showed Archbishop Ambrose the Sparkling Opal."
4. *(positive)* "Arceus preserve us... A Sparkling Opal forms only where Arceus has set foot in this world. The Order
   has hunted for one since before my grandfather's grandfather took his vows. Not one of us has ever held one,
   Rainhawk."
5. *(positive)* "And under Pelluca, in a shrine older than the Empire itself. Do you understand what you've carried up
   this mountain in your pocket? Arceus walked here, and someone knelt to it before Cormor ever drew breath."
6. *(the Opal is handed over: `removeitem(ITEM_SPARKLING_OPAL)`)* *(neutral)* "This ring was blessed in the Sanctum
   for pilgrims on the high roads, and I can think of no one who has earned it more. While you wear it, the wild
   things of the road will keep their distance. Take it off whenever you'd rather they didn't."
   - "{PLAYER} received the Warding Ring!"
7. **The bravery reward:**
   - Line: "And for going down into the ice where my own Templars feared to tread, choose one of these from the
     reliquary."
   - A choice of Never-Melt Ice, Metal Coat or Soft Sand.
9. *(negative)* "Now, the grim part. Grey robes have been seen above the switchbacks of Mt. Mirroh, the ones the old
   soldiers call the Swords of Ruin. Kimaris believes they're why his dead won't rest, and I've no cause to doubt him."
10. *(negative)* "I would send a company of Templars after them myself, but there are voices in my own chapter house
    who'd rather I kept them home. Go up and see what those robes are digging for. My Templar on the trail will let
    you pass."
    - Sets `FLAG_DR_AMBROSE_MET`.
11. *(positive)* "Arceus keep you on the mountain, Rainhawk. Come and tell me what you find when you're down again."

**Spoken to again:** "The Opal sits in the Sanctum now, under guard day and night. I've been up to look at it four
times since vespers. Go carefully on Mt. Mirroh, Rainhawk."

Line 10's "voices in my own chapter house" is a first, quiet hint of the cult-aligned bishops and the three-way pull
he's caught in (bible/07, bible/14).

## Questions

1. **The bravery reward:** should it come from Ambrose, as above? Or is it given at the ice path itself?
2. **What the Warding Ring does:** like a Repel, keeping off only wild Pokémon weaker than your lead? Or all wild
   encounters while it's on? How is it switched on and off: from the Key Items pocket, or also by a registered SELECT
   press?
3. **The Warding Ring's icon:** I'll draw options once we've settled the above.
