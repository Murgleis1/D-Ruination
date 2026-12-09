"""The trainer battle theme, third source (user 2026-12-09): "Curves Ahead" (assets/music/src/curves_ahead.mid, a
sequenced multitrack credited "by Andres Chait"), thinned for the GBA (the user found the last one "too busy") and
sped up to battle pace. The source is 98 bpm, 4/4 after a one-beat pickup, cleanly on sixteenths.

Form (bars counted after the pickup): 1-8 drums and bass; 9-28 the groove (organ, clav, guitar); 29-40 the sax
theme; 41-52 the brass section; 53-92 solos (guitar, sax); 93-112 the theme again; 113-140 a vamp. Bar 48's chords
match bar 20's (0.93), so 21-48 loops cleanly: groove, lead-in, theme, brass. The game plays INTRO, then LOOP.
Parts kept (the clav and both guitars are dropped: they made it busy):
  lead     the sax (its second channel only where the first is silent), monophonic, its pitch bends kept
           (range 8 semitones, as the source sets)                                            square (80)
  brass    the trumpets, up to three                                                          trumpet (56)
  organ    the organ, at most three notes at once                                             organ (17)
  strings  the strings' few held chords, two notes, quiet                                               strings (48)
  bass     the bass                                                                           fingered bass (33)
  drums    kick, snares, toms, crashes; the hats on the eighths only (the source's run of sixteenths between two
           hat keys was the busiest thing in it); side-stick to the clap                     the game's kit (0)
Usage: TEMPO=147 python3 tools/music/arrange_curves.py [INTRO_FIRST INTRO_LAST LOOP_FIRST LOOP_LAST]"""
import os, sys, collections
import mido
ROOT = os.path.abspath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..'))
SRC = os.path.join(ROOT, 'assets', 'music', 'src', 'curves_ahead.mid')
OUT = os.path.join(ROOT, 'codebase', 'sound', 'songs', 'midi', 'mus_dr_trainer_battle.mid')
TEMPO = float(os.environ.get('TEMPO', '147'))            # the source's 98, x1.5; x2 (196) is the vanilla battle pace
a = [int(x) for x in sys.argv[1:5]] if len(sys.argv) > 4 else [17, 20, 21, 48]
INTRO, LOOP = (a[0], a[1]), (a[2], a[3])
PICKUP = 480                                             # one beat of 1/4 before bar 1
SRC_TRACK = {'lead': 'Saxo', 'brass': 'Trompetas', 'organ': 'Organo', 'strings': 'Strings', 'bass': 'Bajo',
             'drums': 'by Andres Chait'}
SET = {'lead': (80, 100, 64, 0), 'brass': (56, 84, 44, 1), 'organ': (17, 62, 84, 2), 'strings': (48, 44, 64, 3),
       'bass': (33, 112, 64, 4), 'drums': (0, 96, 64, 9)}
DRUM = {35: 36, 36: 36, 37: 39, 38: 38, 40: 38, 41: 41, 43: 43, 45: 45, 47: 47, 48: 48, 50: 50,
        42: 42, 46: 46, 49: 57, 52: 57, 55: 57, 57: 57, 54: 54}         # 44 (pedal hat), 83, 61: dropped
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


def mono(notes, main_ch):
    """One line: the main channel's notes, the other channel's only where the main one is silent; each note ends
    where the next begins."""
    main = [n for n in notes if n[4] == main_ch]
    busy = [(s, e) for s, e, *_ in main]
    extra = [n for n in notes if n[4] != main_ch and not any(s <= n[0] < e for s, e in busy)]
    seq = sorted(main + extra)
    return [(s, min(e, seq[i + 1][0]) if i + 1 < len(seq) else e, p, v, c) for i, (s, e, p, v, c) in enumerate(seq)]


def cap(notes, most):
    out = []
    for n in sorted(notes, key=lambda n: (n[0], -n[3])):
        if sum(1 for o in out if o[0] <= n[0] < o[1]) < most: out.append(n)
    return out


def build():
    src, tpb = load()
    bar = 4 * tpb
    t0 = PICKUP + (INTRO[0] - 1) * bar
    t1 = PICKUP + LOOP[1] * bar
    parts = {}
    for part, (notes, bends) in src.items():
        if part == 'lead':
            notes = mono(notes, 8)
        elif part == 'drums':
            notes = [(s, s + tpb // 8, DRUM[p], v, c) for s, e, p, v, c in notes
                     if p in DRUM and not (p == 42 and (s - PICKUP) % (tpb // 2))]   # hats: the eighths only
        elif part in POLY:
            notes = cap(notes, POLY[part])
        keep = [(s - t0, min(e, t1) - t0, p, v) for s, e, p, v, c in notes if t0 <= s < t1]
        bnd = [(t - t0, pw) for t, pw, c in bends if t0 <= t < t1 and c == 8] if part == 'lead' else []
        parts[part] = (keep, bnd)
    return parts, tpb, t1 - t0


def write(parts, tpb, end):
    mid = mido.MidiFile(type=1, ticks_per_beat=tpb)
    loop_start = (LOOP[0] - INTRO[0]) * 4 * tpb
    tm = mido.MidiTrack(); mid.tracks.append(tm)
    tm.append(mido.MetaMessage('set_tempo', tempo=mido.bpm2tempo(TEMPO), time=0))
    tm.append(mido.MetaMessage('text', text='[', time=loop_start))
    tm.append(mido.MetaMessage('text', text=']', time=end - loop_start))
    for part, (prog, vol, pan, ch) in SET.items():
        notes, bends = parts[part]
        ev = [(0, 0, mido.Message('program_change', channel=ch, program=prog)),
              (0, 1, mido.Message('control_change', channel=ch, control=7, value=vol)),
              (0, 2, mido.Message('control_change', channel=ch, control=10, value=pan))]
        if part == 'lead':                                    # bend range: 8 semitones, as the source
            ev += [(0, 3, mido.Message('control_change', channel=ch, control=c, value=v)) for c, v in ((101, 0), (100, 0), (6, 8))]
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
