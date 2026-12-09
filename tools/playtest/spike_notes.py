"""Which notes do a song's clicks fall on? (2026-12-09, the Sword Cult battle crackle.) Plays the song indoors with the
menu open (as rec_song.py), keeps the audio and the music player's clock (gMPlayInfo_BGM, u32 at +12) for every
frame, finds the spikes (2nd difference > 1.5x the local level), puts each on its song tick, and counts, per program,
how many of its note onsets have a spike within a tick of them, against how many onsets it has.
Usage: python3 tools/playtest/spike_notes.py MUS_X SONG_LABEL [seconds]"""
import os, sys, struct, re
import numpy as np
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
P = '/home/claude/repo/tools/playtest'; sys.path.insert(0, P); sys.path.insert(0, '/home/claude/repo/tools/music')
song, label = sys.argv[1], sys.argv[2]; secs = int(sys.argv[3]) if len(sys.argv) > 3 else 20; sys.argv = [sys.argv[0]]
exec(compile(open(P + '/ch1_wild_walk.py').read().split('# ---- the walk ----')[0], 'p', 'exec'))
from dr_runscript import run_script
from m4a_decode import decode
for _ in range(4): g.tap('B'); g.run(20)
run_script(g, '\n        warpsilent MAP_PELLUCA_HOUSE_1, 5, 5\n        waitstate\n        end\n'); g.run(240)
run_script(g, '\n        playbgm %s, FALSE\n        end\n' % song)
g.tap('START'); g.run(40)
BGM = MAPSYM['gMPlayInfo_BGM']
audio, marks = [], []                                   # marks: (first sample index of the frame, clock)
n = 0
for f in range(60 * secs):
    clock = struct.unpack('<I', ram(BGM + 12, 4))[0]
    g.em.step(); a = np.asarray(g.em.get_audio())
    marks.append((n, clock))
    if len(a): audio.append(a.copy()); n += len(a)
x = np.concatenate(audio).astype(float).mean(axis=1) / 32768
rate = g.em.get_audio_rate()
d = np.abs(np.diff(x, 2)); loc = np.sqrt(np.convolve(x ** 2, np.ones(2048) / 2048, 'same'))[1:-1] + 1e-3
spikes = np.nonzero(d / loc > 1.5)[0]
idx = np.array([m[0] for m in marks]); clk = np.array([m[1] for m in marks])
spike_ticks = sorted(set(int(clk[max(0, np.searchsorted(idx, s, 'right') - 1)]) for s in spikes))
# the song's notes, by program, unrolled over the clock (the loop repeats)
R = open('/home/claude/repo/codebase/pokeemerald.gba', 'rb').read()
MAP = open('/home/claude/repo/codebase/pokeemerald.map').read()
table = int(re.search(r'0x([0-9a-f]+)\s+gSongTable\s*$', MAP, re.M).group(1), 16)
hdr = int(re.search(r'0x([0-9a-f]+)\s+%s\s*$' % label, MAP, re.M).group(1), 16)
num = next(i for i in range(1000) if struct.unpack_from('<I', R, (table & 0x1FFFFFF) + 8 * i)[0] == hdr)
tracks, loop, tempo = decode(R, table, num)
L = max(t['end'] for t in tracks)
def unroll(tk):
    out = [tk]; t = tk
    while t + (L - (loop or 0)) <= max(spike_ticks + [0]) + 2 and loop is not None:
        t += L - loop
        if t >= loop: out.append(t)
    return out
on = {}
for ti, t in enumerate(tracks):
    for (tk, key, dur, vel), (prog, k) in zip(t['notes'], t['played']):
        for u in unroll(tk):
            if u <= clk.max(): on.setdefault((ti + 1, prog), []).append(u)
st = set(spike_ticks)
print('%s: %d spikes on %d distinct ticks over %.0f s (clock %d..%d)' % (song, len(spikes), len(st), len(x) / rate, clk.min(), clk.max()))
rows = []
for (trk, prog), ticks in on.items():
    hit = sum(1 for u in ticks if u in st or u - 1 in st or u + 1 in st)
    rows.append((hit / len(ticks), hit, len(ticks), trk, prog))
print('  spike ticks:', sorted(st))
ends = {}
for ti, t in enumerate(tracks):
    for (tk, key, dur, vel), (prog, k) in zip(t['notes'], t['played']):
        for u in unroll(tk):
            ends.setdefault((ti + 1, prog), []).append(u + dur)
erow = []
for (trk, prog), ticks in ends.items():
    hit = sum(1 for u in ticks if u in st or u - 1 in st or u + 1 in st)
    if hit: erow.append((hit / len(ticks), hit, len(ticks), trk, prog))
for r in sorted(erow, reverse=True): print('  ENDS track %d program %-4s notes %4d  ending on a spike %4d  (%.0f%%)' % (r[3], r[4], r[2], r[1], 100 * r[0]))
for r in sorted(rows, reverse=True): print('  track %d program %-4s onsets %4d  with a spike %4d  (%.0f%%)' % (r[3], r[4], r[2], r[1], 100 * r[0]))
