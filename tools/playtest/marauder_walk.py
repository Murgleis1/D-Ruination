"""The Marauders walked (2026-11-28): Beat 5-6 from Route 11 to Templar HQ.
Route 11: the player crosses the trigger line at (9, 17) and is brought down to row 20; the standoff plays (Loulan,
her shiny Eiscue, Goon Bend, Bandit Dover, Poochyena, Purrloin and the chick); the thieves run west out of sight; the
player speaks to Loulan, who leaves east. Hollow Hill: the player climbs the steps to the north clearing; Rip's lines;
the two-trainer double (Bend and Dover) with a ONE-Pokemon party, then Rip at once; they run north; the chick hops to
the player and joins (checked: species, level 12, Adamant, 31 IVs, Ability Patch); the nickname is declined; the
Nugget stash is picked up, and the Thief TM beside it (2026-12-10). Then on through Mirroh to the Templar Citadel: Loulan in the courtyard gives the choice
(Quick Claw taken), then her after-line.
Test help: every other trainer's flag is set; in the three battles the foes' HP is set to 1 and ours kept full.
Needs the r11_entry state (r11/walk1.py). Writes assets/route11_reference/ingame_marauder_walk.png."""
import os, sys, struct
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
_src = open(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'ch1_wild_walk.py')).read().split('# ---- the walk ----')[0]
exec(compile(_src, 'ch1_wild_walk', 'exec'))
OUT = '/home/claude/repo/assets/route11_reference/ingame_marauder_walk.png'
ok_all = True
def check(name, cond, info=''):
    global ok_all
    print('%-56s %s %s' % (name, 'ok' if cond else 'PROBLEM', info)); ok_all &= bool(cond)
def flag(name):
    f = const(name); return bool(ram(sb(1) + FLAGS_OFF + f // 8, 1)[0] >> (f % 8) & 1)
def tflag(name): return bool(ram(sb(1) + FLAGS_OFF + (const('TRAINER_FLAGS_START') + const(name)) // 8, 1)[0] >> ((const('TRAINER_FLAGS_START') + const(name)) % 8) & 1)
def party(): return ram(MAPSYM['gPlayerPartyCount'], 1)[0]
ORDERS = ['GAEM','GAME','GEAM','GEMA','GMAE','GMEA','AGEM','AGME','AEGM','AEMG','AMGE','AMEG',
          'EGAM','EGMA','EAGM','EAMG','EMGA','EMAG','MGAE','MGEA','MAGE','MAEG','MEGA','MEAG']
def mon(i):
    """species, level, nature (personality % 25), the six IVs, held item, shiny-ness inputs of party slot i"""
    b = ram(MAPSYM['gPlayerParty'] + i * 100, 100)
    pid, otid = struct.unpack_from('<II', b, 0); key = pid ^ otid
    sec = bytearray(48)
    for w in range(12): struct.pack_into('<I', sec, w * 4, struct.unpack_from('<I', b, 32 + w * 4)[0] ^ key)
    o = ORDERS[pid % 24]; G = sec[o.index('G') * 12:][:12]; M = sec[o.index('M') * 12:][:12]
    iv = struct.unpack_from('<I', M, 4)[0]; ivs = [(iv >> (5 * k)) & 31 for k in range(6)]
    return dict(species=SPNAME.get(struct.unpack_from('<H', G, 0)[0] & 0x7FF), item=struct.unpack_from('<H', G, 2)[0],
                level=b[84], nature=pid % 25, ivs=ivs)
def yesno():
    f = g.frame()[84:112, 168:212].astype(int); return (f.min(axis=2) > 225).mean() > 0.5
def at(): return where(g)

def fight(label, foes):
    """drive one trainer battle: foes' HP to 1, ours kept full, A through everything; record the foe species"""
    for k in range(60):
        g.run(10)
        if cb2() == CB2_BATTLE: break
    g.run(200); shot(label + ': it opens')
    for k in range(400):
        if cb2() == CB2_OVERWORLD: break
        for bi in (1, 3):
            base = G_BMONS + BMON_SIZE * bi
            sp = SPNAME.get(struct.unpack('<H', ram(base, 2))[0])
            if sp and sp != 'NONE':
                tag = (bi, sp, ram(base + 93, 1)[0] & 1)
                if tag not in foes: foes.append(tag)
                if struct.unpack('<H', ram(base + BMON_HP, 2))[0] > 1: poke(base + BMON_HP, struct.pack('<H', 1))
        poke(G_BMONS + BMON_HP, ram(G_BMONS + BMON_MAXHP, 2))
        if k == 12: shot(label + ': mid-battle')
        g.run(4, 'A'); g.run(30)
    g.run(60)

def drive(label, until, maxsteps=120, every=3):
    """press A through a script (B at a YES/NO box), shooting every few pages, until until() is true"""
    for k in range(maxsteps):
        if until(): return True
        if cb2() == CB2_BATTLE: return True
        if k % every == 0: shot('%s %d' % (label, k))
        if yesno(): g.run(2, 'B')
        else: g.run(2, 'A')
        g.run(60)
    return until()

# ---- set up ----
for _ in range(6): g.tap('A'); g.run(30)
setflag(const('FLAG_DR_STATUE_AWAKENED')); setflag(const('FLAG_DR_CHURCH_BLASTED'))
MINE = ('TRAINER_DR_HH_GOON_BEND', 'TRAINER_DR_HH_BANDIT_DOVER', 'TRAINER_DR_HH_MARAUDER_RIP')
for t in range(1, const('TRAINERS_COUNT')):
    if t not in [const(n) for n in MINE]: setflag(const('TRAINER_FLAGS_START') + t)
g.run(5); print('start', at(), 'party', party())
check('the party is one Pokemon (the double is 1 v 2)', party() == 1, party())
if at()[1] != 'Route11':
    go_wild('PellucaCity', at()[0]);
    for _ in range(3): g.walk('LEFT', 1); g.run(5)
print('Route 11', at())

# ---- 1. Route 11: the theft ----
go_wild('Route11', (11, 17)); shot('Route 11: the standoff seen from (11,17)')
check('the standoff is in place (7 objects)', len([1 for lid in range(6, 13) if lid in objs()]) == 7, objs())
step(g, 'LEFT'); g.run(10); step(g, 'LEFT')          # (10,17) then (9,17): the trigger
for k in range(8): g.run(40); shot('theft walk %d' % k)
check('the player was brought down to row 20', at()[0] == (9, 20), at())
drive('theft', lambda: flag('FLAG_DR_R11_THEFT_SEEN') and not yesno() and not boxopen(g.frame()), maxsteps=20, every=1)
g.run(120); shot('the thieves gone')
check('the thieves have run (Bend, Dover, mons, chick)', all(l not in objs() for l in range(8, 13)), objs())
check('Loulan and Eiscue remain', 6 in objs() and 7 in objs(), objs())
step(g, 'LEFT'); g.run(10); face('LEFT'); shot('facing Loulan')
g.run(2, 'A'); drive('Loulan', lambda: not boxopen(g.frame()) and 6 not in objs(), maxsteps=12, every=1)
g.run(60); shot('Loulan gone')
check('Loulan has left for Templar HQ', flag('FLAG_DR_HIDE_R11_LOULAN') and 6 not in objs() and 7 not in objs(), objs())

# ---- 2. Hollow Hill: the gauntlet ----
go_wild('Route11', (0, 20)); g.walk('LEFT', 2); g.run(60); print('Hollow Hill', at())
for t in [(55, 40), (35, 51), (35, 47), (23, 44), (23, 41), (29, 36), (34, 22), (34, 17), (20, 15)]:
    go_wild('HollowHill', t)
check('at the foot of the steps', at()[0] == (20, 15), at())
step(g, 'UP'); g.run(10); shot('the clearing from the steps'); step(g, 'UP')   # (20,14) then (20,13): the trigger
check("Rip's band is in place (7 + the hidden stash)", all(l in objs() for l in range(10, 17)) and 17 not in objs(), objs())
check("the Thief TM (21) hidden with the stash", 21 not in objs() and flag('FLAG_DR_ITEM_HH_TM11'), objs())
before = party(); foes2, foes1 = [], []
drive('far side', lambda: cb2() == CB2_BATTLE, maxsteps=20, every=1)
fight('the double', foes2)
check('the double: Bend and Dover beaten', tflag('TRAINER_DR_HH_GOON_BEND') and tflag('TRAINER_DR_HH_BANDIT_DOVER'))
check('the double was two-sided: battlers 1 and 3', {b for b, s, _ in foes2} == {1, 3}, foes2)
check('their teams', sorted(s for _, s, _ in foes2) == sorted(['POOCHYENA', 'ZUBAT', 'PURRLOIN', 'MURKROW']), foes2)
drive('between', lambda: cb2() == CB2_BATTLE, maxsteps=10, every=1)
fight('Rip', foes1)
check('Rip beaten', tflag('TRAINER_DR_HH_MARAUDER_RIP'))
check('his team: Palpitoad, Herdier, shiny Pancham', [s for _, s, _ in foes1] == ['PALPITOAD', 'HERDIER', 'PANCHAM'] and foes1[-1][2] == 1, foes1)
drive('after Rip', lambda: flag('FLAG_DR_RUFFLET_RESCUED') and party() == before + 1 and not boxopen(g.frame()) and not yesno(), maxsteps=40, every=1)
for _ in range(6): g.run(2, 'B'); g.run(40)
shot('the clearing after')
check('the chick has joined', party() == before + 1, party())
r = mon(party() - 1); print('the Rufflet:', r)
check('E. Rufflet, Lv 12', r['species'] == 'RUFFLET_EMERGENT' and r['level'] == 12, r)
check('Adamant', r['nature'] == 3, r['nature'])
check('31 in every IV', r['ivs'] == [31] * 6, r['ivs'])
check('holding an Ability Patch', r['item'] == const('ITEM_ABILITY_PATCH'), r['item'])
check("the band is gone; the stash lies where Rip stood", all(l not in objs() for l in range(10, 17)) and 17 in objs() and objs()[17][:2] == (18, 9), objs())
go_wild('HollowHill', (18, 10)); face('UP'); talk('the stash', maxpages=4)
check('the stash taken', flag('FLAG_DR_HIDE_HH_STASH') and 17 not in objs())
# (2026-12-10) TM11 Thief lies beside it at (21, 9), dropped with the stash (docs/ch1_tm_plan_v2.md)
check('the Thief TM dropped at (21, 9)', 21 in objs() and objs()[21][:2] == (21, 9), objs())
go_wild('HollowHill', (21, 10)); face('UP'); talk('the Thief TM', maxpages=4)
check('TM11 taken', flag('FLAG_DR_ITEM_HH_TM11') and 21 not in objs())

# ---- 3. on to Templar HQ ----
for t in [(17, 6), (17, 1)]: go_wild('HollowHill', t)
def press(d, wait=160): g.run(12, d); g.run(14); g.run(wait)
press('UP')
for m, t, d in [('MirrohGate', (30, 7), 'UP'), ('MirrohSouthGatehouse', (4, 2), 'UP'), ('MirrohLower', (15, 7), 'UP'),
                ('MirrohUpper', (14, 10), 'UP'), ('MirrohNWGatehouse', (4, 2), 'UP')]:
    ok = go_wild(m, t); press(d); print(m, ok, '->', at())
go_wild('Route13', (33, 1)); press('UP', 220); print('Citadel', at())
check('at the Templar Citadel, below Loulan', go_wild('TemplarCitadel', (12, 26)), at())
face('UP'); shot('Loulan in the courtyard')
check('Loulan and Eiscue in the courtyard', objs().get(4, (0, 0))[:2] == (12, 25) and objs().get(5, (0, 0))[:2] == (11, 25), objs())
def menu():
    """the Metronome / Quick Claw box is up (white panel right of centre, above the message box)"""
    f = g.frame()[60:100, 150:225].astype(int); return (f.min(axis=2) > 225).mean() > 0.4
g.run(2, 'A')
for k in range(8):
    g.run(150); shot('Loulan reward %d' % k)
    if menu(): break
    g.run(2, 'A'); g.run(6)
check('the Metronome / Quick Claw choice is offered', menu())
g.run(2, 'DOWN'); g.run(20); shot('Quick Claw picked'); g.run(2, 'A')
for k in range(5): g.run(150); shot('the gift %d' % k); g.run(2, 'A')
for _ in range(4): g.run(2, 'B'); g.run(30)
check('the reward is given', flag('FLAG_DR_LOULAN_REWARD_GIVEN'))
talk('Loulan after', maxpages=4)
print('ALL OK' if ok_all else 'PROBLEM')
os.makedirs(os.path.dirname(OUT), exist_ok=True)
sheet(OUT, cols=5)
