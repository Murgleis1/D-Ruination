# The end of Chapter 1: Pelluca's chapel and the farewell (v2: the user's lines, 2026-12-04)

The user's revision of draft v1, with typos fixed and the proposed small fixes below applied (each listed under
"What I changed"). **Not built yet.** House rules: medieval manner, no em dashes, at most four sentences a box (long
lines are split into boxes at build time, at sentence ends). Nameplates: Cadmus, Ambrose, Kimaris, Eden, "Nomad" for
Osrid; narration and the Templar sister have none. Cadmus keeps his neutral portrait for the Baradus warning (user).

## Settled with the user (2026-12-03/04)
1. Braviary Pass: each flight costs a small offering of **50 corms** to the Templars.
2. Destinations at the start of Chapter 2: Agustrei Heights, Pelluca Valley, Mirroh, Templar Citadel.
3. Ambrose on Eden: a dry remark, then he defers to Cadmus.
4. Eden's exit: a Templar sister helps her up and leads her out by the hand; Eden is cut off at "I need-".
5. Names: "Rainhawk" while others are present; "my Prince" and {PLAYER} only once Cadmus and Osrid are alone.
6. The end: the player flies off; the game saves (`FLAG_DR_CHAPTER1_DONE`) and returns to the title screen. Until
   Chapter 2 exists, loading that save shows the title card again and returns to the title screen.
7. The fly-off is a cutscene: Cadmus alone, a fade to white, "Chapter 2: A Thousand Fires". Cadmus's portrait stays
   neutral throughout the Baradus talk (user).

## Staging
- **Chapel (the ruined hall, after the slip's flash):** Cadmus (6,10) and Ambrose (10,10) by the split; Osrid (8,13),
  Kimaris (9,13), Eden kneeling (7,13); **new:** a Templar sister by the door, there from the start.
- Ambrose now leaves before Kimaris (user's order); then Cadmus and Osrid alone in the chapel.
- **Outside Pelluca's Tavern:** a fade cut to the Tavern's door: Cadmus, a Templar and her Braviary
  (`OBJ_EVENT_GFX_SPECIES(BRAVIARY)`), who stay there for good afterwards (the Pelluca flight point).

## 1. The arrival, and Eden
- *(narration)* "The light faded. {PLAYER} stood on the split floor of Pelluca's chapel, Eden at his feet and Kimaris at his back."
- **Ambrose** *(negative)*: "Do my eyes deceive me... Lord Kimaris? And the Rainhawk? It appears as though you simply materialized out of the void! How could this be?"
- **Kimaris** *(neutral)*: "Your Grace. Vizier Umbra. Forgive the extraordinary entrance. It has been... a rather eventful day. Far too eventful for my liking."
- *(narration)* "{PLAYER} and Kimaris told them of Baradus's appearance, the time slip that followed, and all that had transpired in ancient Mirroh."
- **Ambrose** *(negative)*: "My word... it is a wonder you are both alive. To think that their leader was there in person. And you have managed to bring back the young lady who blew a hole through my chapel's floor as well. We may have to consider some kind of punishment for her, perhaps an interrogation-"
- **Cadmus** *(neutral)*: "Wait... she is badly hurt, Ambrose. Let her be tended. Trust me when I say that this could very well be a blessing in disguise."
- **Ambrose** *(neutral)*: "...Your instincts have seldom been wrong in such matters, Cadmus. And if those murderous grey-robed heretics are now operating so boldly throughout Cormoria, anyone who can provide insight into their machinations is quite valuable."
- *(Ambrose goes over to the sister)*
- **Ambrose** *(neutral)*: "Sister, take her to the Academy's dormitory in the northwest and see her wounds dressed in one of the empty rooms. Keep her comfortable, but do not let your eyes wander from her for too long. We have already learned all too well just how... "inventive" this young woman can be when it comes to the art of escape."
- *(the sister nods and helps Eden to her feet)*
- **Eden** *(negative)*: "Nomad... wait. Thank you for saving my life. I need to repay you somehow, I need-"
- *(the sister leads her out by the hand, through the door)*

## 2. Cadmus on Eden, and on Baradus
- **Cadmus** *(smile)*: "At ease, Rainhawk. No harm will come to her. You have my word."
- **Nomad**: "...Thank you."
- **Cadmus** *(neutral)*: "As I said, I believe Eden has more value than she yet realizes. But that is a matter for another day."
- **Cadmus** *(neutral)*: "More importantly, let us speak of the man you met. Harbinger Baradus."
- **Cadmus** *(neutral)*: "What little I have heard of him is frightening, and I like none of it. One thing I can tell you is that he is not a subject of our Empire. From how you describe his manner of speech, my gut tells me he likely hails from Tellius, or perhaps the distant reaches of Aevium. But I would need to see him myself to be more certain."
- **Cadmus** *(neutral)*: "Several years ago, a man of his description was sighted as the chief suspect in the massacre that saw the southern slums of Silversun cordoned off and their remaining residents relocated. Not a soul lives there today, and the investigation is still ongoing."
- **Kimaris** *(negative)*: "I've heard of that place! I was told the residents were evacuated because a great swarm of Ghost-types suddenly appeared and turned the place into a living hellscape. Scores of people died before anyone could be evacuated. So you are saying that was all Baradus's doing? Utter madness."
- **Cadmus** *(neutral)*: "My point is that the man behind that incident and the man you encountered at the peak are likely one and the same. And if that is the case, you are extremely lucky to be alive."
- **Cadmus** *(neutral)*: "You both said he had a Crabominable. But one surviving witness to the incident I described spoke of a strangely coloured Beartic at the man's side... one trained to the very height of its power."
- **Nomad**: "Interesting. That means he has a training policy similar to Surge's, my former commander."
- **Cadmus** *(neutral)*: "Explain."
- **Nomad**: "Surge would make each Pokémon he wanted at the core of his team fight alone, relentlessly. He never let his stronger Pokémon fight beside it to share the experience. He believed it weakened a Pokémon's true combat instincts on the battlefield. Baradus may hold similar beliefs."
- **Ambrose** *(neutral)*: "It would not surprise me if that were the case."
- **Kimaris** *(negative)*: "Nomad, you've had a hard time of it, huh? My condolences. Surge sounds like a real bastard... no offense to bastards or anything. Geh."
- **Nomad**: "Don't worry about it. He's a vile man, but he never scared me. Baradus, however... I put on a good show of confidence up there, but I truly thought I was going to die. He's terrifying."
- **Cadmus** *(neutral)*: "I concur. All three of you, hear me well. Do not seek that man out, and do not confront him again if you can help it. Not in the near future, at least... not yet."

## 3. The Shard, and the cults
- *(narration)* "{PLAYER} handed the Dreamstone Shard to Cadmus." *(the Shard leaves the bag)*
- **Cadmus** *(neutral)*: "Thank you, Rainhawk. This takes one weight off my mind... but sets a few new ones upon it."
- **Cadmus** *(neutral)*: "Listen well, everyone. I once told Nomad here that two cults hunted these Dreamstone fragments. I can name them now with confidence, from everything we have discussed here today. The Sword of Ruin, whom you have met... and another, that calls itself the Beads of Ruin."
- **Cadmus** *(neutral)*: "If there are others beyond those two, I have not seen nor heard of them, at least not in Cormoria."
- **Cadmus** *(neutral)*: "Both of them are competing for a whole Dreamstone, and I can think of only one reason why. I believe they both mean to use it as a catalyst. They are rival orders, seeking to revive different but perhaps related primordial evils."
- **Cadmus** *(neutral)*: "Why they compete instead of cooperating, the nature of these evils, the ends these cults seek in the aftermath of such catastrophes... there is so much we need to learn, and I fear our window to learn it is already narrowing."

## 4. The road east
- **Ambrose** *(neutral)*: "Then the Rainhawk ought not linger here. He is seeking both Trials and Shards, no? Your road lies east, young man. Seek out the Ashland clan, on the far side of the region."
- **Cadmus** *(smile)*: "I agree. And should your road take you up Mt. Ceram, through the labyrinth beneath it and on toward the deserts beyond... we may be able to kill two Staraptor with one stone."

## 5. Cadmus to Ambrose and Kimaris
- **Cadmus** *(neutral)*: "As for you two... the time is coming when we must deal with these usurpers. But that time is not today."
- **Cadmus** *(neutral)*: "Return to your territories. Gather what you can, make your preparations, and send word to one another. Above all, be vigilant."
- **Kimaris** *(neutral)*: "Lord Umbra, have you ever known me not to be vigilant? Think of what I have to put up with back at the catacombs all day."
- **Cadmus** *(smile)*: "...Point taken. I am beating a dead Mudsdale, then."
- **Ambrose** *(negative)*: "Cadmus, what should we do? It feels as though we have stepped on the shadow of something we would have been happier not knowing about."
- **Cadmus** *(neutral)*: "Maybe so. I fear the reach of both cults extends further than we would like. Into the high courts of Silversun, and the merchant guilds besides. Beyond the four of us in this room, I do not know whom we can trust."
- **Ambrose** *(neutral)*: "Save perhaps one. I will say it again: Reid Ashland is hot of blood, but his principles are iron, and there is nothing he would not do for his family."
- **Kimaris** *(smile)*: "Reid, huh? He's about my age, isn't he? He could no more serve a cult than he could hold his temper. If we want a friend in the east, he is the one." *(see question 1)*
- **Cadmus** *(smile)*: "Then we are agreed. But Reid will not hear such things from just anyone, Rainhawk. You must earn his ear... and with a man like Reid, that means besting him in his Trial."

## 6. The Braviary Pass, and the farewells
- **Ambrose** *(positive)*: "And thus we adjourn. Rainhawk, I have something for you. Consider it the Order's thanks, for the Opal and for all you have endured."
- *(narration)* "{PLAYER} received the Braviary Pass!"
- **Ambrose** *(neutral)*: "Show it to any Templar keeping a Braviary outside a Tavern. For a small offering of fifty corms to the Order, they will fly you to any town you have visited before."
- **Ambrose** *(neutral)*: "There is one waiting outside Pelluca's Tavern even now."
- **Nomad**: "This is a wonderful gift, Your Grace. I will make good use of it."
- **Ambrose** *(positive)*: "I know you will! Good luck, and safe travels."
- *(Ambrose leaves the chapel)*
- **Kimaris** *(neutral)*: "Well, that's my cue to head back to Mirroh. That was quite the adventure, comrade. Next time we meet, I hope it is across an arena, with my full team behind me."
- **Kimaris** *(smile)*: "Until then, do try to stay out of the past. We've too much to live for in the present, eh?"
- **Nomad**: "...Indeed we do. Take care, old chum."
- *(Kimaris walks out; Crowley pops out of his ball behind him and follows)*
- **Cadmus** *(neutral)*: "Well, my Prince... I suppose it is time you were on your way."

## 7. Outside the Tavern
- *(fade; outside Pelluca's Tavern: Cadmus, the Templar and her Braviary)*
- **Cadmus** *(neutral)*: "This Braviary will carry you to your next destination, Agustrei Heights. It is a fine place to build ties, and to prepare for your second Trial."
- **Cadmus** *(neutral)*: "There is something else. I did not wish Ambrose or Kimaris to hear it, so I tell you now. I have heard rumblings that a Dreamstone shard may be up for auction somewhere in that city. Find out the truth of it for me... quietly."
- **Nomad**: "It will be done."
- **Cadmus** *(neutral)*: "And do not trouble yourself over Eden. I will speak with her myself."
- **Nomad**: "I hope she agrees to help."
- **Cadmus** *(smile)*: "{PLAYER}... I am so very proud of all you have done. You will grow far stronger than you are now. This is only the beginning."
- **Cadmus** *(smile)*: "One day you will wear your true name proudly, without a mask, for all to see and all to know. And no one will be happier to see that day come than I."
- **Nomad**: "...Me too. I..."
- **Cadmus** *(smile)*: "Say no more. The day is far too early for tears. Farewell, my boy, and Arceus keep you until we meet again. Take flight!"
- *(the Braviary takes him up; they fly off screen; Cadmus alone; a fade to white)*
- *(title card)* "Chapter 2: A Thousand Fires"
- *(the game saves and returns to the title screen)*

## What I changed (typos and small fixes, for the user to check)
- Typos: "voidi", "evascuated", "MIrroh" (x2), "have have" -> "may have", "reuses" -> "realizes", "seeing to revive"
  -> "seeking to revive", "catasrophes", "we maybe" -> "we may be", "Telius" -> "Tellius" (the bible's spelling),
  "Starraptors" -> "Staraptor" (the species; plural same as singular), missing closing quotes, "comrade?" -> "comrade.".
- Tense in the narration: "what has transpired" -> "all that had transpired".
- **Modern words, as agreed for the slip:** "A ton of people" -> "Scores of people"; "maximum leveled" -> "trained to
  the very height of its power"; "my former boss" -> "my former commander" (Boran Surge was Osrid's combat mentor,
  bible 04); "a literal hellscape" -> "a living hellscape"; "Didn't want Ambrose or Kimaris to hear, so I'm saying it
  now" -> "I did not wish Ambrose or Kimaris to hear it, so I tell you now" (Cadmus's register).
- "the university's dormitory" -> "the Academy's dormitory" (Pelluca's school is the Academy; its dormitory is in the
  far north-west, and Osrid lives there as its security, a nice touch).
- "grey cloaked" -> "grey-robed" (Chapter 1 calls them "grey robes", bible 12).
- "Lord Ambrose" -> "Your Grace" (how an Archbishop is addressed; Kimaris already uses it).
- Long boxes split at sentence ends (Cadmus on Baradus's origin, on the cults; Kimaris's farewell).
- Kimaris's "no offense to bastards" kept: I read it as Kimaris catching himself, since "Nomad Alban" is by his cover
  a bastard of House Alban (bible 01). Tell me if that is not the joke.

## Questions
1. **Kimaris and Reid's age.** The bible has Kimaris roughly Cadmus's age (they grew up together at the Academy) and
   Reid at 23, so "He's about my age, isn't he?" would be wrong on its face. Is it meant as Kimaris joking about
   feeling young, or should it go? A light version: "He's about my age, isn't he? In spirit, at least."
2. **Osrid on Surge.** The bible has Osrid still carrying Boran Surge's "Pokémon as weapons" outlook at the start of
   his arc, unlearning it through his starter. "He's a vile man" is a clear break with his mentor at the end of
   Chapter 1. Keep it as a sign of how far he has come, or soften it ("He's a hard man")?
3. **New lore to record in the bible:** the Silversun southern-slums massacre (Ghost-types, the quarter cordoned off,
   investigation ongoing, Baradus the chief suspect), the witness's strangely coloured Beartic, Aevium as a foreign
   land beside Tellius, and the two cults as rivals (matches bible 12's four-way split).
