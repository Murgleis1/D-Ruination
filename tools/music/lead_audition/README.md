Lead-instrument audition for the trainer battle (user 2026-12-09: the Odyssey lead is "slightly too bright ... pick a
different more piano-ish synth lead").

- render.py   offline render of an M4A DirectSound instrument straight from a ROM's voicegroup, the engine's way
              (rate = the sample's freq field / 1024 x 2^((key-60)/12), linear interpolation, mixed at 13379 Hz,
              the voice's attack/decay/sustain/release stepped per frame)
- cands.py    the lead and key instruments of the battle themes studied (Odyssey 297, Crown 297, MonoMyth 770/790,
              Ghost Grey 332) and the game's pianos: brightness (spectral centroid) and envelope of each
- audition.py the Curves Ahead sax theme (bars 29-36, with bends and the echo) on seven of them, one after another
              -> assets/music/lead_audition_v1.mp3
An approximation of the game's mixer for comparing timbres; the chosen one is then checked in the game itself.
