"""Promo footage recorder (2026-12-08): run any playtest walk with the emulator's frames recorded.

    python3 tools/promo/rec.py NAME path/to/walk.py [EVERY]

Patches gba_harness.GBA.run so that every EVERY-th emulated frame (default 3: 20 fps) is kept, zlib-compressed, with
the running frame number; at exit writes /home/claude/scratch/promo/NAME.rec (pickle: list of (frame_no, bytes)) and
a contact sheet NAME_sheet.png (one thumbnail per second, numbered) to pick the cuts from."""
import os, sys, zlib, pickle, atexit
import numpy as np
HERE = os.path.dirname(os.path.abspath(__file__))
PT = os.path.join(HERE, '..', 'playtest'); sys.path.insert(0, PT)
OUT = '/home/claude/scratch/promo'; os.makedirs(OUT, exist_ok=True)
import gba_harness
NAME, WALK = sys.argv[1], sys.argv[2]
EVERY = int(sys.argv[3]) if len(sys.argv) > 3 else 3
REC = []; _n = [0]
_run = gba_harness.GBA.run
def run(self, frames, *buttons):
    for _ in range(frames):
        _run(self, 1, *buttons); _n[0] += 1
        if _n[0] % EVERY == 0:
            REC.append((_n[0], zlib.compress(np.ascontiguousarray(self.frame()).tobytes(), 3)))
    return self
gba_harness.GBA.run = run

def frames(name):
    return [(n, np.frombuffer(zlib.decompress(b), np.uint8).reshape(160, 240, 3)) for n, b in pickle.load(open(os.path.join(OUT, name + '.rec'), 'rb'))]

def contact(name, recs=None, step=20, cols=12, out=None):
    from PIL import Image, ImageDraw
    recs = recs if recs is not None else [(n, np.frombuffer(zlib.decompress(b), np.uint8).reshape(160, 240, 3)) for n, b in REC]
    pick = list(range(0, len(recs), step))
    S = Image.new('RGB', (cols * 122, ((len(pick) + cols - 1) // cols) * 92), (20, 20, 24)); d = ImageDraw.Draw(S)
    for k, i in enumerate(pick):
        x, y = (k % cols) * 122, (k // cols) * 92
        S.paste(Image.fromarray(recs[i][1]).resize((120, 80)), (x + 1, y + 11)); d.text((x + 2, y), str(i), fill=(255, 220, 90))
    S.save(out or os.path.join(OUT, name + '_sheet.png'))

@atexit.register
def _save():
    pickle.dump(REC, open(os.path.join(OUT, NAME + '.rec'), 'wb'))
    print('[rec] %s: %d frames kept (every %d of %d)' % (NAME, len(REC), EVERY, _n[0]))
    if REC: contact(NAME)

if __name__ == '__main__':
    sys.argv = [WALK] + sys.argv[4:]
    os.chdir(os.path.dirname(os.path.abspath(WALK)))
    src = open(WALK).read()
    exec(compile(src, os.path.abspath(WALK), 'exec'), {'__name__': '__main__', '__file__': os.path.abspath(WALK)})
