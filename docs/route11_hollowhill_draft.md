# Route 11 and Hollow Hill, draft v2 (2026-11-26; user notes applied, for approval)

Rules: bible §16.15 (hints, medieval manner, three or four sentences, no role labels; named characters keep a name).
Scenes show action through sprites, emotes and cries, never narration. `¶` = new text box.

## 1. Emergent Rufflet and E. Braviary (numbers proposed)

| | HP | Atk | Def | SpA | SpD | Spe | Total |
|---|---|---|---|---|---|---|---|
| Rufflet | 70 | 83 | 50 | 37 | 50 | 60 | 350 |
| **E. Rufflet** | 70 | 92 | 56 | 37 | 55 | 60 | 370 |
| Braviary | 100 | 123 | 75 | 57 | 75 | 80 | 510 |
| H. Braviary | 110 | 83 | 70 | 112 | 70 | 65 | 510 |
| **E. Braviary** | 95 | **144** | 88 | 50 | 84 | 74 | 535 |

E. Braviary: harder-hitting and tankier on both sides than either Braviary, HP a little under Braviary's, Speed a
little under Braviary's (still above H. Braviary's 65). Flying/Dark. **Intimidate / Opportunist / Rocky Payload (hidden)** (user 2026-11-27; was Keen Eye / Sheer Force).
Evolves at Lv.45. Joins at Lv.12, **always Adamant, with perfect IVs (31 in every stat)** (user).

**Learnset (user 2026-11-27, final):** Lv.1 Peck, Leer · 6 Hone Claws · 10 Knock Off · 15 Rock Tomb · 20 Aerial Ace ·
23 Tailwind · 29 Rock Slide · 32 Night Slash · 37 Drill Peck · 41 Roost · 46 Parting Shot · 52 Stone Edge ·
58 Brave Bird · 70 Raging Fury (Fire: the late answer to Steel). E. Braviary also: **Sunder on evolution** and
Superpower 51. Joins knowing Peck, Leer, Hone Claws, Knock Off.

**Sunder** (E. Braviary's signature, user 2026-11-27): Dark, physical, contact, slicing, 90 power, 100% accuracy,
15 PP; **1.5x power if the target has any lowered stat** (Intimidate, Rock Tomb and Parting Shot set it up). "It
swoops down fast and slashes through the target with dreadful talons." Banned from Metronome, Copycat and Sketch.
Animation: a darkened night sky drifts past, the attacker's talons flash black and it climbs out of sight, a black
raptor silhouette dives on the target, crimson talon rakes cross it twice and a dark X finishes it with a white flash
and a burst of black and red stars (`assets/emergent/sunder_anim.gif`, checked in the emulator).

**Colours:** a new black-and-white palette on Rufflet's and Braviary's art (front, back, icon, follower): Rufflet a white
head with a black bandit mask and crest slash; Braviary after the Steller's sea eagle, black with white wing edges, tail
and head; beak and talons yellow (`tools/art/emergent/emergent_birds.py`, `assets/emergent/`). **Shiny (user
2026-11-27):** silver and dark blue (the black/white swap looked strange).

**In the game (2026-11-27, art approved "these look fantastic"):** `SPECIES_RUFFLET_EMERGENT` (1526) and
`SPECIES_BRAVIARY_EMERGENT` (1527), forms of Rufflet / Braviary (same dex numbers and names, form tables updated),
Flying/Dark, the stats and abilities above, no eggs (one of a kind), E. Rufflet evolves at Lv.45, learnsets in
`level_up_learnsets/gen_9.h` (the active set), teachable lists borrowed from Rufflet / Braviary until the Dark TMs are
chosen. Art in `graphics/pokemon/{rufflet,braviary}/emergent/`. Adamant and 31 IVs are set by the gift script
(Hollow Hill), not by the species.

**The gift (user 2026-11-27): it arrives holding an Ability Patch**, so early on the player chooses between the normal
ability it rolled (Intimidate or Opportunist) and Rocky Payload. Planned call: `givemon SPECIES_RUFFLET_EMERGENT, 12,
ITEM_ABILITY_PATCH, nature=NATURE_ADAMANT, all six IVs 31`; it knows Peck, Leer, Hone Claws, Knock Off from its learnset.
Engine note: the Patch swaps a normal ability for the hidden one, and from the hidden one always back to slot 1
(Intimidate).

## 2. Route 11

**The farmhouse** (shortened, user):
- **Farmer** (Farmer walker): Marauders took two of my Mareep last moon. The drovers say their chief is a rogue called Rougehand.
- **His wife** (Commoner Woman A), before the theft: A Templar lass stopped for water at dawn. She carried a little bird, black on one side and white on the other.
  After the theft: We bar the shutters when the fog comes off Hollow Hill. Some nights you can hear marching in it.
- **Their daughter** (Kid A): Mama says the Templars have a big cathedral up in the mountains somewhere. I would love to see it someday!

**The west beach trainer: Fisher Tam** (Krabby Lv.9, Corphish Lv.10)
- Before: The tide's out and the fish won't bite, so you'll have to do.
- Defeated: Bested by a man in a mask. My wife will never believe it.
- After: Fishing's poor along this coast of late. Something big moves past the cove at night, and every fish with sense has fled it.

**The theft** (the track at Route 11's west end; Loulan and her shiny Eiscue facing the Goon, the Bandit holding the chick):
- **Loulan:** Give it back! That chick is in the Archbishop's own keeping!
- Bend: Then the Archbishop ought to keep it better. Rip will pay well for a bird like this.
- Dover: A Templar and now a Rainhawk? Time we were gone. *(they run into Hollow Hill)*
- **Loulan:** Rainhawk, thank Arceus. Those were Marauders, and they've taken a Rufflet chick unlike any other living, one I was raising for Archbishop Ambrose. ¶ I took a blow to the arm and can't give chase. Please, bring it back to me. I'll be waiting for you at Templar HQ, north of Mirroh.

## 3. Hollow Hill

*Rip speaks broad cockney, heavy on over-the-top English slang and comic nonsense, and calls himself "ol' Rip" (user 2026-11-26).*

**The paranoid officer: Royal Officer Denth** (class "Royal Officer"; Honedge Lv.12, Nidorino Lv.14)
- Before: Halt! A mask, in these woods? You're one of Rip's, I'd stake my pay on it.
- Defeated: Whatever you are, you're no common cutthroat.
- Talked to after: I owe you an apology, Rainhawk. Marauders have robbed every cart through these woods, and half of them hide their faces. I see a mask and I see a thief.

**Three more trainers to run across (user 2026-11-27; final lines as installed, built and walked)**

*Adventurer Finn* (one-off; a nod to Adventure Time; Vanillite Lv.11, shiny Maschiff "Jake" Lv.13). On ring 1's path.
- Before: Hail, masked one! Jake and I have sworn to rid Hollow Hill of every fell thing that haunts it, and you look foul enough to start with. En garde!
- Defeated: Mathematical! You fight like a hero out of the old songs.
- After: Jake and I have been hunting for whatever made these webs. We've seen so many all over the Hill... yet never whatever spun them. I'm starting to hope we never do.

*The southwest woods: a grave, a Revenant and the witch who woke him.* A lone gravestone in the southwest woods (a new object: Hollow Hill's tiles are full); **Alphonse** hovers beside it and floats up to the player who strays into his sight; **Helga** keeps well away, in the clearing by the fallen log about twenty tiles up the west corridor.

*Revenant Alphonse* (Gastly Lv.12, Shedinja Lv.20: Wonder Guard walls anything without a super-effective hit, and is worth a lot of experience to a player who has one).
- Before: Warm... so warm. Your soul burns brighter than a hearth in winter. Let me have it!!
- Defeated: Cold again. It's always so cold.
- After: That witch nearby woke me, and now the grave won't take me back. But I may have risen even without her interference. Something in the Hill won't let the dead sleep for long.

*Witch Helga* (Braixen Lv.14).
- Before: Don't look at me like that! I only wanted to ask the dead man where he'd hidden his coin, and now he won't lie back down.
- Defeated: Fine, fine! Just don't tell the Templars it was me.
- After: I raised that man's spirit with a rite out of my grandmother's book. Now he floats about it day and night, and I daren't go near enough to lay him back to rest.

**The far side: Rip takes the chick**
- **Rip:** Cor, lookit this! A black-an'-white Rufflet, an' not another like it in all Cormoria, so 'elp me. The Beads'd cough up a king's ransom for this little beauty, or some posh lord wiv more coin than sense. Ol' Rip's gonna be rollin' in it, innit!
- Bend: Boss! The masked one followed us.
- **Rip:** Oi oi! Show the Rainhawk 'ow Marauders say 'ello, you two!
- **Double battle: Goon Bend (Poochyena Lv.10, Zubat Lv.10) and Bandit Dover (Purrloin Lv.10, Murkrow Lv.11).** Bend defeated: Should've stayed a cooper. Dover defeated: Rip's going to skin us.
- **Rip:** Gormless, the pair o' yer! Couldn't fight yer way out of a wet sack. Stand aside an' let ol' Rip sort out this bleedin' mess.
- **Rip 1v1: Palpitoad, Herdier, and a shiny Pancham, his pride and joy** (user; **levels 13 / 13 / 15**; the Pancham grows into Pangoro over his later meetings). **His shiny Pancham follows him in the overworld** the way the player's Pokémon follow the player. Defeated: Strike me pink! You beat the unholy piss outta me!
- **Rip:** Right, keep the bloomin' bird, guv'nor. Ol' Rip knows when 'e's been 'ad, but I've got more schemes than a mangy Poochyena's got fleas. Toodle-pip, Rainhawk, you ain't seen the last o' Rip! *(Rip runs off north with his Pancham right behind him; Bend and Dover run after them)*
- The Rufflet cries, hops to the player (a "!" and a heart emote), and joins: "{PLAYER} received the Rufflet!" then the nickname prompt.

**Templar HQ, the quest's end** (user): only if the player rescued the Rufflet.
- **Loulan:** You brought it back! And look at it, perched on your arm as if it were born there. ¶ The Archbishop and I are agreed: it has chosen you, and it would only pine in our cages. Keep it, and take one of these for your trouble. *(choice: Metronome or Quick Claw)*
- If the player has not rescued it: **Loulan:** Any sign of the Rufflet? Those Marauders can't have gone far.
(Ambrose himself is not at Templar HQ until the first Trial is won; see the bible, Beat 6b and the Opal.)

**Glaive at the north exit (Beat 6b, user)**: as the player leaves Hollow Hill northward, **Glaive** stops them. He has been escorting a Royal Officer, Denth, to look into reports of thieves, the Revenants rising round the Hill, and whispers of a strange cult round the Hill and Mt. Mirroh. He sees the mask, asks the player's name and rank, scoffs at the answer, and fights. Beaten, he lashes out: he will remember the player, and he will not suffer such a disgrace again; he stomps off. Osrid, alone (his portrait), wonders whether he will get to fight him again, dragons being so rare. **This is G1 of his five-fight ladder (bible §7): Bagon "Blackthorn" (the black-and-crimson shiny) and Turtonator (Ruination buff).** His sprites are already in the game. *Levels and lines to draft next.*

### Glaive G1, draft v1 (2026-11-28, for approval)
**Staging (user 2026-11-28: the player reaches the spot right in front of the north exit, and Glaive comes through it and
blocks the path; Blackthorn appears beside him before the fight, with its cry).** The trigger is the corridor's row 3
(x 16-19), three steps short of the exit, armed once the Rufflet is rescued and until Glaive is beaten. Glaive walks in
through the exit and stops face to face with the player ("!" over the player). At his call Blackthorn (the black-and-
crimson shiny Bagon, its overworld sprite already in the game) walks out of the exit to stand beside him, and its cry
plays. After the fight they walk back out through the exit together. A loss sends the player to the Tavern, and the
scene plays again on return.

**Lines, final (the user's own revision, approved 2026-11-28, with the agreed fixes; BUILT).** Glaive knows the famous
masked Rainhawk at first glance and fights from hot-blooded pride; he mocks the mask; Osrid remembers his childhood
friend; Glaive was the prince's best friend and stood at his (empty) funeral. Nameplates: Glaive is "Soldier" until he
gives his name; Osrid is "Nomad" as in every scene so far.
- **Glaive:** Halt, stranger. Three Marauders just went past me up the mountain road, white as death itself... and now I see why. ¶ The famous masked war-hero of Sevii beach, as I live and breathe. Every tavern from here to the capital has a song about you.
- **Osrid:** I'd wager none of them are listenable. Why are you blocking the road?
- **Glaive:** The road can wait, Rainhawk. I've walked Officer Denth through every barrow in these woods, praying for a real fight. And now it appears I've got one.
- **Glaive:** My name is Glaive Valic, son of Gideon, the late Vizier of War. As is customary for those of us who graduated from Northpoint, I must have your name before I destroy you in battle. Indulge me.
- **Osrid:** ... Nomad. Nomad Alban.
- **Glaive:** Nomad... a bastard of that ailing house, and yet somehow a Rainhawk at the age of twenty. Discharged over injuries that prove you shed good blood for this empire... yet now you hide it all behind a mummer's mask.
- **Glaive:** My father and the men who served him wore their scars like medals. What are you ashamed of, Alban?
- **Osrid:** ...Some faces are best left hidden, Valicsson. Trust me on that one. ¶ Now call out whatever's been growling in that passage behind you. You are a Trainer, yes? *("Valicsson": a deliberate sardonic jab, user)*
- **Glaive:** Sharp ears. At least your wounds have not dulled your senses. Blackthorn, come! *(Blackthorn comes out of the exit to his side; its cry)*
- **Glaive:** Blackthorn is the only one of his kind that I know of. We met in the wastelands after I was forced to attend the funeral of the Prince... my best friend. ¶ He was wild, half-starved, and angrier than I was. But neither of us has ever lost a fight, and we never will.
- **Osrid:** ...
- By starter:
  - Frigibax: Is that... a Frigibax? By the stars... What an auspicious battle this will be, worthy of a new legend. ¶ Raise it well, Rainhawk... dragons only serve the strongest. Now let us clash, drake to drake!
  - Tinkatink: Blackthorn knows that smell. That hammer's kin have hunted dragons in the deep desert since before the empire had a name. ¶ Do not fear it, Blackthorn... shatter your natural enemy!
  - Teddiursa: What a curious looking Teddiursa you have there. We will have to see how it holds up against true power. Crush it, Blackthorn!
- **Defeated:** Blackthorn? Get up. Get up!
- **Glaive:** The power you hold... you are worthy of being called a true adversary. Upon my father's grave, I swear that this will be the only loss I shall ever suffer. ¶ You will not prevail in our next skirmish, Nomad... of that, you can be certain. Blackthorn, return! *(Blackthorn is called back; Glaive walks out through the exit)*
- **Osrid** (alone): ...He still stomps off when he loses. How nostalgic. ¶ In ten years he's tamed two powerful dragons in a land that has hardly any of them... I'm a little envious. I hope to fight you again soon, old friend.
- **Lore set here (user, "Ok"):** Glaive found Blackthorn **in the wastelands** after the prince's funeral; his later trip after "a true dragon in the desert" (G2) must read as a return or another region.

**Team** (class Dragonmaster, trainer picture and walker already in the game; IVs 20; Blackthorn last, Ace flag):
- Turtonator Lv 15, Dragon's Maw: Incinerate, Dragon Breath, Smog, Protect.
- Blackthorn (shiny Bagon) Lv 16, Rock Head, Oran Berry: Dragon Breath, Bite, Ember, Leer.
(For scale: Rip's ace is 15, Denth's 14, Kimaris's cap 18.)

## Open points
- (none for Beat 6b: built 2026-11-28)
