"""Bring one instrument (a program of a song's voicegroup) out of another game's ROM, and make the trainer battle's
voicegroup: the vanilla battle voices (voicegroup119) with that instrument in place of one program.

Made for the Curves Ahead battle theme (user 2026-12-09: the lead should be "richer or more lush"; "study other
pokemon battle music in games like MonoMyth, Ghost Grey, Crown and Odyssey"). Their battle leads are sampled synths
or flutes, not the square wave, each with an echo track (the same notes 6-12 ticks later, quieter, often panned
the other way or detuned a little). Odyssey's trainer battle (its song 297, FireRed's trainer slot) leads with a
multi-sampled synth (program 30 of its voicegroup 0x8B30C5C: seven samples over a 22-way key split); that one is
brought here. Credit: Pokemon Odyssey (the lead instrument).

Eden's battle (user 2026-12-09: "an Eden battle variant with the odyssey battle keys as the lead") uses the same
song on Odyssey's battle keys (its program 80, the trainer battle's track 1) as program 79.

Writes sound/ported/<dir>/<label>/<label>_sample_NN.bin and sound/voicegroups/voicegroup196.inc (listed in
sound/voice_groups.inc): voicegroup119's 128 voices with each program DEST replaced by a brought instrument (a key
split over its own sub-voicegroup and key table, all in the same file).
Usage: python3 tools/music/port_lead.py ROM VOICEGROUP DIR PROGRAM:DEST:LABEL [PROGRAM:DEST:LABEL ...]
  as made: python3 tools/music/port_lead.py odyssey_v4_1.gba 0x8B30C5C odyssey 30:80:dr_battle_lead 80:79:dr_battle_keys"""
import os, sys, struct
ROOT = os.path.abspath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..'))
C = os.path.join(ROOT, 'codebase')
VG = 196


def port(R, vg, prog, label, sdir):
    """One key-split instrument -> (its voice line, the lines of its sub-voicegroup, key table and samples)."""
    u32 = lambda x: struct.unpack_from('<I', R, x)[0]
    o = lambda v: (v & 0x0FFFFFFF) - 0x08000000
    e = o(vg) + 12 * prog
    assert R[e] == 0x40, 'expects a key-split instrument'
    sub, tab = o(u32(e + 4)), o(u32(e + 8))
    keys = R[tab:tab + 128]
    used = sorted(set(keys))
    out_dir = os.path.join(C, 'sound', 'ported', sdir, label); os.makedirs(out_dir, exist_ok=True)
    samples, lines = {}, []
    for i in range(max(used) + 1):
        a = sub + 12 * i; b = R[a:a + 12]
        if i not in used or b[0] not in (0, 8):
            lines.append('\t.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused'); continue
        s = o(u32(a + 4))
        if s not in samples:
            assert R[s] == 0, 'compressed sample'
            name = '%s_sample_%02d' % (label, len(samples)); samples[s] = name
            open(os.path.join(out_dir, name + '.bin'), 'wb').write(R[s:s + 16 + u32(s + 12) + 1])
        lines += ['\t.byte 0x%02X, 0x%02X, 0x%02X, 0x%02X' % tuple(b[:4]), '\t.4byte %s' % samples[s],
                  '\t.byte ' + ', '.join('0x%02X' % x for x in b[8:12])]
    body = ['', '\t.align 2', '%s_group:' % label] + lines + ['', '%s_keys:' % label, '\t.byte ' + ', '.join(str(x) for x in keys)]
    for s, name in samples.items():
        body += ['', '\t.align 2', '\t.global ' + name, name + ':', '\t.incbin "sound/ported/%s/%s/%s.bin"' % (sdir, label, name)]   # global: other ports may share it
    size = sum(os.path.getsize(os.path.join(out_dir, n + '.bin')) for n in samples.values())
    print('  program %d -> %s: %d splits, %d samples (%d bytes)' % (prog, label, len(used), len(samples), size))
    return body


def main(rom, vg, sdir, specs):
    R = open(rom, 'rb').read()
    voices, n = [], 119              # voicegroup119 has 91 voices; higher programs run on into the next ones
    while len(voices) < 128:
        base = open(os.path.join(C, 'sound', 'voicegroups', 'voicegroup%d.inc' % n)).read().splitlines()
        voices += [l for l in base if l.strip().startswith('voice_')]; n += 1
    voices = voices[:128]
    body, names = [], []
    for prog, dest, label in specs:
        voices[dest] = '\tvoice_keysplit %s_group, %s_keys   @ ported: %s program %d' % (label, label, os.path.basename(rom), prog)
        body += port(R, vg, prog, label, sdir); names.append('program %d %s (its program %d)' % (dest, label, prog))
    txt = ['@ voicegroup%d: the trainer battles (MUS_DR_TRAINER_BATTLE, MUS_DR_VS_EDEN: Curves Ahead): voicegroup119 (the' % VG,
           '@ vanilla battle voices) with instruments from Pokemon Odyssey\'s trainer battle (its song 297): ' + '; '.join(names) + '.',
           '@ Brought by tools/music/port_lead.py. Credit: Pokemon Odyssey (the lead instruments).',
           '\t.align 2', 'voicegroup%d::' % VG] + voices + body
    open(os.path.join(C, 'sound', 'voicegroups', 'voicegroup%d.inc' % VG), 'w').write('\n'.join(txt) + '\n')
    inc = os.path.join(C, 'sound', 'voice_groups.inc'); t = open(inc).read()
    line = '.include "sound/voicegroups/voicegroup%d.inc"' % VG
    if line not in t: open(inc, 'w').write(t.rstrip('\n') + '\n' + line + '\n')
    print('wrote voicegroup%d' % VG)


if __name__ == '__main__':
    a = sys.argv[1:]
    main(a[0], int(a[1], 0), a[2], [(int(p), int(d), l) for p, d, l in (s.split(':') for s in a[3:])])
