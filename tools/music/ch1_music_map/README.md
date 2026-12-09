Chapter 1 music map (2026-12-09): every piece of music in Chapter 1, by area in story order, for the user to listen
to and annotate. Published as the artifact "Chapter 1 Music Map" (index.html + audio/<song>.mp3).

- songs.txt      the songs and how many seconds of each to record
- record_all.sh  records each from the game (/tmp/rec_song.py; run the regression walk first so the state is fresh)
- index.html     the page: a lane chart of who owns each place's music, then each area's cues with players and
                 notes; "Copy all notes" gathers the notes for pasting back
The inventory came from each Chapter 1 map's music, every playbgm in the chapter's scripts, the trainer classes'
battle music (GetBattleBGM) and their "spotted" intro music (src/data/trainers.party).
