# Mt. Mirroh: the trainers and the climb to the summit (v3, 2026-12-01: the user's dialogue; the Kimaris extension a draft)

Built on the user's progression (bible 20, "Beat 8 as the user laid it out"). **The Sword Cult fights mainly with Ice
Pokémon**, varied: the only Sneasel line on the whole climb is the Cardinal's ace. Levels rise with the climb; the cap
after the Wraith Badge is 26, and the Cardinal, Chapter 1's strongest fight, goes past it. Wild Pokémon here: the climb
18-22, the cave 19-23, the summit 21-25.

**Sprites:** acolytes in your Nov 25 mock (`assets/npc_survey/acolyte_for_install_v1.png`: your trainer030 in the cult's
black and ice for the battle front, MonoMyth 217 recoloured walking, the kneeling one for the Beads cultist's
torturers if wanted; *superseded 2026-12-01: the female acolyte walks as MonoMyth 89/90/84, face forward, and
the Beads captive kneels in our own Beads cultist, see §3*); the Cardinal in your masked villain, recoloured (same mock); trainer class **Acolyte** and
**Cardinal**. Ordinary trainers use sprites we have (Scholar, Adventurer).

**Lines:** drafts for you to refine. The dialogue rules; insults varied. Nameplates: only in the multi-speaker scenes
(the Cardinal, Eden, Baradus, Kimaris, the Beads cultist); the acolytes' trainer lines have none.

**Male and female acolytes (user 2026-12-01):** male: the lookout, A2 (upper level), Lonnie (T1), P1 (the switchbacks);
female: A1, Lonnie's partner (T2), P2.

## The lines (the user's revision, 2026-12-01)
Fixed with the user's agreement: "mineral", "team", "You", "pointless", "I'm no friend", "Sword of Ruin", "Hmm",
"breath" for "oxygen". **Kept on purpose:** "provocate" (Baradus bullies with needless words; bible 12), "Shit".
"/" marks a page break where a line is long.

### 1. The lookout (the cave mouth; Snorunt 21, Alolan Vulpix 21)
- **L1** "Halt, masked one. Mt. Mirroh belongs to the Sword now. If you've come up here knowing that, then you must be
  ready to die!"
- **L2** (defeat) "Curse you!"
- **L3** (then he flees into the cave) "Shit, you're strong. This can't be happening. The others need to hear of this.
  Don't come any closer!"

### 2. 1F
- **A1** (acolyte, Spheal 22, Bergmite 23) "So you're the little bastard our lookout was shrieking about. If I put you
  down right here, they'll make me a Cardinal!" / defeat "No... no, no! I don't want to die!" / after "Go ahead and
  climb. All that awaits you is a slow, merciless death. Such is the way of the Sword of Ruin."
- **A2** (acolyte, Cubchoo 22, Snover 23) "The Cardinal wants this cave picked clean... and you're in my way, churl!" /
  defeat "Losing here like this... I might as well be dead." / after "We've turned over every rock from here to the
  bridges. Whatever it is, it's well hidden. Not that it matters now..."
- **S** (Scholar, Nosepass 22, Cryogonal 23) "Mind where you tread! Some of these crystals were growing before the
  empire was founded. They're priceless!" / defeat "Oh, you made me drop my notes!" / after "Those hooded invaders keep
  smashing the formations, hunting for something that sounds like a mineral. Barbaric beyond belief."
- **V** (Adventurer, Rolycoly 22, Alolan Geodude 23) "I came up to see the ice falls and found the whole mountain
  crawling with insane cultists. I'm in a foul mood, friend." / defeat "Fair enough. At least you aren't one of them." /
  after "I'm heading down at first light. Whatever those devils are after, I want no part of it."

### 3. The torture (double: Lonnie, Swinub 23, Vanillite 24; his partner, Snom 23, Alolan Sandshrew 24)
- **T1** Acolyte 1 (Lonnie): "Talk, heretic. Where is Goma sending her best men?"
- **T2** Beads cultist: "...Silversun... the palace... the Queen-Regent..."
- **T3** Acolyte 2: "Hurry it up, Lonnie, we've company. It's that masked freak the lookout was raving on about."
- **T4** Lonnie: "You picked a poor time to come calling, whelp. Two blades are better than one. Let's see you fight us
  both at once!"
- **T5** defeat: "Fall back!" / "The Cardinal needs to know... this one isn't normal!" (they run up to the Peak)
- **The captive (user 2026-12-01):** kneels between his torturers through T1-T5 (`OBJ_EVENT_GFX_DR_BEADS_M_KNEEL`,
  kneel option B: the male Beads walker on his knees); **once the torturers run, he gets up** (the kneeling object
  swapped for the standing male cultist, `OBJ_EVENT_GFX_DR_BEADS_M`) and speaks B1.
- **B1** Beads cultist: "By the Fire, I thought I was going to die there. They took the girl I came up with... the new
  recruit, Eden. / The Cardinal dragged her up to the summit by her hair as an offering, he said. I don't know what
  for... he can't do anything without the shard, so why..."
- **B2** again: "Go... I'll find my own way down. I'm no friend of yours, but I hate the Sword. Do what you must."

### 4. The Peak climb
- **P1** (Sealeo 25, Piloswine 25, Cetoddle 25) "Stubborn, aren't you? The Cardinal said you'd come. I said you'd never
  make it this far." / defeat "How...?" / after "He has the girl at the peak. You'll be too late. We'll find the Shard
  soon enough too!"
- **P2** (Vanillish 25, Alolan Sandslash 25, Glalie 26) "The offering is nearly ready, cur. You'll not set foot on the
  summit while I stand." / defeat "Forgive me, Cardinal..." / after "Go on, then. Your number is up."

### 5. The summit: Cardinal Urbanus (Froslass 26, Cloyster 26, Abomasnow 27, Weavile 28)
*Team confirmed as it stands (user 2026-12-10: "no, its fine").*
- **C1** "I had my suspicions when your appearance was reported to me, but I'm still surprised. Why is a decorated
  warrior of your caliber out here all alone, interfering in our business? / Were you hired by someone? I have many
  questions, but they'll have to wait."
- **C2** "The ancient powers that reside in these ruins only resonate with a certain kind of mineral. One made up of the
  compressed energies of countless Pokémon over millions of years. / I will stab the shard directly into this young
  woman's skull upon the altar, and the doors of the past and future will open to us...."
- **Eden** "Nomad... Alban, please help me. He's going to kill everyone on this mountain, he was ordered to-"
- **C3** (he turns to Eden, on the ground not far from him) "Speak no more. You will die by the Sword and for the Sword,
  neophyte of the Beads. You are mere provender for the one true Treasure. Accept your fate."
- **C4** (he turns back to the player) "But first... I think I will make an example of you. After all... 'He' is
  watching. I must demonstrate my prowess, or it will all be for naught. Now fall to ruin!"
- **C4, defeat** "This... cannot be. What... what are you really? No, WHO are you?"
- **C5** questioned: "F... fine, I'll let her go. Let's negotiate, Rainhawk, I can-"

### 6. Baradus (his theme, `MUS_DR_BARADUS`, from R1 until Kimaris intervenes (user 2026-12-02); Baradus still hidden)
- **R1** "Enough. A pity, Cardinal Urbanus. I have no need for a Sword who cannot best a feeble burn victim in
  combat." *(user 2026-12-01: "feeble" twists the knife)*
- **R2** Urbanus: "...My Lord... Harbinger Baradus! Forgive me! Th-Th-The Rainhawk, he was stronger than we thought, I
  just needed a stronger team..."
- **R3** "It truly is a pity. Crabominable, obliterate."
- *(Baradus appears in a flash with his shiny Crabominable in the overworld; it lunges with a roar; blood, flesh, a
  dying man's screams; a mangled pile where the Cardinal stood)*
- **R4** (Baradus turns toward Osrid and Eden) "Hmm... Nomad Alban, the little toy soldier of Cadmus Umbra. I am
  reminded of someone else when I look at you... how curious. The name will come to me eventually, after my men
  harvest your corpse."
- **Osrid** "You presume much. Is that why your feeble cult can't find what it's looking for, oh great Harbinger? I
  crushed them all on my way up here."
- **Baradus** "A pointless attempt to provocate. Let me say this much: you were never a factor in the success nor
  failure of my operation, nor are you valuable enough alive to use at any point in the future for my agenda. / In
  fact, the sum total of your bastard existence is so devoid of value that I could sell your organs and auction your
  Pokémon off, and the end result would still not be worth more than the breath I have wasted in this exchange with
  you today."
- **Osrid** "Prattle all you want. I'm not afraid of you or your delusional plans, and I will stop you here."
- **Baradus** "Good day and goodbye. I have already forgotten who you are. Crabominable, erase them now. Make their
  bodies unrecognizable."
- **The battle:** shiny male Crabominable Lv 50 (the locked set); the player loses; no money lost.
- **R5** after: "A valiant, futile effort. Now accept oblivion."

### 7. Kimaris, Marshadow and the void (the user's revision, 2026-12-01; his arrival theme `MUS_DR_KIMARIS` takes over from Baradus's at K1, user 2026-12-02)
**Staging (user):** the actions happen on screen, with **no narration boxes**; only the Shard's line (N1) is narration.
- *(on screen: after the loss Baradus orders the kill; as the Crabominable raises its fists over Osrid and Eden, a
  flash of shadow and Kimaris stands in front of them)*
- **K1** Kimaris: "Salutations, Harbinger Baradus. That look on your face tells me you weren't expecting any more
  uninvited guests."
- **R6** Baradus: "....first these vermin, now you, wicked pawn of Giratina? Worthless boy. You CANNOT stop me from my
  objective, I WILL NOT be denied-"
- *(on screen: the Crabominable lunges at Kimaris; his shadow tears loose and Marshadow forms beside him)*
- **K2** Kimaris: "It's over. Marshadow. Mach Punch."
- *(on screen: Marshadow blurs across the snow; one blow; the Crabominable crashes down and doesn't get up)*
- **R7** Baradus: "...One blow... how humiliating... I should have brought more of my team today, I should have..." /
  (he snaps) "You think this means ANYTHING? You and the rest of your wretched corpse-meddling kin have made a fatal
  mistake by provoking me. / I will desecrate your catacombs, grave by grave, and bury your worthless clan within the
  spaces that are left!"
- **K3** Kimaris: "Hah! You're welcome to try, fool. Every Langerin who ever lived is waiting down there to meet you. /
  You think you know the power of true sorcery? You're in for a rude awakening."
- **R8** Baradus: "SHUT UP SHUT UP SHUT UP!! YOU ARE NOTHING COMPARED TO ME!! I WILL MOUNT YOUR HEAD ON THIS PEAK FOR
  ALL TO SEE!!! I WILL BREAK YOU ALL-"
- **N1** narration: "The Dreamstone Shard blazes with light! The stones of the summit answer it!"
- **R9** Baradus: "That light... it can't be. YOU had it all along, Rainhawk... GIVE IT TO M-?!"
- *(on screen: the peak shakes; a portal fills the screen; Baradus vanishes)*
- **K4** Kimaris: "Rainhawk! Grab the girl and take my hand, NOW!"
- *(on screen: everyone is swallowed by the light; Osrid, Eden and Kimaris wake by the south altar in Ancient Mirroh)*

## The summit's staging, as built (user 2026-12-02)
Urbanus at (25,12) before the stone structure's door, facing it; Eden hurt in the snow on his right (27,12). Osrid
comes up the stairs; Urbanus turns; Osrid walks up to meet him at (25,13); the battle. Baradus's voice; Osrid moves
off to the right (27,13), below Eden, both looking west; Baradus and his shiny Crabominable come up the south stairs;
it kills Urbanus from below; the two hold the centre, the Crabominable (24,13), Baradus (26,13) (a tile nearer Osrid,
user, so its claw doesn't hide him). The story battle. The Crabominable goes round over Osrid and Eden; Kimaris and
Marshadow come up the south stairs to (26,15) and (24,15); it falls back to (24,13) and the two face them. Mach Punch:
Marshadow lunges to (24,14), a hit spark between them; the Crabominable is thrown into the door (24,12), a second
spark on the stone, a shake; it faints and goes back into Baradus's ball (a red flash, the ball's sound).

## Open
- The Cardinal is **Urbanus**; the Beads cultist stays unnamed; one torturer is **Lonnie** (the user's lines).
- Exact spots: a mock on each map after the roster is set.

## The Shard and the Cardinal's death: the user's words (2026-12-02)

- **The Peak exit without the Shard** (Osrid, "Nomad" nameplate and portrait): "Wait.... I think I just saw something glinting in the rubble at the far end of this passage. I should go investigate before climbing any higher up Mt. Mirroh."
- **The rubble** (Osrid): "This pink light...I feel a strange warmth. Could it be...? Let me just get my hand on it...there!" Then: Osrid obtained the Dreamstone Shard!
- **The Shard's description:** "A shard of smooth, pink stone that glows brilliantly." Its bag icon: `tools/art/items/dreamstone_shard.py` (approved: "the shard is good").
- **Urbanus's scream** as the Crabominable strikes, before the red flash: "Nnngh... AAAAAAAAGH!" (approved).
- **His remains:** a mangled-remains object; the first draft (`tools/art/mt_mirroh/people/remains.py`) is too tidy: "more messy like a broken corpse" (user), with Ghost Grey's corpse art as the inspiration.

