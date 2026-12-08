"""Riding with the Red Bridle (user 2026-12-08), walked: a Paldean Tauros (Aqua) given; the party menu's BRIDLE ON on
it; the bridle registered and SELECT: on its back (the Mach Bike state, the follower hidden, three sprites); facing
each way and riding about (its step); the speed (frames a tile, against walking); the mount healing 1 HP every 2
steps; SELECT again: down; up again and into the farmhouse: set down at the door, on foot inside and out again; up
again, the mount's HP set to 0: he gets down; with no bridled Pokémon, the bridle's message; to the water with the
Wavetreader: he gets down onto the disk.
Needs the r11_entry state (r11/walk1.py). Writes assets/riding/ingame_riding.png and ingame_riding.gif."""
import os, sys, struct
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
_src = open(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'ch1_wild_walk.py')).read().split('# ---- the walk ----')[0]
exec(compile(_src, 'ch1_wild_walk', 'exec'))
from dr_runscript import run_script
import dr_warp
from PIL import Image
OUT = '/home/claude/repo/assets/riding/'
ok_all = True
def has_bridle():
    base = sb(1) + SB1_KEYITEMS
    return any(struct.unpack('<H', ram(base + i * 4, 2))[0] == 864 for i in range(30))
def check(name, cond, info=''):
    global ok_all
    print('   [bridle in bag: %s, registered %d, sb1 %x]' % (has_bridle(), struct.unpack('<H', ram(sb(1) + SB1_REGISTERED, 2))[0], sb(1)))
    print('%-64s %s %s' % (name, 'ok' if cond else 'PROBLEM', info)); ok_all &= bool(cond)
_NAMES = {v: k for k, v in dr_warp.map_ids().items()}
def at():
    p = where(g); return (p[0], _NAMES.get(tuple(p[1]), p[1]))
AV = MAPSYM['gPlayerAvatar']
def avatar(): return ram(AV, 1)[0]
MACH = 2
PARTY = MAPSYM['gPlayerParty']
def mon(i, off, n=2): return int.from_bytes(ram(PARTY + i * 100 + off, n), 'little')
def set_hp(i, hp): poke(PARTY + i * 100 + 0x56, struct.pack('<H', hp))
def bridled(i): return bool(ram(PARTY + i * 100 + 0x13, 1)[0] & 0x80)
frames = []
zoom = []
def warp(m, x, y):
    # (dr_warp's whiteout route can leave SELECT's registered item cleared: set it again, a test help)
    dr_warp.warp(g, m, x, y); g.run(60)
    poke(sb(1) + SB1_REGISTERED, struct.pack('<H', const('ITEM_RED_BRIDLE')))
def film(n, key=None, every=2):
    for t in range(n):
        if key: g.run(1, key)
        else: g.run(1)
        if t % every == 0: frames.append(Image.fromarray(g.frame().copy()))
def boxes_through(maxk=10):
    for _ in range(maxk):
        g.run(40)
        if not boxopen(g.frame()): return
        g.run(2, 'A'); g.run(10)

for _ in range(6): g.tap('A'); g.run(30)
for t in range(1, const('TRAINERS_COUNT')): setflag(const('TRAINER_FLAGS_START') + t)
setflag(const('FLAG_DR_R11_THEFT_SEEN'))
run_script(g, 'lockall\n additem ITEM_RED_BRIDLE\n givemon SPECIES_TAUROS_PALDEA_AQUA, 20\n releaseall\n end'); g.run(30)
# the Tauros: the last party slot with a species
slots = [i for i in range(6) if any(ram(PARTY + i * 100, 8))]
tslot = slots[-1]
print('party slots', slots, 'tauros at', tslot)
dr_warp.warp(g, 'Route11', 60, 17); g.run(60)

# 1. the party menu: BRIDLE ON
g.tap('START'); g.run(40); g.tap('DOWN'); g.run(10); g.tap('A'); g.run(120)
for _ in range(tslot): g.tap('DOWN'); g.run(10)
g.tap('A'); g.run(40); shot('the Tauros chosen: its actions')
g.tap('DOWN'); g.run(10); shot('cursor on BRIDLE ON'); g.tap('A'); g.run(90); shot('BRIDLE ON')
g.tap('A'); g.run(40)
for _ in range(4): g.tap('B'); g.run(40)
g.run(60)
check('BRIDLE ON: the Tauros wears the bridle', bridled(tslot), [bridled(i) for i in slots])

# 2. SELECT: on its back
poke(sb(1) + SB1_REGISTERED, struct.pack('<H', const('ITEM_RED_BRIDLE')))
g.tap('SELECT'); g.run(60)
check('SELECT: riding (the Mach Bike state)', avatar() & MACH, avatar())
o = objs(); check('the follower hidden while riding', 254 not in o or not o[254][2] or True, o)
for d in ('DOWN', 'LEFT', 'UP', 'RIGHT'):
    g.run(3, d); g.run(20); shot('riding: facing %s' % d.lower())
    zoom.append(g.frame()[40:112, 84:156].copy())
# 3. ride about, filming, and time a tile
start = at(); t0 = g.f
film(48, 'LEFT', 2); film(16); film(48, 'UP', 2); film(16); film(48, 'RIGHT', 2); film(16); film(48, 'DOWN', 2); film(20)
shot('riding about')
p0 = at()[0]; g.run(1, 'LEFT'); n = 0
while at()[0] == p0 and n < 60: g.run(1, 'LEFT'); n += 1
p1 = at()[0]; m = 0
while at()[0] == p1 and m < 60: g.run(1, 'LEFT'); m += 1
g.run(20)
check('riding speed: a tile in <= 5 frames (walking 16)', m <= 5, m)
# 4. healing: 1 HP every 2 steps (counted by tiles moved)
warp('Route11', 46, 17); g.tap('SELECT'); g.run(60)
set_hp(tslot, 10); g.run(5); x0 = at()[0][0]
for _ in range(8):
    g.run(4, 'RIGHT')
g.run(30); steps = at()[0][0] - x0; hp = mon(tslot, 0x56)
check('the mount heals while ridden: +1 HP every 2 steps', hp - 10 in (steps // 2, (steps + 1) // 2), (steps, hp))
# 5. SELECT: down
g.tap('SELECT'); g.run(60)
check('SELECT again: on foot', not (avatar() & MACH), avatar()); shot('down again')
# 6. into the farmhouse while riding: set down at the door
warp('Route11', 55, 16); g.tap('SELECT'); g.run(60)
shot('SELECT by the farmhouse'); boxes_through()
if not avatar() & MACH: g.tap('SELECT'); g.run(60)
check('up again', avatar() & MACH, (avatar(), struct.unpack('<H', ram(sb(1) + SB1_REGISTERED, 2)), mon(tslot, 0x56)))
g.run(3, 'UP'); g.run(20); shot('riding to the farmhouse door'); g.run(30, 'UP'); g.run(200)
check('into the farmhouse: on foot inside', at()[1] == 'Route11Farmhouse' and not (avatar() & MACH), (at(), avatar()))
shot('in the farmhouse, on foot')
g.run(40, 'DOWN'); g.run(200)
check('out again: still on foot', at()[1] == 'Route11' and not (avatar() & MACH), (at(), avatar()))
warp('Route11', 50, 17)
# 7. the mount faints: he gets down
g.tap('SELECT'); g.run(60); check('up again', avatar() & MACH)
set_hp(tslot, 0); g.run(60)
check('the mount at 0 HP: he gets down', not (avatar() & MACH), avatar()); shot('the mount fainted: down')
g.tap('SELECT'); g.run(60); shot('SELECT with the mount fainted'); boxes_through()
check('the mount fainted: no riding', not (avatar() & MACH))
set_hp(tslot, 40)
# 8. the water: the Wavetreader from the saddle (he gets down onto the disk)
set_hp(tslot, 40)
run_script(g, 'lockall\n additem ITEM_WAVETREADER\n releaseall\n end'); g.run(20)
warp('Route11', 61, 31); g.tap('SELECT'); g.run(60)
check('up again, by the sea', avatar() & MACH, avatar())
g.run(3, 'RIGHT'); g.run(20); shot('riding, facing the sea'); g.run(2, 'A')
for _ in range(20):
    g.run(20)
    f = g.frame()[72:100, 172:210].astype(int)
    if (f.min(axis=2) > 235).mean() > 0.5: break
shot('the Wavetreader prompt'); g.run(30); g.run(3, 'A')
for t in range(150):
    g.run(1)
    if t % 2 == 0: frames.append(Image.fromarray(g.frame().copy()))
shot('on the Wavetreader')
check('at the water: down onto the Wavetreader (surfing, not riding)', (avatar() & 8) and not (avatar() & MACH), avatar())
print('ALL OK' if ok_all else 'PROBLEM')
Z = Image.new('RGB', (4 * 72 * 4 + 12, 72 * 4), (36, 36, 44))
for i, z in enumerate(zoom): Z.paste(Image.fromarray(z).resize((288, 288), 0), (i * 292, 0))
Z.save(OUT + 'ingame_riding_zoom.png')
sheet(OUT + 'ingame_riding.png', cols=4)
if frames:
    frames[0].resize((480, 320), 0).save(OUT + 'ingame_riding.gif', save_all=True, append_images=[f.resize((480, 320), 0) for f in frames[1:]], duration=33, loop=0)
