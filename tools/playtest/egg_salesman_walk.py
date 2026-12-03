"""Mirroh's Egg salesman (2026-12-02; src/dr_egg_salesman.c, MirrohSpecialtyShop/scripts.pory).
The way up to Lower Mirroh as chapel_vigil_walk.py goes, into the specialty shop (door (39,16)), to (9,4) below his
counter (he stands at (9,2)):
  1. No money: his pitch, the mixed batch, the 17-type menu (it scrolls); Fire: "Twenty-five thousand, I said...".
  2. 60,000 gold: the greeting; Ghost: the egg; 35,000 left; the egg is in the party with perfect IVs (31 in all six),
     6 hatch cycles, its species from the Ghost pools.
  3. Nothing: "Suit yourself."
  4. Repeated buys (money topped up, the egg taken back each time) tally common against rare over N eggs.
Writes assets/npc_survey/ingame_egg_salesman.png."""
import os, struct, collections
P = os.path.dirname(os.path.abspath(__file__))
_src = open(os.path.join(P, 'chapel_vigil_walk.py')).read().split('# ---- 1. the priest')[0]
_src = _src.replace("go_wild('MirrohLower', (15, 8)); press('UP', 60); press('UP', 260)\nif not on('MirrohUpper'): press('UP', 260)\ngo_wild('MirrohUpper', (30, 14)); press('UP')\ncheck('into the chapel', on('MirrohChapel'), where(g))",
                    "go_wild('MirrohLower', (39, 17)); press('UP', 300)\ncheck('into the shop', on('MirrohSpecialtyShop'), where(g))")
_src = _src.replace("g.run(60); shot('the chapel by day'); day_bright = bright()", "g.run(60)")
exec(compile(_src, 'chapel_vigil_walk', 'exec'))
shots.clear()
OUT = '/home/claude/repo/assets/npc_survey/ingame_egg_salesman.png'
import re
C = '/home/claude/repo/codebase'
SYM = {m.group(2): int(m.group(1), 16) for l in open(C + '/pokeemerald.map') for m in [re.match(r'\s+0x([0-9a-f]{8})\s+(\w+)$', l)] if m}
PARTY, PCOUNT = SYM['gPlayerParty'], SYM['gPlayerPartyCount']
MONEY, ENCKEY = 1168, 172
def key(): return struct.unpack('<I', ram(sb(2) + ENCKEY, 4))[0]
def money(): return struct.unpack('<I', ram(sb(1) + MONEY, 4))[0] ^ key()
def set_money(v): poke(sb(1) + MONEY, struct.pack('<I', v ^ key()))
ORDERS = ['GAEM','GAME','GEAM','GEMA','GMAE','GMEA','AGEM','AGME','AEGM','AEMG','AMGE','AMEG','EGAM','EGMA','EAGM','EAMG','EMGA','EMAG','MGAE','MGEA','MAGE','MAEG','MEGA','MEAG']
SPN = {v: k for k, v in SPNAME.items()} if False else SPNAME
def party(i):
    b = ram(PARTY + 100 * i, 100); pid, otid = struct.unpack_from('<II', b, 0); k = pid ^ otid
    sec = bytes(x for j in range(12) for x in struct.pack('<I', struct.unpack_from('<I', b, 32 + 4 * j)[0] ^ k))
    order = ORDERS[pid % 24]; sub = {order[j]: sec[12 * j:12 * j + 12] for j in range(4)}
    species = struct.unpack_from('<H', sub['G'], 0)[0] & 0x7FF
    friend = sub['G'][9]
    ivw = struct.unpack_from('<I', sub['M'], 4)[0]
    ivs = [(ivw >> (5 * s)) & 31 for s in range(6)]; egg = (ivw >> 30) & 1
    return species, ivs, egg, friend
def pcount(): return ram(PCOUNT, 1)[0]

def chat(label, choice, pick_frames=True, maxpages=12):
    g.run(2, 'A'); g.run(10); menu_done = False
    for p in range(maxpages):
        g.run(90); f = g.frame().copy()
        if not boxopen(f): break
        shots.append(('%s %d' % (label, p), f))
        top = f[6:20, 170:228].astype(int)          # the type menu, top right (the money box is top left)
        if not menu_done and (top.min(axis=2) > 200).mean() > 0.5:
            menu_done = True
            for _ in range(choice): g.run(3, 'DOWN'); g.run(10)
            if pick_frames: shots.append(('%s: pick %d' % (label, choice), g.frame().copy()))
            g.run(2, 'A'); g.run(20); continue
        g.run(2, 'A'); g.run(8)
    for _ in range(5): g.run(2, 'B'); g.run(20)

check('below his counter', go_wild('MirrohSpecialtyShop', (9, 4)), where(g))
g.run(3, 'UP'); g.run(20); shot('facing him across the counter')
MET = const('FLAG_DR_EGG_SALESMAN_MET')
def flag(f): return bool(ram(sb(1) + FLAGS_OFF + f // 8, 1)[0] >> (f % 8) & 1)
set_money(0); n0 = pcount()
chat('1. no money: Fire', 1)
check('met', flag(MET)); check('no egg without the money', pcount() == n0, pcount())
set_money(60000)
chat('2. Ghost', 13)
check('money 35,000', money() == 35000, money())
check('one more in the party', pcount() == n0 + 1, pcount())
sp, ivs, egg, fr = party(pcount() - 1)
GHOST = {'DUSKULL','SHUPPET','DRIFLOON','PHANTUMP','GREAVARD','PUMPKABOO_AVERAGE','PUMPKABOO','MIMIKYU_DISGUISED','MIMIKYU','SABLEYE','DHELMISE'}
check('an egg, perfect IVs, 6 cycles: %s' % SPNAME.get(sp, sp), egg == 1 and ivs == [31] * 6 and fr == 6, (ivs, egg, fr))
check('...from the Ghost pools', SPNAME.get(sp) in GHOST, SPNAME.get(sp))
chat('3. Nothing', 17)
# 4. a tally: buy, read, take it back (the party count lowered)
N = int(os.environ.get('NEGG', 24)); tally = collections.Counter(); rare = 0
RARE_FIRE = {'HEATMOR', 'TORKOAL', 'ORICORIO_BAILE', 'ORICORIO'}
for k in range(N):
    set_money(25000); before = pcount()
    chat('tally', 1, pick_frames=False)
    if pcount() != before + 1: print('tally: no egg', k); continue
    sp, ivs, egg, fr = party(pcount() - 1); n = SPNAME.get(sp, str(sp)); tally[n] += 1; rare += n in RARE_FIRE
    poke(PARTY + 100 * before, bytes(100)); poke(PCOUNT, bytes([before]))   # the egg taken back
print('Fire eggs:', dict(tally), 'rare %d / %d' % (rare, N))
check('the tally has both batches', rare > 0 and rare < N, (rare, N))
del shots[30:]
sheet(OUT, cols=4)
print('ALL OK' if ok_all else 'PROBLEMS')
