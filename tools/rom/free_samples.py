"""Remove the instrument samples no song in the game plays (2026-12-09; the user: "Start getting rid of the stuff you
mentioned in your plan to clear up more space as well, you have my permission").

Input: the JSON from tools/rom/sample_reach.py (rows marked 'unreached'). For each such sample:
  - every voice that names it (only voices no kept song reaches, by that analysis) becomes a silent placeholder of the
    same size, so no voicegroup's numbering or length changes:
      vanilla voicegroups (macros):   voice_square_1 60, 0, 0, 2, 0, 0, 15, 0   @ freed ...
      ported songs (raw bytes):       .byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused (freed ...)
  - its definition (label + .incbin) goes, and its files (.bin, and the .aif/.wav it is built from).
Usage: python3 tools/rom/free_samples.py /tmp/reach.json [--dry]"""
import os, re, sys, json, glob
ROOT = os.path.abspath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..'))
C = os.path.join(ROOT, 'codebase')
NOTE = 'freed 2026-12-09: no song plays it'
rows = json.load(open(sys.argv[1]))['rows']
names = {r[0] for r in rows if r[2] == 'unreached'}
dry = '--dry' in sys.argv
changed, deleted, voices = set(), [], 0

def save(p, t):
    changed.add(os.path.relpath(p, C))
    if not dry: open(p, 'w').write(t)

# 1. vanilla voicegroups: one macro line per voice
for p in sorted(glob.glob(os.path.join(C, 'sound', 'voicegroups', '*.inc'))):
    lines = open(p).read().split('\n'); hit = False
    for i, l in enumerate(lines):
        m = re.match(r'\s*voice_directsound\w*\s+[^,]+,\s*[^,]+,\s*(\w+)', l)
        if m and m.group(1) in names:
            lines[i] = '\tvoice_square_1 60, 0, 0, 2, 0, 0, 15, 0   @ was %s (%s)' % (m.group(1), NOTE); hit = True; voices += 1
    if hit: save(p, '\n'.join(lines))

# 2. ported songs: three lines per voice; and the songs' own sample definitions
for p in sorted(glob.glob(os.path.join(C, 'sound', 'songs', '*.s'))):
    lines = open(p).read().split('\n'); out = []; i = 0; hit = False
    while i < len(lines):
        l = lines[i]
        m = re.match(r'\s*\.4byte (\w+)\s*$', l)
        if m and m.group(1) in names and i > 0 and re.match(r'\s*\.byte 0x0[08],', out[-1] if out else '') \
                and i + 1 < len(lines) and re.match(r'\s*\.byte ', lines[i + 1]) and lines[i + 1].count(',') == 3:
            out[-1] = '\t.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused (was %s; %s)' % (m.group(1), NOTE)
            i += 2; hit = True; voices += 1; continue
        m = re.match(r'(\w+):\s*$', l)
        if m and m.group(1) in names and i + 1 < len(lines) and '.incbin' in lines[i + 1]:
            # drop "\t.align 2", "\t.global name" before it and the incbin after it
            while out and (out[-1].strip() in ('.align 2', '.global ' + m.group(1))): out.pop()
            if out and out[-1] == '': out.pop()
            f = re.search(r'"([^"]+)"', lines[i + 1]).group(1); deleted.append(f)
            i += 2; hit = True; continue
        out.append(l); i += 1
    if hit: save(p, '\n'.join(out))
    for l in out:
        m = re.match(r'\s*\.4byte (\w+)\s*$', l)
        assert not (m and m.group(1) in names), '%s still names %s' % (p, m.group(1))

# 3. direct_sound_data.inc
p = os.path.join(C, 'sound', 'direct_sound_data.inc'); t = open(p).read()
for n in sorted(names):
    m = re.search(r'\n\t\.align 2\n%s::\n\t\.incbin "([^"]+)"\n' % re.escape(n), t)
    if m: deleted.append(m.group(1)); t = t[:m.start()] + '\n' + t[m.end():]
save(p, t)

# 4. nothing may still name them
for p in glob.glob(os.path.join(C, 'sound', '**', '*.inc'), recursive=True) + glob.glob(os.path.join(C, 'sound', 'songs', '*.s')) if not dry else []:
    for n in names:
        assert not re.search(r'\b%s\b(?!\s*\()' % re.escape(n), re.sub(r'@[^\n]*', '', open(p).read())), '%s still names %s' % (p, n)

# 5. the files
nbytes = 0
for f in deleted:
    full = os.path.join(C, f)
    if os.path.exists(full): nbytes += os.path.getsize(full)
    stem = os.path.splitext(full)[0]
    for ext in ('.bin', '.aif', '.wav'):
        if os.path.exists(stem + ext) and not dry: os.remove(stem + ext)
print('%s: %d samples (%d KB), %d voices made silent placeholders, %d files changed' % (
    'would free' if dry else 'freed', len(deleted), nbytes // 1024, voices, len(changed)))
