"""Give one program of a song ported by tools/monomyth/port_song.py a different DirectSound voice (a sample already in
the game), and optionally transpose one of its tracks. Used for the remixes' new basses (citadel_theme.py does the
same inline; glaive_theme.py uses this).

In a ported song's voicegroup (<label>_voices:) a voice is three lines (type, pointer, envelope) and an unused slot
one 12-byte line; a track starts at <label>_<n>: with its VOL / KEYSH / VOICE commands."""
import os, re
ROOT = os.path.abspath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..'))
C = os.path.join(ROOT, 'codebase')


def swap_voice(label, prog, sample, adsr, note=''):
    p = os.path.join(C, 'sound', 'songs', label + '.s')
    lines = open(p).read().split('\n')
    i = lines.index(label + '_voices:') + 1
    span = lambda l: 1 if l.split('@')[0].count(',') >= 11 else 3
    for _ in range(prog): i += span(lines[i])
    old = lines[i:i + span(lines[i])]
    lines[i:i + span(lines[i])] = ['\t.byte 0x00, 60, 0, 0   @ program %d: %s' % (prog, note or sample), '\t.4byte %s' % sample,
                                   '\t.byte %d, %d, %d, %d' % tuple(adsr)]
    open(p, 'w').write('\n'.join(lines))
    return old


def transpose_track(label, track, semitones):
    p = os.path.join(C, 'sound', 'songs', label + '.s')
    t = open(p).read()
    m = re.search(r'(%s_%d:\n\t\.byte [^\n]*?0xBC, )0x([0-9A-F]{2})' % (label, track), t)
    assert m, 'no KEYSH at the start of track %d' % track
    t = t[:m.start(2) - 2] + '0x%02X' % ((int(m.group(2), 16) + semitones) & 0xFF) + t[m.end(2):]
    open(p, 'w').write(t)


def credit(label, line):
    p = os.path.join(C, 'sound', 'songs', label + '.s')
    t = open(p).read().split('\n')
    t.insert(2, '@ ' + line)
    open(p, 'w').write('\n'.join(t))


def import_keysplit(label, prog, rom, src_vg, src_prog, name, sdir, note=''):
    """Give program PROG of a ported song a key-split instrument brought from another game's ROM (its voicegroup
    SRC_VG, program SRC_PROG): the samples go to sound/ported/<sdir>/<name>/, the instrument's sub-voicegroup, key
    table and samples are appended to the song's file. Returns the replaced voice lines."""
    import sys
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    from port_lead import port
    R = open(rom, 'rb').read()
    body = port(R, src_vg, src_prog, name, sdir)
    p = os.path.join(C, 'sound', 'songs', label + '.s')
    lines = open(p).read().split('\n')
    i = lines.index(label + '_voices:') + 1
    span = lambda l: 1 if l.split('@')[0].count(',') >= 11 else 3
    for _ in range(prog): i += span(lines[i])
    old = lines[i:i + span(lines[i])]
    lines[i:i + span(lines[i])] = ['\t.byte 0x40, 0, 0, 0   @ program %d: %s' % (prog, note or name), '\t.4byte %s_group' % name,
                                   '\t.4byte %s_keys' % name]
    open(p, 'w').write('\n'.join(lines + body) + '\n')
    return old
