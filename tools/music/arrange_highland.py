"""The trainer battle theme, second source (user 2026-12-09): "Highland" (Asturias, "Brilliant Streams"; the user
helped compose it), transcribed from the recording and arranged for the GBA on the vanilla battle voices
(voicegroup119). The first source ("The Cyberian Age", arrange_cyberian.py) was too dense to find its melody.

Measured on the recording (analysis in /home/claude/scratch/highland):
  6/8, the dotted quarter at 107.7 (the eighths fall at 0, 2 and 4 sixteenths of each beat; the quarter-note tempo
  the engine counts is 162), 6:32 long. The lead is a synth like a high flute (user): its line is traced through
  basic-pitch's pitch contour (pitches 72-98, a Viterbi path held to small steps), and the melody is the transcribed
  notes that sit on that path. Form, 8-bar blocks: 1-40 the flute theme over a quiet band; 41-48 a build; 49-88 the
  full band (it comes back at 153-192 and 289-320); 89-136 quieter, rising; 137-152 the flute theme again, loud.
Parts (the grid: six sixteenths a beat, twelve a bar):
  melody  the flute line's notes, monophonic                                        square (80), the lead
  bass    the lowest line (< 52), monophonic                                       fingered bass (33)
  pad     each beat's three strongest pitch classes under the melody (48-71), held  strings (48)
  drums   kick on the low band's hits, snare on the bar's second beat where the mid band hits, hats on the eighths;
          a crash at the loop
Output: codebase/sound/songs/midi/mus_dr_trainer_battle.mid (midi.cfg: -G119).
Two versions (user 2026-12-09: "try doing both"):
  MODE=flute  the flute theme (bars 9-40) as the lead, over the full band's groove: its drum pattern and its bass
              rhythm (both averaged over bars 49-88) played on the flute theme's own chords (each beat's root)
  MODE=band   the full-band section (bars 49-88) as it is; its lead is the strongest upper line (65-89)
  MODE=mid    bars 89-152 (1:36-2:52, the user's pick: "very clear melodies") as they are; the lead is the flute's
              line where it sounds, the band's upper line between
Usage: MODE=flute|band|mid python3 tools/music/arrange_highland.py [INTRO_FIRST INTRO_LAST LOOP_FIRST LOOP_LAST]"""
import os, sys, pickle, collections
import numpy as np, mido
W = '/home/claude/scratch/highland/'
ROOT = os.path.abspath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..'))
OUT = os.path.join(ROOT, 'codebase', 'sound', 'songs', 'midi', 'mus_dr_trainer_battle.mid')
BPM = 162                      # quarter notes a minute (the dotted quarter at 108)
STEP = 6                       # engine ticks a sixteenth (24 a quarter)
SPB = 6                        # sixteenths a beat (a dotted quarter)
BAR = 2 * SPB
MODE = os.environ.get('MODE', 'flute')
a = [int(x) for x in sys.argv[1:5]] if len(sys.argv) > 4 else ([7, 8, 9, 40] if MODE == 'flute' else [45, 48, 49, 88] if MODE == 'band' else [87, 88, 89, 152])
BAND = (49, 88)                # the full band's bars: its groove
LAG = 0.025                    # basic-pitch's onsets land this late against the beats (s)
INTRO, LOOP = (a[0], a[1]), (a[2], a[3])


def load():
    g = pickle.load(open(W + 'grid.pkl', 'rb')); an = pickle.load(open(W + 'an.pkl', 'rb'))
    trace = g['line'] if MODE == 'flute' else g['line_mid']   # the flute (72-98) or the band's lead (65-89)
    if MODE == 'mid':                                          # the flute where it sounds, the band's lead between
        trace = np.where(np.isnan(g['line']), g['line_mid'], g['line'])
    return g['bt'], g['phase'], trace, an['fps'], an['notes']


def to_step(t, bt, ph):
    i = int(np.searchsorted(bt, t)) - 1
    i = min(max(i, 0), len(bt) - 2)
    return int(round(((i - ph) + (t - bt[i]) / (bt[i + 1] - bt[i])) * SPB))


def step_time(s, bt, ph):
    x = s / SPB + ph; i = min(max(int(x), 0), len(bt) - 2)
    return bt[i] + (x - i) * (bt[i + 1] - bt[i])


def trace_melody(line, fps, notes, bt, ph, s0, n):
    """The band's lead straight from its traced line (its transcribed notes are mostly the chords): each eighth
    takes the line's commonest pitch when the line is voiced through most of it; a held pitch is struck again
    where a note of that pitch starts in the eighth."""
    out = []
    for e in range(0, n, 2):
        ta, tb_ = step_time(s0 + e, bt, ph), step_time(s0 + e + 2, bt, ph)
        seg = line[int(ta * fps):int(tb_ * fps)]
        v = seg[~np.isnan(seg)]
        if len(v) < 0.6 * max(1, len(seg)): continue
        pit = int(collections.Counter(np.round(v).astype(int)).most_common(1)[0][0])
        hit = any(ta - 0.04 <= st - LAG < tb_ - 0.04 and abs(pp - pit) <= 1 for st, en, pp, amp in notes)
        if out and out[-1][1] == pit and out[-1][0] + out[-1][2] == e and not hit:
            out[-1][2] += 2                                       # held
        else:
            out.append([e, pit, 2, 0.8])
    return [tuple(x) for x in out]


def build():
    bt, ph, line, fps, notes = load()
    first, last = INTRO[0], LOOP[1]
    s0, s1 = (first - 1) * BAR, last * BAR
    n = s1 - s0
    q = []
    for st, en, p, amp in notes:
        s = to_step(st - LAG, bt, ph)
        if s0 <= s < s1:
            fr = int(st * fps)
            lp = np.nanmedian(line[fr:fr + int(0.08 * fps)]) if fr < len(line) else np.nan
            q.append((s - s0, max(1, to_step(en, bt, ph) - s), p, amp, lp))
    # melody: notes on the traced line (within a semitone of it), the loudest at each eighth/sixteenth
    by = collections.defaultdict(list)
    lo_m = 70 if MODE == 'flute' else 60
    for s, d, p, amp, lp in q:
        if p >= lo_m and not np.isnan(lp) and abs(p - lp) <= 1.0: by[s].append((amp, p, d))
    if MODE == 'band':                                    # the band's lead moves in eighths
        by2 = collections.defaultdict(list)
        for s, c in by.items(): by2[2 * round(s / 2)] += c
        by = by2
    mel = [[s, max(c)[1], max(c)[2], max(c)[0]] for s, c in sorted(by.items()) if s < n]
    for i in range(len(mel) - 1):
        mel[i][2] = max(1, min(mel[i][2], mel[i + 1][0] - mel[i][0]))
    melody = [tuple(x) for x in mel if x[3] > 0.3]
    if MODE in ('band', 'mid'):
        melody = trace_melody(line, fps, notes, bt, ph, s0, n)
    mel_at = {s for s, *_ in melody}
    if MODE in ('band', 'mid'):
        # bass: the lowest note at each sixteenth below 52
        byb = collections.defaultdict(list)
        for s, d, p, amp, lp in q:
            if p < 52 and amp > 0.3: byb[s].append((p, d, amp))
        bass = [[s, min(c)[0], min(c)[1], min(c)[2]] for s, c in sorted(byb.items())]
        for i in range(len(bass) - 1):
            bass[i][2] = max(1, min(bass[i][2], bass[i + 1][0] - bass[i][0]))
        bass = [tuple(x) for x in bass]
    else:                     # the band's bass rhythm (driving eighths) on each beat's root, from the flute section
        bass = []
        for h in range(0, n, SPB):
            w = collections.Counter()
            for s, d, p, amp in [(s, d, p, amp) for s, d, p, amp, lp in q if h <= s < h + SPB]:
                if p < 60: w[p % 12] += amp * min(d, SPB)
            if not w:                                        # no low notes: the pad's lowest strong pitch class
                for s, d, p, amp, lp in q:
                    if h <= s < h + SPB and p < 72: w[p % 12] += amp
            if not w and bass: root = bass[-1][1]
            elif not w: continue
            else: root = 36 + w.most_common(1)[0][0]
            for e in range(0, SPB, 2):
                up = (h % BAR == SPB and e == 4)                  # an octave leap on the bar's last eighth
                bass.append((h + e, root + 12 * up, 2, 0.8 if e else 1.0))
    # pad: per beat, the three strongest pitch classes in 48-71 that are not the melody
    pad = []
    for h in range(0, n, SPB):
        w = collections.Counter()
        for s, d, p, amp, lp in q:
            if h <= s < h + SPB and 48 <= p <= 71 and not (s in mel_at and not np.isnan(lp) and abs(p - lp) <= 1):
                w[p % 12] += amp * min(d, SPB)
        top = [pc for pc, _ in w.most_common(3)]
        if len(top) == 3: pad.append((h, sorted(55 + ((pc - 55) % 12) for pc in top), SPB))
    # drums from the percussive part, per sixteenth slot of each bar
    M = pickle.load(open(W + 'drum_slots.pkl', 'rb'))
    norm = {k: v / (np.percentile(v, 97) + 1e-9) for k, v in M.items()}
    dr = []
    for b in range(first, last + 1):
        base = (b - first) * BAR
        src = b if MODE != 'flute' else BAND[0] + (b - first) % 8   # flute: the band's groove under the theme
        kb, sb, hb = norm['kick'][src - 1], norm['snare'][src - 1], norm['hat'][src - 1]
        if b == LOOP[0]: dr.append((base, 57, 110))               # a crash where the loop starts
        for s in range(0, BAR, 2):                                # eighths
            if s == 0 or kb[s] > 0.5: dr.append((base + s, 36, int(92 + 28 * min(1, kb[s]))))
            if s == SPB: dr.append((base + s, 38, 108))
            elif sb[s] > 0.85 and kb[s] < 0.5: dr.append((base + s, 38, 68))
            dr.append((base + s, 42, int(44 + 40 * min(1, hb[s]))))
    return dict(melody=melody, bass=bass, pad=pad, drums=dr), n


def write(parts, n):
    S = 4
    loop_start = (LOOP[0] - INTRO[0]) * BAR * STEP
    end = n * STEP
    mid = mido.MidiFile(type=1, ticks_per_beat=24 * S)
    t0 = mido.MidiTrack(); mid.tracks.append(t0)
    t0.append(mido.MetaMessage('set_tempo', tempo=mido.bpm2tempo(BPM), time=0))
    t0.append(mido.MetaMessage('text', text='[', time=loop_start * S))
    t0.append(mido.MetaMessage('text', text=']', time=(end - loop_start) * S))
    SET = {'melody': (80, 100, 64, 0), 'bass': (33, 112, 64, 1), 'pad': (48, 60, 76, 2), 'drums': (0, 96, 64, 9)}
    for name, (prog, vol, pan, ch) in SET.items():
        ev = []
        if name == 'pad':
            for s, chord, d in parts['pad']:
                for p in chord: ev += [(s * STEP, 1, p, 66), ((s + d) * STEP - 1, 0, p, 0)]
        elif name == 'drums':
            for s, p, v in parts['drums']: ev += [(s * STEP, 1, p, v), (s * STEP + 3, 0, p, 0)]
        else:
            for s, p, d, amp in parts[name]:
                v = int(76 + 44 * min(1, amp)); ev += [(s * STEP, 1, p, v), ((s + d) * STEP - 1, 0, p, 0)]
        ev = [(min(tt, end - 1) if k == 0 else tt, k, p, v) for tt, k, p, v in ev]   # notes end by the loop's end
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
