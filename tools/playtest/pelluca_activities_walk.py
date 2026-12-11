"""Pelluca's three activities walked (docs/pelluca_activities_draft.md; user 2026-12-10).
Vendetta: the beach child's dare taken; Pip found behind the dock shrine, Wren behind the rose hedge; both on the beach;
the Poké Doll once; every after-line. Knucklebones: played several days running (the daily flag cleared between),
each game checked: the money moves by exactly 100 the right way, and the count shown matches the outcome (odd when the
call was odd and right, or even and wrong); once played, the same day only the rest line. The weigh-in: a Magikarp put
in the party; the record set low so it must win (Big Pearl, the first-record flag), weighed again (no record), the
record set low again (a Pearl); the starter offered (not a harbour fish); the party menu cancelled; the board read.
Needs the r11_entry state (r11/walk1.py). Writes assets/pelluca_reference/ingame_pelluca_activities.png."""
import os, sys, struct
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
_src = open(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'ch1_wild_walk.py')).read().split('# ---- the walk ----')[0]
exec(compile(_src, 'ch1_wild_walk', 'exec'))
from dr_runscript import run_script, sym
import dr_warp, dr_consts
VARS_OFF = dr_consts.saveblock1_offsets()[1]
ok_all = True
def check(name, cond, info=''):
    global ok_all
    print('%-64s %s %s' % (name, 'ok' if cond else 'PROBLEM', info)); ok_all &= bool(cond)
def flag(name):
    f = const(name); return bool(ram(sb(1) + FLAGS_OFF + f // 8, 1)[0] >> (f % 8) & 1)
def clearflag(name):
    f = const(name); a = sb(1) + FLAGS_OFF + f // 8; poke(a, bytes([ram(a, 1)[0] & ~(1 << (f % 8)) & 0xFF]))
def var(name):
    return struct.unpack('<H', ram(sb(1) + VARS_OFF + (const(name) - 0x4000) * 2, 2))[0]
def setvar(name, v):
    poke(sb(1) + VARS_OFF + (const(name) - 0x4000) * 2, struct.pack('<H', v))
def special(n): return struct.unpack('<H', ram(sym('gSpecialVar_0x%04X' % n), 2))[0]
def money():
    """from one snapshot of the emulator's memory (the save blocks move on every warp)"""
    kM = dr_warp._offsets()[2]; st = bytes(g.state())
    rd = lambda a, n: st[(EWB + a - 0x02000000 if a < 0x03000000 else IW + a - 0x03000000):][:n]
    p1, p2 = struct.unpack('<I', rd(0x03006A08, 4))[0], struct.unpack('<I', rd(0x03006A04, 4))[0]
    return struct.unpack('<I', rd(p1 + kM, 4))[0] ^ struct.unpack('<I', rd(p2 + SB2_ENCKEY, 4))[0]
def has_item(item, n=1):
    run_script(g, 'lockall\n checkitem %s, %d\n copyvar VAR_TEMP_0, VAR_RESULT\n releaseall\n end' % (item, n)); g.run(20)
    return var('VAR_TEMP_0') == 1
def at(m, x, y, d):
    dr_warp.warp(g, m, x, y); g.run(420); face(d); g.run(10)
def yesno(f):
    r = f[72:100, 172:210].astype(int); return (r.min(axis=2) > 235).mean() > 0.5
def interact(label, maxpages=10, answers=(), first=0):
    answers = list(answers); g.run(2, 'A'); g.run(6 + first)
    for p in range(maxpages):
        g.run(150); f = g.frame().copy()
        if not boxopen(f) and not yesno(f): break
        shots.append(('%s %d' % (label, p + 1), f))
        if yesno(f) and answers:
            a = answers.pop(0)
            if a == 'B': g.run(2, 'DOWN'); g.run(10)
            g.run(2, 'A'); g.run(10)
        else:
            g.run(2, 'A'); g.run(6)
    for _ in range(2): g.run(2, 'B'); g.run(20)
setflag(const('FLAG_DR_AMBUSHES_OFF'))
CHILD = 10   # the beach child wanders (range 2 x 1): walk up to wherever he is
def talk_child(label, answers=(), maxpages=10):
    G = Grid('PellucaHarbour')
    for _ in range(8):
        x, y, _p = objs()[CHILD]
        for dx, dy, d in [(0, 1, 'UP'), (1, 0, 'LEFT'), (-1, 0, 'RIGHT'), (0, -1, 'DOWN')]:
            t = (x + dx, y + dy)
            if (t in G.cell and G.ok(t, ())) or where(g)[0] == t:
                if go('PellucaHarbour', t, tries=2):
                    face(d); n = len(shots); interact(label, maxpages, answers)
                    if len(shots) > n: return True
                break
        g.run(40)
    print('missed', label); return False
secs = sys.argv[1:] or ['vendetta', 'bones', 'weighin']

if 'vendetta' in secs:
    at('PellucaHarbour', 43, 11, 'UP'); g.run(30)
    check('Pip not behind the shrine before the dare', flag('FLAG_DR_HIDE_PIP_SHRINE'))
    at('PellucaHarbour', 20, 17, 'UP'); talk_child('the child: the dare', answers=['B'])
    check('declined: not started', not flag('FLAG_DR_VENDETTA_STARTED'))
    talk_child('the child: the dare, yes', answers=['A'])
    check('the dare taken; Pip behind the shrine', flag('FLAG_DR_VENDETTA_STARTED') and not flag('FLAG_DR_HIDE_PIP_SHRINE'))
    talk_child('the child: waiting')
    at('PellucaHarbour', 43, 10, 'UP'); shots.append(('Pip behind the shrine', g.frame().copy()))
    interact('Pip found')
    check('Pip found, gone from the shrine, on the beach', flag('FLAG_DR_VENDETTA_PIP_FOUND') and flag('FLAG_DR_HIDE_PIP_SHRINE') and not flag('FLAG_DR_HIDE_PIP_BEACH'))
    at('PellucaCity', 43, 9, 'RIGHT'); shots.append(('Wren behind the hedge', g.frame().copy()))
    check('Wren behind the hedge', not flag('FLAG_DR_HIDE_WREN_HEDGE'))
    interact('Wren found')
    check('Wren found, gone from the hedge', flag('FLAG_DR_VENDETTA_WREN_FOUND') and flag('FLAG_DR_HIDE_WREN_HEDGE'))
    at('PellucaHarbour', 20, 18, 'UP'); shots.append(('the three on the beach', g.frame().copy()))
    check('both on the beach', not flag('FLAG_DR_HIDE_PIP_BEACH') and not flag('FLAG_DR_HIDE_WREN_BEACH'))
    check('no doll yet', not has_item('ITEM_POKE_DOLL'))
    talk_child('the child: both found', maxpages=6)
    check('the Poké Doll given, once', has_item('ITEM_POKE_DOLL') and flag('FLAG_DR_VENDETTA_DONE'))
    talk_child('the child: after')
    check('still one doll', has_item('ITEM_POKE_DOLL') and not has_item('ITEM_POKE_DOLL', 2))
    at('PellucaHarbour', 22, 15, 'LEFT'); interact('Pip: after')
    at('PellucaHarbour', 18, 15, 'RIGHT'); interact('Wren: after')

if 'bones' in secs:
    seen = set()
    for day in range(8):
        clearflag('FLAG_DAILY_DR_KNUCKLEBONES')
        m0 = money()
        at('PellucaCityPokemonCenter', 1, 7, 'LEFT')
        interact('knucklebones day %d' % (day + 1), maxpages=10, answers=['A'])
        m1 = money(); call, won, count = special(0x8005), special(0x8006), special(0x8008)
        odd = count % 2 == 1
        check('day %d: called %s, %s, %d caught, money %+d' % (day + 1, 'odd' if call == 0 else 'even', 'won' if won else 'lost', count, m1 - m0),
              flag('FLAG_DAILY_DR_KNUCKLEBONES') and count in (1, 2, 3, 4, 5) and odd == ((call == 0) == (won == 1))
              and m1 - m0 == (100 if won else -100))
        seen.add(won)
        if seen == {0, 1} and day >= 2: break
    check('both a win and a loss seen', seen == {0, 1}, seen)
    m0 = money(); at('PellucaCityPokemonCenter', 1, 7, 'LEFT'); interact('knucklebones: already played', answers=['A'])
    check('the same day: no second game', money() == m0)

if 'weighin' in secs:
    setflag(const('FLAG_DR_RECEIVED_OLD_ROD'))
    run_script(g, 'lockall\n givemon SPECIES_MAGIKARP, 10\n releaseall\n end'); g.run(30)
    n = ram(sym('gPlayerPartyCount'), 1)[0]
    print('party', n)
    def weigh(label, slot, cancel=False):
        at('PellucaHarbour', 39, 25, 'DOWN')
        g.run(2, 'A'); g.run(6)
        for p in range(6):
            g.run(150); f = g.frame().copy(); shots.append(('%s %d' % (label, p + 1), f))
            if yesno(f): g.run(2, 'A'); g.run(10); break
            g.run(2, 'A'); g.run(6)
        g.run(200); shots.append(('%s: the party' % label, g.frame().copy()))
        if cancel:
            g.run(2, 'B'); g.run(120)
        else:
            for _ in range(slot): g.run(2, 'DOWN'); g.run(10)
            g.run(2, 'A'); g.run(160)
        for p in range(8):
            g.run(150); f = g.frame().copy()
            if not boxopen(f): break
            shots.append(('%s %d' % (label, p + 7), f)); g.run(2, 'A'); g.run(6)
        for _ in range(2): g.run(2, 'B'); g.run(20)
    setvar('VAR_SEEDOT_SIZE_RECORD', 1)
    weigh('weigh-in: a record', n - 1)
    rec = var('VAR_SEEDOT_SIZE_RECORD')
    check('a new record: the Big Pearl, the first-record flag', rec > 1 and has_item('ITEM_BIG_PEARL') and flag('FLAG_DR_WEIGHIN_MAGIKARP_FIRST'), rec)
    weigh('weigh-in: the same fish', n - 1)
    check('the same fish again: no record', var('VAR_SEEDOT_SIZE_RECORD') == rec and not has_item('ITEM_PEARL'))
    setvar('VAR_SEEDOT_SIZE_RECORD', 1)
    weigh('weigh-in: a record again', n - 1)
    check('a later record: a Pearl', has_item('ITEM_PEARL') and var('VAR_SEEDOT_SIZE_RECORD') == rec)
    weigh('weigh-in: the starter', 0)
    check('the starter: not a harbour fish, nothing changes', var('VAR_SEEDOT_SIZE_RECORD') == rec and not has_item('ITEM_PEARL', 2))
    weigh('weigh-in: cancelled', 0, cancel=True)
    setvar('VAR_LOTAD_SIZE_RECORD', 0x8000)
    at('PellucaHarbour', 40, 24, 'DOWN'); interact('the board', maxpages=6)

OUT = '/home/claude/repo/assets/pelluca_reference/ingame_pelluca_activities.png'
sheet(OUT, cols=5)
print('ALL OK' if ok_all else 'PROBLEMS')
