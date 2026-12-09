"""The Trial battle theme, MUS_DR_VS_TRIAL (user 2026-12-09: Crown and Odyssey's boss music, "One of those is probably
a strong candidate for Trial battles like those with Kimaris"; then "Boss crown 340 with more piano is a strong basis
for Trial fights").

Pokemon Crown's song 340 (FireRed's Mewtwo battle slot), 152 bpm, 40 bars, looping from the start. Ten tracks:
  1 the lead, which changes instrument by section: synth riffs (30, 31) bars 4-23, a swelling synth tune (50)
    bars 24-31, fast runs (17) bars 32-39;   3 the same instruments as a counter-line, panned right
  2, 5 the bass (36), doubled     4, 7 backing lines (29, 17, 30)     6 brass and sax (56, 65), bars 5-23
  8 an arpeggio (7) and a little piano (0), with a drum or two     9, 10 drums
"More piano": the tune (50), the runs (17), the arpeggio (7) and the piano part (0) go on the game's piano (crisp,
voicegroup005, PORT_PIANO_VG=005, as Glaive's battle). The synth riffs, brass, bass and drums stay as they are, for
the drive. Credit: Pokemon Crown (its music).
Usage: python3 tools/music/trial_battle.py [LABEL]   (LABEL defaults to mus_dr_vs_trial)"""
import os, sys, subprocess
ROOT = os.path.abspath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..'))
LABEL = sys.argv[1] if len(sys.argv) > 1 else 'mus_dr_vs_trial'
CROWN = os.environ.get('CROWN_ROM', '/mnt/user-data/uploads/Crown.gba')
PIANO = '0,7,17,50'

if __name__ == '__main__':
    subprocess.run([sys.executable, os.path.join(ROOT, 'tools', 'monomyth', 'port_song.py'), '340', LABEL], check=True,
                   env=dict(os.environ, PORT_ROM=CROWN, PORT_TABLE='0x84A32CC', PORT_DIR='crown', PORT_CREDIT='Pokemon Crown',
                            PORT_PIANO=PIANO, PORT_PIANO_VG='005'))
    p = os.path.join(ROOT, 'codebase', 'sound', 'songs', LABEL + '.s'); t = open(p).read().split('\n')
    t.insert(2, "@ The Trial battle theme: tools/music/trial_battle.py: the tune, runs, arpeggio and piano part on the game's piano.")
    open(p, 'w').write('\n'.join(t))
    print('%s: Crown 340, more piano' % LABEL)
