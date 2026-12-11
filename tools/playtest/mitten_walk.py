"""The skater's mitten on Upper Mirroh's pond walked (value pass 4.1, user 2026-12-11; tools/rom/mirroh_pond.py):
the skater's request; the pond slides (a straight run from the north bank carries to the south bank) and its rocks
stop you; the fewest way to the mitten (DOWN, LEFT, UP from the bank at (33, 23)); the mitten picked up and gone;
sliding on into its cell once it's gone (vanilla ice) and back out; the skater's thanks and 3 Poke Spheres, once; her old line after.
Needs the r11_entry state (r11/walk1.py). Writes assets/value_pass_reference/ingame_mitten.png."""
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


def press(d, wait=160): g.run(12, d); g.run(14); g.run(wait)
def at(): return where(g)[0]
def slide(d, wait=200): g.run(12, d); g.run(wait)
balls0 = count('ITEM_POKE_BALL')
n = face_to('MirrohLower', 51, 13, 'skater, the request')
check("the skater asks for her mitten", n >= 1 and not flag('FLAG_DR_MITTEN_FOUND'))

dr_warp.warp(g, 'MirrohUpper', 25, 25); g.run(420); press('RIGHT')
check('a rock stops you: (26, 25) is solid', at() == (25, 25), at())
dr_warp.warp(g, 'MirrohUpper', 30, 23); g.run(420); face('DOWN'); slide('DOWN')
shots.append(('slid from (30, 23) down', g.frame().copy()))
check('the pond slides: (30, 23) DOWN carries to the south bank (30, 29)', at() == (30, 29), at())

dr_warp.warp(g, 'MirrohUpper', 33, 23); g.run(420); face('DOWN'); slide('DOWN')
check('DOWN from (33, 23): stops at (33, 27) on the rock', at() == (33, 27), at())
slide('LEFT'); check('LEFT: stops at (28, 27) on the rock', at() == (28, 27), at())
slide('UP'); check('UP: stops at (28, 26) below the mitten', at() == (28, 26), at())
shots.append(('beside the mitten', g.frame().copy()))
interact('the mitten')
check('the mitten picked up', flag('FLAG_DR_MITTEN_FOUND'))
shots.append(('mitten gone', g.frame().copy()))
g.run(120)   # as on any ice in the game: with the mitten gone he slides on into its cell, (28, 25)
check('he slides on into the mitten\'s cell (vanilla ice)', at() == (28, 25), at())
slide('RIGHT'); check('RIGHT: stops at (33, 25) on the rock', at() == (33, 25), at())
slide('UP'); check('UP: off the ice onto the north bank (33, 23)', at() == (33, 23), at())

n = face_to('MirrohLower', 51, 13, 'skater, the mitten back')
check('the skater: thanks and 3 Poke Spheres', flag('FLAG_DR_MITTEN_RETURNED') and count('ITEM_POKE_BALL') == min(4, balls0 + 3), (balls0, count('ITEM_POKE_BALL')))
b1 = count('ITEM_POKE_BALL')
n = face_to('MirrohLower', 51, 13, 'skater, after')
check('after: her old line, nothing more', n >= 1 and count('ITEM_POKE_BALL') == b1)
dr_warp.warp(g, 'MirrohUpper', 30, 23); g.run(420)
shots.append(('the pond after', g.frame().copy()))
OUT = '/home/claude/repo/assets/value_pass_reference/ingame_mitten.png'
sheet(OUT, cols=6)
print('ALL OK' if ok_all else 'PROBLEMS')
