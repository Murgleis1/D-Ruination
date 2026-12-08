# Pelluca: every house, room and corner pays off (Claude's proposal for the user, 2026-12-06)

Part of the Chapter 1 value audit (`docs/ch1_value_audit.md`): Pelluca first, because the starting town is where the
player learns that every door and every face is worth the trouble. Built on what is already there: the five
houses' own furniture (rendered from the built maps), Pelluca's canon (bible §15: a seaside fishing settlement, House
Umbra's domain, Cadmus the Academy's resident headmaster, Osrid the dormitory's resident security, the dock shrine to
the lost prince), and the people who already live here (the Minstrel and his lost verse, the apple-tart seller, the
harbour child playing Champion, the farmer and her Stantler, Sealeo and Lycanroc).

**Decided (user 2026-12-06):** every suggestion kept, with these changes: H4's Pokémon is **Bronzor** (Klefki is
already fought in the Burglar quest); **Osrid's bed: "A blissful, dreamless sleep for once. Back to the adventure!"**;
the Sevii girl's Pokémon is **a Hisuian Qwilfish nicknamed Needles, for a Wooper**; the Minstrel's lost verse is
**"Four humble vessels on the edge of dreams"**; and **the harbour's Hydro Pump TM is removed** (a Net Sphere lies there).

**Built so far (2026-12-06; walked with `tools/playtest/pelluca_value_walk.py`):** the harbour's Net Sphere; Osrid's
bed and shelf; Cadmus's desk; houses H2-H5 (the remedy, the hints and the harbour's three hidden items, the sphere
shop, Needles' trade; Bronzor in front of the workbench, user 2026-12-06); **H1 and The Lost Verse** (a new Quest Log
entry: begun quietly at the Minstrel or the organist; the hymnbook's tune E, G, A, G, E, D played on the organ, note by
note; the verse recalled; the Minstrel sings the whole song and gives the Shell Bell). **Pelluca's Pokémon (2026-12-07; placed for their lines, user 2026-12-07):** Lechonk under the harbour's pastry table by the town stairs, the two Pidgey (moved from the town's grass) squabbling beside it over what fell off it, Wingull by the crates at the great pier's end beside the fisherman, Hoothoot on the back of a chair by the library's reading table (the user's line: "Hoothoot is keeping watch over the books from a nice perch."), Sealeo moved to the sand spit's tip looking out to sea, and its Mystic Water once the Old Rod is given (FLAG_DR_SEALEO_MYSTIC_WATER), with Osrid's "...For me? Thank you, Sealeo." (nameplate Nomad, his portrait). **The Academy's apple tree (2026-12-07, mock B approved):** drawn for the garden beside the Academy hall (Cadmus's line in the Lab), a 3x3 overworld object since Pelluca's tilesets are full (tools/art/academy); the garden gate fenced shut, the tree looked at from the path (user: walk up to it, not into the garden); Applin peeks over the crown and ducks while you look. **The student's lost key (2026-12-07; user: Applin gives it to you, and the tree does nothing until the student has asked):** the dormitory 2F student (11,5) lost his key "out there, by the apple tree"; until he asks, looking at the tree does nothing at all; after, Applin ducks, then drops the key over the fence; returned, his door (9,2) opens (METATILE_PellucaDormitory_DoorLocked until then) to a new room (Osrid's room's layout, MAP_PELLUCA_DORMITORY_STUDENT_ROOM, appended to its map group): on the desk a candy for the trouble, once, and a letter home; his bed and shelf. Lines approved by the user (2026-12-07): the ask ("Quiet hours begin at dark, and of late I'm the one who forgets. Tonight I'm locked out of my own room besides." / "I was reading on the bench in the Academy garden this afternoon. I may have lost my key out there, by the apple tree." / "The porter keeps the garden gate locked, and he won't cut another key till next week."); waiting ("If you're passing the Academy garden, would you keep an eye out for my key? It's only a little brass one."); the drop ("Something small and bright drops from the branches, over the fence, and lands at your feet." / "{PLAYER} found a little brass key!"); the return ("Is that my key? Where in the world did you find it?" / Osrid, Nomad: "An Applin dropped it out of the Academy's apple tree." / "An Applin? The little thief must have watched me drop it." / "Thank you! There's something on my desk for your trouble. Go on in and take it."); after, his old Jalviss line; the desk ("A twist of paper sits on the desk. On it, in a careful hand: FOR THE KEY. THANK YOU!"); the letter ("Dear Mam, the Academy is everything I hoped. Headmaster Cadmus knows every student's name, even mine." / "If you come for the harvest fair, mind the valley road. There are bandits about this season, and they've grown bold. Your loving son."); the bed ("The bed is unmade. A book about House Jalviss lies face down on the pillow, open near the end."); the shelf ("Schoolbooks, mostly, and a jar of pebbles from the Pelluca shore."). **The candy:** the plan's Rare Candy is ITEM_RARE_CANDY, which in this hack is the Eternal Candy, a reusable Key Item nothing gives out yet; an Exp. Candy S instead (user 2026-12-07: "Exp candy is fine"). Lines the flows needed beyond the plan, Claude's drafts, **all approved by the user (2026-12-07)**: the herbalist after today's brew ("Come back tomorrow, dear. The cauldron needs its rest, and so do I."); the apprentice after the shop ("Come back when your spheres run low."); Bronzor ("Bronzor hovers over the workbench, humming softly. The apprentice's tools gleam in its polished face."); the daughter's no ("That's all right. She'll wait for you."), the wrong Pokémon ("That isn't a Wooper, Rainhawk! Needles would only prick it."), after ("Look after Needles. She bristles when she's frightened, but she's ever so gentle.") and later ("My Wooper smiles all day long. I think it likes the cottage!"); Needles' original trainer "Maren". **The Lost Verse, rewritten (user 2026-12-07): the player brings back only the second verse's first line, which jogs the minstrel's memory of the rest; he thanks you for that.** The organ ("The hymnbook lies open at its oldest page, the ink gone brown. Will you play the old tune?" / "The notes read: E, G, A, G, E, D." / "You take your hands from the keys." / "The hymn's last note still seems to hang in the air."); the organist on a wrong note ("No, no... that isn't it. Try again, from the beginning."), on the right one ("That's it... that's the very tune! I haven't heard it in sixty years. And the second verse, I remember how it began: “Four humble vessels on the edge of dreams.” / That's all that's come back to me, I'm afraid. But whoever's been singing the first half might find the rest, once he hears it."), after ("Go on, now. The minstrel's waited a long time for those words.") and once it's done ("I heard him sing it in the square this morning, every verse of it. I wept like a child."); the Minstrel's opening line now ends "There's a second verse, but it's slipped my memory, and no one in all Cormoria can give it back to me."; hearing the line ("Four humble vessels on the edge of dreams... Wait. Wait! That's how it begins, the second verse!" / "Yes... it's all coming back to me now, every word. I've had that verse on the tip of my tongue for years, friend, and you've given it back to me. Take this, with a minstrel's thanks."; the Shell Bell; he no longer sings the lines, so the full verse stays the user's to write) and after ("I sing it whole now, every night at the Tavern. They make me sing it twice."); the Quest Log ("Pelluca's minstrel can't recall the second verse of his song." / done: "The minstrel remembers his second verse, and sings Cormor's song whole again." / "Play the old hymn": "An old organist's hymnbook holds a tune older than the Empire." / "Jog his memory": "Take the verse's first line to the minstrel in Pelluca.").
sentences a box; no nameplates, these are minor characters). Rewards stay inside the level cap and bible §11
Principle 2 (scarcity), and avoid Chapter 1's existing TMs (Bitter Blade, Hydro Pump, Infernal Parade).

---

## 1. The five houses

Each house gets a household, a Pokémon of their own (an overworld Pokémon inside, Principle 2), and a different kind
of payoff, so no two doors give the same thing: a quest, a remedy each day, buried treasure, a shop, a trade.

### H1, the two-winged timber townhouse (59, 8): the old organist (upright organ, stump table, bookcases)

**Who:** a retired church organist, his fingers too stiff now to play, and his granddaughter. **Their Pokémon:** a
Kricketune by the organ.

**The payoff: a side quest, "The Lost Verse"** (a new Quest Log entry). Pelluca's Minstrel already sings "Three
stones had Cormor, and Valkeerin at his side..." and laments that the second verse fell out of the song long ago and
no one in Cormoria can give it back. **The organist's hymnbook has the old tune**, older than the Empire. The player
plays it on the organ (a short melody puzzle: the hymnbook's notes, played in order with the D-pad), the old man hears
it and remembers the words he sang as a boy, and the player carries the verse to the Minstrel. Reward from the
Minstrel: a Shell Bell (held item), and the full song sung for the first time.

> Organist: "I played the organ at Pelluca's church for forty winters, till my hands turned to roots. There's a hymn
> in that book older than the Empire, so they say. I can't read the notes any more. Would you play them for me?"
>
> Kricketune scrapes out a tune of its own, a little off the organ's key.
>
> Granddaughter: "Grandpa hums when he thinks nobody's listening. It's always the same tune, and he never gets past
> the first bit."

**For the user:** the words of the second verse (lore: the three stones, Cormor and Valkeerin). The verse is yours to
write.

### H2, the cottage with the cauldron (54, 23): the hedge-healer

**Who:** an old herbalist who brews remedies from the valley's plants. **Their Pokémon:** a Bounsweet by the cauldron.

**The payoff: a remedy each day** (a daily flag): a Heal Powder, an Energy Powder, or now and then an Energy Root.
Bitter, as remedies go (the friendship cost is the trade-off, true to the items).

> Herbalist: "Mind the cauldron, dear, it bites. The valley's herbs mend what the Templars' tonics can't, if you can
> stomach the taste. Here, today's brew."
>
> Bounsweet sniffs at the cauldron and wrinkles its nose. Whatever's brewing smells nothing like fruit.

### H3, the cottage with the barrels (64, 23): the fisherman's wife and son

**Who:** the wife and son of a fisherman away with the Rivetshore fleet. **Their Pokémon:** none of their own (the
husband took his); the son keeps a jar of shells.

**The payoff: buried treasure.** Their hints lead to three new hidden items in Pelluca (none exist today):
the husband's "rainy-day purse" (a Nugget) buried within sight of the Umbra crest on the sealed cave's slab; a pearl
under the harbour jetty (a Big Pearl); a Heart Scale among the rocks by the shrine.

> Wife: "My husband's out with the Rivetshore fleet till spring. Before he sailed he buried a little something for a
> rainy day, and never told me where. All he'd say was that he could see the Umbra crest from the spot."
>
> Son: "The tide leaves things under the jetty. I found a pearl there once! Mam made me sell it."

### H4, the cottage with the alchemist's desk (54, 30): the sphere-maker's apprentice

**Who:** a young apprentice of the enchanters who make the Empire's Poké Spheres (the library's "The Enchanters of the
Empire" and its "spheres and tonics"). **Their Pokémon:** a Klefki, jangling among the tools.

**The payoff: a small shop of enchanted spheres** the Tavern doesn't stock: Quick Spheres, Dusk Spheres, Net Spheres,
Nest Spheres (at a price that keeps them special).

> Apprentice: "Every sphere in the Empire began on a bench like this one. Mine aren't Imperial work yet, but they
> catch, and that's what counts. Care to buy a few?"
>
> Klefki jangles through the apprentice's tools, looking for something shiny to add to its ring.

### H5, the smallest cottage (64, 30): the Sevii refugees

**Who:** a couple who farmed on the Sevii Isles until the Settlement fell, and their daughter. Their story is
Osrid's war seen from the beach: **the Rainhawk held the shore while the last boats loaded**. They owe him their lives
and never saw his face. A quiet scene that matters to Osrid, under his Nomad cover.

**The payoff: an in-game trade.** The daughter brought one Pokémon off that beach and wants to give it a better life
than a cramped cottage: hers, nicknamed, for one the player caught in the valley.

**Revised (user 2026-12-07): they know him on sight.** Osrid's masked likeness is on notices across the Empire
(bible §20), and these are islanders who sailed from that very beach. **Needles is a fish**: kept in a washtub, not
short of room to run.

> Husband: "Gods above... that mask. You're the Rainhawk. You held the beach at Sevii while the last boats loaded."
> / "We were on one of those boats, my wife and I, with our girl in my arms. Kanto took our islands in the end, but
> not our lives. Whatever this house has is yours, Rainhawk."
>
> Daughter: "You're the Rainhawk! Papa says you stood on the beach with fire all around you." / "This is Needles. I
> scooped her out of the shallows the day we sailed. The washtub's far too small for her, and she pricks anyone who
> comes near." / "She'd be happier with a real trainer. Will you take her? I'd only want a Wooper in her place, so
> I'm not lonely." (Yes/No) Wrong Pokémon: "That isn't a Wooper, Rainhawk! Needles would only prick it."

**The trade scene (built 2026-12-07, mock v2 approved):** every in-game trade now plays among the stars instead of
the stock Game Boys and cable (src/dr_trade_stars.c): a drifting, twinkling sky; the ball rises as a blue comet; a
blue and a gold comet cross, the two Pokémon glimmering as constellations, a starburst as they pass; the gold comet
settles and opens. Walked with `tools/playtest/trade_stars_walk.py`; film: assets/trade_scene/ingame_trade_stars.gif.

**For the user:** the daughter's Pokémon and its nickname (a Sevii species: e.g. Corsola, Hoppip, Slowpoke), and
what she asks for.

---

## 2. The rooms

### Osrid's room (dormitory)

- **The bed heals the party.** "Osrid rests a while. For once, no fire in his dreams." (a quiet touch of his war).
- **The shelf, once: TM17 Protect**, tucked in a drill manual. "Tucked inside a drill manual is a TM. The first lesson
  any soldier learns: guard yourself."

### The Academy Office (Cadmus's)

- **The desk, after the Shard briefing: a Soothe Bell** in a small box with a note (the partnership thesis, from the
  man who sees Pokémon as partners). "A small box sits on the desk, a note tucked under its ribbon: For Nomad Alban.
  A bell to keep your partner close. C.U."
- Before the briefing, letters in Cadmus's hand ("too neat to read upside down").

### The Academy Lounge: left alone (user 2026-12-07)

The oil-can idea is dropped: the lounge is the haunted teachers' lounge of the user's Academy design (bible §20), opened
by Cadmus's rusted key after the second badge. In its place, **Supper's Catch** (below, §2a).

### Supper's Catch (user 2026-12-07; built; the lines are the user's)

The dormitory cook, once the fisherman has his catch back (An Unexpected Catch done, the Old Rod given): "We always serve
supper at sundown around here, and tonight it's fish stew...or at least it was supposed to be. The ol' blighter out there
on the wharf promised me his catch." / "Would you be a dear and fetch it for me? My knees won't take that long walk down
to the pier." Waiting: "He's at the end of the great pier. Mind you don't let the Wingulls at it on the way back." The
fisherman: "Ah, are you here from the dormitory kitchen? She's had my word on it all week, that lass. Here, the best of
the morning's catch as promised." / "{PLAYER} received a basket of fish!"; again: "Off with you, before it spoils. That
woman's stews are the best thing in Pelluca Valley for a cold night!" Wingull, while you carry it (Claude's line): "Wingull
eyes your basket of fish and waits for you to look away." Delivered: "Bless you! Fresh as the morning... or at least as
fresh as fish could be. There'll be stew enough for the whole dormitory." / "Here, take this. It was a Tellian lad's, a
hunter's lens. He swore it showed him a creature's weak spot before it ever moved. It's sat in my drawer since he left,
and he'd sooner it was used." (the Scope Lens). After: "Supper's at sundown. Stew tonight, and you'll have the first
bowl." Not a Quest Log entry. Flags FLAG_DR_SUPPER_ASKED / _FISH / _DONE (DR+0x5D-0x5F).

### Dormitory 2F (six locked doors)

- **The student's lost key** (the one who forgets quiet hours): "I dropped my door key somewhere on the Academy grounds,
  and the porter won't cut another till next week." It lies **under the Academy's apple tree**, where an Applin lives
  (§3). Returned, he lets the player into his room: on his desk, a **Rare Candy** "for the trouble", and a letter home
  (a line of lore).

### The Academy library

- **A Hoothoot on top of a bookshelf** (§3), and nothing else: the books are the payoff.

---

## 3. Pelluca's Pokémon (overworld, with character)

| Where | Pokémon | Line |
|---|---|---|
| The Academy's apple tree | Applin | Something small and green is hiding among the apples. It ducks behind a leaf when you look. |
| The apple-tart seller's stall | Lechonk | Lechonk is snuffling at the bottom of the tart basket. Its snout is dusted with sugar. |
| The harbour's fish crates | Wingull | Wingull eyes the fish crates and waits for someone to look away. |
| Pelluca's two Pidgey (today they say nothing) | Pidgey | The Pidgey are squabbling over a crust of bread. Neither will let go. |
| The library | Hoothoot | Hoothoot is perched on top of a bookshelf, one eye open, keeping watch over the readers. |
| H1 | Kricketune | (above) |
| H2 | Bounsweet | (above) |
| H4 | Klefki | (above) |

**A Pelluca gift-giver (the Breech's Clefairy pattern): the harbour child's Sealeo.** "Sealeo wants to catch fish!"
After An Unexpected Catch is done (the Wimpod caught or beaten, the fisherman's Old Rod in hand), Sealeo flops over
with something in its mouth: a **Mystic Water**. "Sealeo drops something at your feet and barks proudly." / Osrid:
"...For me? Thank you, Sealeo." (Osrid's thanks start stiff and warm over the game, a quiet measure of his arc.)

---

## 4. Things to do (Principle 3)

1. **Hide and seek.** The harbour child playing "the Champion and the wicked dragon" dares the Rainhawk to find her two
   friends hiding in Pelluca (behind the shrine; among the Academy's hedges). Found, they cheer; the child gives a
   Poké Doll "for the dragon". Their lines change afterwards.
2. **Knucklebones in the Tavern.** A sailor plays the old game of jacks for small stakes, once a day: a quick game of
   chance, won or lost in a box or two.
3. **The harbour weigh-in.** After the Old Rod, the fisherman holds a weigh-in with the fishing minigame already in
   the build: the biggest catch in five casts wins a prize.

---

## 5. What the user decides

1. Keep, change or drop each household and payoff (§1), each room (§2), each Pokémon (§3), each game (§4).
2. The second verse of the Minstrel's song (§1, H1).
3. The Sevii daughter's Pokémon, its nickname, and what she asks in return (§1, H5).
4. The rewards: Shell Bell, Scope Lens, Rare Candy, Soothe Bell, Mystic Water, TM17 Protect, the sphere shop's stock.
5. The lines: approve or rewrite.

Then the build: the houses' people and Pokémon first, then the rooms, then the games, each walked in the emulator.
