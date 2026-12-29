"""Chapter 2 as built, played through in one run, for a staging review (user 2026-12-29: "do another walkthrough
through the entire Chapter 2 sequence of things and make sure character positioning and things like that make sense").

  boot -> Chapter 1's end -> A. the arrival (the Braviary) -> B. the north gate scene and its battle -> Cleo at the
  manor's door -> the meeting with Thulemore (all three questions) -> out of the manor -> G. the briefing at the
  guardhouse -> 1. Nima -> 2. Dacob -> 3. Corzo and the robed women.

Shots are dense (every 24 frames whenever the screen changed) and go into one sheet per scene:
assets/agustrei_reference/ch2_walk/<scene>.png. The checks are only that each scene ends in the state it should.
"""
import os, sys, struct
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
os.environ.setdefault('MODE', 'fixed')
HERE = os.path.dirname(os.path.abspath(__file__))
_src = open(os.path.join(HERE, 'gate_scene_walk.py')).read()
_pre = _src.split("if os.environ.get('REUSE') == '1' and os.path.exists(CK):")[0]
exec(compile(_pre, 'gate_scene_walk', 'exec'))

OUT = '/home/claude/repo/assets/agustrei_reference/ch2_walk'
os.makedirs(OUT, exist_ok=True)
scenes = {}
cur = {'name': None, 'last': None}

def scene(name):
    cur['name'] = name; cur['last'] = None; scenes.setdefault(name, [])

def grab(tag=''):
    f = g.frame().copy()
    if cur['last'] is None or (np.asarray(f) != np.asarray(cur['last'])).any():
        scenes[cur['name']].append(('%s %d%s' % (cur['name'], len(scenes[cur['name']]), tag), f))
    cur['last'] = f

def watch(until, maxk=600, a_every=3, step=24):
    for k in range(maxk):
        try:
            if until(): return True
        except Exception:
            pass
        g.run(step)
        if cb2() == CB2_OW: grab()
        else: return until()
        if k % a_every == a_every - 1: g.run(2, 'A'); g.run(4)
    return until()

def warp_to(m, x, y, face=None):
    for _ in range(4):
        W.warp(g, m, x, y); g.run(80)
        if where() == (m, x, y): break
    if face: g.run(3, face); g.run(20)
    return where() == (m, x, y)

def step_to(x, y, face):
    """walk to (x,y) one tile at a time (g.walk can overshoot by a tile), then face"""
    for _ in range(40):
        px, py = where()[1:]
        if (px, py) == (x, y): break
        d = 'RIGHT' if px < x else 'LEFT' if px > x else 'DOWN' if py < y else 'UP'
        g.run(6, d); g.run(14); grab()
    g.run(3, face); g.run(20); grab()
    return where()[1:] == (x, y)

BM, BSZ, BHP, BMAXHP = SYM['gBattleMons'], 96, 42, 46
def battle(n_battlers):
    for k in range(80):
        if cb2() == CB2_BATTLE: break
        g.run(10)
    g.run(200)
    for k in range(900):
        if cb2() == CB2_OW: break
        for i in range(n_battlers):
            b = BM + i * BSZ
            hp, = struct.unpack('<H', ram(b + BHP, 2)); mx, = struct.unpack('<H', ram(b + BMAXHP, 2))
            if i in (1, 3) and hp > 1: poke(b + BHP, struct.pack('<H', 1))
            if i in (0, 2): poke(b + BHP, struct.pack('<H', mx))
        if cb2() not in (CB2_BATTLE, CB2_OW):              # the party menu (a yes to "Will you change Pokemon?")
            for _ in range(4): g.run(4, 'B'); g.run(20)
            continue
        g.run(4, 'A'); g.run(26)
    for _ in range(80):
        if cb2() == CB2_OW: break
        g.run(20)
    g.run(40)

CK_G = '/tmp/agm/ch2_after_briefing.ckpt'     # FROM_G=1 starts at the market from here (only valid until a rebuild)
def early():
    # ---- boot, Chapter 1's end, A. the arrival ----
    g.run(700); g.tap('START'); g.run(120)
    for _ in range(2500):
        g.tap('A'); g.run(6)
        try:
            if where()[0] == 'PellucaHarbour': break
        except Exception: pass
    g.run(60)
    run_script(g, 'lockall\nsetflag FLAG_DR_CHAPTER1_DONE\nspecial DrChapter1End\nend\n')
    scene('A_arrival')
    for i in range(140):
        g.run(10)
        try:
            if where()[0] == 'AgustreiHeights' and cb2() == CB2_OW: grab()
        except Exception: pass
        if i == 50: g.tap('A')
        try:
            if i > 60 and where()[0] == 'AgustreiHeights' and var('VAR_DR_CH2_STATE') == 1: break
        except Exception: pass
    watch(lambda: False, maxk=40, a_every=2)
    check('A: arrived, state 1', where()[0] == 'AgustreiHeights' and var('VAR_DR_CH2_STATE') == 1, str(where()))

    # the party: three, the lead's first move one that strikes anything (399 = MOVE_DARK_PULSE; Lv 26 Lucario's first
    # move is Work Up, and the test only ever presses A)
    for sp in ('SPECIES_LUCARIO', 'SPECIES_STARAPTOR', 'SPECIES_GOLURK')[:max(0, 3 - ram(SYM['gPlayerPartyCount'], 1)[0])]:
        run_script(g, 'lockall\ngivemon %s, 26\nreleaseall\nend\n' % sp); g.run(30)
    run_script(g, 'lockall\nsetmonmove 0, 0, 399\nreleaseall\nend\n'); g.run(30)

    # ---- B. the north gate: from the road south of it, walking up ----
    check('south of the gate (7,12)', warp_to('AgustreiHeights', 7, 12, 'UP'), str(where()))
    scene('B_gate')
    grab(' approach')
    g.run(6, 'UP'); g.run(14); grab(); g.run(6, 'UP'); g.run(14)
    watch(lambda: cb2() != CB2_OW, maxk=300)
    battle(4)
    scene('B_gate_after')
    watch(lambda: var('VAR_DR_CH2_STATE') == 2 and not boxopen(g.frame()), maxk=600)
    g.run(60); grab(' end')
    check('B: state 2, the gate shut', var('VAR_DR_CH2_STATE') == 2 and flag('FLAG_DR_AGUSTREI_NORTH_GATE_SHUT'))

    # ---- Cleo at the manor's door: walked up to from the street below ----
    check('below the manor (38,18)', warp_to('AgustreiHeights', 38, 18, 'UP'), str(where()))
    scene('C_manor_door')
    grab(' approach'); check('C: below Cleo (38,16)', step_to(38, 16, 'UP'), str(where()))
    g.run(2, 'A'); g.run(20)
    watch(lambda: where()[0] == 'AgustreiThulemoreManor', maxk=120, a_every=2)
    check('C: into the manor', where()[0] == 'AgustreiThulemoreManor', str(where()))

    # ---- D. the meeting ----
    scene('D_meeting')
    watch(lambda: var('VAR_DR_CH2_STATE') == 3 and not boxopen(g.frame()), maxk=900, a_every=2)
    g.run(60); grab(' end')
    check('D: state 3, all three questions asked', var('VAR_DR_CH2_STATE') == 3 and all(flag('FLAG_TEMP_%d' % i) for i in (1, 2, 3)))
    # out the way he came: down through the hall to the mat
    scene('D_out')
    x, y = where()[1:]
    for _ in range(30):
        if where()[0] != 'AgustreiThulemoreManor': break
        g.walk('DOWN', 1); g.run(12); grab()
    g.run(100); grab(' outside')
    check('D: back out in the town', where()[0] == 'AgustreiHeights', str(where()))

    # ---- G. the briefing at the guardhouse: from the street south of Cleo ----
    check('south of Cleo (13,14)', warp_to('AgustreiHeights', 13, 14, 'UP'), str(where()))
    scene('G_briefing')
    grab(' approach'); check('G: below Cleo (13,13)', step_to(13, 13, 'UP'), str(where()))
    g.run(2, 'A'); g.run(20)
    watch(lambda: var('VAR_DR_CH2_STATE') == 4 and not boxopen(g.frame()), maxk=200, a_every=2)
    check('G: briefed, state 4', var('VAR_DR_CH2_STATE') == 4)

    save_checkpoint(g, CK_G)

if os.environ.get('FROM_G') == '1' and os.path.exists(CK_G):
    load_checkpoint(g, CK_G)
    for name in ('A_arrival', 'B_gate', 'B_gate_after', 'C_manor_door', 'D_meeting', 'D_out', 'G_briefing'): scenes[name] = []
else:
    early()

# ---- 1. Nima: the player comes along the market lane from the west, and faces him from below ----
check('the market lane (10,24)', warp_to('AgustreiHeights', 10, 24, 'RIGHT'), str(where()))
scene('M_market')
grab(' approach'); check('M: below Nima (13,24)', step_to(13, 24, 'UP'), str(where()))
g.run(2, 'A'); g.run(20)
watch(lambda: cb2() != CB2_OW, maxk=200, a_every=2)
battle(2)
scene('M_market_after')
watch(lambda: var('VAR_DR_CH2_STATE') == 5 and not boxopen(g.frame()), maxk=400)
g.run(60); grab(' end')
check('M: state 5', var('VAR_DR_CH2_STATE') == 5)

# ---- 2. Dacob: down the stairs onto the boardwalk, then along it to him, from the east side ----
check('the boardwalk east of Dacob (26,49)', warp_to('AgustreiHeights', 26, 49, 'LEFT'), str(where()))
scene('K_docks')
grab(' approach'); check('K: east of Dacob (24,49)', step_to(24, 49, 'LEFT'), str(where()))
g.run(2, 'A'); g.run(20)
watch(lambda: cb2() != CB2_OW, maxk=200, a_every=2)
battle(2)
scene('K_docks_after')
watch(lambda: var('VAR_DR_CH2_STATE') == 6 and not boxopen(g.frame()), maxk=400)
g.run(60); grab(' end')
check('K: state 6', var('VAR_DR_CH2_STATE') == 6)

# ---- 3. Corzo: along the street from the west (row 34: a barrel stands at (47,33)), facing him from the west side ----
check('the street west of Corzo (45,34)', warp_to('AgustreiHeights', 45, 34, 'RIGHT'), str(where()))
scene('E_east')
grab(' approach'); check('E: west of Corzo (48,33)', step_to(48, 33, 'RIGHT'), str(where()))
g.run(2, 'A'); g.run(20)
watch(lambda: cb2() != CB2_OW, maxk=200, a_every=2)
battle(2)
scene('E_east_after')
watch(lambda: var('VAR_DR_CH2_STATE') == 7 and not boxopen(g.frame()), maxk=600, a_every=3, step=16)
g.run(60); grab(' end')
check('E: state 7', var('VAR_DR_CH2_STATE') == 7)

cols = 5
for name, shots_ in scenes.items():
    if not shots_: continue
    S = Image.new('RGB', (240 * cols, 172 * ((len(shots_) + cols - 1) // cols))); d = ImageDraw.Draw(S)
    for k, (n, f) in enumerate(shots_):
        S.paste(Image.fromarray(f), ((k % cols) * 240, (k // cols) * 172 + 12)); d.text(((k % cols) * 240 + 2, (k // cols) * 172), n, fill=(255, 255, 0))
    S.save(os.path.join(OUT, name + '.png')); print('saved', name, len(shots_))
print('ALL OK' if ok_all else 'PROBLEMS')
