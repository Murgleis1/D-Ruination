"""Eelevate (Mega Eelektross's ability, user 2026-12-04) checked in the game: a wild battle on Route 11, then
 1. the foe is given Eelevate and the player's lead uses Mud-Slap: no damage (the Levitate half);
 2. the player's lead is given Eelevate and its Attack made its highest stat, the foe's HP set to 1, Tackle:
    the KO raises the lead's Attack one stage (the Beast Boost half).
gBattleMons is poked only to set the scene; the game's own battle code does the rest.
Needs the r11_entry state. Writes assets/wild_reference/ingame_eelevate_battle.png."""
import os, sys, struct
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
_src = open(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'ch1_wild_walk.py')).read().split('# ---- the walk ----')[0]
exec(compile(_src, 'ch1_wild_walk', 'exec'))
OUT = '/home/claude/repo/assets/wild_reference/ingame_eelevate_battle.png'
ok_all = True
def check(name, cond, info=''):
    global ok_all
    print('%-58s %s %s' % (name, 'ok' if cond else 'PROBLEM', info)); ok_all &= bool(cond)
P, F = G_BMONS, G_BMONS + BMON_SIZE
MOVES, STAGES, ATK, SPA, SPE, SPD, DEF, PP = 12, 24, 2, 8, 6, 10, 4, 37
def u16(a): return struct.unpack('<H', ram(a, 2))[0]
def w16(a, v): poke(a, struct.pack('<H', v))
def hdr(path, name): return int(re.search(r'#define %s\s+(\d+)' % name, open(C + path).read()).group(1))
EEL = hdr('/include/constants/abilities.h', 'ABILITY_EELEVATE')
MUD_SLAP, TACKLE = hdr('/include/constants/moves.h', 'MOVE_MUD_SLAP'), hdr('/include/constants/moves.h', 'MOVE_TACKLE')

def use_move_1(label):
    """at the action menu: FIGHT, the first move; let the turn play out (the text runs by itself)"""
    g.run(4, 'UP'); g.run(10); g.run(4, 'LEFT'); g.run(10)        # the cursor to Battle
    g.run(4, 'A'); g.run(30); g.run(4, 'UP'); g.run(10); g.run(4, 'LEFT'); g.run(10); g.run(4, 'A')
    for k in range(10): g.run(30); shots.append(('%s %d' % (label, k), g.frame().copy()))

done = {}
def battle(mapname, kind):
    if done: return
    for _ in range(80):
        g.run(10)
        if cb2() == CB2_BATTLE and u16(F): break
    g.run(300); g.run(2, 'A'); g.run(500); g.run(2, 'B'); g.run(60)   # through the intro text to the action menu
    shots.append(('the battle (the action menu)', g.frame().copy()))
    print('foe', SPNAME.get(u16(F)), 'lead', SPNAME.get(u16(P)))
    # 1. the Levitate half
    w16(P + MOVES, MUD_SLAP); poke(P + PP, bytes([10])); w16(P + SPE, 999)
    w16(F + BMON_ABILITY, EEL); w16(F + BMON_HP, u16(F + BMON_MAXHP)); hp0 = u16(F + BMON_HP)
    poke(F + 34, bytes([1, 1, 0]))      # the foe made a plain Normal type, so only Eelevate can stop a Ground move
    use_move_1('Mud-Slap into Eelevate')
    check('Mud-Slap does nothing to a foe with Eelevate', u16(F + BMON_HP) == hp0, (hp0, u16(F + BMON_HP)))
    g.run(300)
    shots.append(('menu again', g.frame().copy()))
    # 2. the Beast Boost half
    w16(F + BMON_ABILITY, 0); w16(F + BMON_HP, 1)
    # Beast Boost (and so Eelevate) never fires on the last foe standing (NoAliveMonsForEitherParty), as in the
    # games; a wild battle has one foe, so a copy of it is put in the enemy party's second slot to stand behind it
    EP = MAPSYM['gEnemyParty']; poke(EP + 100, ram(EP, 100))
    w16(P + BMON_ABILITY, EEL); w16(P + BMON_HP, u16(P + BMON_MAXHP))
    w16(P + MOVES, TACKLE); poke(P + PP, bytes([10]))
    for o, v in ((ATK, 900), (DEF, 10), (SPA, 10), (SPD, 10), (SPE, 100)): w16(P + o, v)
    before = ram(P + STAGES + 1, 1)[0]
    use_move_1('Tackle with Eelevate')
    best = ram(P + STAGES + 1, 1)[0]
    for _ in range(60):
        if cb2() == CB2_OVERWORLD: break
        for _ in range(4): g.run(5); best = max(best, ram(P + STAGES + 1, 1)[0])
        g.run(2, 'B'); g.run(20); best = max(best, ram(P + STAGES + 1, 1)[0])
        if best > before: break
        if len(shots) < 40: shots.append(('after', g.frame().copy()))
    check('the KO raises the lead\'s Attack one stage', best == before + 1, (before, best))
    poke(EP + 100, bytes(100))                                       # the copy taken away again; the battle ends
    for _ in range(80):
        if cb2() == CB2_OVERWORLD: break
        g.run(2, 'A'); g.run(20)
        if len(shots) < 44: shots.append(('after', g.frame().copy()))
    check('back on the overworld', cb2() == CB2_OVERWORLD)
    done[1] = True; seen[(mapname, kind)][('done', 0)] += 1      # (ends sample()'s stepping)

for _ in range(6): g.tap('A'); g.run(30)
for f in ('FLAG_DR_STATUE_AWAKENED', 'FLAG_DR_CHURCH_BLASTED', 'FLAG_DR_R11_THEFT_SEEN', 'FLAG_DR_RUFFLET_RESCUED', 'FLAG_DR_HIDE_R11_LOULAN'):
    setflag(const(f))
for t in range(1, const('TRAINERS_COUNT')): setflag(const('TRAINER_FLAGS_START') + t)
g.run(5)
for _ in range(3): g.walk('LEFT', 1); g.run(5)
print('Route 11', where(g))
N = 1
sample('Route11', (20, 20))
check('a battle was fought', bool(done))
print('ALL OK' if ok_all else 'PROBLEM')
sheet(OUT, cols=6)
