"""The Templar Citadel's theme, the Citadel and all its interiors with the Cathedral (user 2026-12-09; made first as
Mirroh's town theme, then moved: "For the Mirroh theme you just made...lets change it to the theme for the Templar
Citadel and all its interiors"): MonoMyth's North Edelweiss theme (its song 654, the user's "Edelweiss Labs"
music), piano-focused, with "a little haunting bass like you hear in a lot of Ghost Grey's tracks".

654 has five tracks: the tune (programs 18, 21), a string accompaniment (48), a quiet counter-line far left (69), a
harp (46) and a bass on the programmable wave (84). This ports it with tools/monomyth/port_song.py, the tune and the
harp on our soft pedal piano (PORT_PIANO=18,21,46), strings and counter-line kept, then gives the bass a Ghost Grey
voice in place of the wave:
  BASS=deliklaws  Ghost Grey's sustained bass from its battle theme (the Deliklaws fight's port, its sample 01),
                  attack 255, decay 0, sustain 255, release 196 as Ghost Grey has it
  BASS=baradus    the drone under Ghost Grey's new-game intro (Baradus's theme): the game's own SC-88 Pro trumpet
                  played very low (Ghost Grey plays it at C1), its envelope 255/0/193/127; the bassline an octave down
Usage: BASS=deliklaws|baradus python3 tools/music/citadel_theme.py [LABEL]      (LABEL defaults to mus_dr_citadel)
The user kept BASS=deliklaws."""
import os, sys, re, subprocess
ROOT = os.path.abspath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..'))
C = os.path.join(ROOT, 'codebase')
LABEL = sys.argv[1] if len(sys.argv) > 1 else 'mus_dr_citadel'
BASS = os.environ.get('BASS', 'deliklaws')
VOICES = {'deliklaws': ('mus_dr_deliklaws_sample_01', (255, 0, 255, 196), 0),
          'baradus': ('DirectSoundWaveData_sc88pro_trumpet_60', (255, 0, 193, 127), -12)}
BASS_PROG, BASS_TRACK = 84, 5


def main():
    env = dict(os.environ, PORT_PIANO='18,21,46')
    subprocess.run([sys.executable, os.path.join(ROOT, 'tools', 'monomyth', 'port_song.py'), '654', LABEL], env=env, check=True)
    p = os.path.join(C, 'sound', 'songs', LABEL + '.s')
    t = open(p).read()
    sample, adsr, shift = VOICES[BASS]
    # the bass voice: program 84 of the song's voicegroup (a voice is three lines: type, pointer, envelope; an unused
    # slot is one 12-byte line)
    lines = t.split('\n')
    i = lines.index(LABEL + '_voices:') + 1
    span = lambda l: 1 if l.split('@')[0].count(',') >= 11 else 3     # an unused slot is one 12-byte line
    for _ in range(BASS_PROG): i += span(lines[i])
    end = i + span(lines[i])
    assert lines[i].lstrip().startswith('.byte 0x0B'), 'program %d is not the wave bass: %s' % (BASS_PROG, lines[i])
    lines[i:end] = ['\t.byte 0x00, 60, 0, 0   @ the bass: Ghost Grey (%s)' % BASS, '\t.4byte %s' % sample,
                    '\t.byte %d, %d, %d, %d' % adsr]
    t = '\n'.join(lines)
    if shift:                                         # the bassline an octave down: its track's KEYSH
        m = re.search(r'(%s_%d:\n\t\.byte [^\n]*?0xBC, )0x([0-9A-F]{2})' % (LABEL, BASS_TRACK), t)
        assert m, 'no KEYSH at the start of the bass track'
        t = t[:m.start(2) - 2] + '0x%02X' % ((int(m.group(2), 16) + shift) & 0xFF) + t[m.end(2):]
    t = t.replace('@ Credit: MonoMyth (its music).', '@ Credit: MonoMyth (its music); the bass voice from Ghost Grey.\n'
                  '@ The Templar Citadel\'s theme: tools/music/citadel_theme.py (BASS=%s), the tune and harp on our soft pedal piano.' % BASS, 1)
    open(p, 'w').write(t)
    print('%s: 654 piano-focused, bass = %s (%s, ADSR %s, %+d semitones)' % (LABEL, BASS, sample, adsr, shift))


if __name__ == '__main__':
    main()
