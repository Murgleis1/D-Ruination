"""Record a song as the game plays it: python3 tools/playtest/rec_song.py MUS_X seconds out.mp3 (run after a build and the
regression walk: cd /home/claude/scratch && python3 verify_nomad.py && python3 r11/walk1.py). It plays the song indoors (Pelluca
House 1, no wild Pokemon, so no ambient cries) with the start menu open (nothing on the map moves or sounds)."""
import os, sys, wave, subprocess
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
P = '/home/claude/repo/tools/playtest'; sys.path.insert(0, P)
song, secs, out = sys.argv[1], int(sys.argv[2]), sys.argv[3]
# a state saved before the ROM was rebuilt can point the sound engine at moved data: it then plays a buzz, not the song
if os.path.getmtime(os.environ['ST']) < os.path.getmtime('/home/claude/repo/codebase/pokeemerald.gba'):
    sys.exit('rec_song: %s is older than the ROM; run r11/walk1.py first' % os.environ['ST'])
sys.argv = [sys.argv[0]]
exec(compile(open(P + '/ch1_wild_walk.py').read().split('# ---- the walk ----')[0], 'p', 'exec'))
from dr_runscript import run_script
import numpy as np
for _ in range(4): g.tap('B'); g.run(20)
# record indoors: on a map with wild Pokemon the game plays an ambient cry every 20-40 s (overworld.c,
# UpdateAmbientCry), and those cries got into recordings made on Route 11 (the user heard them, 2026-12-09)
run_script(g, '\n        warpsilent MAP_PELLUCA_HOUSE_1, 5, 5\n        waitstate\n        end\n')
g.run(240)
run_script(g, '\n        playbgm %s, FALSE\n        end\n' % song)
# open the start menu: the map's objects freeze (no wandering Pokemon crying, no footsteps), the music plays on.
# (2026-12-09: recordings made standing on Route 11 had its wild Pokemon's cries mixed in; the user heard them)
g.tap('START'); g.run(40)
buf = []
for _ in range(60 * secs):
    g.em.step(); a = np.asarray(g.em.get_audio())
    if len(a): buf.append(a.copy())
a = np.concatenate(buf).astype(np.int16)
tmp = '/tmp/_song_%d.wav' % os.getpid()   # one per run: recordings made side by side must not share it
w = wave.open(tmp, 'wb'); w.setnchannels(2); w.setsampwidth(2); w.setframerate(int(g.em.get_audio_rate())); w.writeframes(a.tobytes()); w.close()
subprocess.run(['ffmpeg', '-y', '-loglevel', 'error', '-i', tmp, '-b:a', '160k', out], check=True)
os.remove(tmp); print('wrote', out)
