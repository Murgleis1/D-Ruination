"""The Sword Cult's music (user 2026-12-09: "Villain odyssey 283 is ideal for the Swords Of Ruin encounter music. for
their battle music, use villain mm 825. I want both of these themes remixed with more piano focused instrumentation
... more piano and lighter orchestral elements make this game feel more like the actual Cormoria empire era").
Every new instrument is one the game already has (the SC-88 Pro orchestra of vanilla Emerald), so they cost no samples.

MUS_DR_ENCOUNTER_SWORD_CULT  Pokemon Odyssey's song 283 (FireRed's Team Rocket encounter slot), a 6-bar loop for
  strings alone at 126 bpm: track 1 the tune and track 3 its harmony now on the game's piano (crisp, voicegroup005);
  track 2, the held bass, on the game's string section (voicegroup006) in place of Odyssey's own strings.
MUS_DR_VS_SWORD_CULT  MonoMyth's song 825 ("Battle: Black Sands"), 116 bpm, 33 bars:
  1 the lead (a bright synth, 42, and a trumpet, 56)         -> piano
  6 its piano chords (1) and e-piano (4)                     -> piano (the same crisp one)
  2 a square-wave pad (104); 4 synth brass (62) and a synth pad (85, also in 7)   -> the string section
  5 a sax counter-line (65)                                  -> flute
  3 the bass: a square (81, also in 7) and a sampled bass (36) -> pizzicato strings; the sampled bass kept
    (2026-12-09: the game's fingered bass crackled on this song's hard low notes; the user heard it, and putting
    MonoMyth's own bass back was the one change that took every click away)
  7 a wave-channel line (88)                                 -> harp
  8 the drums                                                kept
Usage: python3 tools/music/sword_cult_themes.py"""
import os, sys, subprocess
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from voice_swap import ROOT, swap_voice, game_keysplit, set_track_voice, credit, prune_samples, scale_volumes, STRINGS_KEYS, PIANO_KEYS
PORT = os.path.join(ROOT, 'tools', 'monomyth', 'port_song.py')
ODYSSEY = os.environ.get('ODYSSEY_ROM', '/mnt/user-data/uploads/odyssey_v4_1.gba')

def encounter(label='mus_dr_encounter_sword_cult'):
    subprocess.run([sys.executable, PORT, '283', label], check=True,
                   env=dict(os.environ, PORT_ROM=ODYSSEY, PORT_TABLE='0x932C700', PORT_DIR='odyssey', PORT_CREDIT='Pokemon Odyssey'))
    for trk in (1, 3): assert set_track_voice(label, trk, 48, 1) >= 1, 'track %d had no VOICE 48' % trk
    game_keysplit(label, 1, 'voicegroup005', PIANO_KEYS, 'piano', "the game's piano, for the tune and its harmony")
    game_keysplit(label, 48, 'voicegroup006', STRINGS_KEYS, 'strings', "the game's string section, for the held bass")
    print('%s: %d bytes of replaced samples dropped' % (label, prune_samples(label)))
    credit(label, "The Sword Cult's encounter theme: tools/music/sword_cult_themes.py (piano, the game's strings).")

def battle(label='mus_dr_vs_sword_cult', keep=()):
    """keep: programs to leave as MonoMyth had them (for tests)"""
    piano = ','.join(str(p) for p in (42, 56, 1, 4) if p not in keep)
    subprocess.run([sys.executable, PORT, '825', label], check=True,
                   env=dict(os.environ, PORT_PIANO=piano, PORT_PIANO_VG='005'))
    for prog in [p for p in (104, 62, 85) if p not in keep]:
        game_keysplit(label, prog, 'voicegroup006', STRINGS_KEYS, 'strings', "the game's string section")
    for prog, sample, adsr, note in ((65, 'DirectSoundWaveData_sc88pro_flute', (255, 0, 255, 127), "the game's flute, for the sax line"),
                                     (81, 'DirectSoundWaveData_sc88pro_pizzicato_strings', (255, 216, 0, 165), 'pizzicato strings, for the square'),
                                     (88, 'DirectSoundWaveData_sc88pro_harp', (255, 242, 51, 242), 'harp, for the wave line')):
        if prog not in keep: swap_voice(label, prog, sample, adsr, note)
    print('%s: %d bytes of replaced samples dropped' % (label, prune_samples(label)))
    # headroom (2026-12-09, the crackle the user heard): the GBA's mixer wraps round when the voices sum past full
    # scale, and this song's full-velocity piano chords (tracks 1 and 6) stacked up past it every other bar
    scale_volumes(label, float(os.environ.get('SC_VOLUME', '0.65')))
    scale_volumes(label, float(os.environ.get('SC_PIANO_VOLUME', '0.5')), tracks=(1, 6))
    credit(label, "The Sword Cult's battle theme: tools/music/sword_cult_themes.py (piano-led, the game's strings, flute, harp, pizzicato).")

if __name__ == '__main__':
    encounter(); battle()
