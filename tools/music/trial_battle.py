"""The Trial battle theme, MUS_DR_VS_TRIAL (user 2026-12-09: "Boss crown 340 with more piano is a strong basis for Trial
fights"; then, of the first version, "the trial battle theme synth sounds are annoying. I said I wanted it more
piano focused also"). Version 2: every synth gone, piano and the game's light orchestra in their place.

Pokemon Crown's song 340 (FireRed's Mewtwo battle slot), 152 bpm, 40 bars, looping from the start. Ten tracks:
  1 the lead: synth riffs (30, 31) bars 4-23, a swelling synth tune (50) bars 24-31, fast runs (17) bars 32-39
                                                   -> all on the game's piano; 30 and 31's lowest keys (below C1)
                                                      were synth effect hits: now a timpani hit at its own pitch
  3 the same programs as a counter-line, panned right  -> the game's string section (its own programs 121-124)
  4, 7 a fast synth riff (29), runs (17), the low hits (30) -> pizzicato strings; piano; timpani hits
  6 brass and a sax-like synth (56, 65); 56 also high in 3 and 7 -> flute; the string section
  8 an arpeggio (7) and a little piano (0)         -> the game's piano
  2, 5 the bass (36), doubled; 9, 10 drums          kept (5, the louder double, a little quieter: headroom)
The GBA's mixer wraps round when the voices sum past full scale (the Sword Cult battle's crackle, 2026-12-09), so the
track volumes are set so tools/playtest/wrap_check.py finds no wraps. Credit: Pokemon Crown (its music).
Usage: python3 tools/music/trial_battle.py [LABEL]   (LABEL defaults to mus_dr_vs_trial)"""
import os, sys, subprocess
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from voice_swap import (ROOT, swap_voice, game_keysplit, set_track_voice, piano_with_low_hits, prune_samples,
                        scale_volumes, credit, STRINGS_KEYS)
LABEL = sys.argv[1] if len(sys.argv) > 1 else 'mus_dr_vs_trial'
CROWN = os.environ.get('CROWN_ROM', '/mnt/user-data/uploads/Crown.gba')
VOLUME = float(os.environ.get('TRIAL_VOLUME', '0.8'))            # every track
TIMPANI = ('DirectSoundWaveData_sc88pro_timpani', (255, 246, 0, 226))

if __name__ == '__main__':
    subprocess.run([sys.executable, os.path.join(ROOT, 'tools', 'monomyth', 'port_song.py'), '340', LABEL], check=True,
                   env=dict(os.environ, PORT_ROM=CROWN, PORT_TABLE='0x84A32CC', PORT_DIR='crown', PORT_CREDIT='Pokemon Crown',
                            PORT_PIANO='0,7,17,50', PORT_PIANO_VG='005'))
    for old, new in ((31, 121), (30, 122), (50, 123), (17, 124)):          # the counter-line gets its own programs
        set_track_voice(LABEL, 3, old, new)
    for p in (121, 122, 123, 124, 65):
        game_keysplit(LABEL, p, 'voicegroup006', STRINGS_KEYS, 'strings', "the game's string section")
    for p in (30, 31):
        piano_with_low_hits(LABEL, p, TIMPANI[0], TIMPANI[1], 24, "the game's piano; its lowest keys a timpani hit")
    swap_voice(LABEL, 29, 'DirectSoundWaveData_sc88pro_pizzicato_strings', (255, 216, 0, 165), 'pizzicato strings, for the synth riff')
    swap_voice(LABEL, 56, 'DirectSoundWaveData_sc88pro_flute', (255, 0, 255, 127), 'flute, for the synth brass')
    print('%s: %d bytes of replaced samples dropped' % (LABEL, prune_samples(LABEL)))
    scale_volumes(LABEL, VOLUME)
    scale_volumes(LABEL, 0.75, tracks=(5,))
    credit(LABEL, "The Trial battle theme v2: tools/music/trial_battle.py (no synths: piano, strings, pizzicato, flute, timpani).")
    print('%s: Crown 340, piano and the game orchestra, volume x%.2f' % (LABEL, VOLUME))
