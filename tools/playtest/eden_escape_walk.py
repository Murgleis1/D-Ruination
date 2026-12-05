"""Eden's escape, walked in the emulator (user 2026-12-04; lines: docs/ch1_eden_escape_final.md).
Part A (from boot, A held through the cold open and the dock): the lab with the starter chosen earlier (Tinkatink, from
below the table), Cadmus's return and the ten years, "...Enough debate.", the theft and the fight, the cell with the
crack and the strongbox, the shard briefing and the blast; Cadmus leaves the lab. Every new box of text is kept.
Part B (from the end of A): out of the lab and into the chapel (2c), down the split, a fall through the ice (the line
on the landing), the field solved, the statue, up the ladder (2d), the Templar afterwards, the lab (Cadmus back) and
the west gate (open).
Writes assets/eden_escape_reference/ingame_escape_A.png and _B.png; the end of A to /home/claude/scratch/escape/."""
import os, sys, gzip, struct, hashlib
import numpy as np
from PIL import Image
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, '/home/claude/scratch/dorm'); sys.path.insert(0, '/home/claude/repo/tools/art/icepath')
from gba_harness import GBA
OUT = '/home/claude/repo/assets/eden_escape_reference'; os.makedirs(OUT, exist_ok=True)
SD = '/home/claude/scratch/escape'; os.makedirs(SD, exist_ok=True)
ROM = '/home/claude/repo/codebase/pokeemerald.gba'
IW, EW = 0x019000, 0x021000
def where(g):
    st = bytes(g.state()); sb1 = struct.unpack_from('<I', st, IW + (0x03006A08 - 0x03000000))[0]
    if not 0x02000000 <= sb1 < 0x02040000: return None
    b = EW + (sb1 - 0x02000000); return struct.unpack_from('<hh', st, b), struct.unpack_from('<bb', st, b + 4)
def textbox(f): return (f[124:150, 20:220].sum(-1) > 700).mean() > 0.5
def naming(f): return f[:16].mean() > 120 and f[20:60, 40:200].mean() > 150

def sheet(shots, path, cols=5):
    W, Hh = 240, 160 + 12; rows = (len(shots) + cols - 1) // cols
    s = Image.new('RGB', (cols * W, rows * Hh), (0, 0, 0))
    from PIL import ImageDraw
    d = ImageDraw.Draw(s)
    for k, (lab, fr) in enumerate(shots):
        x, y = (k % cols) * W, (k // cols) * Hh
        s.paste(Image.fromarray(fr), (x, y + 12)); d.text((x + 2, y), lab[:38], fill=(255, 255, 0))
    s.save(path); print('saved', path, len(shots))

def part_a():
    g = GBA(ROM); g.run(700); g.tap('START'); g.run(120)
    shots, seen = [], set(); lab_taps = 0; picked = False; in_lab = False
    for i in range(3200):
        w = where(g); f = g.frame()
        if naming(f): g.run(40); g.tap('START'); g.run(20); g.tap('A'); g.run(90); continue
        if w and w[1] == (0, 29): lab_taps += 1; in_lab = True
        if in_lab and textbox(f):
            h = hashlib.md5(f[110:160].tobytes()).hexdigest()
            if h not in seen:
                seen.add(h); shots.append(('%s %s' % (w[1] if w else '?', w[0] if w else ''), f.copy()))
        if not picked and lab_taps > 320 and w and w[0] == (9, 8) and i % 10 == 0:
            for _ in range(6): g.tap('B'); g.run(10)
            for d in ('RIGHT', 'UP', 'UP'): g.walk(d, 1)
            if where(g)[0] == (10, 7): picked = True; print('at the table', i)
        g.tap('A'); g.run(8)
        if i % 25 == 0: g.tap('START'); g.run(4); g.tap('B'); g.run(4)
    for _ in range(8): g.tap('B'); g.run(20)
    shots.append(('end of A %s' % (where(g),), g.frame().copy()))
    open(SD + '/after_blast.state', 'wb').write(gzip.compress(bytes(g.state())))
    print('end of A', where(g), 'boxes', len(shots))
    sheet(shots, OUT + '/ingame_escape_A.png')

if __name__ == '__main__':
    if 'B' not in sys.argv[1:]: part_a()
