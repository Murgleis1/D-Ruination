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
    """In track TRACK of a ported song, every VOICE OLD becomes VOICE NEW, including VOICE changes written as running
    status (a byte below 0x80 where a command is due repeats the last command), read the way the engine reads them."""
    return _walk_args(label, 0xBD, lambda v: new if v == old else v, (track,))


def _walk_args(label, cmd, fn, tracks=None):
    """Read a ported song's track bytes the way the engine does (commands, their arguments, running status) and
    replace every argument of command CMD by fn(argument), in TRACKS only if given. Returns how many changed."""
    p = os.path.join(C, 'sound', 'songs', label + '.s')
    lines = open(p).read().split('\n')
    start = lines.index(label + '_tracks:'); end = lines.index(label + '_voices:')
    owner, cur = {}, None
    for k in range(start, end):
        m = re.match(r'%s_(\d+):$' % re.escape(label), lines[k])
        if m: cur = int(m.group(1))
        owner[k] = cur
    toks = []
    for k in range(start, end):
        m = re.match(r'\t\.byte (.*)$', lines[k])
        if m: toks += [[k, j, int(v.strip(), 16)] for j, v in enumerate(m.group(1).split(','))]
    i, last, n = 0, None, 0
    def arg(tok):
        nonlocal n
        if tracks is None or owner[tok[0]] in tracks:
            v = fn(tok[2])
            if v != tok[2]: tok[2] = v; tok.append('changed'); n += 1
    while i < len(toks):
        b = toks[i][2]
        if b < 0x80:                                   # running status: the last command again, this byte its argument
            if last == cmd: arg(toks[i]); i += 1
            elif last is not None and 0xBA <= last <= 0xCC: i += 1
            elif last is not None and last >= 0xCE:
                i += 1
                for _ in range(2):
                    if i < len(toks) and toks[i][2] < 0x80: i += 1
            else: i += 1
            continue
        if b <= 0xB0 or b in (0xB1, 0xB2, 0xB3, 0xB4): i += 1; continue     # waits, FINE, GOTO/PATT (pointer apart), PEND
        if b == 0xB5: i += 2; continue                                       # REPT count (pointer apart)
        if b == 0xB9: i += 4; continue                                       # MEMACC
        if 0xBA <= b <= 0xCC:
            last = b
            if b == cmd and i + 1 < len(toks) and toks[i + 1][2] < 0x80: arg(toks[i + 1])
            i += 2; continue
        if b == 0xCD: i += 3; continue                                       # XCMD
        last = b; i += 1                                                     # EOT, TIE, notes: up to 3 arguments
        for _ in range(3 if b >= 0xCF else 1):
            if i < len(toks) and toks[i][2] < 0x80: i += 1
            else: break
    for k, j, v, *changed in toks:
        if not changed: continue
        vals = re.match(r'\t\.byte (.*)$', lines[k]).group(1).split(',')
        vals[j] = (' ' if j else '') + '0x%02X' % v
        lines[k] = '\t.byte ' + ','.join(vals)
    open(p, 'w').write('\n'.join(lines))
    return n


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


def scale_volumes(label, factor, tracks=None):
    """Scale every volume a ported song's tracks set by FACTOR (only TRACKS, if given), running-status volume ramps
    included. The GBA's mixer adds the sampled voices into 8-bit lanes with no clamping (m4a_1.s: add r6, r1, r6,
    ror 8), so a mix that sums past full scale wraps round and crackles (2026-12-09, the Sword Cult battle)."""
    return _walk_args(label, 0xBE, lambda v: max(1, min(127, round(v * factor))), tracks)


def piano_with_low_hits(label, prog, low_sample, low_adsr, below=24, note=''):
    """Program PROG becomes the game's piano, except keys below BELOW, which play LOW_SAMPLE unpitched (at its own
    rate, as drums do): for a synth whose lowest keys were effect hits (2026-12-09, Crown 340's lead)."""
    p = os.path.join(C, 'sound', 'songs', label + '.s')
    lines = open(p).read().split('\n')
    i = lines.index(label + '_voices:') + 1
    span = lambda l: 1 if l.split('@')[0].count(',') >= 11 else 3
    for _ in range(prog): i += span(lines[i])
    grp, tab = '%s_pianohits_group' % label, '%s_pianohits_keys' % label
    lines[i:i + span(lines[i])] = ['\t.byte 0x40, 0, 0, 0   @ program %d: %s' % (prog, note or 'piano, its lowest keys hits'),
                                   '\t.4byte ' + grp, '\t.4byte ' + tab]
    if grp + ':' not in lines:
        lines += ['', '\t.align 2', grp + ':',
                  '\t.byte 0x08, 60, 0, 0', '\t.4byte ' + low_sample, '\t.byte %d, %d, %d, %d' % tuple(low_adsr)]
        for s, adsr in (('48', (255, 252, 0, 239)), ('60', (255, 250, 0, 221)), ('72', (255, 250, 0, 221)), ('84', (255, 247, 0, 221))):
            lines += ['\t.byte 0x00, 60, 0, 0', '\t.4byte DirectSoundWaveData_sc88pro_piano1_' + s, '\t.byte %d, %d, %d, %d' % adsr]
        keys = [0 if k < below else PIANO_KEYS[k] + 1 for k in range(128)]
        lines += ['', tab + ':', '\t.byte ' + ', '.join(str(x) for x in keys)]
    open(p, 'w').write('\n'.join(lines) + '\n')
