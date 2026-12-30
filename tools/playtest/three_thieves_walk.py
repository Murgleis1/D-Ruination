"""The three thieves walked (Chapter 2, beat 4; docs/ch2_three_thieves_draft.md, approved 2026-12-26):
  boot -> the flight to Agustrei Heights -> (the meeting's end state set: VAR_DR_CH2_STATE 3, the gate shut) ->
  Cleo at the guardhouse (the briefing, state 4) -> the market: Nima, LOST once (the party healed, Nima stays), then
  won; Cleo and a Squire run up; state 5 -> Cleo's line for the docks at the guardhouse -> the docks: Dacob won; state 6
  -> the east houses: Corzo won; the robed women; Cleo leaves over the bridge; state 7 -> a reload: nobody left.
Osrid comes at each thief from a different side, to try each branch that steps him round. One Pokémon in the party
(Lucario), so a loss needs no "send out" choice. Every page and the key moments are shot into
assets/agustrei_reference/ingame_thieves.png.
"""
import os, sys, struct
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
os.environ.setdefault('MODE', 'fixed')
_src = open(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'gate_scene_walk.py')).read()
_src = _src.split("# ---- the party for the mode ----")[0]
exec(compile(_src, 'gate_scene_walk', 'exec'))

if ram(SYM['gPlayerPartyCount'], 1)[0] == 0:
    run_script(g, 'lockall\ngivemon SPECIES_LUCARIO, 28\nreleaseall\nend\n'); g.run(30)
# its first move must strike: the test only ever presses A, which picks move 1 (Lv 28 Lucario's is Work Up; 399 = MOVE_DARK_PULSE, which hits every thief's Pokémon (Sableye is a Ghost); the helper reads no move names)
run_script(g, 'lockall\nsetmonmove 0, 0, 399\nreleaseall\nend\n'); g.run(30)
check('one Pokemon in the party', ram(SYM['gPlayerPartyCount'], 1)[0] == 1)

def drive(label, until, maxk=200):
    last = None
    for k in range(maxk):
        if until(): return True
        g.run(40); f = g.frame().copy()
        if cb2() != CB2_OW: return until()
        if last is None or (np.asarray(f) != np.asarray(last)).any(): shots.append(('%s %d' % (label, k), f))
        last = f
        if until(): return True
        g.run(2, 'A'); g.run(8)
    return until()

BM, BSZ, BHP, BMAXHP = SYM['gBattleMons'], 96, 42, 46
def single_battle(win, label):
    for k in range(80):
        if cb2() == CB2_BATTLE: break
        g.run(10)
    g.run(200); shot(label + ': battle start')
    for k in range(900):
        if cb2() == CB2_OW: break
        for i in (0, 1):
            b = BM + i * BSZ
            hp, = struct.unpack('<H', ram(b + BHP, 2)); mx, = struct.unpack('<H', ram(b + BMAXHP, 2))
            if i == 1 and win and hp > 1: poke(b + BHP, struct.pack('<H', 1))
            if i == 0 and win: poke(b + BHP, struct.pack('<H', mx))
            if i == 0 and not win and hp > 1: poke(b + BHP, struct.pack('<H', 1))
            if i == 1 and not win: poke(b + BHP, struct.pack('<H', mx))      # the loss stays a loss
        g.run(4, 'A'); g.run(26)
        if k == 30: shot(label + ': battle')
    for _ in range(80):
        if cb2() == CB2_OW: break
        g.run(20)
    g.run(60)

def warp_to(x, y, face):
    for _ in range(4):
        W.warp(g, 'AgustreiHeights', x, y); g.run(80)
        if where()[1:] == (x, y): break
    g.run(3, face); g.run(20)
    return where()[1:] == (x, y)

def talk(label, maxk=40):
    g.run(2, 'A'); g.run(30)
    return drive(label, lambda: cb2() != CB2_OW, maxk=maxk)

run_script(g, 'setvar VAR_DR_CH2_STATE, 3\nsetflag FLAG_DR_AGUSTREI_NORTH_GATE_SHUT\nend\n'); g.run(20)

# ---- G. the briefing at the guardhouse ----
check('below Cleo at (13,13)', warp_to(13, 13, 'UP'), str(where()))
o = objs(); check('Cleo waits at the guardhouse (13,12); no thief yet', o.get(11, (0, 0))[:2] == (13, 12) and not any(k in o for k in (12, 13, 14)), str(o))
g.run(2, 'A'); g.run(30)
drive('briefing', lambda: var('VAR_DR_CH2_STATE') == 4 and not boxopen(g.frame()), maxk=60)
check('briefed: state 4', var('VAR_DR_CH2_STATE') == 4)
g.run(2, 'A'); g.run(40); shot('Cleo again (state 4)'); check('her line for the market', boxopen(g.frame()))
for _ in range(3): g.run(2, 'A'); g.run(30)

# ---- 1. the market: Nima, from the east side (14,23) ----
check('east of Nima at (14,23)', warp_to(14, 23, 'LEFT'), str(where()))
o = objs(); check('Nima at (13,23)', o.get(12, (0, 0))[:2] == (13, 23), str(o))
talk('market')
single_battle(False, 'market (the loss)')
g.run(120); shot('after the loss')
o = objs()
hp, = struct.unpack('<H', ram(SYM['gPlayerParty'] + 86, 2))
check('loss: state 4, Nima stays, party healed', var('VAR_DR_CH2_STATE') == 4 and o.get(12, (0, 0))[:2] == (13, 23) and hp > 1, str(o) + ' hp %d' % hp)
check('loss: no Cleo or Squire, Osrid where he stood (14,23)', not any(k in o for k in (4, 6)) and where()[1:] == (14, 23), str(where()))
g.run(3, 'LEFT'); g.run(20)
talk('market again')
single_battle(True, 'market')
drive('market after', lambda: var('VAR_DR_CH2_STATE') == 5 and not boxopen(g.frame()), maxk=120)
g.run(60); shot('market done'); o = objs()
check('market: state 5; Osrid stepped round to (13,24)', var('VAR_DR_CH2_STATE') == 5 and where()[1:] == (13, 24), str(where()))
check('market: Nima, Cleo and the Squire gone', not any(k in o for k in (4, 6, 12)), str(o))

# Cleo's line for the docks at the guardhouse
check('below Cleo again', warp_to(13, 13, 'UP'), str(where()))
g.run(2, 'A'); g.run(40); shot('Cleo again (state 5)'); check('her line for the docks', boxopen(g.frame()))
for _ in range(3): g.run(2, 'A'); g.run(30)

# ---- 2. the docks: Dacob, from the west side (22,49) ----
check('west of Dacob at (22,49)', warp_to(22, 49, 'RIGHT'), str(where()))
o = objs(); check('Dacob at (23,49)', o.get(13, (0, 0))[:2] == (23, 49), str(o))
talk('docks')
single_battle(True, 'docks')
drive('docks after', lambda: var('VAR_DR_CH2_STATE') == 6 and not boxopen(g.frame()), maxk=120)
g.run(60); shot('docks done'); o = objs()
check('docks: state 6; Osrid stepped round to (23,50)', var('VAR_DR_CH2_STATE') == 6 and where()[1:] == (23, 50), str(where()))
check('docks: Dacob, Cleo and the Squire gone', not any(k in o for k in (4, 5, 13)), str(o))

# ---- 3. the east houses: Corzo, from the south (49,34) ----
check('south of Corzo at (49,34)', warp_to(49, 34, 'UP'), str(where()))
o = objs(); check('Corzo at (49,33)', o.get(14, (0, 0))[:2] == (49, 33), str(o))
talk('east')
single_battle(True, 'east houses')
seen = {'robed': False}
def east_done():
    o = objs()
    if 15 in o or 16 in o:
        if not seen['robed']: shot('the robed women'); seen['robed'] = True
    return var('VAR_DR_CH2_STATE') == 7 and not boxopen(g.frame())
drive('east after', east_done, maxk=200)
g.run(60); shot('east done'); o = objs()
check('east: state 7; Osrid hid at the corner (42,31)', var('VAR_DR_CH2_STATE') == 7 and where()[1:] == (42, 31), str(where()))
check('east: the robed women came out', seen['robed'])
check('east: everyone gone', not any(k in o for k in (4, 6, 11, 14, 15, 16)), str(o))

# ---- a reload: nobody left ----
check('reloaded at the guardhouse', warp_to(13, 13, 'UP'), str(where()))
o = objs(); check('no Cleo at the guardhouse after state 7', 11 not in o, str(o))
check('reloaded at the east houses', warp_to(49, 34, 'UP'), str(where()))
o = objs(); check('no thief, no robed women', not any(k in o for k in (12, 13, 14, 15, 16)), str(o))

# ---- Cleo waits by the hole in the old wall (user 2026-12-30) ----
check('west of Cleo at the breach (66,31)', warp_to(66, 31, 'RIGHT'), str(where()))
o = objs(); check('Cleo by the hole at (67,31)', o.get(17, (0, 0))[:2] == (67, 31), str(o))
g.run(2, 'A'); g.run(50); shot('Cleo at the breach'); check('her holding line', boxopen(g.frame()))
for _ in range(3): g.run(2, 'A'); g.run(30)

# ---- a gate guard's line: shut until the auction is done ----
check('below the gate guard (8,10)', warp_to(8, 10, 'UP'), str(where()))
g.run(2, 'A'); g.run(50); shot('the gate guard'); check('the guard speaks', boxopen(g.frame()))
for _ in range(4): g.run(2, 'A'); g.run(30)

cols = 4
S = Image.new('RGB', (240 * cols, 172 * ((len(shots) + cols - 1) // cols))); d = ImageDraw.Draw(S)
for k, (n, f) in enumerate(shots):
    S.paste(Image.fromarray(f), ((k % cols) * 240, (k // cols) * 172 + 12)); d.text(((k % cols) * 240 + 2, (k // cols) * 172), n, fill=(255, 255, 0))
out = '/home/claude/repo/assets/agustrei_reference/ingame_thieves.png'
S.save(out); print('saved', out, len(shots))
print('ALL OK' if ok_all else 'PROBLEMS')
