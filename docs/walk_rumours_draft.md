# Walk the Talk, the Tavern rumour-monger (lines approved 2026-12-02, BUILT and walked)

**Who (user 2026-12-02):** his full name is Walker; most people call him Walk the Talk, because he never runs out of tales to tell. He has seen it all, so he has plenty to babble on about. He's in every Tavern, bearing tales of rare Pokémon
and strange phenomena he has seen on his travels throughout the empire. His line (user): "If it can be caught in the
wilds, I have most likely seen it."

**Look:** Ghost Grey's spectacled shop clerk (overworld 65, JoeyZeed; used with permission, credit JoeyZeed), in the
pawnbroker colours (user's pick): an umber coat, yellowed lenses in gold rims.
- Installed as `OBJ_EVENT_GFX_DR_WALK` (344), walker only.
- Built by `tools/npc/rumour/rumourmonger.py`; the review board is `assets/npc_survey/rumourmonger_v1.png`.

**Where:** (10, 7) in all three Taverns, by the right-hand table, the Sage's mirror place.

**How he works:**
- The first meeting gives his introduction.
- After that he offers a choice of the roads around that town, then "Strange happenings", then "Nothing".
- Each road's tale hints at its two 1% Pokémon without naming them (user: hints, never names). The PokéLog notes show
  those slots as "???" until they're met.
- The roads each Tavern lists:
  - **Pelluca:** Route 11 and Hollow Hill.
  - **Mirroh:** Hollow Hill, Route 13, Mt. Mirroh's slopes, its caves and its peak.
  - **Templar Citadel:** Route 13 and Mt. Mirroh's slopes, caves and peak.

## Lines

**Introduction (first meeting; revised by the user 2026-12-02):**
"The name's Walker, traveller, though most folk call me Walk the Talk. I've never once run short of a tale, you see, and
I've worn out eleven pairs of boots gathering them. If it can be caught in the wilds, I have most likely seen it."
Then: "Pull up a stool and mind the wobbly leg. Which road shall I tell you of?"

**Greeting after:** "Back for another tale, are you? Pull up a stool and mind the wobbly leg. Which road shall it be?"

**Nothing:** "Off with you, then, you tale-starved turnip. The roads aren't going anywhere."

The rumours below hint at the hidden Pokémon; the PokéLog keeps them as "???" until they're met.

| Road | Its 1% slots | Rumour |
|---|---|---|
| Route 11 | Blaze Breed Tauros, Miltank | "Past the farmhouse on Route 11 I once met a black bull whose horns smoked like a smith's tongs. The farmers swear it's a tale to frighten off cattle thieves. That same week a round pink cow trailed me half a mile for the apple in my pack." |
| Hollow Hill | Houndour, Hisuian Zorua | "The priests will tell you Hollow Hill holds only ghosts, but they don't sleep out there. I've heard a howl in those trees that stank of brimstone and seen red eyes low in the brambles. Another night a pale fox with a ruff like white smoke walked straight past my fire and never once looked at it." |
| Route 13 | Hisuian Growlithe, Absol | "Under the pines on Route 13 a pup came sniffing at my boots with a helmet of rock on its brow. Up on the switchbacks the herders talk of a white beast with a black horn curved like a sickle. They say it stands on the high ledges the night before a snowslide." |
| Mt. Mirroh (slopes) | Alolan Vulpix, Riolu | "The slopes of Mt. Mirroh keep a little fox white as hoarfrost, its tails curled like new ferns. I saw a blue pup there too, standing on two legs, and it knew I was afraid before I'd made a sound. It watched me like a squire sizing up a knight." |
| Mt. Mirroh (caves) | Larvitar, Cryogonal | "In the caves under Mt. Mirroh something chews the rock walls, and you'll find its leavings by the gravel. Deeper in, a snowflake the size of a shield drifts along the ceiling on chains of ice. It hums when it passes, and the cold follows it." |
| Mt. Mirroh (peak) | Skarmory, Hisuian Sneasel | "On the peak the wind sharpens everything, and I mean the birds. One came down on a crag with feathers like a rack of daggers. A grey weasel with a violet crest stalked it from the rocks, and its claws dripped something that hissed in the snow." |

**Strange happenings** (one per Tavern; these lean on Chapter 1's lore, so check them against your plans):
- **Pelluca:** "The fishermen won't say it to a priest, but the water by the sealed cave has turned warm in the dead of winter. Their nets come up full of Crawdaunt and torn to ribbons. Something down there is breeding, and it isn't fish."
- **Mirroh:** "In the Necropolis the candles burn blue on nights no one has lit them. The gravediggers keep a tally of the nights it happens. It's been more of them this year than last."
- **Templar Citadel:** "A shepherd on the north slope told me the stones up there sing when the moon is full. I laughed and called him a mutton-headed dreamer. The next full moon I heard it for myself, low and slow, like a hymn sung under the snow."

## Built (2026-12-02)

- **Scripts:** `data/scripts/dr_tavern.pory`.
  - `DR_Walk_Pelluca`, `DR_Walk_Mirroh` and `DR_Walk_Citadel` give each Tavern its menu.
  - The greeting and the tales are shared.
  - `FLAG_DR_WALK_MET` records the first meeting in any Tavern.
  - His nameplate is "Walk".
- **Placement:** each Tavern's map.json has him at (10, 7), facing the table.
- **Walked:**
  - `tools/playtest/walk_talk_walk.py`, Pelluca: the intro, Route 11's tale, the return greeting, the strange
    happening, Nothing, and B.
  - `tools/playtest/walk_talk_mirroh_walk.py`, Mirroh: the seven-line menu scrolls; the peak's tale; the strange
    happening.
  - Both ALL OK. The Citadel's Tavern uses the same script pieces and placement.
