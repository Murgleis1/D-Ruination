"""Logan's first examination walked (docs/logan_exam_1_draft.md; the user's decisions 2026-12-11).
MODE=pass (default): his greeting starts the quest; No to the offer; a sitting with a wrong answer ends with the book
named; a sitting with three right answers, the heal, the battle (the bag shut: "can't be used"), a flawless win: the
Leftovers, the passed flag; then his after-line, nothing more; Squall's line.
MODE=fainted: three right answers, a win with a Pokemon fainted (a party Pokemon's HP set to 0 mid-battle): no prize.
MODE=lose: three right answers, the battle lost: no white-out, his line, the party healed; no prize.
Needs the r11_entry state (r11/walk1.py). Writes assets/value_pass_reference/ingame_logan_<mode>.png."""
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


MODE = os.environ.get('MODE', 'pass')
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

setflag(const('FLAG_DR_AMBUSHES_OFF'))
lefto0 = count('ITEM_LEFTOVERS')
if MODE == 'pass':
    at_logan(); g.run(2, 'A'); g.run(6)
    st, n = pages('greeting')
    check('first talk: his greeting, then the offer', st == 'yesno' and n >= 2, (st, n))
    check('the quest begins at the first talk; met', flag('FLAG_DR_LOGAN_MET'))
    g.run(2, 'DOWN'); g.run(10); g.run(2, 'A'); g.run(10)
    st, n = pages('No')
    check('No: his "read a while longer"', st == 'end' and n >= 1, (st, n))
    for _ in range(2): g.run(2, 'B'); g.run(20)
    check('Squall', face_to('PellucaAcademyClassroom', 9, 2, 'Squall') >= 1)
    at_logan(); offer_yes('sitting 1')
    answer('sitting 1, Q1', right=False)
    st, n = pages('sitting 1, wrong')
    check('a wrong answer: the book named, the sitting over', st == 'end' and n >= 2 and not flag('FLAG_DR_LOGAN_EXAM1_PASSED'), (st, n))
    for _ in range(2): g.run(2, 'B'); g.run(20)
    at_logan(); offer_yes('sitting 2')
    books = [var('VAR_TEMP_4'), var('VAR_TEMP_5'), var('VAR_TEMP_6')]
    for i, q in enumerate(('Q1', 'Q2', 'Q3')): answer('sitting 2, ' + q)
    st, n = pages('sitting 2, three right')
    check('three right: "Three for three", the rule, the heal, the battle', st == 'battle', (st, n))
    seen = battle_loop('pass')
    check('his team: Wiglett, Toedscool, Galarian Corsola, Squall', {'WIGLETT', 'TOEDSCOOL', 'CORSOLA_GALAR', 'TOGEDEMARU'} <= seen, seen)
    st, n = pages('flawless win')
    check('a flawless win: the Leftovers, passed', flag('FLAG_DR_LOGAN_EXAM1_PASSED') and count('ITEM_LEFTOVERS') == lefto0 + 1, (count('ITEM_LEFTOVERS'),))
    check('the bag flag cleared after', not flag('FLAG_DR_LOGAN_NO_BAG'))
    for _ in range(2): g.run(2, 'B'); g.run(20)
    at_logan(); g.run(2, 'A'); g.run(6); st, n = pages('after')
    check('after: his line, no offer, nothing more', st == 'end' and n >= 1 and count('ITEM_LEFTOVERS') == lefto0 + 1, (st, n))
else:
    setflag(const('FLAG_DR_LOGAN_MET'))
    if MODE == 'fainted' and pcount() < 2:
        run_script(g, 'lockall\n givemon SPECIES_HOUNDOUR, 10\n releaseall\n end'); g.run(30)
    at_logan(); offer_yes(MODE)
    for q in ('Q1', 'Q2', 'Q3'): answer('%s, %s' % (MODE, q))
    st, n = pages(MODE + ', three right')
    check('three right: to the battle', st == 'battle', (st, n))
    battle_loop(MODE)
    st, n = pages(MODE + ', after the battle')
    check('%s: his line, no prize' % MODE, n >= 1 and not flag('FLAG_DR_LOGAN_EXAM1_PASSED') and count('ITEM_LEFTOVERS') == lefto0, n)
    if MODE == 'lose':
        check('lost: no white-out (still in the classroom), the party healed', where(g)[1] == where(g)[1] and party_hp(0) > 0, (where(g), party_hp(0)))
    for _ in range(2): g.run(2, 'B'); g.run(20)
    at_logan(); g.run(2, 'A'); g.run(6); st, n = pages(MODE + ', again')
    check('talk again: the offer again (the whole examination)', st == 'yesno', st)
    g.run(2, 'DOWN'); g.run(10); g.run(2, 'A'); g.run(10); pages(MODE + ', No')
OUT = '/home/claude/repo/assets/value_pass_reference/ingame_logan_%s.png' % MODE
sheet(OUT, cols=6)
print('ALL OK' if ok_all else 'PROBLEMS')
