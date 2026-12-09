"""The trainer battle theme (user 2026-12-09): "The Cyberian Age" (the user's instrumental, drb9, made with Suno),
transcribed from the recording and arranged for the GBA on the vanilla battle instruments (voicegroup119).

The recording is a full mix; the separation models can't be downloaded here, so it is split by signal processing:
  harmonic / percussive (librosa HPSS) -> the pitched parts transcribed with Spotify's basic-pitch (its bundled
  ONNX model), the drums from the percussive part's onsets by band (kick < 150 Hz, snare 150 Hz-4 kHz, hats above).
Tempo 172 bpm, 4/4, E minor (a first pass took the dotted-quarter pulse, 115, for the beat: the onsets' strongest
periods are 0.348 s and 1.39 s, a beat and a bar at 172); the grid from librosa's beat tracker started at 172, the
downbeat where the kick falls on 1 and 3. Form (8-bar blocks by chroma, bars at 172): 1-8 intro, 9-40 A (four
blocks alike), 41-48 a turn, 49-104 B (louder), 105-112 a breakdown, 113-120 A again. The game plays INTRO, then
loops LOOP (bars 9-112 close on themselves: bar 113 is A again).
Parts, all quantized to sixteenths:
  lead    the top line (pitches >= 62): per sixteenth the loudest new note at or above it, monophonic   square
  harmony the next line under it (55-74), every eighth                                                   square
  bass    the lowest line (< 50)                                                                         fingered bass
  pad     each half bar's three strongest pitch classes, voiced in 55-70, held                           strings
  drums   the kick where the recording's low band hits (each bar's own, at eighths), the snare on 2 and 4 with the
          recording's strong off-beat hits added, closed hats on the eighths accented by the high band (GM keys
          36 / 38 / 42: the game's kit)
Inputs (made by the analysis steps in /home/claude/scratch/battle): harm.wav, perc.wav, notes.pkl, grid.pkl.
Output: codebase/sound/songs/midi/mus_dr_trainer_battle.mid (midi.cfg: -G119, the vanilla trainer battle's voices).
Usage: python3 tools/music/arrange_cyberian.py [INTRO_FIRST INTRO_LAST LOOP_FIRST LOOP_LAST]"""
import os, sys, pickle, collections
import numpy as np, mido
W = '/home/claude/scratch/battle/'
ROOT = os.path.abspath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..'))
OUT = os.path.join(ROOT, 'codebase', 'sound', 'songs', 'midi', 'mus_dr_trainer_battle.mid')
BPM = 172
TPQ = 24                       # engine ticks per quarter; a sixteenth is 6
STEP = 6
a = [int(x) for x in sys.argv[1:5]] if len(sys.argv) > 4 else [5, 8, 9, 112]
INTRO, LOOP = (a[0], a[1]), (a[2], a[3])


def grid():
    g = pickle.load(open(W + 'grid.pkl', 'rb'))
    bt = np.array(g['bt']); ph = g['phase']
    # beat k of bar b (1-based) = bt[ph + 4*(b-1) + k]; sixteenth positions by linear interpolation between beats
    return bt, ph


def to_step(t, bt, ph):
    """seconds -> sixteenth index from bar 1 beat 1"""
    i = np.searchsorted(bt, t) - 1
    i = min(max(i, 0), len(bt) - 2)
    frac = (t - bt[i]) / (bt[i + 1] - bt[i])
    return int(round(((i - ph) + frac) * 4))


def build():
    bt, ph = grid()
    notes = pickle.load(open(W + 'notes.pkl', 'rb'))            # (start, end, pitch, amp)
    first, last = INTRO[0], LOOP[1]
    s0, s1 = (first - 1) * 16, last * 16
    q = []
    for st, en, p, amp in notes:
        a_, b_ = to_step(st, bt, ph), to_step(en, bt, ph)
        if s0 <= a_ < s1: q.append((a_ - s0, max(1, b_ - a_), int(p), float(amp)))
    n = s1 - s0

    def mono(lo, hi, every=1, pick='top'):
        by = collections.defaultdict(list)
        for s, d, p, amp in q:
            if lo <= p <= hi: by[s // every * every].append((p, d, amp))
        out = []
        for s in sorted(by):
            c = by[s]
            p, d, amp = max(c, key=lambda x: (x[2] + (0.15 if pick == 'top' and x[0] == max(y[0] for y in c) else 0)))
            out.append([s, p, d, amp])
        for i in range(len(out) - 1):                          # monophonic: a note ends where the next begins
            out[i][2] = max(1, min(out[i][2], out[i + 1][0] - out[i][0]))
        return [(s, p, d, amp) for s, p, d, amp in out if amp > 0.25]

    lead = mono(62, 100)
    harm = [x for x in mono(55, 74, every=2) if not any(abs(x[0] - y[0]) < 1 and x[1] == y[1] for y in lead)]
    bass = mono(24, 49, pick='low')
    pad = []
    for h in range(0, n, 8):
        w = collections.Counter()
        for s, d, p, amp in q:
            if h <= s < h + 8 and 45 <= p <= 80: w[p % 12] += amp * min(d, 8)
        top = [pc for pc, _ in w.most_common(3)]
        if len(top) < 3: continue
        chord = sorted(55 + ((pc - 55) % 12) for pc in top)
        pad.append((h, chord, 8))
    M = pickle.load(open(W + 'drum_slots.pkl', 'rb'))          # per bar, per sixteenth: each band's onset strength
    norm = {k: v / (np.percentile(v, 97) + 1e-9) for k, v in M.items()}
    dr = []
    for b in range(first, last + 1):
        base = (b - first) * 16
        kb, sb, hb = norm['kick'][b - 1], norm['snare'][b - 1], norm['hat'][b - 1]
        for s in range(0, 16, 2):                               # eighths
            if kb[s] > 0.45 or s == 0: dr.append((base + s, 36, int(90 + 30 * min(1, kb[s]))))
            if s in (4, 12): dr.append((base + s, 38, 112))
            elif sb[s] > 0.8 and kb[s] < 0.45: dr.append((base + s, 38, 70))
            dr.append((base + s, 42, int(46 + 40 * min(1, hb[s]))))
    return dict(lead=lead, harm=harm, bass=bass, pad=pad, drums=sorted(set(dr))), n


def write(parts, n):
    S = 4                                                       # MIDI ticks per engine tick
    loop_start = (LOOP[0] - INTRO[0]) * 16 * STEP
    end = n * STEP
    mid = mido.MidiFile(type=1, ticks_per_beat=TPQ * S)
    t0 = mido.MidiTrack(); mid.tracks.append(t0)
    t0.append(mido.MetaMessage('set_tempo', tempo=mido.bpm2tempo(BPM), time=0))
    t0.append(mido.MetaMessage('text', text='[', time=loop_start * S))
    t0.append(mido.MetaMessage('text', text=']', time=(end - loop_start) * S))
    SET = {'lead': (80, 92, 64, 0), 'harm': (82, 66, 50, 1), 'bass': (33, 110, 64, 2), 'pad': (48, 58, 76, 3), 'drums': (0, 96, 64, 9)}
    for name, (prog, vol, pan, ch) in SET.items():
        ev = []
        if name == 'pad':
            for s, chord, d in parts['pad']:
                for p in chord: ev += [(s * STEP, 1, p, 70), ((s + d) * STEP - 1, 0, p, 0)]
        elif name == 'drums':
            for s, p, v in parts['drums']:
                ev += [(s * STEP, 1, p, v), (s * STEP + 3, 0, p, 0)]
        else:
            for s, p, d, amp in parts[name]:
                v = int(70 + 50 * min(1, amp)); ev += [(s * STEP, 1, p, v), ((s + d) * STEP - 1, 0, p, 0)]
        ev = [e for e in ev if e[0] < end]
        tr = mido.MidiTrack(); mid.tracks.append(tr)
        tr.append(mido.MetaMessage('track_name', name=name, time=0))
        msgs = [(0, -3, ('program_change', dict(program=prog))), (0, -2, ('control_change', dict(control=10, value=pan))),
                (0, -1, ('control_change', dict(control=7, value=vol)))]
        msgs += [(min(t, end) * S, k, ('note_on' if k else 'note_off', dict(note=p, velocity=v))) for t, k, p, v in ev]
        msgs.sort(key=lambda m: (m[0], m[1]))
        now = 0
        for tt, _, (typ, kw) in msgs:
            tr.append(mido.Message(typ, channel=ch, time=tt - now, **kw)); now = tt
        tr.append(mido.MetaMessage('end_of_track', time=max(0, end * S - now)))
    mid.save(OUT)
    return mid


if __name__ == '__main__':
    parts, n = build()
    m = write(parts, n)
    print('wrote', OUT, 'intro bars %d-%d, loop bars %d-%d, %.1f s;' % (INTRO + LOOP + (m.length,)),
          ', '.join('%s %d' % (k, len(v)) for k, v in parts.items()))
