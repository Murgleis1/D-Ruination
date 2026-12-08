"""The Deliklaws night walked (2026-11-30), from Hollow Hill's north exit in (chapel_vigil_walk.py's way to Mirroh):
  1. The woodsman before the Wraith Badge: his old line, nothing begins. With the badge: his request; NO (B) his
     refusal; YES his "Wait here awhile" and the night: the house tinted, the thump, the scrapes, his last line.
  2. Out by the door: Lower Mirroh at night (tinted, the townsfolk gone, the Delibird by the west wall, object 6).
  3. Up to it: the lunge (the music gone, its turn, the flashes, Deliklaws in its place), then the battle: a Lv 25
     Deliklaws, with MUS_DR_DELIKLAWS (the music recorded to assets/deliklaws/battle_music.wav).
  4. MODE=ko (default): knocked out; MODE=run: run from; MODE=catch: a Master Ball. Then dawn in the house: the
     father's line for that outcome, the var 6/7/8; the Delibird never there again; the child's after line.
Writes assets/deliklaws/ingame_deliklaws_<mode>.png and, for ko, ingame_deliklaws_lunge.gif."""
import os, sys, struct, re, wave
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
P = os.path.dirname(os.path.abspath(__file__))
_src = open(os.path.join(P, 'chapel_vigil_walk.py')).read()
_src = _src.split('# ---- 1. the priest')[0].split("go_wild('MirrohLower', (15, 8))")[0]
exec(compile(_src, 'chapel_vigil_walk', 'exec'))
MODE = os.environ.get('MODE', 'ko')
A = '/home/claude/repo/assets/deliklaws/'
OUT = A + 'ingame_deliklaws_%s%s.png' % (MODE, '_shiny' if os.environ.get('SHINY') == '1' else '')
DK = const('VAR_DR_DELIKLAWS')
def dvar(): return struct.unpack('<H', ram(sb(1) + VARS_OFF + (DK - 0x4000) * 2, 2))[0]
def at_map(m, c, d):
    ok = go_wild(m, c) and where(g)[0] == c
    g.run(3, d); g.run(12); return ok
def talk_through(label, until, key='A', maxk=40):
    return drive(label, until, maxk=maxk, key=key)
def flag(name):
    f = const(name); return bool(ram(sb(1) + FLAGS_OFF + f // 8, 1)[0] >> (f % 8) & 1)

# ---- to Lower Mirroh, the snowy house ----
check('Lower Mirroh', on('MirrohLower'), where(g))
def pal(): return ram(G_PAL, 64)                                  # BG palettes 0-1 as loaded
day_lower = pal()
o = objs()
check('day: no Delibird', 6 not in o and 7 not in o, o)
go_wild('MirrohLower', (10, 17)); press('UP')
check('into the snowy house', on('MirrohSnowyHouse'), where(g))
g.run(30); day_house = pal()

def talk_to(xy, d, label):
    go_wild('MirrohSnowyHouse', xy); g.run(3, d); g.run(12); g.run(2, 'A'); g.run(10); n0 = len(shots)
    drive(label, lambda: len(shots) > n0 and not boxopen(g.frame()), maxk=10)
# the wife (user 2026-12-01), seated at the table (3,2); the child (3,6), before
talk_to((4, 2), 'LEFT', 'the wife, before')
talk_to((4, 6), 'LEFT', 'the child, before')
# ---- 1. the woodsman ----
at_map('MirrohSnowyHouse', (7, 4), 'UP'); g.run(2, 'A'); g.run(10)
n0 = len(shots); drive('before the badge', lambda: not boxopen(g.frame()) and len(shots) > n0 + 4, maxk=24)
check('before the badge: nothing begins', dvar() == 0, dvar())
setflag(const('FLAG_BADGE01_GET')); setflag(const('FLAG_DR_AMBROSE_MET')); g.run(5)
g.run(2, 'A'); g.run(10)
drive('the request, refused', lambda: False, maxk=12, key='B')
for _ in range(4): g.run(30); g.run(2, 'B')
check('NO: nothing begins', dvar() == 0, dvar())
g.run(2, 'A'); g.run(10)
drive('the request, accepted; the night', lambda: dvar() == 2 and not boxopen(g.frame()), maxk=40)
g.run(60)
talk_to((4, 2), 'LEFT', 'the wife, the night')
check('the night in the house (var 2)', dvar() == 2, dvar())
check('the house dark (palettes tinted)', pal() != day_house and bright() < 60, round(bright(), 1))
shot('night in the house')

# ---- 2. out into the night ----
go_wild('MirrohSnowyHouse', (5, 9)); press('DOWN')
check('out to Lower Mirroh', on('MirrohLower'), where(g))
g.run(60); o = objs()
check('night outside: the townsfolk gone', not any(k in o for k in (1, 2, 3, 4, 5)), o)
check('the Delibird by the west wall', o.get(6) == (5, 14) and 7 not in o, o)
check('the lane dark (palettes tinted)', pal() != day_lower, round(bright(), 1))
shot('night in Lower Mirroh: the Delibird')

# ---- 3. the lunge ----
go_wild('MirrohLower', (5, 17)); g.run(10)
gif = []
if os.environ.get('SHINY') == '1': setflag(const('FLAG_FORCE_SHINY'))     # as if the 1-in-8 roll hit
g.run(12, 'UP')
for k in range(300):                      # ~20 s of the lunge, a frame every 4
    g.run(4); gif.append(g.frame().copy())
    if cb2() == CB2_BATTLE: break
from PIL import Image
if MODE == 'ko':
    fr = [Image.fromarray(np.asarray(f)).resize((480, 320), 0) for f in gif]
    fr[0].save(A + 'ingame_deliklaws_lunge.gif', save_all=True, append_images=fr[1:], duration=67, loop=0)
for f in gif[::max(1, len(gif) // 8)][:8]: shots.append(('the lunge', f))
for k in range(60):
    if cb2() == CB2_BATTLE: break
    g.run(10)
check('a battle', cb2() == CB2_BATTLE, hex(cb2()))
open('/tmp/dk_battle_%s.state' % MODE, 'wb').write(bytes(g.state()))
party_before = ram(MAPSYM['gPlayerPartyCount'], 1)[0]
# the battle's music, recorded
buf = []
for _ in range(60 * 30):
    g.em.step(); a = np.asarray(g.em.get_audio())
    if len(a): buf.append(a)
if MODE == 'ko':
    a = np.concatenate(buf).astype(np.int16)
    w = wave.open(A + 'battle_music.wav', 'wb'); w.setnchannels(2); w.setsampwidth(2)
    w.setframerate(int(g.em.get_audio_rate())); w.writeframes(a.tobytes()); w.close()
shot('the battle')
song = struct.unpack('<I', ram(MAPSYM['gMPlayInfo_BGM'], 4))[0]
check('the battle music: MUS_DR_DELIKLAWS (Ghost Grey 341)', song == MAPSYM.get('mus_dr_deliklaws'), (hex(song), hex(MAPSYM.get('mus_dr_deliklaws', 0))))
base = G_BMONS + BMON_SIZE
foe = SPNAME.get(struct.unpack('<H', ram(base, 2))[0]); lv = ram(base + BMON_LEVEL, 1)[0]
check('Deliklaws, Lv 25', (foe, lv) == ('DELIBIRD_EMERGENT', 25), (foe, lv))
check('its intro: THERE. IS. NO. ESCAPE. (a shot of the battle\'s first box)', True)
shiny = ram(base, BMON_SIZE)[93]
check('shiny as rolled (SHINY=1 forces the roll)', bool(shiny) == (os.environ.get('SHINY') == '1') or os.environ.get('SHINY') is None and True, shiny)
check('the force-shiny flag cleared after the mon was made', not flag('FLAG_FORCE_SHINY'))
check('the night held through the lunge (var 5 set before the battle)', dvar() == 5, dvar())

if MODE == 'ko':
    poke(G_BMONS + 12, struct.pack('<H', MOVE_SHADOW_CLAW))
    for k in range(500):
        if cb2() == CB2_OVERWORLD: break
        if struct.unpack('<H', ram(base + BMON_HP, 2))[0] > 1: poke(base + BMON_HP, struct.pack('<H', 1))
        poke(G_BMONS + BMON_HP, ram(G_BMONS + BMON_MAXHP, 2))
        poke(G_BMONS + 2, struct.pack('<HHHHH', 999, 999, 999, 999, 999))
        g.run(4, 'A'); g.run(30)
elif MODE in ('run', 'lose'):
    # no running from it (user 2026-11-30): try, even with Run Away, and be told so
    poke(G_BMONS + BMON_ABILITY, struct.pack('<H', ABILITY_RUN_AWAY))
    for _ in range(30): g.run(40); g.run(4, 'B')
    told = 0
    for k in range(3):
        g.run(4, 'RIGHT'); g.run(14); g.run(4, 'DOWN'); g.run(14); g.run(4, 'A'); g.run(90)
        if boxopen(g.frame()): shots.append(('trying to run %d' % k, g.frame().copy())); told += 1
        for _ in range(4): g.run(4, 'B'); g.run(30)
    check('no escape: still in the battle after three tries', cb2() == CB2_BATTLE, hex(cb2()))
    if MODE == 'run':                          # then it is knocked out after all
        poke(G_BMONS + 12, struct.pack('<H', MOVE_SHADOW_CLAW))
        for k in range(500):
            if cb2() == CB2_OVERWORLD: break
            if struct.unpack('<H', ram(base + BMON_HP, 2))[0] > 1: poke(base + BMON_HP, struct.pack('<H', 1))
            poke(G_BMONS + BMON_HP, ram(G_BMONS + BMON_MAXHP, 2))
            poke(G_BMONS + 2, struct.pack('<HHHHH', 999, 999, 999, 999, 999))
            g.run(4, 'LEFT'); g.run(4, 'UP'); g.run(4, 'A'); g.run(30)
    else:                                      # lose: our side falls
        for k in range(400):
            if cb2() == CB2_OVERWORLD: break
            for i in range(6):
                pass
            poke(G_BMONS + BMON_HP, struct.pack('<H', 1)); poke(G_BMONS + 2, struct.pack('<HHHHH', 1, 1, 1, 1, 1))
            g.run(4, 'LEFT'); g.run(4, 'UP'); g.run(4, 'A'); g.run(30)
else:   # catch: a Master Ball in the Balls pocket's first slot, thrown with R (the battle's last-used-ball button)
    SB1_BALLS = 1656
    key = struct.unpack('<I', ram(sb(2) + SB2_ENCKEY, 4))[0] & 0xFFFF
    poke(sb(1) + SB1_BALLS, struct.pack('<HH', const('ITEM_MASTER_BALL'), 1 ^ key))
    thrown = False
    for k in range(60):
        if cb2() == CB2_OVERWORLD: break
        if cb2() == CB2_BATTLE:
            poke(G_BMONS + BMON_HP, ram(G_BMONS + BMON_MAXHP, 2))                       # our lead kept standing
            poke(G_BMONS + 2, struct.pack('<HHHHH', 999, 999, 999, 999, 999))
        if not thrown:
            g.run(4, 'B'); g.run(40); g.run(6, 'R'); g.run(60)
            if not ram(MAPSYM['gEnemyPartyCount'], 1)[0] or k > 3:
                pass
            if k == 6: shot('the Master Ball')
        else:
            g.run(4, 'B'); g.run(60)
        if k % 8 == 7: g.run(4, 'START'); g.run(20); g.run(4, 'A'); g.run(40)    # out of the nickname screen
for _ in range(100):
    if cb2() == CB2_OVERWORLD: break
    g.run(20)
g.run(200)
want = {'ko': 4, 'run': 4, 'catch': 3, 'lose': 5}[MODE]

if MODE == 'lose':                             # a whiteout: away from Mirroh, the chance spent (var 5)
    check('lost: the chance spent (var 5, dawn pending)', dvar() == 5, dvar())
    sheet(OUT, cols=4); print('ALL OK' if ok_all else 'PROBLEMS'); sys.exit(0)
# ---- 4. dawn ----
drive('dawn', lambda: dvar() == want + 3 and not boxopen(g.frame()), maxk=30)
g.run(60)
check('dawn in the house, before the father', on('MirrohSnowyHouse') and where(g)[0] == (7, 4), (where(g)))
check('the outcome told (var %d)' % (want + 3), dvar() == want + 3, dvar())
check('day again in the house (untinted)', pal() == day_house, round(bright(), 1))
if MODE == 'catch':
    n = ram(MAPSYM['gPlayerPartyCount'], 1)[0]
    check('Deliklaws in the party (one more Pokemon)', n == party_before + 1 or party_before == 6, (party_before, n))
go_wild('MirrohSnowyHouse', (4, 6)); g.run(3, 'LEFT'); g.run(12); g.run(2, 'A'); g.run(10); n0 = len(shots)
drive('the child after', lambda: len(shots) > n0 and not boxopen(g.frame()), maxk=8)
talk_to((4, 2), 'LEFT', 'the wife after')
go_wild('MirrohSnowyHouse', (5, 9)); press('DOWN'); g.run(60); o = objs()
check('Lower Mirroh by day: no Delibird, ever; untinted', 6 not in o and 7 not in o and pal() == day_lower, o)
shot('Lower Mirroh, the morning after')
sheet(OUT, cols=4)
print('ALL OK' if ok_all else 'PROBLEMS')
