# Chapter 2 music: decisions so far

Chapter 1's music and the tools are in `claude/battle_music.md` (the Project) and its "Tools", "Crackle" and
"Recording" sections apply here too.

## Battle music

| Song | Constant | Who gets it | What it is |
|---|---|---|---|
| Cleo's banquet battle | `MUS_DR_VS_CLEO` (658) | `TRAINER_DR_CLEO_BANQUET` only: the friendly fight at Thulemore's banquet, the night before the auction. Other Knights keep the normal trainer theme (`GetBattleBGM`, `src/pokemon.c`, under `TRAINER_CLASS_KNIGHT`). | MonoMyth's song 704, "Battle: Elite Four" (credited in its jukebox to CCChiPtunes), at 164 bpm (user 2026-12-22: "the elite 4 fight music from MonoMyth or something"). Reworked onto the game's own instruments, in the piano and light-orchestra manner of the other battle themes: the square-wave tune and the guitar on the game's crisp piano, the fast arpeggios and bells on harp, the synth brass on pizzicato, the saw lead on flute, the bass on fingered bass, the choir pad, organ and MonoMyth's strings on the game's string section; drums, noise hi-hats and timpani kept. Volume at 80%. Made by `tools/music/cleo_battle.py`. About 20 KB (all of MonoMyth's 175 KB of chiptune samples dropped). **Approved** (user 2026-12-22: "I think it sounds great"). |

Checked (2026-12-22): recorded from the game (`assets/music_previews/mus_dr_vs_cleo_v1.mp3`, 75 s); the crackle check
over 90 s reads 0 wraps (largest jump 5,576 against the 6,750 that counts as one; peak level 13,076).

Recording without the old saved states: boot fresh to Pelluca Harbour (about 300 presses of A), `warpsilent` into
Pelluca House 1, `playbgm`, open the start menu, then read `g.em.get_audio()` each frame (the recipe in
`tools/playtest/rec_song.py`, which otherwise needs a scratch state from the regression walk).
