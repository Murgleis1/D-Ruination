"""The honey thief walked (value pass 4.2, docs/ch1_value_pass_beyond_pelluca.md; lines approved by the user
2026-12-11). MODE=shoo|letbe|catch|ko (default shoo):
  the quartermaster's request; the three honey stains (storehouse, nave, kitchen); the Skwovet behind the kitchen's
  barrels and the choice; then
  shoo:  it bolts and is gone; the quartermaster's thanks with a Honey and a Super Potion, once;
  ko:    a Lv 16 wild battle won: it flees, counted as shooed;
  catch: a Lv 16 wild battle, a Master Ball: in the party, gone from the kitchen; his "caught" line;
  letbe: it stays in the kitchen (his "let be" line) until Osrid has been out to the Citadel and back; then it is
         under the nave's back pew with a Sitrus Berry, once, and asleep after.
Needs the r11_entry state (r11/walk1.py). Writes assets/value_pass_reference/ingame_honey_<mode>.png."""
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


MODE = os.environ.get('MODE', 'shoo')
SB1_BALLS = 1656
def objvis(m, script):
    """Is the object with this script on the current map shown? (its hide flag clear)"""
    j = json.load(open('%s/data/maps/%s/map.json' % (C, m)))
    o = [o for o in j['object_events'] if o['script'] == script][0]
    return o['flag'] == '0' or not flag(o['flag'])
def to_kitchen():
    dr_warp.warp(g, 'TemplarCathedralKitchen', 15, 4); g.run(420); face('UP'); g.run(10)
def menu_up(f):
    r = f[38:84, 146:226].astype(int); return (r.min(axis=2) > 235).mean() > 0.4
def choose(idx, label):
    g.run(2, 'A'); g.run(6)
    for k in range(8):
        g.run(140); f = g.frame().copy(); shots.append((label + ': the Skwovet %d' % (k + 1), f))
        if menu_up(f): break
        g.run(2, 'A'); g.run(6)
    check('the choice is up', menu_up(g.frame()))
    for _ in range(idx): g.run(4, 'DOWN'); g.run(12)
    shots.append((label + ': the choice', g.frame().copy()))
    g.run(4, 'A'); g.run(30)
def finish_text(label, maxpages=8):
    for p in range(maxpages):
        g.run(120); f = g.frame().copy()
        if not boxopen(f): break
        shots.append(('%s %d' % (label, p + 1), f)); g.run(2, 'A'); g.run(6)
    for _ in range(2): g.run(2, 'B'); g.run(20)
def wild(kind):
    for _ in range(80):
        g.run(10)
        if cb2() == CB2_BATTLE and struct.unpack('<H', ram(G_BMONS + BMON_SIZE, 2))[0]: break
    g.run(300)
    foe = ram(G_BMONS + BMON_SIZE, BMON_SIZE); sp = struct.unpack_from('<H', foe, 0)[0]; lv = foe[BMON_LEVEL]
    shots.append(('the battle: %s Lv%d' % (SPNAME.get(sp, sp), lv), g.frame().copy()))
    check('a wild battle: Skwovet Lv 16', SPNAME.get(sp) == 'SKWOVET' and lv == 16, (SPNAME.get(sp, sp), lv))
    base = G_BMONS + BMON_SIZE
    if kind == 'catch':
        key = struct.unpack('<I', ram(sb(2) + SB2_ENCKEY, 4))[0] & 0xFFFF
        poke(sb(1) + SB1_BALLS, struct.pack('<HH', const('ITEM_MASTER_BALL'), 1 ^ key))
        for k in range(60):
            if cb2() == CB2_OVERWORLD: break
            if cb2() == CB2_BATTLE:
                poke(G_BMONS + BMON_HP, ram(G_BMONS + BMON_MAXHP, 2))
                poke(G_BMONS + 2, struct.pack('<HHHHH', 999, 999, 999, 999, 999))
            g.run(4, 'B'); g.run(40); g.run(6, 'R'); g.run(60)
            if k % 8 == 7: g.run(4, 'START'); g.run(20); g.run(4, 'A'); g.run(40)
    else:
        for k in range(500):
            if cb2() == CB2_OVERWORLD: break
            if cb2() == CB2_BATTLE:
                if struct.unpack('<H', ram(base + BMON_HP, 2))[0] > 1: poke(base + BMON_HP, struct.pack('<H', 1))
                poke(G_BMONS + BMON_HP, ram(G_BMONS + BMON_MAXHP, 2))
                poke(G_BMONS + 2, struct.pack('<HHHHH', 999, 999, 999, 999, 999))
            g.run(4, 'LEFT'); g.run(4, 'UP'); g.run(4, 'A'); g.run(30)
    for _ in range(100):
        if cb2() == CB2_OVERWORLD: break
        g.run(20)
    g.run(120)

honey0, sp0, sitrus0 = count('ITEM_HONEY'), count('ITEM_SUPER_POTION'), count('ITEM_SITRUS_BERRY')
party0 = ram(MAPSYM['gPlayerPartyCount'], 1)[0]
n = face_to('TemplarCathedralStorehouse', 11, 7, 'quartermaster, the request')
check('the quartermaster: his line and the request', n >= 2, n)
n = face_to('TemplarCathedralStorehouse', 2, 8, 'the honey jar'); check('stain 1, the storehouse jars', n >= 1, n)
n = face_to('TemplarCathedral', 2, 23, 'the nave stain'); check('stain 2, the nave by the kitchen door', n >= 1, n)
n = face_to('TemplarCathedralKitchen', 14, 5, 'the kitchen stain'); check('stain 3, the kitchen', n >= 1, n)
to_kitchen(); check('the Skwovet behind the kitchen barrels', objvis('TemplarCathedralKitchen', 'DR_Kitchen_Skwovet'))

if MODE == 'shoo':
    choose(1, 'shoo'); finish_text('shoo')
    check('shooed: the flag, and it is gone', flag('FLAG_DR_SKWOVET_SHOOED') and not objvis('TemplarCathedralKitchen', 'DR_Kitchen_Skwovet'))
    face_to('TemplarCathedralStorehouse', 11, 7, 'quartermaster, shooed')
    check('his thanks: a Honey and a Super Potion', count('ITEM_HONEY') == min(4, honey0 + 1) and count('ITEM_SUPER_POTION') == min(4, sp0 + 1), (honey0, count('ITEM_HONEY'), sp0, count('ITEM_SUPER_POTION')))
    h1, s1 = count('ITEM_HONEY'), count('ITEM_SUPER_POTION')
    n = face_to('TemplarCathedralStorehouse', 11, 7, 'quartermaster, again')
    check('again: his after-line, nothing more', n >= 2 and count('ITEM_HONEY') == h1 and count('ITEM_SUPER_POTION') == s1, n)
    to_kitchen(); check('back in the kitchen: no Skwovet', not objvis('TemplarCathedralKitchen', 'DR_Kitchen_Skwovet'))
elif MODE == 'ko':
    choose(0, 'ko'); wild('ko'); finish_text('ko')
    check('knocked out: it flees (shooed), gone', flag('FLAG_DR_SKWOVET_SHOOED') and not flag('FLAG_DR_SKWOVET_CAUGHT') and not objvis('TemplarCathedralKitchen', 'DR_Kitchen_Skwovet'))
    face_to('TemplarCathedralStorehouse', 11, 7, 'quartermaster, shooed')
    check('his thanks: a Honey', count('ITEM_HONEY') == min(4, honey0 + 1))
elif MODE == 'catch':
    choose(0, 'catch'); wild('catch'); finish_text('catch')
    n1 = ram(MAPSYM['gPlayerPartyCount'], 1)[0]
    check('caught: the flag, one more Pokemon, gone from the kitchen', flag('FLAG_DR_SKWOVET_CAUGHT') and (n1 == party0 + 1 or party0 == 6) and not objvis('TemplarCathedralKitchen', 'DR_Kitchen_Skwovet'), (party0, n1))
    face_to('TemplarCathedralStorehouse', 11, 7, 'quartermaster, caught')
    check('his "caught" line: no Honey', count('ITEM_HONEY') == honey0)
else:
    choose(2, 'letbe'); finish_text('letbe')
    check('let be: the flag; still in the kitchen', flag('FLAG_DR_SKWOVET_LET_BE') and objvis('TemplarCathedralKitchen', 'DR_Kitchen_Skwovet'))
    face_to('TemplarCathedralStorehouse', 11, 7, 'quartermaster, let be')
    check('his "let be" line: no Honey', count('ITEM_HONEY') == honey0)
    to_kitchen(); check('the kitchen again (not yet out of the Cathedral): still there', objvis('TemplarCathedralKitchen', 'DR_Kitchen_Skwovet'))
    dr_warp.warp(g, 'TemplarCathedral', 10, 30); g.run(420)
    check('the nave, not yet out: no Skwovet under the pew', not objvis('TemplarCathedral', 'DR_Nave_Skwovet'))
    dr_warp.warp(g, 'TemplarCitadel', 10, 30); g.run(420)
    check('out in the Citadel: it has roamed', flag('FLAG_DR_SKWOVET_ROAMED'))
    to_kitchen(); check('the kitchen: gone', not objvis('TemplarCathedralKitchen', 'DR_Kitchen_Skwovet'))
    dr_warp.warp(g, 'TemplarCathedral', 10, 30); g.run(420); shots.append(('the nave, the back pew', g.frame().copy()))
    check('the nave: under the back pew', objvis('TemplarCathedral', 'DR_Nave_Skwovet'))
    face_to('TemplarCathedral', 5, 31, 'nave Skwovet')
    check('a Sitrus Berry', count('ITEM_SITRUS_BERRY') == min(4, sitrus0 + 1), (sitrus0, count('ITEM_SITRUS_BERRY')))
    s1 = count('ITEM_SITRUS_BERRY')
    n = face_to('TemplarCathedral', 5, 31, 'nave Skwovet, after')
    check('after: asleep, nothing more', n >= 1 and count('ITEM_SITRUS_BERRY') == s1)
OUT = '/home/claude/repo/assets/value_pass_reference/ingame_honey_%s.png' % MODE
sheet(OUT, cols=6)
print('ALL OK' if ok_all else 'PROBLEMS')
