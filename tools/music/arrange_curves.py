"""The trainer battle theme, third source (user 2026-12-09): "Curves Ahead" (assets/music/src/curves_ahead.mid, a
sequenced multitrack credited "by Andres Chait"), thinned for the GBA (the user found the last one "too busy") and
sped up to battle pace. The source is 98 bpm, 4/4 after a one-beat pickup, cleanly on sixteenths.

Form (bars counted after the pickup): 1-8 drums and bass; 9-28 the groove (organ, clav, guitar); 29-40 the sax
theme; 41-52 the brass section; 53-92 solos (guitar, sax); 93-112 the theme again; 113-140 a vamp. The game plays
INTRO (bars 1-28 with the pickup: drums and bass, the groove, the lead-in) once, then loops LOOP, 29-96 (the theme,
the brass, the solos, the theme's return: user 2026-12-09, "Bar 1, loop 29-96", "keep the solos"): bar 96's chords
match bar 28's (0.92), so it closes back into 29. (A shorter loop, 21-48, also closes: bar 48 matches bar 20.)
Parts kept (the clav and both guitars are dropped: they made it busy):
  lead     the melody: the sax, the electric guitar's solos where the sax is silent, the guitar's tune (before the
           sax enters) where both are, every channel of each (the second channels hold bent scoops), the top note where two
           sound together; each note with its own channel's bends (range 8 semitones)        Odyssey's synth lead (80)
  echo     the lead again, 10 engine ticks later, quieter, panned the other way and a hair sharp, both with a light
           delayed vibrato: how MonoMyth, Ghost Grey, Crown and Odyssey make their battle leads full    (80)
  brass    the trumpets, up to three                                                          trumpet (56)
  organ    the organ, at most three notes at once                                             organ (17)
  strings  the strings' few held chords, two notes, quiet                                               strings (48)
  bass     the bass                                                                           fingered bass (33)
  drums    kick, snares, toms, crashes; the hats on the eighths only (the source's run of sixteenths between two
           hat keys was the busiest thing in it); side-stick to the clap                     the game's kit (0)
Voices: voicegroup196 (tools/music/port_lead.py: the vanilla battle voices with Odyssey's lead synth as program 80).
Eden's battle (user 2026-12-09): the same song with Odyssey's battle keys as the lead (and its echo), program 79:
  SONG=mus_dr_vs_eden LEAD=79 python3 tools/music/arrange_curves.py
Usage: TEMPO=147 python3 tools/music/arrange_curves.py [INTRO_FIRST INTRO_LAST LOOP_FIRST LOOP_LAST]"""
import os, sys, collections
import mido
ROOT = os.path.abspath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..'))
SRC = os.path.join(ROOT, 'assets', 'music', 'src', 'curves_ahead.mid')
SONG = os.environ.get('SONG', 'mus_dr_trainer_battle')     # mus_dr_vs_eden: Eden's variant
OUT = os.path.join(ROOT, 'codebase', 'sound', 'songs', 'midi', SONG + '.mid')
LEAD = int(os.environ.get('LEAD', '80'))   # the lead's program in voicegroup196: 80 Odyssey's battle lead, 79 its keys
TEMPO = float(os.environ.get('TEMPO', '134'))  # user 2026-12-09: 147 was "a tad too fast", 8% slower (the engine plays 147 as 146)
a = [int(x) for x in sys.argv[1:5]] if len(sys.argv) > 4 else [1, 28, 29, 96]
INTRO, LOOP = (a[0], a[1]), (a[2], a[3])
PICKUP = 480                                             # one beat of 1/4 before bar 1
SRC_TRACK = {'lead': 'Saxo', 'egt': 'G Electrica', 'guitar': 'Guitarra', 'brass': 'Trompetas', 'organ': 'Organo', 'strings': 'Strings', 'bass': 'Bajo',
             'drums': 'by Andres Chait'}
SET = {'lead': (LEAD, 100, 52, 0), 'echo': (LEAD, 56, 84, 5), 'brass': (56, 84, 44, 1), 'organ': (17, 62, 84, 2), 'strings': (48, 44, 64, 3),
       'bass': (33, 112, 64, 4), 'drums': (0, 96, 64, 9)}
DRUM = {35: 36, 36: 36, 37: 39, 38: 38, 40: 38, 41: 41, 43: 43, 45: 45, 47: 47, 48: 48, 50: 50,
        42: 42, 46: 46, 49: 57, 52: 57, 55: 57, 57: 57, 54: 54}         # 44 (pedal hat), 83, 61: dropped
ECHO = 10                      # the echo's delay, engine ticks (24 a quarter), as Odyssey's battle lead
DETUNE = 128                   # the echo's detune: one step of the engine's bend (1/64 of 8 semitones, 12.5 cents)
VIB_DEPTH, VIB_SPEED, VIB_DELAY = 3, 40, 12    # MOD, LFOS, LFODL
POLY = {'brass': 3, 'organ': 3, 'strings': 2}     # with the rest, never over the engine's 12 channels


def load():
    m = mido.MidiFile(SRC, clip=True)
    tpb = m.ticks_per_beat
    out = {}
    for tr in m.tracks:
        name = next((x.name for x in tr if x.type == 'track_name'), '')
        part = next((k for k, v in SRC_TRACK.items() if v == name), None)
        if not part: continue
        t = 0; on = collections.defaultdict(list); notes = []; bends = []
        for msg in tr:
            t += msg.time
            if msg.type == 'note_on' and msg.velocity > 0: on[(msg.channel, msg.note)].append((t, msg.velocity))
            elif msg.type in ('note_on', 'note_off') and on[(msg.channel, msg.note)]:
                s, v = on[(msg.channel, msg.note)].pop(0); notes.append((s, t, msg.note, v, msg.channel))
            elif msg.type == 'pitchwheel': bends.append((t, msg.pitch, msg.channel))
        out[part] = (sorted(notes), bends)
    return out, tpb


def lead_line(sources):
    """The melody as one line from the instruments that carry it, in order of precedence (the sax, the electric
    guitar's solos, the guitar's tune before the sax enters): a note of a later one is used only where no earlier
    one is sounding. Every channel of each counts (the second channels hold bent scoops); a new note ends the one
    before it, and of notes struck together the top one is kept. Each note remembers its source channel so its
    own bends go with it."""
    import bisect
    taken = []                                            # (start, end) of the notes already in, sorted
    notes = []
    for part, (src, _) in sources:
        mine = []
        for s, e, p, v, c in src:
            k = bisect.bisect_right(taken, (s, 10 ** 12)) - 1
            busy = any(ts <= s < te for ts, te in taken[max(0, k - 8):k + 1])
            if not busy: mine.append((s, e, p, v, (part, c)))
        notes += mine
        taken = sorted(taken + [(s, e) for s, e, *_ in mine])
    top = {}
    for n in notes:
        if n[0] not in top or n[2] > top[n[0]][2]: top[n[0]] = n
    seq = [top[s] for s in sorted(top)]
    return [(s, min(e, seq[i + 1][0]) if i + 1 < len(seq) else e, p, v, src) for i, (s, e, p, v, src) in enumerate(seq)]


def lead_bends(line, bends, t0, t1):
    """The pitch wheel through the line: at each note, its source channel's wheel (its value then, and its moves
    until the next note)."""
    import bisect
    tl = {}
    for (part, ch), evs in bends.items(): tl[(part, ch)] = (sorted(evs), [t for t, _ in sorted(evs)])
    out, cur = [], 0
    for i, (s, e, p, v, src) in enumerate(line):
        nxt = line[i + 1][0] if i + 1 < len(line) else t1
        evs, ts = tl.get(src, ([], []))
        k = bisect.bisect_right(ts, s) - 1
        val = evs[k][1] if k >= 0 else 0
        if val != cur: out.append((s, val)); cur = val
        for t, pw in evs[bisect.bisect_right(ts, s):bisect.bisect_left(ts, nxt)]:
            if pw != cur: out.append((t, pw)); cur = pw
    return [(t, pw) for t, pw in out if t0 <= t < t1]


def cap(notes, most):
    out = []
    for n in sorted(notes, key=lambda n: (n[0], -n[3])):
        if sum(1 for o in out if o[0] <= n[0] < o[1]) < most: out.append(n)
    return out


def build():
    src, tpb = load()
    bar = 4 * tpb
    t0 = PICKUP + (INTRO[0] - 1) * bar if INTRO[0] > 1 else 0      # from bar 1: the pickup beat's drum fill too
    t1 = PICKUP + LOOP[1] * bar
    global LOOP_START
    LOOP_START = PICKUP + (LOOP[0] - 1) * bar - t0
    parts = {}
    line = lead_line([(k, src[k]) for k in ('lead', 'egt', 'guitar')])
    bends = collections.defaultdict(list)
    for part in ('lead', 'egt', 'guitar'):
        for t, pw, c in src[part][1]: bends[(part, c)].append((t, pw))
    lb = lead_bends(line, bends, t0, t1)
    keep = [(s - t0, min(e, t1) - t0, p, v) for s, e, p, v, src_ in line if t0 <= s < t1]
    parts['lead'] = (keep, [(t - t0, pw) for t, pw in lb])
    d = ECHO * tpb // 24                                   # the echo: ECHO engine ticks later, a hair sharp
    parts['echo'] = ([(s + d, e + d, p, v) for s, e, p, v in keep if e + d <= t1 - t0],
                     [(t + d, min(8191, pw + DETUNE)) for t, pw in [(0, 0)] + parts['lead'][1] if t + d < t1 - t0])
    for part, (notes, bends_) in src.items():
        if part in ('lead', 'egt', 'guitar'): continue
        if part == 'drums':
            notes = [(s, s + tpb // 8, DRUM[p], v, c) for s, e, p, v, c in notes
                     if p in DRUM and not (p == 42 and (s - PICKUP) % (tpb // 2))]   # hats: the eighths only
        elif part in POLY:
            notes = cap(notes, POLY[part])
        parts[part] = ([(s - t0, min(e, t1) - t0, p, v) for s, e, p, v, c in notes if t0 <= s < t1], [])
    limit(parts, tpb // 8)
    return parts, tpb, t1 - t0


CHANNELS = 12                  # the engine's DirectSound channels
GIVE_WAY = ('strings', 'organ', 'brass')        # dropped first, in this order, where the count would pass 12


def limit(parts, drum_len):
    """Never more than CHANNELS notes at once: notes of the least important parts give way."""
    def spans(skip=()):
        out = []
        for k, (notes, _) in parts.items():
            if k in skip: continue
            out += [(s, e if k != 'drums' else s + drum_len) for s, e, p, v in notes]
        return out
    for k in GIVE_WAY:
        notes, b = parts[k]
        others = spans(skip=(k,))
        kept = []
        for n in sorted(notes):
            busy = sum(1 for s, e in others if s <= n[0] < e) + sum(1 for m in kept if m[0] <= n[0] < m[1])
            if busy < CHANNELS: kept.append(n)
        parts[k] = (kept, b)


def write(parts, tpb, end):
    mid = mido.MidiFile(type=1, ticks_per_beat=tpb)
    loop_start = LOOP_START
    tm = mido.MidiTrack(); mid.tracks.append(tm)
    tm.append(mido.MetaMessage('set_tempo', tempo=mido.bpm2tempo(TEMPO), time=0))
    tm.append(mido.MetaMessage('text', text='[', time=loop_start))
    tm.append(mido.MetaMessage('text', text=']', time=end - loop_start))
    for part, (prog, vol, pan, ch) in SET.items():
        notes, bends = parts[part]
        ev = [(0, 0, mido.Message('program_change', channel=ch, program=prog)),
              (0, 1, mido.Message('control_change', channel=ch, control=7, value=vol)),
              (0, 2, mido.Message('control_change', channel=ch, control=10, value=pan))]
        if part in ('lead', 'echo'):          # bend range 8 semitones, as the source (mid2agb: CC 20 is BENDR);
            # a light vibrato that waits before it starts, so only held notes waver (CC 1 MOD, 21 LFOS, 26 LFODL)
            ev += [(0, 3, mido.Message('control_change', channel=ch, control=c, value=v))
                   for c, v in ((20, 8), (21, VIB_SPEED), (26, VIB_DELAY), (1, VIB_DEPTH))]
            ev += [(t, 5, mido.Message('pitchwheel', channel=ch, pitch=pw)) for t, pw in bends]
        for s, e, p, v in notes:
            ev.append((s, 6, mido.Message('note_on', channel=ch, note=p, velocity=v)))
            ev.append((max(s + 1, e - 1), 4, mido.Message('note_off', channel=ch, note=p, velocity=0)))
        ev.sort(key=lambda x: (x[0], x[1]))
        tr = mido.MidiTrack(); mid.tracks.append(tr)
        tr.append(mido.MetaMessage('track_name', name=part, time=0))
        now = 0
        for t, _, msg in ev:
            tr.append(msg.copy(time=t - now)); now = t
        tr.append(mido.MetaMessage('end_of_track', time=max(0, end - now)))
    mid.save(OUT)
    return mid


if __name__ == '__main__':
    parts, tpb, end = build()
    m = write(parts, tpb, end)
    print('tempo %g; wrote %s, intro bars %d-%d, loop bars %d-%d, %.1f s;' % ((TEMPO, OUT) + INTRO + LOOP + (m.length,)),
          ', '.join('%s %d' % (k, len(v[0])) for k, v in parts.items()))
