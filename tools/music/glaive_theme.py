"""Glaive's entrance theme, when he shows up in the overworld (user 2026-12-09: "MM 727 ... piano and new synth-bass
mix focus"; his battle theme is a separate song, for "a clear distinction").

MonoMyth's song 727 (the Necropolis's music until 2026-12-09) has eight tracks: high cymbals, a square-wave lead
(programs 80, 81, 109) and a square-wave harmony (103, 104, 112), a bass on the programmable wave (83), a quiet string
pad (48), a plucked part (45), a low pluck (47), and a synth doubling the harmony (17, 18, 60). This ports it with
tools/monomyth/port_song.py, the lead and the harmony on our soft pedal piano, and gives the wave bass a synth bass:
  BASS=sc88     the game's SC-88 Pro synth bass, its vanilla envelope (255, 252, 0, 115: struck, fading)
  BASS=303      the game's Trinity "30303 mega bass" (a TB-303 style acid bass), its vanilla envelope
                (255, 178, 180, 165: held)
Usage: BASS=303|sc88 python3 tools/music/glaive_theme.py [LABEL]   (BASS defaults to 303, the user's pick; LABEL to mus_dr_glaive)"""
import os, sys, subprocess
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from voice_swap import ROOT, swap_voice, credit
LABEL = sys.argv[1] if len(sys.argv) > 1 else 'mus_dr_glaive'
BASS = os.environ.get('BASS', '303')   # user 2026-12-09: "entrance B 303 bass sounds better"
VOICES = {'sc88': ('DirectSoundWaveData_sc88pro_synth_bass', (255, 252, 0, 115)),
          '303': ('DirectSoundWaveData_trinity_30303_mega_bass', (255, 178, 180, 165))}
PIANO = '80,81,109,103,104,112'
BASS_PROG = 83

if __name__ == '__main__':
    subprocess.run([sys.executable, os.path.join(ROOT, 'tools', 'monomyth', 'port_song.py'), '727', LABEL],
                   env=dict(os.environ, PORT_PIANO=PIANO), check=True)
    sample, adsr = VOICES[BASS]
    old = swap_voice(LABEL, BASS_PROG, sample, adsr, 'the synth bass (%s), in place of the wave bass' % BASS)
    assert old[0].lstrip().startswith('.byte 0x0B'), 'program %d was not the wave bass: %s' % (BASS_PROG, old[0])
    credit(LABEL, "Glaive's entrance theme: tools/music/glaive_theme.py (BASS=%s), the lead and harmony on our soft pedal piano." % BASS)
    print('%s: MonoMyth 727, piano lead and harmony, synth bass %s' % (LABEL, BASS))
