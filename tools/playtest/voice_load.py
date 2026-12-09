"""How hard a song works the sound engine (2026-12-09, the Sword Cult battle crackle): play it indoors, as
rec_song.py does, and read the 12 DirectSound channels (gSoundInfo.chans, 64 bytes each from +80; status byte first,
envelope volume at +9) every frame: how many are busy, and how often all 12 are (then a new note must take a
channel from a sounding one, cutting it off mid-wave: a click).
Usage: python3 tools/playtest/voice_load.py MUS_X [seconds]"""
import os, sys, struct
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
P = '/home/claude/repo/tools/playtest'; sys.path.insert(0, P)
song = sys.argv[1]; secs = int(sys.argv[2]) if len(sys.argv) > 2 else 30; sys.argv = [sys.argv[0]]
exec(compile(open(P + '/ch1_wild_walk.py').read().split('# ---- the walk ----')[0], 'p', 'exec'))
from dr_runscript import run_script
for _ in range(4): g.tap('B'); g.run(20)
run_script(g, '\n        warpsilent MAP_PELLUCA_HOUSE_1, 5, 5\n        waitstate\n        end\n'); g.run(240)
run_script(g, '\n        playbgm %s, FALSE\n        end\n' % song)
g.tap('START'); g.run(40)
SI = MAPSYM['gSoundInfo']; counts = []; cut = 0; prev = None
for f in range(60 * secs):
    g.run(1)
    raw = ram(SI + 80, 64 * 12)
    st = [raw[64 * i] for i in range(12)]; vol = [raw[64 * i + 9] for i in range(12)]
    busy = sum(1 for s in st if s & 0xC7)
    counts.append(busy)
    if prev:                                   # a channel that was sounding (not releasing) and restarts: taken over
        for i in range(12):
            ps, pv = prev[0][i], prev[1][i]
            if (ps & 0x03) in (1, 2, 3) and pv > 24 and (st[i] & 0x80): cut += 1
    prev = (st, vol)
full = sum(1 for c in counts if c >= 12)
print('%s: busy channels mean %.1f, max %d; all 12 busy in %d of %d frames (%.1f%%); notes cut off while sounding: %d (%.1f/s)'
      % (song, sum(counts) / len(counts), max(counts), full, len(counts), 100 * full / len(counts), cut, cut / secs))
