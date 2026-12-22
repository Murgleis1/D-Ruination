"""Cleo's banquet battle (user 2026-12-22: "The banquet fight could use the elite 4 fight music from MonoMyth or
something"): MonoMyth's song 704, "Battle: Elite Four" (CCChiPtunes), 164 bpm, in the piano and light-orchestra manner of
the game's other battle themes (user 2026-12-09: "more piano and lighter orchestral elements"). Only the game's own
instruments replace MonoMyth's chiptune ones:
  7 the square-wave tune (86, 104, 111) and 9's guitar (29)             -> piano (crisp, voicegroup005)
  8 the fast arpeggio line (87, 103) and the bells (112, also in 5)     -> harp
  9 synth brass (62)                                                     -> pizzicato strings
  9 a saw lead (81)                                                      -> flute
  6, 9 the bass (36)                                                     -> fingered bass
  3, 4, 5 the choir pad (52), 5's strings (48), 6 and 7's organ (17)    -> the game's string section
  0 drums, 1 noise hi-hats, 2 timpani (47)                              kept
-> MUS_DR_VS_CLEO (658). Usage: python3 tools/music/cleo_battle.py"""
import os, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from beads_cult_themes import build, HARP, PIZZ, FLUTE, BASS

if __name__ == '__main__':
    build(704, 'mus_dr_vs_cleo', '86,104,111,29',
          [((87, 103, 112), HARP, 'harp'), ((62,), PIZZ, 'pizzicato strings'), ((81,), FLUTE, 'flute'), ((36,), BASS, 'fingered bass')],
          (17, 48, 52),
          "Cleo's banquet battle: tools/music/cleo_battle.py (MonoMyth 704 'Battle: Elite Four' by CCChiPtunes; piano-led, harp, flute, pizzicato, the game's strings).",
          volume=float(os.environ.get('CLEO_VOLUME', '0.8')))
