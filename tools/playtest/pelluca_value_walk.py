"""Pelluca's value plan walked (docs/pelluca_value_plan.md; user 2026-12-06). One section per piece, chosen by the
arguments (default: all built so far): each warps beside the thing, faces it, presses A, shoots every page, and checks
what should come of it (an item in the bag, a flag, a heal).
    python3 pelluca_value_walk.py [harbour] [rooms] ...
Needs the r11_entry state (r11/walk1.py). Writes assets/pelluca_reference/ingame_pelluca_value_<sections>.png."""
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
def var(name):
    return struct.unpack('<H', ram(sb(1) + VARS_OFF + (const(name) - 0x4000) * 2, 2))[0]
def has_item(item):
    """CheckBagHasItem through a script: VAR_RESULT"""
    run_script(g, 'lockall\n checkitem %s, 1\n copyvar VAR_TEMP_0, VAR_RESULT\n releaseall\n end' % item); g.run(20)
    return var('VAR_TEMP_0') == 1
def at(m, x, y, d):
    dr_warp.warp(g, m, x, y); g.run(420); face(d); g.run(10)
def interact(label, maxpages=10, answers=(), first=0):
    """A, then every page; at a YES/NO, the next answer ('A' yes, 'B' no)"""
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
    for _ in range(6):
        g.run(30)
        if not boxopen(g.frame()): break
        g.run(2, 'B')
    g.run(40)
def yesno(f):
    r = f[72:100, 172:210].astype(int); return (r.min(axis=2) > 235).mean() > 0.5

secs = [a for a in sys.argv[1:]] or ['harbour', 'rooms']

if 'harbour' in secs:
    # the harbour's TM40 (Hydro Pump) is a Net Sphere now (user 2026-12-06)
    run_script(g, 'lockall\n clearflag FLAG_ITEM_PELLUCA_CITY_B\n releaseall\n end'); g.run(20)
    at('PellucaHarbour', 52, 19, 'DOWN')   # (from below, the dock's edge is in the way)
    had = has_item('ITEM_NET_BALL')
    interact('harbour: the ball by the crates')
    check('harbour: a Net Sphere where Hydro Pump lay', has_item('ITEM_NET_BALL') and flag('FLAG_ITEM_PELLUCA_CITY_B'), '(had one before: %s)' % had)
    check('harbour: no TM40', not has_item('ITEM_TM40'))

if 'rooms' in secs:
    # Osrid's bed heals (the user's line); his shelf gives TM17 Protect once; Cadmus's desk, the Soothe Bell
    run_script(g, 'lockall\n clearflag FLAG_DR_OSRID_SHELF_TM\n clearflag FLAG_DR_CADMUS_SOOTHE_BELL\n releaseall\n end'); g.run(20)
    at('PellucaDormitoryOsridRoom', 3, 3, 'LEFT')
    interact('Osrid\'s bed', first=300)
    at('PellucaDormitoryOsridRoom', 6, 3, 'UP')
    interact('Osrid\'s shelf, first')
    check('Osrid\'s shelf: TM17 Protect, once', has_item('ITEM_TM17') and flag('FLAG_DR_OSRID_SHELF_TM'))
    interact('Osrid\'s shelf, again')
    at('PellucaAcademyOffice', 8, 5, 'UP')
    interact('Cadmus\'s desk, first')
    check('Cadmus\'s desk: the Soothe Bell after the Shard briefing', has_item('ITEM_SOOTHE_BELL') and flag('FLAG_DR_CADMUS_SOOTHE_BELL'),
          '(lab stage %d)' % var('VAR_UNUSED_0x40A1'))
    interact('Cadmus\'s desk, again')

if 'houses' in secs:
    run_script(g, '''lockall
 clearflag FLAG_DAILY_DR_HERBALIST
 clearflag FLAG_DR_NEEDLES_TRADED
 clearflag FLAG_DR_ITEM_HARBOUR_NUGGET
 clearflag FLAG_DR_ITEM_HARBOUR_BIG_PEARL
 clearflag FLAG_DR_ITEM_HARBOUR_HEART_SCALE
 releaseall
 end'''); g.run(20)
    # H2: the hedge-healer's remedy, once a day; Bounsweet
    before = [has_item(i) for i in ('ITEM_HEAL_POWDER', 'ITEM_ENERGY_POWDER', 'ITEM_ENERGY_ROOT')]
    at('PellucaHouse2', 6, 5, 'UP'); interact('H2 herbalist, first')
    after = [has_item(i) for i in ('ITEM_HEAL_POWDER', 'ITEM_ENERGY_POWDER', 'ITEM_ENERGY_ROOT')]
    check('H2: a remedy, and the day\'s flag', any(after) and flag('FLAG_DAILY_DR_HERBALIST'), (before, after))
    interact('H2 herbalist, again')
    at('PellucaHouse2', 4, 4, 'UP'); interact('H2 Bounsweet')
    # H3: the wife and son
    at('PellucaHouse3', 8, 5, 'UP'); interact('H3 wife')
    at('PellucaHouse3', 4, 6, 'LEFT'); interact('H3 son')
    # the hidden items the hints lead to (and the one by the shrine)
    for (x, y, d, item, fl) in [(13, 14, 'UP', 'ITEM_NUGGET', 'FLAG_DR_ITEM_HARBOUR_NUGGET'),
                                (33, 17, 'RIGHT', 'ITEM_BIG_PEARL', 'FLAG_DR_ITEM_HARBOUR_BIG_PEARL'),
                                (38, 12, 'UP', 'ITEM_HEART_SCALE', 'FLAG_DR_ITEM_HARBOUR_HEART_SCALE')]:
        at('PellucaHarbour', x, y, d); interact('hidden ' + item[5:])
        check('harbour hidden: ' + item[5:], flag(fl) and has_item(item))
    # H4: the apprentice's shop; Bronzor
    at('PellucaHouse4', 6, 5, 'UP'); g.run(2, 'A'); g.run(6)
    for k in range(6):
        g.run(120); shots.append(('H4 apprentice %d' % (k + 1), g.frame().copy()))
        if not boxopen(g.frame()): break
        g.run(2, 'A'); g.run(6)
    g.run(60); shots.append(('H4 the shop', g.frame().copy()))
    g.run(2, 'A'); g.run(60); shots.append(('H4 buy', g.frame().copy()))
    for _ in range(6): g.run(2, 'B'); g.run(50)
    shots.append(('H4 after the shop', g.frame().copy())); g.run(2, 'A'); g.run(60)
    at('PellucaHouse4', 5, 5, 'UP'); interact('H4 Bronzor')
    # H5: the husband; the daughter's trade (a Wooper given first)
    at('PellucaHouse5', 6, 5, 'UP'); interact('H5 husband')
    run_script(g, 'lockall\n getpartysize\n copyvar VAR_TEMP_1, VAR_RESULT\n releaseall\n end'); g.run(20)
    n = var('VAR_TEMP_1')
    run_script(g, 'lockall\n givemon SPECIES_WOOPER, 10\n releaseall\n end'); g.run(40)
    at('PellucaHouse5', 8, 6, 'LEFT')
    g.run(2, 'A'); g.run(6)
    for k in range(10):
        g.run(150); f = g.frame().copy(); shots.append(('H5 daughter %d' % (k + 1), f))
        if yesno(f): break
        g.run(2, 'A'); g.run(6)
    g.run(2, 'A'); g.run(200)                              # YES: the party screen
    shots.append(('H5 the party', g.frame().copy()))
    for _ in range(n): g.run(2, 'DOWN'); g.run(12)         # the Wooper, last
    g.run(2, 'A'); g.run(80); shots.append(('H5 chosen', g.frame().copy()))
    for k in range(60):                                     # the trade scene
        g.run(60)
        if k % 10 == 5: shots.append(('H5 trade %d' % k, g.frame().copy()))
        if cb2() == CB2_OVERWORLD and boxopen(g.frame()): break
        if cb2() != CB2_OVERWORLD: g.run(2, 'A')
    shots.append(('H5 after the trade', g.frame().copy()))
    for _ in range(4): g.run(2, 'A'); g.run(40)
    run_script(g, 'lockall\n checkspecies SPECIES_QWILFISH_HISUI\n copyvar VAR_TEMP_1, VAR_RESULT\n releaseall\n end'); g.run(20)
    check('H5: Needles traded for the Wooper', flag('FLAG_DR_NEEDLES_TRADED') and var('VAR_TEMP_1') == 1, '(party was %d)' % n)
    at('PellucaHouse5', 8, 6, 'LEFT'); interact('H5 daughter, after')

if 'verse' in secs:
    import quest_check
    q_off, s_off = quest_check.sb2_offsets()
    def quest_bits(q, first, n, clear=False):
        """quest q's five state bits and its steps' bits (first..first+n-1); clear=True zeroes them"""
        base = sb(2)
        st = bytearray(g.state()) if clear else None
        out = []
        for k in range(5):
            b = q * 5 + k; a = base + q_off + b // 8
            if clear: poke(a, bytes([ram(a, 1)[0] & ~(1 << (b % 8))]))
            out.append(ram(a, 1)[0] >> (b % 8) & 1)
        steps = []
        for i in range(n):
            b = first + i; a = base + s_off + b // 8
            if clear: poke(a, bytes([ram(a, 1)[0] & ~(1 << (b % 8))]))
            steps.append(ram(a, 1)[0] >> (b % 8) & 1)
        return out, steps
    quest_bits(9, 36, 2, clear=True)
    run_script(g, 'lockall\n clearflag FLAG_DR_VERSE_RECALLED\n releaseall\n end'); g.run(20)
    at('PellucaCity', 16, 13, 'UP'); interact('the Minstrel, before')
    st, steps = quest_bits(9, 36, 2)
    check('the Lost Verse begins (quietly) at the Minstrel', st[0] == 1 and st[3] == 0, (st, steps))
    at('PellucaHouse1', 11, 5, 'UP'); interact('H1 organist')
    at('PellucaHouse1', 7, 6, 'LEFT'); interact('H1 granddaughter')
    at('PellucaHouse1', 7, 5, 'UP'); interact('H1 Kricketune')
    def play(notes, label):
        at('PellucaHouse1', 8, 4, 'UP')
        g.run(2, 'A'); g.run(150); shots.append((label + ': the hymnbook', g.frame().copy()))
        for _ in range(8):                       # A through to the YES/NO
            if yesno(g.frame()): break
            g.run(2, 'A'); g.run(120)
        g.run(2, 'A'); g.run(160)                # YES
        shots.append((label + ': the notes', g.frame().copy()))
        for i, n in enumerate(notes):
            for _ in range(n): g.run(2, 'DOWN'); g.run(10)
            if i == 2: shots.append((label + ': note 3 chosen', g.frame().copy()))
            g.run(2, 'A'); g.run(70)
        for p in range(8):
            g.run(140); f = g.frame().copy()
            if not boxopen(f): break
            shots.append(('%s: after %d' % (label, p + 1), f)); g.run(2, 'A'); g.run(6)
        g.run(80)
    play([0, 4, 5, 4, 2, 1], 'organ, wrong')     # C first: wrong
    check('a wrong note: not yet recalled', not flag('FLAG_DR_VERSE_RECALLED'))
    play([2, 4, 5, 4, 2, 1], 'organ, right')     # E, G, A, G, E, D
    st, steps = quest_bits(9, 36, 2)
    check('the tune played: the verse recalled, step 1 ticked', flag('FLAG_DR_VERSE_RECALLED') and steps[0] == 1, (st, steps))
    at('PellucaHouse1', 11, 5, 'UP'); interact('H1 organist, after')
    had = has_item('ITEM_SHELL_BELL')
    at('PellucaCity', 16, 13, 'UP'); interact('the Minstrel, the verse', maxpages=14)
    st, steps = quest_bits(9, 36, 2)
    check('the Minstrel: the Shell Bell and the quest done', has_item('ITEM_SHELL_BELL') and st[3] == 1, (had, st, steps))
    at('PellucaCity', 16, 13, 'UP'); interact('the Minstrel, after')

if 'mons' in secs:
    # Pelluca's Pokémon (plan §3), placed for their lines (user 2026-12-07): Sealeo at the sand spit's tip and its gift
    # after An Unexpected Catch; Lechonk and the Pidgey at the pastry table; Wingull by the pier's crates; Hoothoot on a chair
    run_script(g, 'lockall\n clearflag FLAG_DR_RECEIVED_OLD_ROD\n clearflag FLAG_DR_SEALEO_MYSTIC_WATER\n releaseall\n end'); g.run(20)
    at('PellucaHarbour', 19, 20, 'DOWN'); interact('Sealeo, before the rod')
    check('Sealeo: nothing before the Old Rod', not flag('FLAG_DR_SEALEO_MYSTIC_WATER'))
    run_script(g, 'lockall\n setflag FLAG_DR_RECEIVED_OLD_ROD\n releaseall\n end'); g.run(20)
    at('PellucaHarbour', 19, 20, 'DOWN'); interact('Sealeo, the gift')
    check('Sealeo: a Mystic Water, once', has_item('ITEM_MYSTIC_WATER') and flag('FLAG_DR_SEALEO_MYSTIC_WATER'))
    at('PellucaHarbour', 19, 20, 'DOWN'); interact('Sealeo, after')
    at('PellucaHarbour', 35, 11, 'UP'); interact('Lechonk')
    at('PellucaHarbour', 38, 11, 'LEFT'); interact('Pidgey')
    at('PellucaHarbour', 39, 25, 'LEFT'); interact('Wingull')
    at('PellucaAcademyLibrary', 6, 12, 'LEFT'); interact('Hoothoot')

if 'tree' in secs:
    # the Academy's apple tree (user 2026-12-07: mock B; walk up to it, not into the garden)
    at('PellucaCity', 33, 12, 'UP')
    g.run(16, 'UP'); g.run(30)
    check('the garden gate is shut', where(g)[0] == (33, 12), where(g))
    seen = 16 in objs()                                    # Applin (local id 16) up in the crown
    interact('the apple tree: Applin ducks')
    g.run(120)
    check('Applin is back among the apples', 16 in objs() and seen, objs())
    shots.append(('the apple tree, after', g.frame().copy()))

if 'key' in secs:
    # the student's lost key (user 2026-12-07): the tree is silent till he asks; Applin drops it; his door opens
    run_script(g, 'lockall\n clearflag FLAG_DR_LOST_KEY_ASKED\n clearflag FLAG_DR_LOST_KEY_FOUND\n clearflag FLAG_DR_LOST_KEY_RETURNED\n clearflag FLAG_DR_STUDENT_ROOM_CANDY\n releaseall\n end'); g.run(20)
    at('PellucaCity', 33, 12, 'UP'); g.run(2, 'A'); g.run(150)
    check('the tree: nothing before the student asks', not boxopen(g.frame()) and not flag('FLAG_DR_LOST_KEY_ASKED'))
    shots.append(('the tree, before', g.frame().copy()))
    at('PellucaDormitory2F', 9, 3, 'UP'); g.run(60); before = where(g)
    g.run(16, 'UP'); g.run(150)
    check('his door is locked (no warp)', where(g) == before, (before, where(g)))
    interact('his door, locked')
    at('PellucaDormitory2F', 11, 6, 'UP'); interact('the student asks', maxpages=8)
    check('the student has asked', flag('FLAG_DR_LOST_KEY_ASKED'))
    at('PellucaDormitory2F', 11, 6, 'UP'); interact('the student, waiting')
    at('PellucaCity', 33, 12, 'UP'); interact('the tree: Applin drops the key', maxpages=6)
    check('Applin gave the key', flag('FLAG_DR_LOST_KEY_FOUND'))
    at('PellucaCity', 33, 12, 'UP'); interact('the tree, after')
    at('PellucaDormitory2F', 11, 6, 'UP'); interact('the key returned', maxpages=8)
    check('the key is back', flag('FLAG_DR_LOST_KEY_RETURNED'))
    g.run(2, 'LEFT'); g.run(16, 'LEFT'); g.run(16, 'LEFT'); g.run(16, 'UP'); g.run(16, 'UP'); g.run(120)
    shots.append(('through his door', g.frame().copy()))
    inroom = where(g)[0] == (5, 8) or where(g)[0] == (5, 7)
    at('PellucaDormitory2F', 9, 3, 'UP'); g.run(16, 'UP'); g.run(150)
    check('his door opens now (after a reload too)', where(g)[0] in ((5, 8), (5, 7)), (where(g), inroom))
    shots.append(('his room', g.frame().copy()))
    at('PellucaDormitoryStudentRoom', 7, 6, 'UP'); interact('his desk', maxpages=8)
    check('the Exp. Candy S, once', has_item('ITEM_EXP_CANDY_S') and flag('FLAG_DR_STUDENT_ROOM_CANDY'))
    at('PellucaDormitoryStudentRoom', 7, 6, 'UP'); interact('his desk, again', maxpages=6)
    at('PellucaDormitoryStudentRoom', 3, 4, 'LEFT'); interact('his bed')
    at('PellucaDormitoryStudentRoom', 6, 3, 'UP'); interact('his shelf')
    at('PellucaDormitory2F', 11, 6, 'UP'); interact('the student, after')

if 'supper' in secs:
    # Supper's Catch (user 2026-12-07; the user's lines): the cook asks once the fisherman has his catch back (the Old
    # Rod given); the basket from the end of the great pier; Wingull eyes it; delivered, the Scope Lens
    run_script(g, 'lockall\n clearflag FLAG_DR_RECEIVED_OLD_ROD\n clearflag FLAG_DR_SUPPER_ASKED\n clearflag FLAG_DR_SUPPER_FISH\n clearflag FLAG_DR_SUPPER_DONE\n releaseall\n end'); g.run(20)
    at('PellucaDormitory1F', 8, 6, 'UP'); interact('the cook, before the Old Rod')
    check('the cook: no errand before the Old Rod', not flag('FLAG_DR_SUPPER_ASKED'))
    run_script(g, 'lockall\n setflag FLAG_DR_RECEIVED_OLD_ROD\n releaseall\n end'); g.run(20)
    at('PellucaDormitory1F', 8, 6, 'UP'); interact('the cook asks', maxpages=8)
    check('the cook has asked', flag('FLAG_DR_SUPPER_ASKED'))
    at('PellucaDormitory1F', 8, 6, 'UP'); interact('the cook, waiting')
    at('PellucaHarbour', 39, 25, 'LEFT'); interact('Wingull, before the basket')
    at('PellucaHarbour', 39, 25, 'DOWN'); interact('the fisherman: the basket', maxpages=6)
    check('the basket of fish', flag('FLAG_DR_SUPPER_FISH'))
    at('PellucaHarbour', 39, 25, 'DOWN'); interact('the fisherman, again')
    at('PellucaHarbour', 39, 25, 'LEFT'); interact('Wingull eyes the basket')
    at('PellucaDormitory1F', 8, 6, 'UP'); interact('the cook: delivered', maxpages=10)
    check('the Scope Lens, once', has_item('ITEM_SCOPE_LENS') and flag('FLAG_DR_SUPPER_DONE'))
    at('PellucaDormitory1F', 8, 6, 'UP'); interact('the cook, after')
    at('PellucaHarbour', 39, 25, 'DOWN'); interact('the fisherman, after')
    at('PellucaHarbour', 39, 25, 'LEFT'); interact('Wingull, after')

OUT = '/home/claude/repo/assets/pelluca_reference/ingame_pelluca_value_%s.png' % '_'.join(secs)
sheet(OUT)
print('ALL OK' if ok_all else 'PROBLEMS')
