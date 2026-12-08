"""Promo footage (user 2026-12-08: a Discord promo GIF): the short scenes recorded directly, from the r11_entry state.
SCENE=lab|statue|ride (default all). Every 2nd frame kept (30 fps) to /home/claude/scratch/promo/<scene>.rec, with a
contact sheet (tools/promo/rec.py's format)."""
import os, sys, struct, zlib, pickle
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
P = '/home/claude/repo/tools/playtest'; sys.path.insert(0, P); sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
_src = open(P + '/ch1_wild_walk.py').read().split('# ---- the walk ----')[0]
exec(compile(_src, 'ch1_wild_walk', 'exec'))
from dr_runscript import run_script
from dr_consts import saveblock1_offsets
import dr_warp, rec
VARS_OFF = saveblock1_offsets()[1]
OUT = '/home/claude/scratch/promo/'
REC = []
def run(n, key=None):
    for t in range(n):
        if key: g.run(1, key)
        else: g.run(1)
        if g.f % 2 == 0: REC.append((g.f, zlib.compress(np.ascontiguousarray(g.frame()).tobytes(), 3)))
def tap(key): run(6, key); run(10)
def save(name):
    global REC
    pickle.dump(REC, open(OUT + name + '.rec', 'wb'))
    rec.contact(name, [(n, np.frombuffer(zlib.decompress(b), np.uint8).reshape(160, 240, 3)) for n, b in REC], step=15, out=OUT + name + '_sheet.png')
    print(name, len(REC)); REC = []
def setvar(v, val): poke(sb(1) + VARS_OFF + (v - 0x4000) * 2, struct.pack('<H', val))
def clearflag(flag):
    a = sb(1) + FLAGS_OFF + flag // 8; poke(a, bytes([ram(a, 1)[0] & ~(1 << (flag % 8)) & 0xFF]))
def boxup(f):
    """a message box is up: its white band, whatever its text (boxopen() wants some dark text, and so misses a
    short line such as Osrid's "I will.")"""
    r = f[126:152, 24:216].astype(int)
    return (r.min(axis=2) > 235).mean() > 0.55
def through(maxk, wait=70):
    """A on each box once it has printed"""
    for k in range(maxk):
        run(wait)
        if not boxup(g.frame()): run(30)
        if not boxup(g.frame()): return
        tap('A')

for _ in range(6): g.tap('A'); g.run(30)
for t in range(1, const('TRAINERS_COUNT')): setflag(const('TRAINER_FLAGS_START') + t)
BASE = g.state()
SC = os.environ.get('SCENE', 'lab,statue,ride').split(',')
import numpy as np

if 'lab' in SC:
    # Cadmus's briefing (portraits) and the three starters
    g.restore(BASE); g.run(5)
    # the base save is after the church blast and before the Opal is shown: the lab's on-transition would send
    # Cadmus to the church (FLAG_DR_HIDE_LAB_CADMUS), so the Opal is marked shown for the briefing as played
    setvar(0x40A1, 0); setflag(const('FLAG_DR_OPAL_SHOWN')); clearflag(const('FLAG_DR_HIDE_LAB_CADMUS'))
    # in through the harbour door (47,12), as played: dr_warp straight into the lab leaves the camera's saved position
    # out of step with the player, and he cannot then walk anywhere but down
    for _ in range(4):                          # (the saved position must agree with the player's, or retry)
        dr_warp.warp(g, 'PellucaHarbour', 47, 13, settle=30)
        if where(g)[0] == (47, 13) and objs()[255][:2] == (47, 13): break
    print('outside the lab', where(g), objs()[255])
    setvar(0x40A1, 0); setflag(const('FLAG_DR_OPAL_SHOWN'))
    run(20, 'UP')
    for _ in range(5):                         # (the briefing, the PokeLog handed over, the last lines)
        through(40, wait=90); run(150)
    # from (9,8), where the briefing leaves him, to the front of each ball in turn: (8,7), (9,7), (10,7)
    for x, moves in ((8, ('LEFT', 'UP')), (9, ('RIGHT',)), (10, ('RIGHT',))):
        for d in moves:
            p0 = objs()[255][:2]; run(10, d); run(14)
            if objs()[255][:2] == p0: run(10, d); run(14)        # it only turned: once more
        print('at ball', x, where(g))
        run(3, 'UP'); run(20)
        tap('A'); run(150)                      # the Pokemon shown, its first box
        run(120)
        for _ in range(30):                     # B through the rest and NO at the prompt, until the box is gone
            tap('B'); run(30)
            if not boxup(g.frame()):
                run(40)
                if not boxup(g.frame()): break
        run(40)
    save('lab')

if 'statue' in SC:
    g.restore(BASE); g.run(5)
    setflag(const('FLAG_DR_ICE_PATH_SOLVED')); clearflag(const('FLAG_DR_STATUE_AWAKENED'))
    dr_warp.warp(g, 'PellucaIcePath', 8, 6, settle=30)
    run(3, 'UP'); run(30); tap('A')
    run(520)                                    # the quake, the melt, the light and the cry, the fires
    through(8, wait=110)
    run(60)
    save('statue')

if 'ride' in SC:
    # the Red Bridle on a Paldean Tauros (Aqua): on its back on Route 11, a ride down to the beach, and off onto the
    # Wavetreader and out across the sea
    g.restore(BASE); g.run(5)
    run_script(g, 'lockall\n additem ITEM_RED_BRIDLE\n additem ITEM_WAVETREADER\n givemon SPECIES_TAUROS_PALDEA_AQUA, 30\n releaseall\n end'); g.run(20)
    slot = max(i for i in range(6) if any(ram(MAPSYM['gPlayerParty'] + i * 100, 8)))
    a = MAPSYM['gPlayerParty'] + slot * 100 + 0x13; poke(a, bytes([ram(a, 1)[0] | 0x80]))
    dr_warp.warp(g, 'PellucaHarbour', 16, 13, settle=10)
    poke(sb(1) + SB1_REGISTERED, struct.pack('<H', const('ITEM_RED_BRIDLE')))
    run(30); tap('SELECT'); run(40)
    def ride(d, until, limit=200):
        for _ in range(limit):
            if until(where(g)[0]): break
            run(1, d)
    ride('LEFT', lambda p: False, limit=20); ride('RIGHT', lambda p: False, limit=20)
    ride('DOWN', lambda p: p[1] >= 21)
    run(10); run(3, 'DOWN'); run(30)
    print('at the sea', where(g))
    tap('A')
    for _ in range(20):
        run(20)
        f = g.frame()[72:100, 172:210].astype(int)
        if (f.min(axis=2) > 235).mean() > 0.5: break
    run(30); tap('A'); run(150)
    ride('DOWN', lambda p: False, limit=50); ride('LEFT', lambda p: False, limit=60); ride('DOWN', lambda p: False, limit=30)
    run(30)
    save('ride_a')
print('done')
