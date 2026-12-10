"""The end of Chapter 1 (user 2026-12-09: "a more piano-focused version of r13 D mm733 ironbark plateau would work for
the return through the time slip and the close of chapter 1 sequence in the chapel through Osrid flying off").
Only the game's own instruments; the direction is "more piano and lighter orchestral elements" (the Cormoria empire era).

MUS_DR_CHAPTER1_FINALE  MonoMyth's song 733 ("Ironbark Plateau"), 102 bpm, a 28-bar loop:
  1 the square-wave tune (119) and 3 its lower line (116)         -> our soft pedal piano (voicegroup195)
  5 the plucked ostinato under it (4)                              -> the game's crisp piano (FINALE_OSTINATO=piano,
                                                                      the default) or harp (FINALE_OSTINATO=harp)
  2 the wave-channel pad (88)                                      -> the game's string section
  6 the whistle (78)                                               -> flute
  6 strings, harp, timpani (48, 46, 47), 2 horn (60), 7 strings, bells and low strings (48, 14, 41), 4 piano hits (1),
    the drum kit (0)                                               kept (already orchestral)
Plays from the return to the chapel (PellucaTemplarHall) through Cadmus's farewell at the harbour and the Braviary's
flight, fading out with the white screen (dr_finale.c, DrChapter1End).
Usage: python3 tools/music/finale_theme.py [label]     (FINALE_OSTINATO=harp for the harp variant)"""
import os, sys, subprocess
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from voice_swap import ROOT, swap_voice, game_keysplit, credit, prune_samples, scale_volumes, PIANO_KEYS, STRINGS_KEYS
PORT = os.path.join(ROOT, 'tools', 'monomyth', 'port_song.py')
HARP = ('DirectSoundWaveData_sc88pro_harp', (255, 242, 51, 242))
FLUTE = ('DirectSoundWaveData_sc88pro_flute', (255, 0, 255, 127))

def build(label, ostinato='piano', volume=1.0):
    subprocess.run([sys.executable, PORT, '733', label], check=True, env=dict(os.environ, PORT_PIANO='119,116'))
    if ostinato == 'harp':
        swap_voice(label, 4, *HARP, note='harp (the ostinato)')
    else:
        game_keysplit(label, 4, 'voicegroup005', PIANO_KEYS, 'piano', "the game's crisp piano (the ostinato)")
    game_keysplit(label, 88, 'voicegroup006', STRINGS_KEYS, 'strings', "the game's string section (was a wave pad)")
    swap_voice(label, 78, *FLUTE, note='flute (was a whistle)')
    print('%s: %d bytes of replaced samples dropped' % (label, prune_samples(label)))
    if volume != 1.0: scale_volumes(label, volume)       # headroom: the GBA's mixer wraps round past full scale
    credit(label, "The end of Chapter 1: tools/music/finale_theme.py (MonoMyth's Ironbark Plateau on piano, the game's "
                  "strings and flute).")

if __name__ == '__main__':
    build(sys.argv[1] if len(sys.argv) > 1 else 'mus_dr_chapter1_finale', os.environ.get('FINALE_OSTINATO', 'piano'),
          float(os.environ.get('FINALE_VOLUME', '1.0')))
