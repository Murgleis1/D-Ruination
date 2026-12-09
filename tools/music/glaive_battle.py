"""Glaive's battle theme, MUS_DR_VS_GLAIVE (user 2026-12-09: "a piano remix with new synths of MonoMyth's gym leader
fight music"; then "the mm747 Kakugo theme is a very strong basis for Glaive's rival battle music once you properly
remix it with new instruments"). His entrance theme (MUS_DR_GLAIVE, tools/music/glaive_theme.py) is a different
song, for "a clear distinction"; the two share the Trinity 303 acid bass, so they still sound like the same man.

MonoMyth's song 747 (Kakugo's battle), 116 bpm, intro of 6.5 bars then the loop. Ten tracks:
  1 drum kit (0)                 kept
  2 square lead (6): doubles the tune, the 16th-note arpeggios and the shredding solo
                                 -> a sampled synth lead: MonoMyth's own battle lead (its song 770, program 31 of
                                    voicegroup 0x8E39494: five samples over a key split), brought in by
                                    voice_swap.import_keysplit
  3 bass (36), 8th notes         -> the Trinity 303 acid bass (Glaive's entrance theme's bass)
  4 piano (1): counter-melody and high fills          -> the game's piano
  5 the tune and its held chords (42, a bright synth) -> the game's piano: the piano leads, the synth doubles it
  6 distorted guitar (30), power chords               kept
  7 voice pad (53)               -> the synth of Glaive's entrance theme (MonoMyth 727's program 60: a sustained
                                    synth of the same brightness), PORT_FROM=53:727:60. Also the cheapest choice:
                                    747's own voice pad is five new samples, about 215 KB; this one the game has.
  8 strings (48) and e-piano (5), 9 trumpet (56), 10 noise hats (125)   kept
The piano is the game's own (voicegroup005, PORT_PIANO_VG=005): crisp, so the fast tune does not blur the way the
soft pedal piano of the field themes would.
Usage: python3 tools/music/glaive_battle.py [LABEL]   (LABEL defaults to mus_dr_vs_glaive)"""
import os, sys, subprocess
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from voice_swap import ROOT, swap_voice, import_keysplit, credit
LABEL = sys.argv[1] if len(sys.argv) > 1 else 'mus_dr_vs_glaive'
MONOMYTH = os.environ.get('MONOMYTH_ROM', '/home/claude/monomyth.gba')
PIANO = '42,1'
FROM = '53:727:60'
BASS_PROG, BASS = 36, ('DirectSoundWaveData_trinity_30303_mega_bass', (255, 178, 180, 165))
SYNTH_PROG, SYNTH_VG, SYNTH_SRC = 6, 0x8E39494, 31

if __name__ == '__main__':
    subprocess.run([sys.executable, os.path.join(ROOT, 'tools', 'monomyth', 'port_song.py'), '747', LABEL],
                   env=dict(os.environ, PORT_PIANO=PIANO, PORT_PIANO_VG='005', PORT_FROM=FROM), check=True)
    old = swap_voice(LABEL, BASS_PROG, BASS[0], BASS[1], 'the Trinity 303 acid bass, in place of the bass')
    assert old[0].lstrip().startswith('.byte 0x00'), 'program %d was not a sampled bass: %s' % (BASS_PROG, old)
    old = import_keysplit(LABEL, SYNTH_PROG, MONOMYTH, SYNTH_VG, SYNTH_SRC, LABEL + '_synth', 'monomyth',
                          "MonoMyth's battle synth lead (its song 770, program 31), in place of the square lead")
    assert old[0].lstrip().startswith('.byte 0x0A'), 'program %d was not the square lead: %s' % (SYNTH_PROG, old)
    credit(LABEL, "Glaive's battle theme: tools/music/glaive_battle.py: the tune and counter-melody on the game's piano, "
                  "MonoMyth's battle synth on the square lead, the Trinity 303 acid bass.")
    print('%s: MonoMyth 747, piano-led, synth lead, 303 bass' % LABEL)
