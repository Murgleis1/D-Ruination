"""The Taverns' sparring boards walked (docs/ch1_sparring_boards_draft.md; tools/rom/sparring.py; 2026-12-12).
In each Tavern: the board; each partner's No; a won spar (before the Wraith Badge: two Pokemon, the first at Lv 15) pays
the purse and uses up the day ("tomorrow", no battle); then a lost spar with Pelluca's Bram (after clearing his day):
no white-out, no money lost, the party healed, the day not used; then with the Wraith Badge, a spar against the
grown team (three Pokemon, the first at Lv 22).
Needs the r11_entry state (r11/walk1.py). Writes assets/npc_survey/ingame_sparring.png."""
import os, sys, struct, json
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
_src = open(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'ch1_wild_walk.py')).read().split('# ---- the walk ----')[0]
exec(compile(_src, 'ch1_wild_walk', 'exec'))
from dr_runscript import run_script, sym
import dr_warp, dr_consts
C = '/home/claude/repo/codebase'
VARS_OFF = dr_consts.saveblock1_offsets()[1]
ok_all = True
def check(name, cond, info=''):
    global ok_all
    print('%-66s %s %s' % (name, 'ok' if cond else 'PROBLEM', info)); ok_all &= bool(cond)
def flag(name):
    f = const(name); return bool(ram(sb(1) + FLAGS_OFF + f // 8, 1)[0] >> (f % 8) & 1)
def clearflag(name):
    f = const(name); a = sb(1) + FLAGS_OFF + f // 8; poke(a, bytes([ram(a, 1)[0] & ~(1 << (f % 8)) & 0xFF]))
def var(name):
    return struct.unpack('<H', ram(sb(1) + VARS_OFF + (const(name) - 0x4000) * 2, 2))[0]
def count(item):
    run_script(g, 'lockall\n checkitem %s, 1\n copyvar VAR_TEMP_0, VAR_RESULT\n releaseall\n end' % item); g.run(20)
    if var('VAR_TEMP_0') == 0: return 0
    for n in (2, 3, 4):
        run_script(g, 'lockall\n checkitem %s, %d\n copyvar VAR_TEMP_0, VAR_RESULT\n releaseall\n end' % (item, n)); g.run(20)
        if var('VAR_TEMP_0') == 0: return n - 1
    return 4
def yesno(f):
    r = f[72:100, 172:210].astype(int); return (r.min(axis=2) > 235).mean() > 0.5
def interact(label, maxpages=24, answers=()):
    answers = list(answers); g.run(2, 'A'); g.run(6); n = 0
    for p in range(maxpages):
        g.run(150); f = g.frame().copy()
        if not boxopen(f) and not yesno(f): break
        n += 1; shots.append(('%s %d' % (label, p + 1), f))
        if yesno(f) and answers:
            a = answers.pop(0)
            if a == 'B': g.run(2, 'DOWN'); g.run(10)
            g.run(2, 'A'); g.run(10)
        else:
            g.run(2, 'A'); g.run(6)
    for _ in range(2): g.run(2, 'B'); g.run(20)
    return n
_maps = {}
def _map(m):
    if m not in _maps:
        j = json.load(open('%s/data/maps/%s/map.json' % (C, m)))
        lay = [l for l in json.load(open(C + '/data/layouts/layouts.json'))['layouts'] if l.get('id') == j['layout']][0]
        _maps[m] = (j, lay, open(C + '/' + lay['blockdata_filepath'], 'rb').read())
    return _maps[m]
def free(m, x, y):
    j, lay, b = _map(m)
    if not (0 <= x < lay['width'] and 0 <= y < lay['height']): return False
    v = int.from_bytes(b[(y * lay['width'] + x) * 2:][:2], 'little')
    return not (v >> 10) & 3 and not any((o['x'], o['y']) == (x, y) for o in j['object_events'])
def face_to(m, x, y, label, answers=(), maxpages=24):
    for dx, dy, d in [(0, 1, 'UP'), (-1, 0, 'RIGHT'), (1, 0, 'LEFT'), (0, -1, 'DOWN')]:
        if free(m, x + dx, y + dy):
            dr_warp.warp(g, m, x + dx, y + dy); g.run(420); face(d); g.run(10)
            return interact(label, maxpages, answers)
    print('no free side', m, x, y); return 0
setflag(const('FLAG_DR_AMBUSHES_OFF'))
def tflag(t): setflag(const('TRAINER_FLAGS_START') + const(t))


PARTY, PCOUNT = MAPSYM['gPlayerParty'], MAPSYM['gPlayerPartyCount']
def party_hp(i): return struct.unpack('<H', ram(PARTY + 100 * i + 86, 2))[0]
def pcount(): return ram(PCOUNT, 1)[0]
def menu_up(f):
    r = f[40:84, 70:110].astype(int); return (r.min(axis=2) > 235).mean() > 0.5   # the menu's left part (x 8, top 4)
def at_logan():
    dr_warp.warp(g, 'PellucaAcademyClassroom', 7, 2); g.run(420); g.run(3, 'RIGHT'); g.run(30)
def pages(label, stop=lambda f: False, maxp=14):
    """Press A through the boxes until a YES/NO, the answer menu or the end; returns ('yesno'|'menu'|'end', n)."""
    n = 0
    for p in range(maxp):
        g.run(140); f = g.frame().copy()
        if menu_up(f): shots.append((label + ' menu', f)); return 'menu', n
        if yesno(f): shots.append((label + ' yes/no', f)); return 'yesno', n
        if cb2() == CB2_BATTLE: return 'battle', n
        if not boxopen(f):
            for _ in range(30):                 # the heal's fade, then maybe a battle
                g.run(20)
                if cb2() == CB2_BATTLE: return 'battle', n
                if boxopen(g.frame()): break
            else: return 'end', n
            continue
        n += 1; shots.append(('%s %d' % (label, n), f)); g.run(2, 'A'); g.run(6)
    return 'end', n
def answer(label, right=True):
    st, _ = pages(label)
    check('%s: the answer menu' % label, st == 'menu', st)
    slot = var('VAR_TEMP_7'); pick = slot if right else (slot + 1) % 3
    for _ in range(pick): g.run(4, 'DOWN'); g.run(12)
    g.run(4, 'A'); g.run(20)
def offer_yes(label):
    g.run(2, 'A'); g.run(6)
    st, n = pages(label)
    check('%s: the offer (YES/NO)' % label, st == 'yesno', st)
    g.run(2, 'A'); g.run(10)
def battle_loop(kind):
    for _ in range(80):
        g.run(10)
        if cb2() == CB2_BATTLE and struct.unpack('<H', ram(G_BMONS + BMON_SIZE, 2))[0]: break
    g.run(300)
    foe = ram(G_BMONS + BMON_SIZE, BMON_SIZE)
    check('the battle: Logan sends out Wiglett Lv 7', SPNAME.get(struct.unpack_from('<H', foe, 0)[0]) == 'WIGLETT' and foe[BMON_LEVEL] == 7,
          (SPNAME.get(struct.unpack_from('<H', foe, 0)[0]), foe[BMON_LEVEL]))
    check('his rule: the bag flag is set in battle', flag('FLAG_DR_LOGAN_NO_BAG'))
    if kind == 'pass':
        g.run(100); g.run(4, 'A'); g.run(120); g.run(4, 'B'); g.run(200); g.run(6, 'RIGHT'); g.run(40); g.run(6, 'A')
        for k in range(6):
            g.run(25); shots.append(('the bag in battle +%d' % (25 * (k + 1)), g.frame().copy()))
        for _ in range(4): g.run(4, 'B'); g.run(40)
        g.run(4, 'LEFT'); g.run(20)
    base = G_BMONS + BMON_SIZE; seen = set(); poked = False
    for k in range(700):
        if cb2() == CB2_OVERWORLD: break
        if cb2() == CB2_BATTLE:
            sp = struct.unpack('<H', ram(base, 2))[0]; seen.add(SPNAME.get(sp, sp))
            if kind == 'lose':
                poke(base + BMON_HP, ram(base + BMON_MAXHP, 2))
                if struct.unpack('<H', ram(G_BMONS + BMON_HP, 2))[0] > 1: poke(G_BMONS + BMON_HP, struct.pack('<H', 1))
            else:
                if struct.unpack('<H', ram(base + BMON_HP, 2))[0] > 1: poke(base + BMON_HP, struct.pack('<H', 1))
                poke(G_BMONS + BMON_HP, ram(G_BMONS + BMON_MAXHP, 2))
                if kind == 'fainted' and not poked and pcount() >= 2:
                    poke(PARTY + 100 + 86, struct.pack('<H', 0)); poked = True
        g.run(4, 'A'); g.run(30)
    for _ in range(100):
        if cb2() == CB2_OVERWORLD: break
        g.run(20)
    g.run(60)
    return seen


MONEY = None
EWB = 0x021000
def money():
    """from one snapshot of the emulator's memory (the save blocks move on every warp; pelluca_activities_walk.py)"""
    kM = dr_warp._offsets()[2]; st = bytes(g.state())
    rd = lambda a, n: st[(EWB + a - 0x02000000 if a < 0x03000000 else IW + a - 0x03000000):][:n]
    p1, p2 = struct.unpack('<I', rd(0x03006A08, 4))[0], struct.unpack('<I', rd(0x03006A04, 4))[0]
    return struct.unpack('<I', rd(p1 + kM, 4))[0] ^ struct.unpack('<I', rd(p2 + SB2_ENCKEY, 4))[0]
def talk_at(m, x, y, label):
    face_to_nointeract(m, x, y); g.run(2, 'A'); g.run(6)
    return pages(label)
def face_to_nointeract(m, x, y):
    G = Grid(m)
    for dx, dy, d in ((0, 1, 'UP'), (-1, 0, 'RIGHT'), (1, 0, 'LEFT'), (0, -1, 'DOWN')):
        if G.ok((x + dx, y + dy)):
            dr_warp.warp(g, m, x + dx, y + dy); g.run(420); g.run(3, d); g.run(30); return
    raise SystemExit('no free side of %s %s' % (m, (x, y)))
def spar(m, x, y, key, label, kind='win', first=('?', 0)):
    st, n = talk_at(m, x, y, label)
    check('%s: the offer' % label, st == 'yesno', st)
    g.run(2, 'A'); g.run(10)
    st, n = pages(label + ' go')
    check('%s: the battle' % label, st == 'battle', st)
    m0 = money()
    for _ in range(80):
        g.run(10)
        if cb2() == CB2_BATTLE and struct.unpack('<H', ram(G_BMONS + BMON_SIZE, 2))[0]: break
    g.run(300)
    foe = ram(G_BMONS + BMON_SIZE, BMON_SIZE); sp = SPNAME.get(struct.unpack_from('<H', foe, 0)[0]); lv = foe[BMON_LEVEL]
    shots.append(('%s: %s Lv%d' % (label, sp, lv), g.frame().copy()))
    check('%s: leads with %s Lv %d' % (label, first[0], first[1]), (sp, lv) == first, (sp, lv))
    base = G_BMONS + BMON_SIZE
    for k in range(700):
        if cb2() == CB2_OVERWORLD: break
        if cb2() == CB2_BATTLE:
            if kind == 'lose':
                poke(base + BMON_HP, ram(base + BMON_MAXHP, 2))
                if struct.unpack('<H', ram(G_BMONS + BMON_HP, 2))[0] > 1: poke(G_BMONS + BMON_HP, struct.pack('<H', 1))
            else:
                if struct.unpack('<H', ram(base + BMON_HP, 2))[0] > 1: poke(base + BMON_HP, struct.pack('<H', 1))
                poke(G_BMONS + BMON_HP, ram(G_BMONS + BMON_MAXHP, 2))
        g.run(4, 'A'); g.run(30)
    for _ in range(100):
        if cb2() == CB2_OVERWORLD: break
        g.run(20)
    g.run(60)
    st, n = pages(label + ' after')
    for _ in range(2): g.run(2, 'B'); g.run(20)
    day = flag('FLAG_DAILY_DR_SPAR_' + key)
    if kind == 'win':
        check('%s: won: the purse paid, the day used' % label, money() > m0 and day, (m0, money(), day))
        st, n = talk_at(m, x, y, label + ' again')
        check('%s: again today: "tomorrow", no battle' % label, st == 'end' and n >= 1 and cb2() != CB2_BATTLE, (st, n))
        for _ in range(2): g.run(2, 'B'); g.run(20)
    else:
        check('%s: lost: no white-out, no money lost, healed, the day not used' % label,
              money() == m0 and not day and party_hp(0) > 0 and where(g)[0] != (0, 0), (m0, money(), day, party_hp(0), where(g)))

setflag(const('FLAG_DR_AMBUSHES_OFF'))
TAVERNS = [('PellucaCityPokemonCenter', [('BRAM', 2, 9, ('WINGULL', 15)), ('GARRICK', 13, 7, ('HOOTHOOT', 15))]),
           ('MirrohTavern', [('WENDEL', 0, 7, ('ROCKRUFF', 15)), ('HALE', 13, 7, ('LILLIPUP', 15))]),
           ('TemplarCitadelTavern', [('CORWIN', 0, 7, ('MAKUHITA', 15)), ('MAELIS', 13, 7, ('RALTS', 15))])]
for m, partners in TAVERNS:
    st, n = talk_at(m, 11, 9, m + ' board')
    check('%s: the board reads' % m, n >= 2, n)
    for _ in range(2): g.run(2, 'B'); g.run(20)
    for key, x, y, first in partners:
        st, n = talk_at(m, x, y, key + ' No')
        g.run(2, 'DOWN'); g.run(10); g.run(2, 'A'); g.run(10)
        st, n = pages(key + ' No')
        check('%s: No' % key, st == 'end' and n >= 1, (st, n))
        for _ in range(2): g.run(2, 'B'); g.run(20)
        spar(m, x, y, key, key, 'win', first)
clearflag('FLAG_DAILY_DR_SPAR_BRAM')
spar('PellucaCityPokemonCenter', 2, 9, 'BRAM', 'BRAM lose', 'lose', ('WINGULL', 15))
setflag(const('FLAG_BADGE01_GET'))
spar('PellucaCityPokemonCenter', 2, 9, 'BRAM', 'BRAM, badge', 'win', ('WINGULL', 22))
OUT = '/home/claude/repo/assets/npc_survey/ingame_sparring.png'
sheet(OUT, cols=6)
print('ALL OK' if ok_all else 'PROBLEMS')
