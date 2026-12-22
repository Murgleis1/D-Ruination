# Chapter 2, the opening: teams (settled by the user 2026-12-22, in the game)

**The user's answers (2026-12-22):** 1. the Robbers as drafted ("That's correct for the robbers"); 2. **Ears is male;
only her Bruxish is female** (so her Farfetch'd is male); 3. **Robber Gerrit has Sandile and a Honchkrow** (no
Pawniard); 4. the banquet levels and the early moves stand ("Yeah Im happy with those"); 5. **the banquet fight plays
MonoMyth's Elite Four battle music** ("or something"): its song 704, "Battle: Elite Four" (CCChiPtunes), reworked onto
the game's piano and orchestra as `MUS_DR_VS_CLEO` (`tools/music/cleo_battle.py`; preview
`assets/music_previews/mus_dr_vs_cleo_v1.mp3`), played for `TRAINER_DR_CLEO_BANQUET` only (`GetBattleBGM`: other
Knights keep the normal trainer theme).

**In the game (2026-12-22):** `TRAINER_DR_GATE_ROBBER_HOBB` (288), `TRAINER_DR_GATE_ROBBER_GERRIT` (289),
`TRAINER_DR_CLEO_BANQUET` (290), `PARTNER_DR_CLEO_GATE` (6). The scenes that start them come with the Agustrei Heights
map. The text below is the draft as it was, with Gerrit's team corrected. Levels: the player starts Chapter 2 at about 26 under a cap of 29; Reid's team sits
at 27-29 (`docs/trial_teams_relevel.md`), Amethyst about 27-28. So the gate fight is gentle (an opening scene), and
Cleo's banquet team sits a step under Reid.

**A rule for the partner sets:** in a double battle some moves hit every Pokémon next to the user, the ally too.
Diggersby's Bulldoze and Farfetch'd's Brutal Swing would hit Osrid's own Pokémon, so Cleo's partner sets leave them
out; her banquet sets (a single battle) can use them.

**Species checked (2026-12-22):** no Dreamstone Ruination trainer uses Diggersby, Bunnelby, Galarian Farfetch'd,
Liepard, Stunky, Sandile or Pawniard. Bruxish appears only on Dreamstone Mysteries' leftover trainers (its champion,
Vilethorn, the old Pelluca gym), none of them ours.

## 1. The north gate: Osrid and Cleo against two thieves (a partner battle, `multi_2_vs_2`)

"Stop those men!" Two men robbing one of Lord Thulemore's attendants. **Class: Robber** (Burglar Fenwick's class; the
name fits a street thief). **Pictures:** the hooded, masked Goon and the big Marauder, so the pair look different side
by side. Names are placeholders.

**Robber Hobb** (pic: DR Goon), the quick one
- Liepard, Lv 25, Prankster: Fake Out / Pursuit / Torment / Sand Attack
- Stunky, Lv 24, Stench: Poison Gas / Screech / Fury Swipes / Feint

**Robber Gerrit** (pic: DR Marauder), the brute
- Sandile, Lv 25, Intimidate: Bite / Sand Tomb / Assurance / Mud-Slap
- Honchkrow, Lv 25, Super Luck: Wing Attack / Assurance / Haze / Night Shade (user: in place of Pawniard)

Thieves' Pokémon, low IVs (10s, as Chapter 1's Bandits), no items: four Pokémon against six, an opening the player
should win while getting to know Cleo's team. Intimidate and Fake Out make it a real double battle.

**Cleo, beside the player** (`PARTNER_DR_CLEO_GATE`; class Knight; back sprite `DR_CLEO`)
- **Ears** (Diggersby), shiny, Lv 26, **Huge Power**: Quick Attack / Mud Shot / Double Kick / Take Down
- Galarian Farfetch'd, Lv 25, Steadfast, @ Leek: Brick Break / Fury Cutter / Detect / Leer
- Bruxish, Lv 25, Strong Jaw: Bite / Aqua Jet / Confusion / Disable

Ears hits hard from the first turn (Huge Power doubles her Attack), so the player sees at once why she's Cleo's ace.
Brick Break is a TM move on Farfetch'd (it learns it at 40); the Leek raises its critical-hit rate, its signature item.

## 2. The banquet: the friendly fight (a single battle, the night before the auction)

**Knight Cleo** (`TRAINER_DR_CLEO_BANQUET`; pic `DR_CLEO`; Smart AI; music: to choose)
- Galarian Farfetch'd, Lv 27, Scrappy, @ Leek: Brutal Swing / Brick Break / Detect / Knock Off
- Bruxish, Lv 27, Strong Jaw, @ Mystic Water: Crunch / Aqua Jet / Psychic Fangs / Disable
- **Ears** (Diggersby), shiny, Lv 28, Huge Power, @ Silk Scarf: Swords Dance / Quick Attack / Bulldoze / Double Kick

Ears last, as her ace. Scrappy lets Farfetch'd's Fighting moves hit Ghost-types (a nod to how many Ghosts the player met
at the Necropolis). Psychic Fangs is a step ahead of Bruxish's level (it learns it at 41): it's Cleo's prize, a sign of
how good a trainer she is ("nearly Royal Officer calibre"). Knock Off is one level early (30). Swords Dance and Quick
Attack under Huge Power make Ears the threat the player has to plan for.

## Open for the user
1. The thieves' class (Robber) and names (Hobb, Gerrit: placeholders).
2. Ears's gender (not set anywhere yet).
3. Whether the gate fight should be harder (a third Pokémon each, or levels 26-27).
4. Cleo's banquet levels (27-28) and the moves a step ahead (Psychic Fangs, Knock Off).
5. Music for the banquet fight (a friendly duel: the usual trainer theme, or something of her own).
