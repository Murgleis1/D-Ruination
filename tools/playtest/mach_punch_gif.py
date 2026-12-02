"""The Mach Punch on Mt. Mirroh's summit, recorded from the game (user 2026-12-02: "an animated or gif that shows
the whole Mach Punch interaction between Marshadow and Crabominable").
From /tmp/pre_punch.state (saved by mt_mirroh_summit_walk.py when the Crabominable has fallen back to face Kimaris),
every frame to the moment Baradus speaks after it is recalled: R6, the lunge, K2, Mach Punch, the sparks, the door,
the faint, the ball. Text boxes are advanced when they have printed. Writes assets/mt_mirroh_reference/mach_punch.gif
(every 2nd frame, 30 fps, 2x) and mach_punch.mp4 (60 fps with the game's sound).
"""
import os, sys, wave, subprocess, numpy as np
sys.path.insert(0, '/home/claude/scratch/dorm')
from walklib import GBA
from PIL import Image

R = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..'))
OUT = os.path.join(R, 'assets/mt_mirroh_reference')
g = GBA(os.path.join(R, 'codebase/pokeemerald.gba'))
g.restore(open('/tmp/pre_punch.state', 'rb').read())


def boxopen(f):
    r = f[126:152, 24:216].astype(int)
    return ((r.min(axis=2) > 235).mean() > 0.55) and (r.max(axis=2) < 160).mean() > 0.02


frames, audio = [], []
held, since_box, boxes_seen, closing = 0, 0, 0, None
for i in range(60 * 40):
    f = g.frame().copy()
    frames.append(f)
    box = boxopen(f)
    if box:
        since_box += 1
        if since_box == 1: boxes_seen += 1
    else:
        since_box = 0
    press = box and since_box > 0 and since_box % 80 == 0          # let each page print and be read, then A
    g.em.set_button_mask([0] * 8 + [1 if press else 0] + [0] * 3, 0)
    g.em.step()
    audio.append(np.asarray(g.em.get_audio()).copy())
    # stop on R7 ("...One blow..."): a box opening after the Crabominable has been recalled (5th box from here on)
    if closing is None and boxes_seen >= 4 and box and since_box == 60:
        closing = i + 90
    if closing is not None and i >= closing:
        break
print(len(frames), 'frames', boxes_seen, 'boxes')
# trim: from the moment Baradus's R6 closes (the Crabominable lunges at Kimaris) to just after it is recalled, as
# Baradus's R7 opens; K2 ("It's over. Marshadow. Mach Punch.") stays in
flags = [boxopen(f) for f in frames]
runs, k = [], 0
while k < len(flags):
    if flags[k]:
        j = k
        while j < len(flags) and flags[j]: j += 1
        if j - k > 10: runs.append((k, j))
        k = j
    else:
        k += 1
print('boxes at', runs)
a0, a1 = runs[0][1] - 10, runs[2][0] + 45
frames, audio = frames[a0:a1], audio[a0:a1]

os.makedirs(OUT, exist_ok=True)
gif = [Image.fromarray(f).resize((480, 320), Image.NEAREST) for f in frames[::2]]
gif[0].save(os.path.join(OUT, 'mach_punch.gif'), save_all=True, append_images=gif[1:], duration=33, loop=0,
            optimize=False)
tmp = '/tmp/mach_punch_frames'; os.makedirs(tmp, exist_ok=True)
for k, f in enumerate(frames):
    Image.fromarray(f).resize((480, 320), Image.NEAREST).save('%s/%05d.png' % (tmp, k))
a = np.concatenate(audio).astype(np.int16).reshape(-1, 2)
w = wave.open('/tmp/mach_punch.wav', 'wb'); w.setnchannels(2); w.setsampwidth(2); w.setframerate(int(g.em.get_audio_rate()))
w.writeframes(a.tobytes()); w.close()
subprocess.run(['ffmpeg', '-y', '-loglevel', 'error', '-framerate', '59.7275', '-i', tmp + '/%05d.png', '-i', '/tmp/mach_punch.wav',
                '-c:v', 'libx264', '-pix_fmt', 'yuv420p', '-preset', 'veryfast', '-crf', '20', '-c:a', 'aac', '-shortest',
                os.path.join(OUT, 'mach_punch.mp4')], check=True)
print('ok')
