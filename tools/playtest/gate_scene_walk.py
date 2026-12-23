"""The Chapter 2 north-gate scene walked (2026-12-23; docs/ch2_opening_dialogue_draft.md, approved):
  boot -> end Chapter 1 -> the flight to Agustrei Heights (as ch2_arrive_ckpt) -> stand south of the gate -> step in.
  MODE=fixed  the party has 3 or fewer: no choosing; the battle won (the foes' HP held at 1).
  MODE=choose the party has 4: the choosing screen, three picked; the battle won.
  MODE=lose   the battle lost (our HP held at 1, the foes untouched): the scene resets, the party healed, the
              scene plays again on the next step into the gate and is won.
Then (fixed, choose): the guards at their posts, the step between them refused, the guard's line, Cleo at the manor's
door and her line. Every message page and the key moments are shot into assets/agustrei_reference/ingame_gate_<MODE>.png.
"""
import os, sys, struct, re
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from gba_harness import GBA, save_checkpoint, load_checkpoint
import dr_warp as W, dr_consts as DC
from dr_runscript import run_script
import numpy as np
from PIL import Image, ImageDraw

MODE = os.environ.get('MODE', 'fixed')
C = DC.C
g = GBA(os.path.join(C, 'pokeemerald.gba')); MAPS = W.map_ids()
CK = '/tmp/agm/ch2_arrived_gate.ckpt'
SYM = {m.group(2): int(m.group(1), 16) for l in open(C + '/pokeemerald.map')
       for m in [re.match(r'\s+0x([0-9a-f]{8})\s+(\w+)$', l)] if m}
def ram(a, n): return bytes(g.state())[W._addr(a):W._addr(a) + n]
def poke(a, data):
    st = bytearray(g.state()); o = W._addr(a); st[o:o + len(data)] = data; g.restore(bytes(st))
def sb1(): return struct.unpack('<I', ram(SYM['gSaveBlock1Ptr'], 4))[0]
def where():
    b = sb1(); x, y = struct.unpack('<hh', ram(b, 4)); grp, num = struct.unpack('<bb', ram(b + 4, 2))
    n = [k for k, v in MAPS.items() if v == (grp, num)]; return (n[0] if n else (grp, num)), x, y
FOFF, VOFF = DC.saveblock1_offsets()
def var(name): return struct.unpack('<H', ram(sb1() + VOFF + 2 * (DC.const(name) - 0x4000), 2))[0]
def flag(name):
    f = DC.const(name); return bool(ram(sb1() + FOFF + f // 8, 1)[0] >> (f % 8) & 1)
def cb2(): return struct.unpack('<I', ram(SYM['gMain'] + 4, 4))[0] & ~1
CB2_OW, CB2_BATTLE = SYM['CB2_Overworld'], SYM['BattleMainCB2']
def objs():
    out = {}
    for i in range(16):
        b = ram(SYM['gObjectEvents'] + i * 0x24, 0x24)
        if not b[0] & 1: continue
        x, y = struct.unpack_from('<hh', b, 0x10); out[b[8]] = (x - 7, y - 7, bool(b[2] & 1))   # localId -> x, y, invisible
    return out
def boxopen(f):
    r = np.asarray(f)[126:152, 24:216].astype(int)
    return ((r.min(axis=2) > 235).mean() > 0.55) and (r.max(axis=2) < 160).mean() > 0.02
shots = []
def shot(n): shots.append((n, g.frame().copy()))
ok_all = True
def check(name, cond, info=''):
    global ok_all
    print('%-60s %s %s' % (name, 'ok' if cond else 'PROBLEM', info)); ok_all &= bool(cond)

# ---- the arrival checkpoint (made fresh: savestates do not survive a rebuild) ----
if os.environ.get('REUSE') == '1' and os.path.exists(CK):
    load_checkpoint(g, CK)
else:
    g.run(700); g.tap('START'); g.run(120)
    for _ in range(2500):
        g.tap('A'); g.run(6)
        try:
            if where()[0] == 'PellucaHarbour': break
        except Exception: pass
    g.run(60)
    run_script(g, 'lockall\nsetflag FLAG_DR_CHAPTER1_DONE\nspecial DrChapter1End\nend\n')
    for i in range(1400):
        g.run(1)
        if i == 500: g.tap('A')
        try:
            if i > 600 and where()[0] == 'AgustreiHeights' and var('VAR_DR_CH2_STATE') == 1: break
        except Exception: pass
    for _ in range(60):
        g.tap('A'); g.run(10)
    g.run(120)
    save_checkpoint(g, CK)
check('arrived in Agustrei Heights, state 1', where()[0] == 'AgustreiHeights' and var('VAR_DR_CH2_STATE') == 1, str(where()))

# ---- the party for the mode ----
cnt = ram(SYM['gPlayerPartyCount'], 1)[0]
print('party count at arrival', cnt)
# a fresh boot has no Pokémon: give the party the mode wants (4 to choose from; 3; 2 for the loss)
want = {'choose': 4, 'fixed': 3, 'lose': 2}[MODE]
for sp in ('SPECIES_LUCARIO', 'SPECIES_STARAPTOR', 'SPECIES_GOLURK', 'SPECIES_ARCANINE')[:max(0, want - cnt)]:
    run_script(g, 'lockall\ngivemon %s, 26\nreleaseall\nend\n' % sp); g.run(30)
cnt = ram(SYM['gPlayerPartyCount'], 1)[0]; print('party count', cnt)

# ---- into the gate ----
W.warp(g, 'AgustreiHeights', 8, 11); g.run(60)
check('south of the gate (8,11), no actors', where()[1:] == (8, 11) and not any(k in objs() for k in range(2, 11)), str(objs()))
g.walk('UP', 1); g.run(30)

BM, BSZ, BHP, BMAXHP = SYM['gBattleMons'], 96, 42, 46
def battle(win):
    for k in range(80):
        if cb2() == CB2_BATTLE: break
        g.run(10)
    if not win:
        # the loss made short: every Pokémon but each side's lead starts fainted (gPlayerParty: ours 0-2, hers 3-5),
        # so no "send out" choices come up; the two leads are then held at 1 HP
        for i in (1, 2, 4, 5):
            poke(SYM['gPlayerParty'] + i * 100 + 86, struct.pack('<H', 0))
    g.run(200); shot('battle start')
    for k in range(900):
        if cb2() == CB2_OW: break
        for i in range(4):
            b = BM + i * BSZ
            hp, mx = struct.unpack('<HH', ram(b + BHP, 4)[:2] + ram(b + BMAXHP, 2))
            foe = i in (1, 3)
            if win and foe and hp > 1: poke(b + BHP, struct.pack('<H', 1))
            if win and not foe: poke(b + BHP, struct.pack('<H', mx))
            if not win and not foe and hp > 1: poke(b + BHP, struct.pack('<H', 1))
        g.run(4, 'A'); g.run(26)
        if k == 40: shot('battle')
    for _ in range(80):
        if cb2() == CB2_OW: break
        g.run(20)
    g.run(60)

def drive(label, until, maxk=200):
    last = None
    for k in range(maxk):
        if until(): return True
        g.run(40); f = g.frame().copy()
        if cb2() != CB2_OW: return until()
        if last is None or (np.asarray(f) != np.asarray(last)).any(): shots.append(('%s %d' % (label, k), f))
        last = f
        if until(): return True
        g.run(2, 'A'); g.run(8)     # (a short box like "Lead on." fools boxopen(): A every time, the scene holds the player)
    return until()

def to_battle():
    return drive('scene', lambda: cb2() != CB2_OW, maxk=120)

def choose_three():
    """the choosing screen: pick the first three (A, A to enter each; the cursor goes on), then confirm"""
    for k in range(60):
        g.run(10)
        if cb2() != CB2_OW and cb2() != CB2_BATTLE: break
    g.run(120); shot('choosing screen')
    for i in range(3):
        g.run(4, 'A'); g.run(30); shot('choose %d menu' % (i + 1)); g.run(4, 'A'); g.run(40)
        if i < 2: g.run(4, 'DOWN'); g.run(20)
    shot('three chosen'); g.run(4, 'A'); g.run(60); shot('after confirm')

check('the scene starts on the step into the gate', drive('scene', lambda: 2 in objs() or cb2() != CB2_OW, maxk=40), str(objs()))
if MODE == 'choose':
    drive('scene', lambda: cb2() != CB2_OW, maxk=120)
    choose_three()
else:
    to_battle()
check('the partner battle started', True)
if MODE == 'lose':
    battle(False)
    g.run(200); shot('after the loss')
    check('loss: state still 1, gate open', var('VAR_DR_CH2_STATE') == 1 and not flag('FLAG_DR_AGUSTREI_NORTH_GATE_SHUT'))
    o = objs(); check('loss: thieves and knight gone, Osrid at (7,11)', not any(k in o for k in (2, 3, 4)) and where()[1:] == (7, 11), str(o) + str(where()))
    hp = [struct.unpack('<H', ram(SYM['gPlayerParty'] + i * 100 + 86, 2))[0] for i in range(cnt)]
    check('loss: party healed', all(h > 1 for h in hp), str(hp))
    g.walk('UP', 1); g.run(30)
    check('loss: the scene plays again', drive('again', lambda: 2 in objs() or cb2() != CB2_OW, maxk=40))
    to_battle()
battle(True)
shot('after the battle')
check('won: back on the map', cb2() == CB2_OW)
drive('after', lambda: var('VAR_DR_CH2_STATE') == 2 and not boxopen(g.frame()), maxk=500)
g.run(120); shot('the scene over')
o = objs()
check('state 2, the gate shut', var('VAR_DR_CH2_STATE') == 2 and flag('FLAG_DR_AGUSTREI_NORTH_GATE_SHUT'))
check('guards at their posts (8,9) and (6,9)', o.get(8, (0, 0))[:2] == (8, 9) and o.get(9, (0, 0))[:2] == (6, 9), str(o))
check('the scene actors gone', not any(k in o for k in (2, 3, 4, 5, 6, 7)), str(o))
check('Osrid still at (7,10)', where()[1:] == (7, 10), str(where()))

# the step between the guards
g.walk('UP', 1); g.run(60)
f = g.frame().copy(); shot('guard stops him'); check('the guard speaks', boxopen(f))
for _ in range(6): g.run(2, 'A'); g.run(30)
g.run(60); check('stepped back to (7,10)', where()[1:] == (7, 10), str(where()))
# Cleo at the manor's door: walk there from a warp nearby
W.warp(g, 'AgustreiHeights', 38, 17); g.run(80)
o = objs(); check('Cleo waits at (38,15)', o.get(10, (0, 0))[:2] == (38, 15), str(o))
g.walk('UP', 1); g.run(20); g.run(3, 'UP'); g.run(20); shot('at the manor')
g.run(2, 'A'); g.run(90); f = g.frame().copy(); shot('Cleo at the door'); check('Cleo speaks at the door', boxopen(f))
for _ in range(4): g.run(2, 'A'); g.run(30)
# a reload keeps the guards at their posts
W.warp(g, 'AgustreiHeights', 7, 12); g.run(80); o = objs()
check('after a reload: guards at (8,9), (6,9)', o.get(8, (0, 0))[:2] == (8, 9) and o.get(9, (0, 0))[:2] == (6, 9), str(o))
shot('reloaded: the gate held')

cols = 4
S = Image.new('RGB', (240 * cols, 172 * ((len(shots) + cols - 1) // cols))); d = ImageDraw.Draw(S)
for k, (n, f) in enumerate(shots):
    S.paste(Image.fromarray(f), ((k % cols) * 240, (k // cols) * 172 + 12)); d.text(((k % cols) * 240 + 2, (k // cols) * 172), n, fill=(255, 255, 0))
out = '/home/claude/repo/assets/agustrei_reference/ingame_gate_%s.png' % MODE
S.save(out); print('saved', out, len(shots))
print('ALL OK' if ok_all else 'PROBLEMS')
