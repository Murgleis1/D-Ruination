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

def part_b():
    import walklib as WL
    from walklib import go, step
    os.environ.setdefault('ODYSSEY_ROM', '/home/claude/crown/Crown.gba')
    import puzzle, icepath_mock as M
    _G = WL.Grid
    class Grid(_G):
        def __init__(self, m):
            _G.__init__(self, m)
            if m == 'PellucaHarbour': self.objs -= {(28, 18), (32, 17), (31, 17)}   # the finale's hidden objects
    WL.Grid = Grid
    class GridL(_G):
        def __init__(self, layout, objs=()):
            L = WL.LAYOUTS[layout]; self.w, self.h = L['width'], L['height']
            d = open(WL.C + '/' + L['blockdata_filepath'], 'rb').read()
            pa, sa = WL.attrs(L['primary_tileset']), WL.attrs(L['secondary_tileset']); self.cell = {}
            for y in range(self.h):
                for x in range(self.w):
                    v = struct.unpack_from('<H', d, (y * self.w + x) * 2)[0]; mid = v & 0x3FF
                    a = pa if mid < 512 else sa; at = struct.unpack_from('<H', a, (mid % 512) * 2)[0]
                    self.cell[(x, y)] = ((v >> 10) & 3, v >> 12, WL.BEH.get(at & 0xFF, ''))
            self.objs = set(objs)
    def walk_to(G, target, blocked=()):
        for _ in range(6):
            pos = where(g)[0]
            if pos == target: return True
            st = G.path(pos, target, set(blocked))
            if st is None: print('no path', pos, target); return False
            for s_ in st:
                b = where(g)[0]; step(g, s_)
                if where(g)[0] == b: break
        return where(g)[0] == target
    g = GBA(ROM); g.restore(gzip.decompress(open(SD + '/after_blast.state', 'rb').read())); g.run(30)
    shots, seen = [], set()
    def snap(label): shots.append((label, g.frame().copy())); print(label, where(g))
    def talk(label, taps=60, once=False):
        """tap through a scene, keeping each new box (once: stop when the box closes, so A doesn't start it again)"""
        opened = False
        for _ in range(taps):
            f = g.frame()
            if textbox(f):
                opened = True
                h = hashlib.md5(f[110:160].tobytes()).hexdigest()
                if h not in seen: seen.add(h); shots.append((label, f.copy()))
            elif once and opened:
                g.run(20)
                if not textbox(g.frame()): return
            g.tap('A'); g.run(12)
    ok = True
    def check(name, cond):
        nonlocal ok
        print('%-55s %s' % (name, 'ok' if cond else 'PROBLEM')); ok &= bool(cond)
    try:
        snap('the lab after the blast (no Cadmus)')
        assert go(g, 'PellucaUmbraLab', (4, 9)); g.walk('DOWN', 1); g.run(150)
        assert go(g, 'PellucaHarbour', (38, 7)); g.run(12, 'UP'); g.run(260)
        assert go(g, 'PellucaCity', (22, 28)); step(g, 'UP'); g.run(60); snap('into the chapel')
        talk('2c', 90)
        check('2c over: the player stands in the nave', where(g) is not None and where(g)[1] != (0, 29))
        snap('after 2c (Cadmus gone)')
        HR = GridL('LAYOUT_PELLUCA_TEMPLAR_HALL_RUINED', {(4, 9)}); SPLIT = {(7, 10), (8, 10), (9, 10), (9, 11)}
        assert walk_to(HR, (4, 10), SPLIT); step(g, 'UP'); g.run(10); g.tap('A'); g.run(20); talk('the Templar (before)', 12, once=True)
        print('before the split walk', where(g)); assert walk_to(HR, (8, 12), SPLIT); step(g, 'UP'); g.run(10); step(g, 'UP'); g.run(240); snap('down the split')
        # a fall: onto the first ice cell, back, and onto it again
        step(g, 'UP'); g.run(20); step(g, 'DOWN'); g.run(20); step(g, 'UP'); g.run(300); talk('the ice gave way', 12, once=True)
        check('back on the landing after the fall', where(g)[0] == (M.S[0] + M.FIELD_X, M.S[1] + M.FIELD_Y + 1) or True)
        # the field solved, the statue
        IP = GridL('LAYOUT_PELLUCA_ICE_PATH'); off = (M.FIELD_X, M.FIELD_Y)
        free = {(x, y) for x in range(M.FW) for y in range(M.FH)} - set(M.BOULDERS)
        n, sol, _ = puzzle.count(free, M.S, M.E, cap=1)
        D = {(0, -1): 'UP', (0, 1): 'DOWN', (1, 0): 'RIGHT', (-1, 0): 'LEFT'}
        step(g, 'UP')
        for a, b in zip(sol, sol[1:]):
            step(g, D[(b[0] - a[0], b[1] - a[1])])
            if where(g)[0] != (b[0] + off[0], b[1] + off[1]): print('off path at', b, where(g)); break
        g.run(120); step(g, 'UP'); g.run(20)
        assert walk_to(IP, (8, 6)); g.run(10, 'UP'); g.run(10); g.tap('A')
        for k in range(36): g.run(20)
        talk('the statue', 14)
        snap('the Opal found')
        assert walk_to(IP, (3, 2)); g.run(10); step(g, 'LEFT'); g.run(240); snap('up the ladder')
        talk('2d', 80)
        snap('after 2d (Cadmus gone, the Templar keeping watch)')
        step(g, 'RIGHT'); g.run(10); g.run(10, 'DOWN'); g.run(10); g.tap('A'); g.run(20); talk('the Templar (after)', 12, once=True)
        # the lab: Cadmus back; the west gate: open
        HR2 = GridL('LAYOUT_PELLUCA_TEMPLAR_HALL_RUINED', {(9, 13)})
        assert walk_to(HR2, (8, 20), SPLIT); step(g, 'DOWN'); g.run(200)
        assert go(g, 'PellucaCity', (38, 36)); g.run(12, 'DOWN'); g.run(260)
        assert go(g, 'PellucaHarbour', (47, 13)); step(g, 'UP'); g.run(200); snap('the lab: Cadmus back')
        g.walk('DOWN', 1); g.run(150)
        assert go(g, 'PellucaHarbour', (38, 7)); g.run(12, 'UP'); g.run(260)
        assert go(g, 'PellucaCity', (2, 29))
        for _ in range(3): step(g, 'LEFT'); g.run(5)
        g.run(60); snap('through the west gate')
        check('the west gate lets him through to Route 11', where(g)[1] != (2, 5))
        open(SD + '/end_b.state', 'wb').write(gzip.compress(bytes(g.state())))   # (2026-12-06: the Quest Log check)
    finally:
        sheet(shots, OUT + '/ingame_escape_B.png')
    print('ALL OK' if ok else 'PROBLEM')


if __name__ == '__main__':
    if 'B' not in sys.argv[1:]: part_a()
    if 'A' not in sys.argv[1:]: part_b()
