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


STRINGS_KEYS = [0] * 69 + [1] * 12 + [2] * 47           # voicegroup006's split (KeySplitTable2): its samples at C4, C5, C6
PIANO_KEYS = [0] * 55 + [1] * 15 + [2] * 21 + [3] * 37  # voicegroup005's split (KeySplitTable1): C3, C4, C5, C6


def game_keysplit(label, prog, vg, keys, name, note=''):
    """Give program PROG one of the game's own multi-sampled instruments: a key split over voicegroup VG (e.g.
    'voicegroup006', the strings) with its own copy of the key table (the game's tables are local to their file)."""
    p = os.path.join(C, 'sound', 'songs', label + '.s')
    lines = open(p).read().split('\n')
    i = lines.index(label + '_voices:') + 1
    span = lambda l: 1 if l.split('@')[0].count(',') >= 11 else 3
    for _ in range(prog): i += span(lines[i])
    old = lines[i:i + span(lines[i])]
    tab = '%s_%s_keys' % (label, name)
    lines[i:i + span(lines[i])] = ['\t.byte 0x40, 0, 0, 0   @ program %d: %s' % (prog, note or name), '\t.4byte ' + vg, '\t.4byte ' + tab]
    if tab + ':' not in lines:
        lines += ['', tab + ':', '\t.byte ' + ', '.join(str(x) for x in keys)]
    open(p, 'w').write('\n'.join(lines) + '\n')
    return old


def set_track_voice(label, track, old, new):
    """In track TRACK of a ported song, every VOICE OLD command (0xBD, OLD) becomes VOICE NEW."""
    p = os.path.join(C, 'sound', 'songs', label + '.s')
    lines = open(p).read().split('\n')
    start = lines.index('%s_%d:' % (label, track))
    end = next((k for k in range(start + 1, len(lines)) if re.match(r'%s_\d+:$' % re.escape(label), lines[k])
                or lines[k].startswith(label + '_voices') or lines[k] == '\t.align 2'), len(lines))
    toks = []                                                  # (line, position in line, value) of every byte
    for k in range(start, end):
        m = re.match(r'\t\.byte (.*)$', lines[k])
        if m: toks += [(k, j, int(v.strip(), 16)) for j, v in enumerate(m.group(1).split(','))]
    hits = [(toks[n + 1][0], toks[n + 1][1]) for n in range(len(toks) - 1) if toks[n][2] == 0xBD and toks[n + 1][2] == old]
    for k, j in hits:
        vals = re.match(r'\t\.byte (.*)$', lines[k]).group(1).split(',')
        vals[j] = ' 0x%02X' % new if j else '0x%02X' % new
        lines[k] = '\t.byte ' + ','.join(vals)
    open(p, 'w').write('\n'.join(lines) + '\n')
    return len(hits)


def prune_samples(label):
    """Drop what nothing in a ported song names any more once instruments were swapped for the game's: the
    sub-voicegroups and key tables of the replaced instruments, then the song's own samples only they named (and
    the samples' files), repeating until nothing changes. port_song.py writes each of these as its own block,
    separated by a blank line. Returns the sample bytes freed."""
    p = os.path.join(C, 'sound', 'songs', label + '.s')
    blocks = open(p).read().split('\n\n')
    freed = 0
    while True:
        names = []
        for b in blocks:
            m = re.search(r'^(%s_(?:group|keys|sample|wave)_\d+):$' % re.escape(label), b, re.M)
            names.append(m.group(1) if m else None)
        drop = None
        for i, n in enumerate(names):
            if n and not any(re.search(r'\b%s\b' % re.escape(n), re.sub(r'^\s*\.global .*$|^%s:$' % re.escape(n), '', b, flags=re.M))
                             for j, b in enumerate(blocks) if j != i):
                drop = i; break
        if drop is None: break
        m = re.search(r'\.incbin "([^"]+)"', blocks[drop])
        if m and os.path.exists(os.path.join(C, m.group(1))):
            freed += os.path.getsize(os.path.join(C, m.group(1))); os.remove(os.path.join(C, m.group(1)))
        del blocks[drop]
    open(p, 'w').write('\n\n'.join(blocks))
    return freed
