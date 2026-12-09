"""Promo GIF (2026-12-08): the recorded scenes (rec.py) cut, crossfaded and written as one GIF for Discord.

    python3 tools/promo/assemble.py [OUT.gif] [SCALE] [FPS]

Each cut is (recording, first index, last index, speed): the recordings keep every 2nd emulated frame (30 per s), so a
cut is resampled by time to FPS; between cuts a short crossfade. ffmpeg makes one palette for the whole and writes the
GIF without dithering (pixel art), only the changed rectangle of each frame stored."""
import os, sys, subprocess, shutil
import numpy as np
from PIL import Image
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import rec

OUT = sys.argv[1] if len(sys.argv) > 1 else '/home/claude/scratch/promo/dreamstone_promo.gif'
SCALE = float(sys.argv[2]) if len(sys.argv) > 2 else 2
FPS = int(sys.argv[3]) if len(sys.argv) > 3 else 20
XF = max(2, FPS * 2 // 5)                     # crossfade: 0.4 s

CUTS = [
    ('title',     100,   230,   1.0),   # the title screen fading in from white
    # act 1, as played from a new game (intro.rec): Cadmus meets Osrid on the harbour, up the pier to the lab, the
    # briefing's portraits, the three starters
    ('intro',    4840,  4960,   1.0),   # Cadmus down the great pier: "Rainhawk Alban. Welcome to Pelluca Valley."
    ('intro',    5010,  5062,   1.0),   # the Nomad: "Slowly. The mask helps."
    ('intro',    5120,  5310,   2.5),   # following Cadmus up the pier to the shrine
    ('intro',    5355,  5480,   1.5),   # Cadmus into his lab, Osrid after him
    ('intro',    5500,  5625,   1.0),   # the lab: "Welcome home, my Prince."
    ('intro',    5716,  5768,   1.0),   # Osrid: "...No. Not yet."
    ('intro',    6862,  6955,   1.0),   # Osrid: "Those balls behind you... are those starter Pokemon?"
    ('intro',    6958,  7012,   1.0),   # Cadmus: "Usually. These three are different..."
    ('intro',    8590,  8650,   1.0),   # Nightfrost Frigibax
    ('intro',    9306,  9366,   1.0),   # Blue Moon Teddiursa
    ('intro',    9966, 10030,   1.0),   # Dragonmaul Tinkatink
    ('statue',     20,   215,   1.8),   # the Arceus statue's ice melting
    ('deliklaws', 8375, 8545,   1.0),   # night in Lower Mirroh: the Delibird's lunge, the blood
    ('dkintro',    10,   160,   1.0),   # THERE. IS. NO. ESCAPE.
    ('slip',    46690, 46860,   1.0),   # the summit: Baradus, Kimaris, Marshadow's Mach Punch
    ('slip',    56600, 56765,   1.0),   # the slip's north altar under the blood-red mountains
    ('ride_a',      8,   300,   1.6),   # the Red Bridle: an Aqua Tauros ridden, then the Wavetreader out to sea
    ('title',     420,   500,   1.0),   # the title again to close
]


def cut(name, lo, hi, speed):
    src = rec.frames(name, lo, hi + 1)
    n = int((hi - lo) / (30 / FPS) / speed)
    return [src[min(len(src) - 1, round(k * (30 / FPS) * speed))][1] for k in range(n)]


def build():
    frames = []
    for c in CUTS:
        f = cut(*c)
        if frames:
            a = frames[-XF:]; del frames[-XF:]
            for k in range(XF):
                t = (k + 1) / (XF + 1)
                frames.append((a[k].astype(np.float32) * (1 - t) + f[k].astype(np.float32) * t).astype(np.uint8))
            f = f[XF:]
        frames.extend(f)
    return frames


if __name__ == '__main__':
    frames = build()
    tmp = '/home/claude/scratch/promo/_frames'; shutil.rmtree(tmp, ignore_errors=True); os.makedirs(tmp)
    W, H = int(240 * SCALE), int(160 * SCALE)
    for i, f in enumerate(frames):
        Image.fromarray(f).resize((W, H), Image.NEAREST).save('%s/%05d.png' % (tmp, i))
    vf = ('split[a][b];[a]palettegen=max_colors=256:stats_mode=full[p];'
          '[b][p]paletteuse=dither=none:diff_mode=rectangle')
    subprocess.run(['ffmpeg', '-y', '-loglevel', 'error', '-framerate', str(FPS), '-i', tmp + '/%05d.png',
                    '-filter_complex', vf, '-loop', '0', OUT], check=True)
    print('%s: %d frames, %.1f s, %dx%d, %.2f MB' % (OUT, len(frames), len(frames) / FPS, W, H, os.path.getsize(OUT) / 1e6))
