"""Does a song overflow the GBA's mixer? (2026-12-09, the Sword Cult battle crackle.) m4a_1.s adds the sampled voices
into 8-bit lanes with no clamping, so a mix past full scale wraps round: the output jumps by nearly the whole range
between two samples, which no instrument does. Plays the song indoors with the menu open (as rec_song.py) and counts
those jumps in the emulator's raw output (16-bit; a jump of more than JUMP between neighbours).
Usage: python3 tools/playtest/wrap_check.py MUS_X [seconds] [JUMP]"""
import os, sys
import numpy as np
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
P = '/home/claude/repo/tools/playtest'; sys.path.insert(0, P)
song = sys.argv[1]; secs = int(sys.argv[2]) if len(sys.argv) > 2 else 30; JUMP = int(sys.argv[3]) if len(sys.argv) > 3 else 9000   # 0.75 of it, out and back
sys.argv = [sys.argv[0]]
exec(compile(open(P + '/ch1_wild_walk.py').read().split('# ---- the walk ----')[0], 'p', 'exec'))
from dr_runscript import run_script
for _ in range(4): g.tap('B'); g.run(20)
run_script(g, '\n        warpsilent MAP_PELLUCA_HOUSE_1, 5, 5\n        waitstate\n        end\n'); g.run(240)
run_script(g, '\n        playbgm %s, FALSE\n        end\n' % song)
g.tap('START'); g.run(40)
import struct
BGM = MAPSYM['gMPlayInfo_BGM']
buf, marks, n = [], [], 0
for f in range(60 * secs):
    clock = struct.unpack('<I', ram(BGM + 12, 4))[0]
    g.em.step(); a = np.asarray(g.em.get_audio())
    marks.append((n, clock))
    if len(a): buf.append(a.copy()); n += len(a)
a = np.concatenate(buf).astype(int)
rate = g.em.get_audio_rate()
j = np.abs(np.diff(a, axis=0)).max(axis=1)
# a wrap: the output leaps by nearly the full range and comes back within 3 samples (a transient leaps and stays)
D = np.diff(a, axis=0)
big = []
for i in np.nonzero(j > JUMP * 0.75)[0]:
    for c in (0, 1):
        s = D[i, c]
        if abs(s) > JUMP * 0.75 and any(D[i + k, c] * s < 0 and abs(D[i + k, c]) > JUMP * 0.75 for k in (1, 2, 3) if i + k < len(D)):
            big.append(i); break
big = np.array(big, dtype=int)
ev = []
for i in big:
    if not ev or i - ev[-1] > rate // 20: ev.append(i)
idx = np.array([m[0] for m in marks]); clk = np.array([m[1] for m in marks])
ticks = [int(clk[max(0, np.searchsorted(idx, e, 'right') - 1)]) for e in ev]
print('  burst ticks:', ticks)
k = int(np.argmax(j)); L = a[:, 0] if abs(a[k + 1, 0] - a[k, 0]) >= abs(a[k + 1, 1] - a[k, 1]) else a[:, 1]
print('  around the largest jump:', L[k - 4:k + 6].tolist())
print('%s: largest jump %d, wraps (leap over %d and back): %d (%d bursts) in %d s; peak level %d'
      % (song, j.max(), JUMP, len(big), len(ev), secs, np.abs(a).max()))
