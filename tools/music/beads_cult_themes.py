"""The Beads Cult's music (user 2026-12-09: "the music I then want you to remix with more piano for Beads Of Ruin
cultists is villain MM 783. Then for battles, use a more piano focused remix of villain mm 650"; as for the Sword
Cult, "more piano and lighter orchestral elements" for the Cormoria empire era). Only the game's own instruments.

MUS_DR_ENCOUNTER_BEADS_CULT  MonoMyth's song 783 ("Spotted: Black Sands"), 150 bpm, a 9-bar loop:
  3 the square-wave tune (105, 118, 97) and 5 its stab (42, also in 9)   -> piano (crisp, voicegroup005)
  4 its square echo (82, 109, 94) and 9's wave arpeggio (89)             -> harp
  7 synth-brass stabs (62)                                                 -> pizzicato strings
  8 a held pad (85)                                                        -> the string section
  6 the bass (36)                                                          -> fingered bass
  1, 2 drums and noise hats                                                kept
MUS_DR_VS_BEADS_CULT  MonoMyth's song 650 ("Battle: Hostile Trainer"), 204 bpm, 56 bars:
  3 the square-wave lead (116, 121, 122) and 7's guitar (29)             -> piano
  4 a high square counter-line (100, 113, 99)                             -> flute
  5 a fast wave-channel line (89)                                         -> pizzicato strings
  8 an organ-like pad (17)                                                -> the string section
  9 the basses (36, 38)                                                   -> fingered bass
  6 strings, horn and oboe (48, 60, 69), 7's trumpet (56), 8's timpani (47), drums   kept (already orchestral)
Usage: python3 tools/music/beads_cult_themes.py"""
import os, sys, subprocess
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from voice_swap import ROOT, swap_voice, game_keysplit, credit, prune_samples, scale_volumes, STRINGS_KEYS
PORT = os.path.join(ROOT, 'tools', 'monomyth', 'port_song.py')
HARP = ('DirectSoundWaveData_sc88pro_harp', (255, 242, 51, 242))
PIZZ = ('DirectSoundWaveData_sc88pro_pizzicato_strings', (255, 216, 0, 165))
FLUTE = ('DirectSoundWaveData_sc88pro_flute', (255, 0, 255, 127))
BASS = ('DirectSoundWaveData_sc88pro_fingered_bass', (255, 253, 0, 149))

def build(song, label, piano, swaps, strings, what, volume=1.0):
    subprocess.run([sys.executable, PORT, str(song), label], check=True,
                   env=dict(os.environ, PORT_PIANO=piano, PORT_PIANO_VG='005'))
    for progs, (sample, adsr), note in swaps:
        for p in progs: swap_voice(label, p, sample, adsr, note)
    for p in strings: game_keysplit(label, p, 'voicegroup006', STRINGS_KEYS, 'strings', "the game's string section")
    print('%s: %d bytes of replaced samples dropped' % (label, prune_samples(label)))
    if volume != 1.0: scale_volumes(label, volume)       # headroom: the GBA's mixer wraps round past full scale
    credit(label, what)

if __name__ == '__main__':
    build(783, 'mus_dr_encounter_beads_cult', '105,118,97,42',
          [((82, 109, 94, 89), HARP, 'harp'), ((62,), PIZZ, 'pizzicato strings'), ((36,), BASS, 'fingered bass')], (85,),
          "The Beads Cult's encounter theme: tools/music/beads_cult_themes.py (piano, harp, pizzicato, the game's strings).",
          volume=float(os.environ.get('BEADS_ENC_VOLUME', '0.75')))
    build(650, 'mus_dr_vs_beads_cult', '116,121,122,29',
          [((100, 113, 99), FLUTE, 'flute'), ((89,), PIZZ, 'pizzicato strings'), ((36, 38), BASS, 'fingered bass')], (17,),
          "The Beads Cult's battle theme: tools/music/beads_cult_themes.py (piano-led, flute, pizzicato, the game's strings).")
