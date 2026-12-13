"""Chapter 1's level curve, measured (2026-12-12): what level a player's starter reaches before Kimaris (cap 18) and
before Urbanus (cap 26), for each starter, from the game's own numbers: every trainer's team (trainers.party), the
wild tables, base EXP yields and growth rates (species_info), and the EXP code as built (battle_script_commands.c:
yield x level / 6; no trainer bonus; the scaling table; the hard caps of caps.c (user 2026-12-12); catch EXP).
Prints a report; changes nothing. Usage: python3 tools/balance/ch1_level_curve.py"""
import glob, json, os, re
C = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', 'codebase'))

# ---- data ---------------------------------------------------------------------------------------------------------
src = ''.join(open(f).read() for f in sorted(glob.glob(C + '/src/data/pokemon/species_info/*.h')))
YIELD, GROWTH = {}, {}
MACRO = {}                                                   # FOO_EXP_YIELD: the #else branch, the last one (GEN_3)
for k, v in re.findall(r'#define (\w+_EXP_YIELD) (\d+)', src): MACRO[k] = int(v)
for e in re.split(r'\n    \[SPECIES_', src)[1:]:
    name = e.split(']')[0]
    m = re.search(r'\.expYield = ([^,\n]+),', e)
    if m:
        v = m.group(1)
        t = re.search(r'\?\s*(\d+)\s*:\s*(\d+)', v)          # P_UPDATED_EXP_YIELDS is GEN_3: the older value
        YIELD[name] = int(t.group(2)) if t else (MACRO[v.strip()] if v.strip() in MACRO else int(re.search(r'\d+', v).group(0)))
    g = re.search(r'\.growthRate = (GROWTH_\w+)', e)
    if g: GROWTH[name] = g.group(1)
bs = open(C + '/src/battle_script_commands.c').read()
SCALE = [int(x) for x in re.findall(r'-?\d+', bs[bs.index('sExperienceScalingFactors[] =') + 30: bs.index('};', bs.index('sExperienceScalingFactors[] ='))])]

def exp_for(growth, n):
    if n <= 1: return 0
    if growth == 'GROWTH_MEDIUM_FAST': return n ** 3
    if growth == 'GROWTH_FAST': return 4 * n ** 3 // 5
    if growth == 'GROWTH_SLOW': return 5 * n ** 3 // 4
    if growth == 'GROWTH_MEDIUM_SLOW': return 6 * n ** 3 // 5 - 15 * n ** 2 + 100 * n - 140
    raise ValueError(growth)

def spname(s):
    s = s.split(' @')[0].strip()
    m = re.search(r'\(([^)]*)\)', s)
    if m and m.group(1) not in ('M', 'F'): s = m.group(1)
    s = re.sub(r'\s*\((M|F)\)', '', s).strip()
    if s.startswith('SPECIES_'): return s[8:]
    s = s.upper().replace('-', '_').replace(' ', '_').replace('.', '').replace("'", '')
    return {'COSOLA_GALAR': 'CORSOLA_GALAR'}.get(s, s)

party = open(C + '/src/data/trainers.party').read()
TEAMS = {}
for b in re.split(r'\n(?==== )', party):
    h = b.split('\n')[0]
    if not h.startswith('=== TRAINER_'): continue
    team = []
    for chunk in b.split('\n\n')[1:]:                      # one Pokemon a paragraph: its species on the first line
        lines = [l for l in chunk.strip().split('\n') if l.strip()]
        lv = [l for l in lines if l.startswith('Level:')]
        if lines and lv: team.append((spname(lines[0]), int(lv[0].split()[1])))
    TEAMS.setdefault(h[4:-4], team)

wild = json.load(open(C + '/src/data/wild_encounters.json'))
WILD = {}
for g in wild['wild_encounter_groups']:
    for e in g['encounters']:
        if 'land_mons' in e:
            mons = e['land_mons']['mons']; rates = e['land_mons'].get('encounter_rate')
            WILD.setdefault(e.get('map'), [(x['species'][8:], (x['min_level'] + x['max_level']) / 2) for x in mons])

def wild_avg(mapc):
    mons = WILD[mapc]; w = [20, 20, 10, 10, 10, 10, 5, 5, 4, 4, 1, 1][:len(mons)]
    return [(s, l, wt / sum(w)) for (s, l), wt in zip(mons, w)]

# ---- the EXP code --------------------------------------------------------------------------------------------------
UP = [16, 16, 12, 10, 6]
def soft(level, cap, v):
    # hard caps (user 2026-12-12; caps.c GetSoftLevelCapExpValue): the EXP-up bonus below the cap, nothing at or above it
    if level >= cap: return 0
    return v + v // UP[min(cap - level, 4)]

def yld(foe):
    if foe in YIELD: return YIELD[foe]
    return YIELD[min(k for k in YIELD if k.startswith(foe + '_'))]   # a form (Sinistea's Phony, Mimikyu's Disguised...)

def gain(foe, flv, level, cap, share=False):
    base = yld(foe) * flv // 6
    v = soft(level, cap, base // 2 if share else base)
    return v * SCALE[flv * 2 + 10] // SCALE[flv + level + 10] + 1

class Mon:
    def __init__(self, line, growth, level=5):
        self.line, self.growth, self.exp = line, growth, exp_for(growth, level)
    @property
    def level(self):
        n = 1
        while n < 100 and exp_for(self.growth, n + 1) <= self.exp: n += 1
        return n
    def beat(self, foe, flv, cap, share=False):
        self.exp += gain(foe, flv, self.level, cap, share)
    def clamp(self, cap):   # battle_script_commands.c: a battle's EXP stops exactly at the cap
        self.exp = min(self.exp, exp_for(self.growth, cap))

# ---- Chapter 1, in story order -------------------------------------------------------------------------------------
REQUIRED = {  # fights that stand in the story's way (bible 20 and the maps); the rest are optional
    'TRAINER_DR_EDEN_LAB_1', 'TRAINER_DR_HH_GLAIVE_1', 'TRAINER_DR_HH_MARAUDER_RIP',
    'TRAINER_DR_NECRO_LUGH', 'TRAINER_DR_NECRO_FELIX', 'TRAINER_DR_NECRO_DALE', 'TRAINER_DR_NECRO_GRAM',
    'TRAINER_DR_KIMARIS', 'TRAINER_DR_MIRROH_ACOLYTE_GUNILDA', 'TRAINER_DR_MIRROH_ACOLYTE_CORVIN',
    'TRAINER_DR_MIRROH_TORTURER_LONNIE', 'TRAINER_DR_MIRROH_TORTURER_ISOLDE', 'TRAINER_DR_MIRROH_ACOLYTE_GARRICK',
    'TRAINER_DR_MIRROH_ACOLYTE_ROWENA', 'TRAINER_DR_MIRROH_CARDINAL_URBANUS'}
PHASE_A = [  # cap 18
    ('trainer', 'TRAINER_DR_EDEN_LAB_1'), ('trainer', 'TRAINER_DR_PELLUCA_BURGLAR'), ('trainer', 'TRAINER_DR_PELLUCA_LOGAN_1'),
    ('wild', 'MAP_ROUTE11'), ('trainer', 'TRAINER_DR_R11_FISHER_TAM'),
    ('wild', 'MAP_HOLLOW_HILL'), ('trainer', 'TRAINER_DR_HH_ADVENTURER_FINN'), ('trainer', 'TRAINER_DR_HH_GOON_BEND'),
    ('trainer', 'TRAINER_DR_HH_BANDIT_DOVER'), ('trainer', 'TRAINER_DR_HH_ROYAL_OFFICER_DENTH'),
    ('trainer', 'TRAINER_DR_HH_REVENANT_ALPHONSE'), ('trainer', 'TRAINER_DR_HH_WITCH_HELGA'),
    ('trainer', 'TRAINER_DR_HH_GLAIVE_1'), ('trainer', 'TRAINER_DR_HH_MARAUDER_RIP'),
    ('trainer', 'TRAINER_DR_MIRROH_SCHOLAR_EDRIC'), ('trainer', 'TRAINER_DR_CITADEL_TEMPLAR_BRENNA'),
    ('trainer', 'TRAINER_DR_CITADEL_TEMPLAR_ALDOUS'), ('spar', 1),
    ('trainer', 'TRAINER_DR_NECRO_WITCH_MORWEN'), ('trainer', 'TRAINER_DR_NECRO_TEMPLAR_ANSELM'),
    ('trainer', 'TRAINER_DR_NECRO_LUGH'), ('trainer', 'TRAINER_DR_NECRO_FELIX'), ('trainer', 'TRAINER_DR_NECRO_DALE'),
    ('trainer', 'TRAINER_DR_NECRO_GRAM'), ('boss', 'TRAINER_DR_KIMARIS')]
PHASE_B = [  # cap 26
    ('wild', 'MAP_ROUTE13'), ('trainer', 'TRAINER_DR_R13_ADVENTURER_GARETH'), ('trainer', 'TRAINER_DR_R13_BANDIT_MAUD'),
    ('spar', 2), ('wild', 'MAP_MT_MIRROH_EXTERIOR'), ('trainer', 'TRAINER_DR_MIRROH_LOOKOUT_HESKETH'),
    ('wild', 'MAP_MIRROH_INTERIOR_1F'), ('trainer', 'TRAINER_DR_MIRROH_ACOLYTE_GUNILDA'),
    ('trainer', 'TRAINER_DR_MIRROH_ACOLYTE_CORVIN'), ('trainer', 'TRAINER_DR_MIRROH_SCHOLAR_WYSTAN'),
    ('trainer', 'TRAINER_DR_MIRROH_ADVENTURER_DUNCAN'), ('trainer', 'TRAINER_DR_MIRROH_TORTURER_LONNIE'),
    ('trainer', 'TRAINER_DR_MIRROH_TORTURER_ISOLDE'), ('wild', 'MAP_MIRROH_PEAK'),
    ('trainer', 'TRAINER_DR_MIRROH_ACOLYTE_GARRICK'), ('trainer', 'TRAINER_DR_MIRROH_ACOLYTE_ROWENA'),
    ('boss', 'TRAINER_DR_MIRROH_CARDINAL_URBANUS')]
SPARS = ['BRAM', 'GARRICK', 'WENDEL', 'HALE', 'CORWIN', 'MAELIS']
STARTERS = [('Frigibax', 'FRIGIBAX'), ('Teddiursa', 'TEDDIURSA'), ('Tinkatink', 'TINKATINK')]

def run(starter, style):
    """style: dict(required_only, wild_kos per wild area, catches per wild area, spar_rounds per phase, share)
    share: the fraction of KOs the starter takes itself (the rest it gets half of through the party-wide Exp. Share)."""
    mon = Mon(starter, GROWTH[starter]); out = {}
    for phase, cap in ((PHASE_A, 18), (PHASE_B, 26)):
        for kind, what in phase:
            if kind in ('trainer', 'boss'):
                if kind == 'boss':
                    out[what] = (mon.level, TEAMS[what][-1][1]); mon.exp += 0
                if style['required_only'] and what not in REQUIRED: continue
                for sp, lv in TEAMS[what]:
                    f = style['share']
                    mon.exp += round(f * gain(sp, lv, mon.level, cap) + (1 - f) * gain(sp, lv, mon.level, cap, True)); mon.clamp(cap)
            elif kind == 'wild':
                for _ in range(style['wild_kos'] + style['catches']):
                    tot = 0
                    for sp, lv, w in wild_avg(what):
                        lv = int(lv)
                        f = style['share']
                        tot += w * (f * gain(sp, lv, mon.level, cap) + (1 - f) * gain(sp, lv, mon.level, cap, True))
                    mon.exp += round(tot); mon.clamp(cap)
            elif kind == 'spar':
                for _ in range(style['spar_rounds']):
                    for k in SPARS:
                        for sp, lv in TEAMS['TRAINER_DR_SPAR_%s_%d' % (k, what)]:
                            f = style['share']
                            mon.exp += round(f * gain(sp, lv, mon.level, cap) + (1 - f) * gain(sp, lv, mon.level, cap, True)); mon.clamp(cap)
        out['end cap %d' % cap] = mon.level
    return out

STYLES = [
    ('A. Story fights only, a few wild battles, starter takes most KOs',
     dict(required_only=True, wild_kos=4, catches=2, spar_rounds=0, share=0.7)),
    ('B. Every trainer, an ordinary amount of wild battles',
     dict(required_only=False, wild_kos=8, catches=3, spar_rounds=0, share=0.6)),
    ('C. As B, plus one round of the six sparring partners in each half',
     dict(required_only=False, wild_kos=8, catches=3, spar_rounds=1, share=0.6)),
    ('D. As B, plus three rounds of sparring in each half (three in-game days)',
     dict(required_only=False, wild_kos=8, catches=3, spar_rounds=3, share=0.6)),
]

if __name__ == '__main__':
    missing = sorted({sp for t in TEAMS.values() for sp, _ in t if sp not in YIELD and not any(k.startswith(sp + '_') for k in YIELD)})
    if missing: print('no yield for:', missing)
    print('Kimaris: cap 18, his ace Lv %d.  Urbanus: cap 26, his ace Lv %d.' % (TEAMS['TRAINER_DR_KIMARIS'][-1][1], TEAMS['TRAINER_DR_MIRROH_CARDINAL_URBANUS'][-1][1]))
    print('%-72s %-10s %8s %8s' % ('Player', 'Starter', 'Kimaris', 'Urbanus'))
    for label, st in STYLES:
        for name, sp in STARTERS:
            o = run(sp, st)
            print('%-72s %-10s %8d %8d' % (label, name, o['TRAINER_DR_KIMARIS'][0], o['TRAINER_DR_MIRROH_CARDINAL_URBANUS'][0]))
