"""The trainer battle theme from "Highland" bars 89-152 (1:36-2:52; the user's pick, "very clear melodies"), every
instrument transcribed from its own stem (user 2026-12-09: "listen to ... every single instrument").

Pipeline (analysis files in /home/claude/scratch/highland):
  1. tools/music/separate_stems.py   splits the recording into vocals / piano / drums / bass / other (Spleeter's
                                      5-stem model, run from its TF graph); the stems sum back to the mix exactly
  2. basic-pitch on each stem        notes (onset, offset, pitch, amplitude) -> stems_bp.pkl
  3. this script                     puts every stem's notes on the beat grid (6/8: six sixteenths a beat) and
                                      writes codebase/sound/songs/midi/mus_dr_trainer_battle.mid (midi.cfg: -G119)
Parts:
  lead   the 'other' stem's top note at each onset (the synth lead)           square (80)
  piano  the piano stem, up to three notes an onset, overtones dropped          piano (1)
  synth  the rest of the 'other' stem (the synth chords), up to two notes       strings (48)
  bass   the bass stem's lowest note at each onset                             fingered bass (33)
  drums  the drum stem: kick / snare / hats from its low / mid / high bands     drum kit (0)
The beat grid (grid.pkl) runs early through this section; the shift is measured from the notes and the drums.
Usage: python3 tools/music/arrange_highland_stems.py [--eval]"""
import os, sys, pickle, collections
import numpy as np, mido
W = '/home/claude/scratch/highland/'
ROOT = os.path.abspath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..'))
OUT = os.path.join(ROOT, 'codebase', 'sound', 'songs', 'midi', 'mus_dr_trainer_battle.mid')
BPM, STEP, SPB = 162, 6, 6     # quarter notes a minute; engine ticks a sixteenth; sixteenths a beat
BAR = 2 * SPB
INTRO, LOOP = (87, 88), (89, 152)
AMP = 0.35                     # basic-pitch amplitude floor

g = pickle.load(open(W + 'grid.pkl', 'rb')); BT = g['bt']
S = pickle.load(open(W + 'stems_bp.pkl', 'rb'))
S0 = (INTRO[0] - 1) * BAR      # the first sixteenth used
N = (LOOP[1] - INTRO[0] + 1) * BAR


def measure_shift():
    """How late the stems' notes sit against the grid in this section (median, seconds)."""
    t0, t1 = BT[2 * (INTRO[0] - 1)], BT[2 * LOOP[1]]
    offs = []
    for st in ('piano', 'other'):
        for s, e, p, a in S[st]['notes']:
            if a >= AMP and t0 <= s < t1:
                i = np.searchsorted(BT, s) - 1; d = BT[i + 1] - BT[i]
                x = (s - BT[i]) / d * 3
                offs.append((x - round(x)) * d / 3)
    return float(np.median(offs))


SHIFT = measure_shift()


def step_of(t):
    t = t - SHIFT
    i = min(max(int(np.searchsorted(BT, t)) - 1, 0), len(BT) - 2)
    return int(round((i + (t - BT[i]) / (BT[i + 1] - BT[i])) * SPB)) - S0


def time_of(s):
    x = (s + S0) / SPB; i = min(max(int(x), 0), len(BT) - 2)
    return BT[i] + (x - i) * (BT[i + 1] - BT[i]) + SHIFT


def grid_notes(stem, lo=0, hi=127, amp=AMP):
    by = collections.defaultdict(list)
    for s, e, p, a in S[stem]['notes']:
        if a < amp or not lo <= p <= hi: continue
        k = step_of(s)
        if 0 <= k < N: by[k].append([p, max(1, step_of(e) - k), a])
    return by


def drop_overtones(notes):
    keep = []
    for p, d, a in sorted(notes):
        if any(p - q in (12, 19, 24) and a < 0.8 * b for q, _, b in keep): continue
        keep.append([p, d, a])
    return keep


def clip(part):
    """No note runs past the next onset of the same pitch or the end."""
    nxt = {}
    out = []
    for s, p, d, a in sorted(part, key=lambda x: -x[0]):
        d = min(d, nxt.get(p, N) - s, N - s)
        if d > 0: out.append((s, p, d, a))
        nxt[p] = s
    return sorted(out)


def held_bass(bass):
    """Long bass notes often have no transcribed note (no fresh onset): where a beat has no bass sounding, take
    the bass stem's strongest pitch (28-55) through that beat from basic-pitch's contour, and hold it."""
    C = S['bass']['contour']; fps = 22050 / 256
    sem = np.array([C[:, 3 * m:3 * m + 3].max(1) for m in range(28 - 21, 56 - 21)]).T     # frames x 28..55
    cover = np.zeros(N, bool)
    for s, p, d, a in bass: cover[s:s + d] = True
    add = []
    for h in range(0, N, SPB):
        if cover[h:h + SPB].any(): continue
        a_, b_ = int((time_of(h) - S['t0']) * fps), int((time_of(h + SPB) - S['t0']) * fps)
        if b_ <= a_ or b_ > len(sem): continue
        m = sem[a_:b_].mean(0)
        if m.max() < 0.25: continue
        p = 28 + int(m.argmax())
        if add and add[-1][1] == p and add[-1][0] + add[-1][2] == h: add[-1][2] += SPB
        else: add.append([h, p, SPB, 0.6])
    return sorted(bass + [tuple(x) for x in add])


def build():
    parts = collections.defaultdict(list)
    for s, c in grid_notes('piano', 48).items():
        c = sorted(drop_overtones(c), key=lambda x: -x[2])[:3]
        parts['piano'] += [(s, p, d, a) for p, d, a in c]
    for s, c in grid_notes('other', 48).items():
        c = drop_overtones(c)
        top = max(c, key=lambda x: x[0])
        if top[0] >= 65: parts['lead'].append((s, top[0], top[1], top[2])); c.remove(top)
        parts['synth'] += [(s, p, d, a) for p, d, a in sorted(c, key=lambda x: -x[2])[:2]]
    for s, c in grid_notes('bass', 24, 55, 0.2).items():
        p, d, a = min(c)
        while p < 28: p += 12
        parts['bass'].append((s, p, d, a))
    parts['bass'] = held_bass(clip(parts['bass']))
    for k in ('piano', 'lead', 'synth', 'bass'):
        parts[k] = clip(parts[k])
    # monophonic lines: a note ends where the next starts
    for k in ('lead', 'bass'):
        seq = parts[k]
        parts[k] = [(s, p, min(d, seq[i + 1][0] - s) if i + 1 < len(seq) else d, a) for i, (s, p, d, a) in enumerate(seq)]
    parts['drums'] = drums()
    return parts


def drums():
    import soundfile as sf, librosa
    y, sr = sf.read(W + 'stem_drums.wav'); y = y.mean(1); off = 50.0   # the stems start 50 s in
    hop = 256; fe = sr / hop
    Sx = np.abs(librosa.stft(y, n_fft=1024, hop_length=hop))
    f = librosa.fft_frequencies(sr=sr, n_fft=1024)
    def env(lo, hi):
        b = Sx[(f >= lo) & (f < hi)].sum(0); d = np.maximum(0, np.diff(np.log1p(b * 10), prepend=0))
        return d
    E = {'kick': env(30, 130), 'snare': env(900, 4000), 'hat': env(7000, 16000)}
    val = {k: np.zeros(N) for k in E}
    for s in range(N):
        t = time_of(s) - off
        a, b = int((t - 0.03) * fe), int((t + 0.03) * fe)
        for k in E: val[k][s] = E[k][max(0, a):max(a + 1, b)].max()
    # the groove repeats through each 8-bar phrase: a slot hits where its phrase average is strong, or where this
    # bar is (fills); bars 87-102 have no drums
    nrm = {k: v / (np.percentile(v, 98) + 1e-9) for k, v in val.items()}
    out = []
    for b in range(INTRO[0], LOOP[1] + 1):
        base = (b - INTRO[0]) * BAR
        blk = base - ((b - INTRO[0]) % 8) * BAR
        avg = {k: v[blk:blk + 8 * BAR].reshape(-1, BAR).mean(0) for k, v in nrm.items()}
        if max(a.mean() for a in avg.values()) < 0.1: continue                  # a quiet phrase: no kit
        for k in range(BAR):
            s = base + k; kick, sn, hat = (nrm[x][s] for x in ('kick', 'snare', 'hat'))
            ak, asn, ah = avg['kick'][k], avg['snare'][k], avg['hat'][k]
            if k == 0:                                     # the downbeat: kick and a cymbal (a crash every 4 bars)
                out.append((s, 36, 112)); out.append((s, 57 if (b - LOOP[0]) % 4 == 0 else 46, 96 if (b - LOOP[0]) % 4 == 0 else 70))
                continue
            if ak >= 0.4 or kick >= 0.7: out.append((s, 36, int(84 + 32 * min(1, kick))))
            if asn >= 0.35 or sn >= 0.7: out.append((s, 38, int(70 + 46 * min(1, sn))))
            elif k % 2 == 0 and (ah >= 0.25 or hat >= 0.5): out.append((s, 42, int(40 + 44 * min(1, hat))))
    return out


SET = {'lead': (80, 96, 64, 0), 'piano': (1, 96, 52, 1), 'synth': (48, 58, 80, 2), 'bass': (33, 110, 64, 3),
       'drums': (0, 96, 64, 9)}


def write(parts):
    X = 4
    loop_start = (LOOP[0] - INTRO[0]) * BAR * STEP
    end = N * STEP
    mid = mido.MidiFile(type=1, ticks_per_beat=24 * X)
    t0 = mido.MidiTrack(); mid.tracks.append(t0)
    t0.append(mido.MetaMessage('set_tempo', tempo=mido.bpm2tempo(BPM), time=0))
    t0.append(mido.MetaMessage('text', text='[', time=loop_start * X))
    t0.append(mido.MetaMessage('text', text=']', time=(end - loop_start) * X))
    for name, (prog, vol, pan, ch) in SET.items():
        ev = []
        if name == 'drums':
            for s, p, v in parts['drums']: ev += [(s * STEP, 1, p, v), (s * STEP + 3, 0, p, 0)]
        else:
            for s, p, d, a in parts[name]:
                v = int(70 + 50 * min(1, a)); ev += [(s * STEP, 1, p, v), ((s + d) * STEP - 1, 0, p, 0)]
        ev = [(min(t, end - 1), k, p, v) for t, k, p, v in ev if t < end or k == 0]
        tr = mido.MidiTrack(); mid.tracks.append(tr)
        tr.append(mido.MetaMessage('track_name', name=name, time=0))
        msgs = [(0, -3, 'program_change', dict(program=prog)), (0, -2, 'control_change', dict(control=10, value=pan)),
                (0, -1, 'control_change', dict(control=7, value=vol))]
        msgs += [(t * X, k, 'note_on' if k else 'note_off', dict(note=p, velocity=v)) for t, k, p, v in ev]
        msgs.sort(key=lambda m: (m[0], m[1]))
        now = 0
        for tt, _, typ, kw in msgs:
            tr.append(mido.Message(typ, channel=ch, time=tt - now, **kw)); now = tt
        tr.append(mido.MetaMessage('end_of_track', time=max(0, end * X - now)))
    mid.save(OUT)
    return mid


def evaluate(parts):
    """Per beat, how well each transcribed part's pitch classes match its stem's (chroma correlation)."""
    import soundfile as sf, librosa
    res = {}
    for stem, names in (('piano', ['piano']), ('other', ['lead', 'synth']), ('bass', ['bass'])):
        y, sr = sf.read(W + 'stem_%s.wav' % stem); y = y.mean(1)
        hop = 512; C = librosa.feature.chroma_cqt(y=y, sr=sr, hop_length=hop)
        sc = []
        for h in range(0, N, SPB):
            a, b = int((time_of(h) - 50) * sr / hop), int((time_of(h + SPB) - 50) * sr / hop)
            ref = C[:, a:b].mean(1)
            v = np.zeros(12)
            for nm in names:
                for s, p, d, amp in parts[nm]:
                    ov = min(s + d, h + SPB) - max(s, h)
                    if ov > 0: v[p % 12] += ov * amp
            sc.append(np.corrcoef(ref, v)[0, 1] if v.any() and ref.std() > 0 else np.nan)
        res[stem] = np.array(sc)
    return res


if __name__ == '__main__':
    parts = build()
    m = write(parts)
    print('shift %.3f s; wrote %s, %.1f s;' % (SHIFT, OUT, m.length), ', '.join('%s %d' % (k, len(v)) for k, v in parts.items()))
    if '--eval' in sys.argv:
        r = evaluate(parts)
        for k, v in r.items():
            print('%-6s beat chroma match: median %.2f, beats under 0.5: %d of %d' % (k, np.nanmedian(v), np.sum(v < 0.5), np.sum(~np.isnan(v))))
        pickle.dump(r, open(W + 'eval.pkl', 'wb'))
