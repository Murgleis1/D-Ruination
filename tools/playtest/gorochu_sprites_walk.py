"""Gorochu's sprites in the game (user 2026-12-04): the lead made a Gorochu (party data re-encrypted with its
checksum), then its follower walked about Pelluca's west edge in all four directions, a wild battle on Route 11 for
its back sprite, and the party summary for its front sprite. Needs the r11_entry state.
Writes assets/gorochu_reference/ingame_gorochu_sprites.png. SHINY=1 makes it shiny (personality rerolled)."""
import os, sys, struct
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
_src = open(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'ch1_wild_walk.py')).read().split('# ---- the walk ----')[0]
exec(compile(_src, 'ch1_wild_walk', 'exec'))
os.makedirs('/home/claude/repo/assets/gorochu_reference', exist_ok=True)
OUT = '/home/claude/repo/assets/gorochu_reference/ingame_gorochu_sprites%s.png' % ('_shiny' if os.environ.get('SHINY') else '')
GOROCHU = int(re.search(r'#define SPECIES_GOROCHU\s+(\d+)', open(C + '/include/constants/species.h').read()).group(1))
ORDERS = ['GAEM','GAME','GEAM','GEMA','GMAE','GMEA','AGEM','AGME','AEGM','AEMG','AMGE','AMEG',
          'EGAM','EGMA','EAGM','EAMG','EMGA','EMAG','MGAE','MGEA','MAGE','MAEG','MEGA','MEAG']
def set_species(i, sp, party='gPlayerParty'):
    a = MAPSYM[party] + i * 100; b = bytearray(ram(a, 100))
    pid, otid = struct.unpack_from('<II', b, 0); key = pid ^ otid
    sec = bytearray(48)
    for w in range(12): struct.pack_into('<I', sec, w * 4, struct.unpack_from('<I', b, 32 + w * 4)[0] ^ key)
    gi = ORDERS[pid % 24].index('G') * 12
    old = struct.unpack_from('<H', sec, gi)[0]
    struct.pack_into('<H', sec, gi, (old & ~0x7FF) | sp)
    struct.pack_into('<H', b, 28, sum(struct.unpack('<24H', bytes(sec))) & 0xFFFF)
    for w in range(12): struct.pack_into('<I', b, 32 + w * 4, struct.unpack_from('<I', sec, w * 4)[0] ^ key)
    poke(a, bytes(b))
ok_all = True
def check(name, cond, info=''):
    global ok_all
    print('%-50s %s %s' % (name, 'ok' if cond else 'PROBLEM', info)); ok_all &= bool(cond)

for _ in range(6): g.tap('A'); g.run(30)
for f in ('FLAG_DR_STATUE_AWAKENED', 'FLAG_DR_CHURCH_BLASTED', 'FLAG_DR_R11_THEFT_SEEN', 'FLAG_DR_RUFFLET_RESCUED', 'FLAG_DR_HIDE_R11_LOULAN'):
    setflag(const(f))
for t in range(1, const('TRAINERS_COUNT')): setflag(const('TRAINER_FLAGS_START') + t)
set_species(0, GOROCHU); g.run(5)
sp = struct.unpack_from('<H', ram(MAPSYM['gPlayerParty'] + 0, 2))  # (encrypted; read back via the summary)
# the follower is rebuilt on a warp: into the harbour and about its beach
_Grid = Grid
class Grid(_Grid):
    def __init__(self, m):
        _Grid.__init__(self, m)
        if m == 'PellucaHarbour': self.objs -= {(28, 18), (32, 17), (31, 17)}   # the finale's hidden objects
START = where(g)[0]
go_wild('PellucaCity', (38, 36)); g.run(12, 'DOWN'); g.run(260); print('harbour', where(g))
go_wild('PellucaHarbour', (34, 14)); g.run(30)
for d in ('DOWN', 'LEFT', 'UP', 'RIGHT'):
    for k in range(2):
        step(g, d); shots.append(('walk %s %d' % (d, k), g.frame().copy()))
    g.run(20); shots.append(('stand %s' % d, g.frame().copy()))
# the back sprite: a wild battle on Route 11
go_wild('PellucaHarbour', (38, 7)); g.run(12, 'UP'); g.run(260)
go_wild('PellucaCity', START)
for _ in range(3): g.walk('LEFT', 1); g.run(5)
_battle = battle
def battle(mapname, kind):
    for _ in range(60):
        g.run(10)
        if cb2() == CB2_BATTLE and struct.unpack('<H', ram(G_BMONS + BMON_SIZE, 2))[0]: break
    for k in range(8): g.run(40); shots.append(('battle %d' % k, g.frame().copy()))
    g.run(2, 'A')
    for k in range(6): g.run(50); shots.append(('battle, sent out %d' % k, g.frame().copy()))
    check('the lead in battle is Gorochu', struct.unpack('<H', ram(G_BMONS, 2))[0] == GOROCHU)
    _battle(mapname, kind)
N = 1
sample('Route11', (20, 20))
# the front sprite: START, Pokemon, the lead, Summary
g.run(30); g.run(4, 'START'); g.run(30); g.run(4, 'DOWN'); g.run(10); g.run(4, 'A'); g.run(90)
shots.append(('party', g.frame().copy())); g.run(4, 'A'); g.run(30); shots.append(('party menu', g.frame().copy()))
g.run(4, 'A'); g.run(120)
for k in range(3): shots.append(('summary %d' % k, g.frame().copy())); g.run(40)
for _ in range(6): g.run(4, 'B'); g.run(40)
# the front sprite in battle: the next wild Pokemon is made a Gorochu while the battle's transition plays
shots.append(('back on the route', g.frame().copy()))
EP = MAPSYM['gEnemyParty']; before = ram(EP, 100); made = False
for k in range(400):
    step(g, ('RIGHT', 'LEFT')[k % 2])
    if ram(EP, 100) != before:
        set_species(0, GOROCHU, 'gEnemyParty'); made = True; break
for _ in range(60):
    g.run(5)
    if cb2() == CB2_BATTLE: break
for k in range(6): g.run(40); shots.append(('foe %d' % k, g.frame().copy()))
check('a wild Gorochu', made and struct.unpack('<H', ram(G_BMONS + BMON_SIZE, 2))[0] == GOROCHU, struct.unpack('<H', ram(G_BMONS + BMON_SIZE, 2))[0])
print('ALL OK' if ok_all else 'PROBLEM')
sheet(OUT, cols=6)
