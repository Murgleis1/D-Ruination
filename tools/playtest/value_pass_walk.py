"""Chapter 1's value pass beyond Pelluca walked (docs/ch1_value_pass_beyond_pelluca.md v2; user 2026-12-11).
Every payoff once (and that it stays once), every overworld Pokémon's line, every hidden item found:
  the gardener (no Fire-type: her line only; with a Houndour: No, then Yes); Swinub; Cetoddle; Greavard's Rare Bone;
  Nosepass; the old soldier; the steward (nothing before the Wraith Badge, the Cleanse Tag after); the pilgrim;
  Duskull; Phantump; Gareth on Route 13 (beaten: the after-line and the coin); Stantler; the Citadel (Gareth hidden
  before his battle, shown after; the Stardust); the armourer (Body); the sleeper (three talks, then the Potion);
  the scullion (Yes); Lechonk; Eiscue in the nave (the Rufflet returned); Snorunt; the seven hidden items.
Each person or Pokémon is talked to from the first free side next to it (warped there, facing it).
Needs the r11_entry state (r11/walk1.py). Writes assets/value_pass_reference/ingame_value_pass.png."""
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

# ---- Mirroh
n = face_to('MirrohLower', 25, 14, 'gardener, no Fire-type')
check('the gardener, no Fire-type: her line only', n >= 1 and not flag('FLAG_DR_GARDENER_THAWED'))
run_script(g, 'lockall\n givemon SPECIES_HOUNDOUR, 10\n releaseall\n end'); g.run(30)
face_to('MirrohLower', 25, 14, 'gardener, a Houndour: No', answers=['B'])
check('the gardener, No: nothing given', not flag('FLAG_DR_GARDENER_THAWED') and count('ITEM_LUM_BERRY') == 0)
face_to('MirrohLower', 25, 14, 'gardener, Yes', answers=['A'])
check('the gardener, Yes: 2 Rawst, a Lum', flag('FLAG_DR_GARDENER_THAWED') and count('ITEM_RAWST_BERRY') >= 2 and count('ITEM_LUM_BERRY') == 1)
face_to('MirrohLower', 25, 14, 'gardener, after')
check('the gardener, after: still one Lum', count('ITEM_LUM_BERRY') == 1)
check('Swinub', face_to('MirrohLower', 24, 13, 'Swinub') >= 1)
check('Cetoddle', face_to('MirrohLower', 52, 13, 'Cetoddle') >= 1)
face_to('MirrohUpper', 42, 12, 'Greavard')
check("Greavard's Rare Bone", flag('FLAG_DR_GREAVARD_BONE') and count('ITEM_RARE_BONE') == 1)
face_to('MirrohUpper', 42, 12, 'Greavard, again')
check('Greavard again: still one bone', count('ITEM_RARE_BONE') == 1)
check('Nosepass', face_to('MirrohUpper', 15, 30, 'Nosepass') >= 1)
face_to('MirrohTownhouse', 10, 4, 'old soldier')
check("the old soldier's X Attack and X Defend", flag('FLAG_DR_OLD_SOLDIER_KIT') and count('ITEM_X_ATTACK') == 1 and count('ITEM_X_DEFENSE') == 1)
face_to('MirrohLangerinHall', 5, 4, 'steward, no badge')
check('the steward before the badge: nothing', not flag('FLAG_DR_STEWARD_TAG'))
setflag(const('FLAG_BADGE01_GET'))
face_to('MirrohLangerinHall', 5, 4, 'steward, the badge')
check("the steward after the badge: the Cleanse Tag", flag('FLAG_DR_STEWARD_TAG') and count('ITEM_CLEANSE_TAG') == 1)
face_to('NecropolisGrounds', 6, 21, 'pilgrim')
check("the pilgrim's Revival Herb", flag('FLAG_DR_PILGRIM_HERB') and count('ITEM_REVIVAL_HERB') == 1)
check('Duskull', face_to('NecropolisGrounds', 9, 22, 'Duskull') >= 1)
check('Phantump', face_to('HollowHill', 34, 47, 'Phantump') >= 1)

# ---- Route 13 and the Citadel
dr_warp.warp(g, 'TemplarCitadel', 19, 31); g.run(420)
check('the Citadel before Gareth is beaten: he is not at the fountain', flag('FLAG_DR_HIDE_CITADEL_GARETH'))
tflag('TRAINER_DR_R13_ADVENTURER_GARETH')
face_to('Route13', 16, 85, 'Gareth, beaten')
check("Gareth's Meowth: the rusted coin (Relic Copper)", flag('FLAG_DR_GARETH_COIN') and count('ITEM_RELIC_COPPER') == 1)
check('Stantler', face_to('Route13', 14, 51, 'Stantler') >= 1)
dr_warp.warp(g, 'TemplarCitadel', 19, 31); g.run(420)
check('the Citadel after: Gareth at the fountain', not flag('FLAG_DR_HIDE_CITADEL_GARETH'))
face_to('TemplarCitadel', 19, 28, 'Gareth at the fountain')
check("Gareth's Meowth: the Stardust", flag('FLAG_DR_GARETH_STARDUST') and count('ITEM_STARDUST') == 1)
face_to('TemplarCitadel', 20, 28, 'Meowth')
face_to('TemplarCitadelArmoury', 6, 4, 'armourer: Body')
check('the armourer: Body, the Muscle Band', flag('FLAG_DR_ARMOURER_TOKEN') and count('ITEM_MUSCLE_BAND') == 1 and count('ITEM_WISE_GLASSES') == 0)
face_to('TemplarCitadelArmoury', 6, 4, 'armourer, again')
check('the armourer again: nothing more', count('ITEM_MUSCLE_BAND') == 1 and count('ITEM_WISE_GLASSES') == 0)
p0 = count('ITEM_POTION')
for k in range(3):
    if k == 0: face_to('TemplarCitadelBarracks', 12, 3, 'sleeper 1')
    else: interact('sleeper %d' % (k + 1))
check('the sleeper, the third time: a Potion', flag('FLAG_DR_SLEEPER_PAID') and count('ITEM_POTION') == p0 + 1, (p0, count('ITEM_POTION')))
face_to('TemplarCitadelBarracks', 12, 3, 'sleeper, after')
o0, pe0 = count('ITEM_ORAN_BERRY'), count('ITEM_PECHA_BERRY')
face_to('TemplarCathedralKitchen', 11, 5, 'scullion: Yes', answers=['A'])
check('the scullion: 2 Oran, a Pecha', flag('FLAG_DR_SCULLION_HELPED') and count('ITEM_ORAN_BERRY') >= min(o0 + 2, 4) and count('ITEM_PECHA_BERRY') >= min(pe0 + 1, 4))
check('Lechonk', face_to('TemplarCathedralKitchen', 3, 6, 'Lechonk') >= 1)
setflag(const('FLAG_DR_LOULAN_REWARD_GIVEN'))
face_to('TemplarCathedral', 18, 22, 'Eiscue in the nave')
check("Loulan's Eiscue: the Snowball", flag('FLAG_DR_EISCUE_SNOWBALL') and count('ITEM_SNOWBALL') == 1)

# ---- Mt. Mirroh
check('Snorunt', face_to('MirrohPeak', 22, 103, 'Snorunt') >= 1)

# ---- the hidden items
for m, x, y, item, fl in [('MirrohLower', 53, 14, 'ITEM_SNOWBALL', 'FLAG_DR_ITEM_ML_SNOWBALL'),
                          ('MirrohUpper', 36, 30, 'ITEM_SUPER_POTION', 'FLAG_DR_ITEM_MU_SUPER_POTION'),
                          ('NecropolisGrounds', 26, 19, 'ITEM_PEARL', 'FLAG_DR_ITEM_NECRO_PEARL'),
                          ('TemplarCitadel', 17, 27, 'ITEM_FRESH_WATER', 'FLAG_DR_ITEM_CITADEL_FRESH_WATER'),
                          ('MtMirrohExterior', 24, 62, 'ITEM_ETHER', 'FLAG_DR_ITEM_MM_ETHER'),
                          ('MirrohInterior_1F', 42, 35, 'ITEM_NEVER_MELT_ICE', 'FLAG_DR_ITEM_MM_NEVER_MELT_ICE'),
                          ('MirrohInterior_1F', 27, 18, 'ITEM_ICE_HEAL', 'FLAG_DR_ITEM_MM_ICE_HEAL')]:
    c0 = count(item)
    face_to(m, x, y, 'hidden %s' % item[5:])
    check('hidden: %s at %s (%d, %d)' % (item[5:], m, x, y), flag(fl) and count(item) == min(c0 + 1, 4), (c0, count(item)))

OUT = '/home/claude/repo/assets/value_pass_reference/ingame_value_pass.png'
os.makedirs(os.path.dirname(OUT), exist_ok=True)
sheet(OUT, cols=5)
print('ALL OK' if ok_all else 'PROBLEMS')
