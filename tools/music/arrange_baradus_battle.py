"""Baradus's battle theme, MUS_DR_VS_BARADUS (user 2026-12-09: Baradus should get his own battle theme, based on "His own
theme, as a battle", "piano + orchestra" like the Trial and cult themes).

His field theme (MUS_DR_BARADUS) is Ghost Grey's song 292, a slow intro in C minor: a chant of whole notes over Eb and
Bb in the bass and a low C pedal. Its phrases: C G Bb D (twice, the second ending D-Eb); C Bb G F G; Eb F C Bb C; and
the quiet harmony's rise C D Eb F G F. Here they are a battle: the same notes as half notes at 152 bpm, in C minor.
  intro (4 bars)  timpani and a low-string ostinato on C, horns on C and G, rising to G major
  A (8)           his first phrases in piano octaves over piano arpeggios, the string ostinato, timpani, light drums
  B (8)           the high phrase, horns a third below; then his rising line as the climb, landing on G major
  A' (8)          his phrases on strings and horns, the piano running in 16ths; B again; then the loop
The game's own orchestra only (voicegroup197: the battle voices with pizzicato and harp). Written as a MIDI file and
converted by mid2agb (sound/songs/midi/midi.cfg). Usage: python3 tools/music/arrange_baradus_battle.py"""
import os
import mido
ROOT = os.path.abspath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..'))
OUT = os.path.join(ROOT, 'codebase', 'sound', 'songs', 'midi', 'mus_dr_vs_baradus.mid')
TPB, TEMPO = 48, 152
BAR = 4 * TPB
NOTE = {n: i for i, n in enumerate(['C', 'C#', 'D', 'Eb', 'E', 'F', 'F#', 'G', 'Ab', 'A', 'Bb', 'B'])}
def p(name):                              # 'Bb4' -> MIDI number
    return 12 * (int(name[-1]) + 1) + NOTE[name[:-1]]
CHORD = {'Cm': ('C', 'Eb', 'G'), 'Bb': ('Bb', 'D', 'F'), 'Eb': ('Eb', 'G', 'Bb'), 'Fm': ('F', 'Ab', 'C'),
         'Ab': ('Ab', 'C', 'Eb'), 'G': ('G', 'B', 'D')}

# ---- the form: (melody [(note, beats)], chords [one a bar, or two a bar as (a, b)])
PH1 = [('C5', 2), ('G4', 2), ('Bb4', 2), ('D5', 2)]
PH2 = [('C5', 2), ('G4', 2), ('Bb4', 2), ('D5', 1.5), ('Eb5', .5)]
PH3 = [('C5', 2), ('Bb4', 2), ('G4', 2), ('F4', 2), ('G4', 4)]
PICK = [('G4', 1), ('Bb4', 1), ('C5', 1), ('D5', 1)]
PH4 = [('Eb5', 2), ('F5', 2), ('C5', 2), ('Bb4', 2), ('C5', 4)]
RISE = [('C5', 2), ('D5', 2), ('Eb5', 2), ('F5', 2), ('G5', 4), ('F5', 2), ('Eb5', 1), ('D5', 1)]
A = (PH1 + PH2 + PH3 + PICK, ['Cm', 'Bb', 'Cm', 'Bb', 'Cm', 'Bb', 'Cm', ('Ab', 'Bb')])
B = (PH4 + RISE, ['Eb', 'Fm', 'Cm', 'Ab', 'Bb', 'Eb', 'G', 'G'])
INTRO_CHORDS = ['Cm', 'Cm', 'Ab', 'G']
SECTIONS = [('A', A), ('B', B), ("A'", A), ('B2', B)]

parts = {k: [] for k in ('mel', 'mel2', 'arp', 'ost', 'pad', 'horn', 'timp', 'drum')}
def note(part, t, pitch, dur, vel): parts[part].append((int(t), pitch, max(1, int(dur)), vel))

def chords_of(chs):                       # [(start beat in section, chord name, beats)]
    out = []
    for i, c in enumerate(chs):
        if isinstance(c, tuple): out += [(i * 4, c[0], 2), (i * 4 + 2, c[1], 2)]
        else: out.append((i * 4, c, 4))
    return out

def accompany(t0, chs, mode):
    for beat, ch, beats in chords_of(chs):
        r, th, fi = (NOTE[x] for x in CHORD[ch])
        root2 = 36 + r if r <= 7 else 24 + r                       # the root in the second octave (C2..G2, Ab1..B1)
        t = t0 + beat * TPB
        for k in range(beats * 2):                                  # the string ostinato: 8ths, accents on 1 and the and of 2
            acc = k % 8 in (0, 3)
            note('ost', t + k * TPB // 2, root2 + (12 if k % 8 == 7 else 0), TPB // 2 - 8, 104 if acc else 76)
        for k in range(0, beats, 2):                                # timpani on 1 and 3
            note('timp', t + k * TPB, root2 + 12 if root2 < 40 else root2, TPB, 100 if k == 0 else 84)
        base = 48 + r                                               # piano broken chords around C3-C4
        tones = [base, base + (th - r) % 12, base + (fi - r) % 12, base + 12, base + 12 + (th - r) % 12]
        if mode == 'eighths':
            pat = [0, 2, 3, 1, 4, 3, 2, 1]
            for k in range(beats * 2): note('arp', t + k * TPB // 2, tones[pat[k % 8]], TPB // 2 - 2, 66 if k % 2 else 74)
        else:                                                       # A': running 16ths
            pat = [0, 1, 2, 3, 4, 3, 2, 1]
            for k in range(beats * 4): note('arp', t + k * TPB // 4, tones[pat[k % 8]], TPB // 4 - 1, 58 if k % 4 else 70)
        if mode != 'intro':                                         # a held pad: third and fifth, quiet
            for pc in (th, fi): note('pad', t, 60 + (pc - r) % 12 + r if (pc - r) % 12 + r < 12 else 48 + (pc - r) % 12 + r, beats * TPB - 4, 58)

def drums(t0, bars, crash=True):
    for b in range(bars):
        t = t0 + b * BAR
        note('drum', t, 36, TPB // 2, 92)                           # kick on 1, and on the and of 3
        note('drum', t + 5 * TPB // 2, 36, TPB // 2, 76)
        note('drum', t + TPB, 40, TPB // 2, 84)                     # orchestral snare on 2 and 4
        note('drum', t + 3 * TPB, 40, TPB // 2, 84)
        if b == bars - 1:                                           # a snare run into the next section
            for k in range(4): note('drum', t + 3 * TPB + k * TPB // 4, 40, TPB // 4, 64 + 8 * k)
    if crash: note('drum', t0, 57, BAR, 96)

def timp_roll(t_end):
    for k in range(16): note('timp', t_end - TPB * 4 + k * TPB // 4, 43, TPB // 4, 60 + k * 3)

def melody(t0, mel, part, octave, vel, double=True):
    t = t0
    for nm, beats in mel:
        d = int(beats * TPB)
        note(part, t, p(nm) + 12 * octave, d - 4, vel)
        if double: note(part, t, p(nm) + 12 * octave - 12, d - 4, vel - 18)
        t += d

def thirds_below(mel):                                              # a diatonic third under each note, C minor
    scale = [0, 2, 3, 5, 7, 8, 10]
    out = []
    for nm, beats in mel:
        m = p(nm); pc = m % 12
        i = min(range(7), key=lambda k: (pc - scale[k]) % 12)
        out.append((m - ((scale[i] - scale[(i - 2) % 7]) % 12), beats))
    return out

t = 0
# intro: timpani roll and ostinato on C, horns holding C and G, through Ab to G
accompany(t, INTRO_CHORDS, 'intro')
for b, (lo, hi) in enumerate([('C4', 'G4'), ('C4', 'G4'), ('C4', 'Eb4'), ('B3', 'D4')]):
    note('horn', t + b * BAR, p(lo), BAR - 4, 80); note('horn', t + b * BAR, p(hi), BAR - 4, 74)
timp_roll(t + 4 * BAR); note('drum', t, 57, BAR, 90)
t += 4 * BAR
LOOP = t
for name, (mel, chs) in SECTIONS:
    bars = len(chs)
    accompany(t, chs, '16ths' if name == "A'" else 'eighths')
    drums(t, bars)
    if name in ('A', 'B', 'B2'):
        melody(t, mel, 'mel', 0, 112)
    if name in ('B', 'B2'):                                         # horns a third under the high phrase and the climb
        tt = t
        for m, beats in thirds_below(mel): note('horn', tt, m, int(beats * TPB) - 4, 78); tt += int(beats * TPB)
    if name == "A'":                                                # the melody on strings, horns an octave under
        melody(t, mel, 'mel2', 0, 100, double=False)
        tt = t
        for nm, beats in mel: note('horn', tt, p(nm) - 12, int(beats * TPB) - 4, 76); tt += int(beats * TPB)
    if name in ('B', 'B2'): timp_roll(t + bars * BAR)
    t += bars * BAR
END = t

# ---- write: one MIDI track a part (mid2agb makes each its own track)
PROG = {'mel': 1, 'mel2': 48, 'arp': 1, 'ost': 48, 'pad': 48, 'horn': 60, 'timp': 47, 'drum': 0}
VOL = {'mel': 100, 'mel2': 92, 'arp': 70, 'ost': 84, 'pad': 56, 'horn': 78, 'timp': 92, 'drum': 80}
PAN = {'mel': 64, 'mel2': 72, 'arp': 52, 'ost': 60, 'pad': 76, 'horn': 84, 'timp': 64, 'drum': 64}
mid = mido.MidiFile(type=1, ticks_per_beat=TPB)
tm = mido.MidiTrack(); mid.tracks.append(tm)
tm.append(mido.MetaMessage('set_tempo', tempo=mido.bpm2tempo(TEMPO), time=0))
tm.append(mido.MetaMessage('text', text='[', time=LOOP))
tm.append(mido.MetaMessage('text', text=']', time=END - LOOP))
for ch, (part, notes) in enumerate((k, v) for k, v in parts.items() if v):
    tr = mido.MidiTrack(); mid.tracks.append(tr)
    ev = [(0, 0, mido.Message('program_change', channel=ch, program=PROG[part])),
          (0, 1, mido.Message('control_change', channel=ch, control=7, value=VOL[part])),
          (0, 2, mido.Message('control_change', channel=ch, control=10, value=PAN[part]))]
    for s, pitch, d, v in notes:
        ev.append((s, 4, mido.Message('note_on', channel=ch, note=pitch, velocity=v)))
        ev.append((s + d, 3, mido.Message('note_off', channel=ch, note=pitch, velocity=0)))
    ev.append((END, 5, mido.MetaMessage('end_of_track')))
    ev.sort(key=lambda e: (e[0], e[1])); last = 0
    for at, _, msg in ev:
        msg.time = at - last; last = at; tr.append(msg)
mid.save(OUT)
print('wrote %s: %d bars (%d intro + loop of %d), %.0f s a loop; parts %s'
      % (OUT, END // BAR, LOOP // BAR, (END - LOOP) // BAR, (END - LOOP) / TPB * 60 / TEMPO, {k: len(v) for k, v in parts.items()}))
