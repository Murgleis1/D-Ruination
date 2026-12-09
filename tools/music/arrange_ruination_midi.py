"""The trainer battle theme from the user's own MIDI (user 2026-12-09: "why don't you try working with this one"):
assets/music/src/ruination_battle_midi.mid, a Jukeblocks transcription of "Ruination - Trainer Battle Music" (the
Cyberian Age track; 182 s against the recording's 183.7, its pitch content lines up with the recording 0.1 s late).

The MIDI is one piano channel holding every pitched part, unquantized, at a nominal 120 bpm. Nothing is re-picked
from it (re-picking the melody is where the earlier transcriptions went wrong): every note is kept and only
  - put on the recording's beat grid (172 bpm, measured before: /home/claude/scratch/battle/grid.pkl), sixteenths,
    after the median lateness against the grid is taken out;
  - shared between the game's voices by register:
      keys   every other note from C2 (36) up, as in the MIDI (up to 5 at once; the quietest go first)   piano (1)
      bass   the lowest note under C3 at each onset (raised an octave below E1)                    fingered bass (33)
      lead   VARIANT=lead only: the top note from E4 (64) up at each onset, doubled quietly         square (80)
  - given drums (the MIDI has none) from the recording's percussion, as arrange_cyberian.py did: kick on its low
    band's hits, snare on 2 and 4 plus strong off-beats, closed hats on the eighths.
Form (bars at 172): 1-8 intro, 9-40 A, 41-48 a turn, 49-104 B, 105-112 a breakdown, 113-120 A again; the game plays
INTRO then loops LOOP (bar 113 is A again, so 9-112 closes on itself).
Usage: [VARIANT=lead] python3 tools/music/arrange_ruination_midi.py [INTRO_FIRST INTRO_LAST LOOP_FIRST LOOP_LAST]"""
import os, sys, pickle, collections
import numpy as np, mido
ROOT = os.path.abspath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..'))
SRC = os.path.join(ROOT, 'assets', 'music', 'src', 'ruination_battle_midi.mid')
W = '/home/claude/scratch/battle/'
OUT = os.path.join(ROOT, 'codebase', 'sound', 'songs', 'midi', 'mus_dr_trainer_battle.mid')
BPM, STEP = 172, 6             # engine: 24 ticks a quarter, a sixteenth is 6
OFFSET = 0.1                   # the MIDI's time 0 is this far into the recording (s)
VARIANT = os.environ.get('VARIANT', '')
a = [int(x) for x in sys.argv[1:5]] if len(sys.argv) > 4 else [5, 8, 9, 112]
INTRO, LOOP = (a[0], a[1]), (a[2], a[3])
KEYS_MAX = 5


def read_midi():
    m = mido.MidiFile(SRC); tempo = 500000; t = 0.0; on = collections.defaultdict(list); notes = []
    for msg in mido.merge_tracks(m.tracks):
        t += mido.tick2second(msg.time, m.ticks_per_beat, tempo)
        if msg.type == 'set_tempo': tempo = msg.tempo
        elif msg.type == 'note_on' and msg.velocity > 0: on[msg.note].append((t, msg.velocity))
        elif msg.type in ('note_on', 'note_off') and on[msg.note]:
            s, v = on[msg.note].pop(0); notes.append((s + OFFSET, t + OFFSET, msg.note, v))
    return sorted(notes)


def grid():
    g = pickle.load(open(W + 'grid.pkl', 'rb'))
    return np.array(g['bt']), g['phase']


def frac16(t, bt, ph):
    i = min(max(int(np.searchsorted(bt, t)) - 1, 0), len(bt) - 2)
    return ((i - ph) + (t - bt[i]) / (bt[i + 1] - bt[i])) * 4


def build():
    bt, ph = grid(); notes = read_midi()
    x = np.array([frac16(s, bt, ph) for s, e, p, v in notes])
    late = float(np.median(x - np.round(x)))                    # how late the MIDI sits against the grid (16ths)
    first, last = INTRO[0], LOOP[1]
    s0, s1 = (first - 1) * 16, last * 16
    n = s1 - s0
    q = []
    for (st, en, p, v), xs in zip(notes, x):
        k = int(round(xs - late))
        if s0 <= k < s1:
            d = max(1, int(round(frac16(en, bt, ph) - late)) - k)
            q.append((k - s0, d, p, v))
    by = collections.defaultdict(list)
    for s, d, p, v in q: by[s].append((p, d, v))
    keys, bass, lead = [], [], []
    for s, c in sorted(by.items()):
        lo = [y for y in c if y[0] < 48]
        if lo:
            p, d, v = min(lo)
            while p < 28: p += 12
            bass.append([s, p, d, v])
        hi = [y for y in c if y[0] >= 48 or (y[0] >= 36 and lo and y != min(lo))]   # low chord notes stay in the keys
        keys += [(s, p, d, v) for p, d, v in hi]
        top = [y for y in hi if y[0] >= 64]
        if top: p, d, v = max(top); lead.append([s, p, d, v])
    for line in (bass, lead):                                   # monophonic: a note ends where the next begins
        for i in range(len(line) - 1): line[i][2] = max(1, min(line[i][2], line[i + 1][0] - line[i][0]))
    keys = cap(keys, KEYS_MAX)
    parts = dict(keys=keys, bass=[tuple(y) for y in bass], drums=drums(first, last))
    if VARIANT == 'lead': parts['lead'] = [tuple(y) for y in lead]
    return parts, n, late


def cap(notes, most):
    """At most `most` notes sounding at once: a note that would exceed it is shortened to fit, or dropped if quieter
    than everything sounding."""
    out = []
    for s, p, d, v in sorted(notes, key=lambda y: (y[0], -y[3])):
        sounding = [y for y in out if y[0] <= s < y[0] + y[2]]
        if len(sounding) >= most:
            weakest = min(sounding, key=lambda y: y[3])
            if weakest[3] >= v: continue
            out[out.index(weakest)] = (weakest[0], weakest[1], max(1, s - weakest[0]), weakest[3])
        out.append((s, p, d, v))
    end = {}                                                    # the same pitch never overlaps itself
    fixed = []
    for s, p, d, v in sorted(out, key=lambda y: -y[0]):
        d = min(d, end.get(p, 10 ** 9) - s)
        if d > 0: fixed.append((s, p, d, v))
        end[p] = s
    return sorted(fixed)


def drums(first, last):
    M = pickle.load(open(W + 'drum_slots.pkl', 'rb'))
    norm = {k: v / (np.percentile(v, 97) + 1e-9) for k, v in M.items()}
    dr = []
    for b in range(first, last + 1):
        base = (b - first) * 16
        kb, sb, hb = norm['kick'][b - 1], norm['snare'][b - 1], norm['hat'][b - 1]
        if b == LOOP[0]: dr.append((base, 57, 104))
        for s in range(0, 16, 2):
            if kb[s] > 0.45 or s == 0: dr.append((base + s, 36, int(90 + 30 * min(1, kb[s]))))
            if s in (4, 12): dr.append((base + s, 38, 108))
            elif sb[s] > 0.8 and kb[s] < 0.45: dr.append((base + s, 38, 70))
            dr.append((base + s, 42, int(42 + 40 * min(1, hb[s]))))
    return sorted(set(dr))


SET = {'keys': (1, 100, 64, 0), 'bass': (33, 110, 64, 1), 'lead': (80, 62, 64, 2), 'drums': (0, 92, 64, 9)}


def write(parts, n):
    S = 4
    loop_start = (LOOP[0] - INTRO[0]) * 16 * STEP
    end = n * STEP
    mid = mido.MidiFile(type=1, ticks_per_beat=24 * S)
    t0 = mido.MidiTrack(); mid.tracks.append(t0)
    t0.append(mido.MetaMessage('set_tempo', tempo=mido.bpm2tempo(BPM), time=0))
    t0.append(mido.MetaMessage('text', text='[', time=loop_start * S))
    t0.append(mido.MetaMessage('text', text=']', time=(end - loop_start) * S))
    for name, (prog, vol, pan, ch) in SET.items():
        if name not in parts: continue
        ev = []
        if name == 'drums':
            for s, p, v in parts['drums']: ev += [(s * STEP, 1, p, v), (s * STEP + 3, 0, p, 0)]
        else:
            for s, p, d, v in parts[name]:
                vel = int(min(127, 40 + v * 1.0)) if name != 'bass' else int(min(127, 60 + v * 0.7))
                ev += [(s * STEP, 1, p, vel), ((s + d) * STEP - 1, 0, p, 0)]
        ev = [(min(t, end - 1), k, p, v) for t, k, p, v in ev if t < end or k == 0]
        tr = mido.MidiTrack(); mid.tracks.append(tr)
        tr.append(mido.MetaMessage('track_name', name=name, time=0))
        msgs = [(0, -3, 'program_change', dict(program=prog)), (0, -2, 'control_change', dict(control=10, value=pan)),
                (0, -1, 'control_change', dict(control=7, value=vol))]
        msgs += [(t * S, k, 'note_on' if k else 'note_off', dict(note=p, velocity=v)) for t, k, p, v in ev]
        msgs.sort(key=lambda m: (m[0], m[1]))
        now = 0
        for tt, _, typ, kw in msgs:
            tr.append(mido.Message(typ, channel=ch, time=tt - now, **kw)); now = tt
        tr.append(mido.MetaMessage('end_of_track', time=max(0, end * S - now)))
    mid.save(OUT)
    return mid


if __name__ == '__main__':
    parts, n, late = build()
    m = write(parts, n)
    print('late %.2f sixteenths; wrote %s, intro bars %d-%d, loop bars %d-%d, %.1f s;' % ((late, OUT) + INTRO + LOOP + (m.length,)),
          ', '.join('%s %d' % (k, len(v)) for k, v in parts.items()))
