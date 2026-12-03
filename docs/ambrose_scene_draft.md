# Archbishop Ambrose after Trial 1 (approved by the user 2026-12-02)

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
