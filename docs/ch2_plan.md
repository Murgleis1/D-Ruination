# Chapter 2 plan: "A Thousand Fires" (draft for discussion, 2026-12-12)

Status: **analysis only. Nothing is built.** The user's notes are quoted below; everything else is Claude's reading of the
bible and the Chapter 1 game, with the open questions that have to be settled before stage 1 (towns and routes).

## The user's big picture (2026-12-12, verbatim in substance)

1. **The Beads Cult and the second shard.** "Shard number 2 is actually owned by a minor noble in Augustrei and he's
   putting it up for auction along with a bunch of other items. The beads cult members, under the direction of one of
   their Cardinals, is setting up a heist to swap out and/or outright steal the shard once it is revealed. This noble is
   extremely paranoid and has a lot of security around his valuables, so the Beads cultists can't brute force to look
   for it without risking major exposure."
2. **Claiomh "Cleo" Zedras.** One of the first new portrait characters: a young female knight. House Zedras is a minor
   noble house, the second most powerful in the southeast of Cormoria. She serves as "paramour/squire" to **Sir Novan
   Thulemore**, a local lord whose family is a major noble power of the Concordance with strong ties to the major
   merchant guilds and the Moray family. **House Zedras is in debt to the Thulemores**, and her current job is to head
   security for Lord Thulemore's big upcoming auction (the shard is part of the merchandise). When Osrid first arrives,
   they bond over their roles as security officers for important people (him for the Ministry of Education, her for the
   Thulemores), and she enlists him with a **service contract** to help with the security arrangements. This subplot,
   the shard, comes **before** the trip north to Trial 2 with Reid Ashland. "You and I have a lot of work to map that
   out within the city and the sequence of events."
3. **The pursuit.** After Osrid gets the shard, the Cardinal and her acolytes, whose heist he undermined from under
   their noses, **pursue him all the way through the labyrinth up to the Ashlands' underground fortress in Mt. Ceram.**

In short: help Cleo with the auction, side quests around the city, get the shard, then the gauntlet north as the Beads
cultists try to stop him reaching Mt. Ceram. Other plot details come later.

## What the game and the bible already have

- **Chapter 1 ends** with Cadmus sending Osrid by Braviary to **Agustrei Heights**: "a fine place to build ties, and to
  prepare for your second Trial", and, kept from Ambrose and Kimaris, "I have heard rumblings that a Dreamstone shard may
  be up for auction somewhere in that city. Find out the truth of it for me... quietly." The user's subplot answers
  that line directly.
- **Agustrei Heights** (atlas 15.4, region map): a walled city on sea cliffs in the far east; Route 0 runs west to
  Fennilahl past Northpoint Academy; a road runs north from the city along the edge of **the Ashlands** to **Mt. Ceram**;
  the **Dune Path** goes on north through the Seregmorn Desert to the Tinkaton Lair. Region-map sections for Agustrei
  Heights, The Ashlands and Mt. Ceram already exist. The name is already in the game (Cadmus's line, the map, the popup).
- **Dreamstone Mysteries' maps** in the codebase: GastreeCity (52x42, Agustrei's DM-era fate), MtCeram (60x80),
  MtCeram_Caves, MtCeram_Peak, CeramBaseCamp, AncientCeram. Pelluca was rebuilt from scratch at 80x60 on a converted
  tileset; Agustrei, with an auction house, a lord's residence and a vault, will need the same scale of work.
- **The Ashland Labyrinth** (bible 10, 19): House Ashland's subterranean fortress inside Mt. Ceram, the Trial 2 venue
  (Reid Ashland, Fire, Smelt, cap 26); its deepest room, the lava pool, is Chi-Yu's Leyline point, which the Ashlands
  guard without knowing. Venue specifics are open.
- **The Beads Cult** (bible 12): Goma's cult; women for the most part; ranks Acolyte and Bishop, and the **Beads
  Cardinal** (a woman, blindfolded, already built in the game as `TRAINER_CLASS_BEADS_CARDINAL`, unused). Its funding
  runs through **Sylphon & Stone**, the largest merchant guild; that is exposed late Act III / early Act IV.
- **The shard quest** (bible 13): hidden from the cults and the public "at all costs". The locked table numbers the
  Tinkaton Matriarch's shard "1" and Ambrose's "2"; those are ids, not play order (the Mt. Mirroh shard was found in
  Chapter 1). An open design note: "shard proximity affects Pokémon" (the PokéLog's role in the hunt).
- **Reid** (bible 10): 23, good-natured, measured; three sisters Rain, Brook and River, with no pyrokinesis. The bible
  recommends "brief earlier scene(s) at the Ashland Labyrinth so the sisters are not strangers" before the Act III raid.
- **Glaive** (bible 07): G2 is "later in Act I": Bagon, Turtonator, Scraggy; afterwards he heads for "a true dragon in
  the desert". After G1 he took the Trials and beat Kimaris first.
- **Chapter 2 foundation items already saved:** the Braviary flights (50 corms, the fly map; destinations at the start:
  Agustrei Heights, Pelluca Valley, Mirroh, Templar Citadel), the "Previously..." card, and replacing the Chapter 1 end
  hook (continuing a finished Chapter 1 save shows the card and returns to the title).

## Things that need care (checked against the bible)

1. **Secrecy of the shard quest.** The cults must not learn that the Mt. Mirroh Dreamstone was broken into shards that
   the Empire is gathering. The Sword Cult already knows something was on Mt. Mirroh (Baradus came for it). Unless the user decides otherwise, the cleanest reading:
   the auction lists it as a curio (a dreamstone of rare clarity); the Beads Cardinal wants it because the Beads hunt
   any strong dreamstone for Chi-Yu; only Osrid (and Cadmus) know it is a Shard.
2. **The Beads' later raid on the Labyrinth (Act III, ~70%).** A Chapter 2 chase into the Labyrinth must not reach the
   lava-pool room or reveal it. It could, though, be where the Beads first learn the Labyrinth's ways, which would give
   Goma's later choice of Mt. Ceram a cause the player has seen.
3. **Rank order.** The post-Trial 2 palace plot (Goma's Operation 1) is led on the ground by a **Bishop**; a Cardinal
   here, first, puts the higher rank before the lower one. Either the palace plot gets a Cardinal (or Goma) too, or
   the escalation is carried by scale, not rank.
4. **The level cap.** The cap is already 26 after the Wraith Badge, and the player reaches Urbanus at 26. **All of
   Chapter 2 is played at cap 26**, so the lead gains nothing all chapter. The chapter's growth has to be breadth: new
   species around Agustrei and the Ashlands, raised to 26 through the Exp. Share, and new moves and items.
5. **Merchant-guild ties.** If the Thulemores' guild is Sylphon & Stone, that explains how the Beads know the catalogue,
   but the guild must not be exposed this early. If it is Amber-Letz (Vandras's family's guild), it plants that name.
6. **The atlas still describes the old Trial 2 approach** (a northern Shadowmarsh side-route while Veddev is sealed).
   The Braviary ending superseded it; the atlas line needs updating, and Route 0 west needs a reason to be closed.

## A first outline (for discussion, not decided)

1. **Arrival.** The "Previously..." card; the Braviary lands at Agustrei Heights.
2. **Cleo.** The meeting, the bond over the two security roles, the service contract.
3. **The security work.** Tasks around the city that are also reasons to explore it (the vault, the guest list, the
   hall, the staff), side quests in between. Signs of the Beads' preparations, which the noble's paranoia keeps them
   from forcing.
4. **The auction.** The reveal, the heist, Osrid undermines it and ends up holding the shard.
5. **The pursuit north.** Acolytes along the road through the Ashlands; the Cardinal.
6. **The Labyrinth.** The chase ends at the Ashland fortress; Reid (and the sisters, a first meeting).
7. **Trial 2.** Smelt Badge, cap 34.
8. **Chapter close,** leading to Chapter 3 (the post-Trial 2 palace plot).

## Open questions for the user (to settle before stage 1)

Answers are recorded here when given.

**Needed for the maps (stage 1):**
1. **Names.** "Agustrei Heights" (as in the game and the bible; the notes also had Augustrei, Austriel, Augustriel)
   and "Thulemore" (the notes also had Thulmore)?
2. **Whose shard.** Note 1 has a minor noble owning and selling it; note 2 makes it Lord Thulemore's auction, a major
   house. A minor noble consigning it to Thulemore's sale (two households, two places), or is the paranoid seller Sir
   Novan himself?
3. **How Osrid ends up with it.** Given or paid to him openly (for instance as the contract's payment), or taken back
   from the cultists after their swap, so that the Thulemores never know the real one left? This decides whether the
   Beads need a hideout in the city, and how Cleo's story goes.
4. **"The labyrinth" and "the underground fortress".** The bible treats the Ashland Labyrinth as the fortress itself.
   Is the labyrinth a separate maze on the way (through the Ashlands or Mt. Ceram's caves) that ends at the fortress?
5. **What is open in Chapter 2.** Agustrei, the road north, Mt. Ceram; Route 0 west to Fennilahl closed (by what?);
   the Dune Path north of Mt. Ceram closed until later?

**Character basics:**
6. **"Paramour/squire".** Paramour means lover. Is Cleo Sir Novan's lover as well as his squire, or his squire only?
7. **Who knows it is a Shard.** Recommendation: nobody but Osrid; the catalogue calls it a dreamstone of rare clarity,
   and the Cardinal wants it as a strong dreamstone for Chi-Yu (keeps the bible's secrecy rule).

**Can wait (noted, not urgent):** cap 26 for the whole chapter (recommendation: keep it; growth through new species);
Glaive's G2 in this chapter or not; Reid's sisters met here (the bible recommends it); which guild the Thulemores are
tied to; Cardinal vs Bishop rank order; whether this chase seeds Goma's later choice of Mt. Ceram; whether Cleo fights
beside the player; updating the shard table's numbering and the atlas's old Trial 2 route.
