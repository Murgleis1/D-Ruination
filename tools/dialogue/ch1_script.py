"""Chapter 1's script, regenerated from the game's own sources (user 2026-12-08, after dialogue sweep 2).
    python3 tools/dialogue/ch1_script.py
writes docs/chapter1_dialogue.md (the opening to the shard briefing, as before) and docs/chapter1_full_script.md
(the whole chapter: every story scene and quest scene, in story order, to the farewell).
A scene's text is listed in script order; where a script branches (a battle lost, a choice refused) the other
branch's lines follow in place. {PLAYER} is shown as Osrid. A speaker's name is written on every box here; in the
game a name shows only when a new speaker starts."""
import re, os
R = '/home/claude/repo/'
C = R + 'codebase/'
NAMES = {'CADMUS': 'Cadmus', 'EDEN': 'Eden', 'KIMARIS': 'Kimaris', 'AMBROSE': 'Ambrose', 'OSRID': 'Nomad',
         'GLAIVE': 'Glaive', 'LOULAN': 'Loulan', 'BARADUS': 'Baradus', 'URBANUS': 'Urbanus'}


def body(mapname, name):
    s = open(C + 'data/maps/%s/scripts.pory' % mapname, encoding='utf-8').read()
    m = re.search(r'^(?:script|text)\s+%s\b[^\n]*\{' % re.escape(name), s, re.M)
    i = m.end(); depth = 1; j = i
    while depth:
        depth += {'{': 1, '}': -1}.get(s[j], 0); j += 1
    return s[i:j - 1]


def clean(t):
    t = t.replace('{PLAYER}', 'Osrid').replace('\\n', ' ').replace('\\l', ' ').replace('{EMOJI_NOTE}', '♪')
    return [p.strip() for p in t.split('\\p') if p.strip()]


def render(text):
    out, spk = [], None
    for line in text.split('\n'):
        m = re.search(r'showportrait\(PORTRAIT_(\w+)', line)
        if m: spk = NAMES.get(m.group(1), m.group(1).title())
        m = re.search(r'speakername\("([^"]*)"\)', line)
        if m: spk = m.group(1)
        if 'DrSetPrinceNameplate' in line: spk = 'Prince Osrid'
        if re.search(r'speakername\(NULL\)|hideportrait', line): spk = None
        for t in re.findall(r'(?:format|msgbox|message|trainerbattle\w*\([^"]*?)\("((?:[^"\\]|\\.)*)"', line) or \
                 re.findall(r'format\("((?:[^"\\]|\\.)*)"', line):
            ps = clean(t)
            if not ps: continue
            if 'trainerbattle' in line: out.append('*(in battle)* ' + ' '.join(ps))
            elif spk: out.append('**%s:** %s' % (spk, ps[0])); out += ps[1:]
            else: out += ['*%s*' % p for p in ps]
    seen, uniq = set(), []
    for o in out:                                   # (a line repeated by a branch is shown once)
        if o not in seen: seen.add(o); uniq.append(o)
    return '\n\n'.join(uniq)


def intro():
    src = open(C + 'src/dr_intro.c', encoding='utf-8').read(); out = []
    for name in ['sTenebrisHeader', 'sTenebrisGreeting', 'sTenebrisP1', 'sTenebrisP2', 'sTenebrisP3', 'sTenebrisP4', 'sTenebrisP5']:
        m = re.search(r'static const u8 ' + name + r'\[\] = _\((.*?)\);', src, re.S)
        if not m: continue
        text = ''.join(re.findall(r'"((?:[^"\\]|\\.)*)"', m.group(1))).replace('\\n', ' ')
        out.append('> ' + re.sub(r'\s+', ' ', text).strip())
    return '\n\n'.join(out)


S = lambda title, *refs: (title, refs)
EARLY = [
    S('Opening narration (Professor Tenebris)', 'INTRO'),
    S('The letter and Osrid\'s reply', ('PellucaReflection', 'PellucaReflection_Cutscene')),
    S('Arrival on Pelluca Harbour', ('PellucaHarbour', 'PellucaHarbour_Arrival')),
    S('Cadmus\'s lab: the briefing', ('PellucaUmbraLab', 'DR_Lab_Briefing')),
    S('The starter notes beside each ball', ('PellucaUmbraLab', 'DR_Lab_BallFrigibax'), ('PellucaUmbraLab', 'DR_Lab_BallTeddiursa'),
      ('PellucaUmbraLab', 'DR_Lab_BallTinkatink')),
    S('After the choice: ten years, two missions', ('PellucaUmbraLab', 'DR_Lab_AfterChoice')),
    S('The theft and the battle', ('PellucaUmbraLab', 'DR_Lab_Theft'), ('PellucaUmbraLab', 'DR_Lab_Text_EdenDefeat')),
    S('If Eden wins', ('PellucaUmbraLab', 'DR_Lab_EdenWins')),
    S('The Templar holding cell', ('PellucaTemplarMonastery', 'DR_Monastery_Cell')),
    S('Back at the lab: the shard briefing', ('PellucaUmbraLab', 'DR_Lab_ShardBriefing')),
    S('Cadmus, if you talk to him', ('PellucaUmbraLab', 'PellucaUmbraLab_EventScript_Umbra')),
]
LATER = [
    S('The blast', ('PellucaUmbraLab', 'DR_Lab_Blast')),
    S('The split church', ('PellucaTemplarHall', 'DR_Escape_Church'), ('PellucaTemplarHall', 'DR_Escape_Templar')),
    S('Under the church: the ice path and the statue', ('PellucaIcePath', 'PellucaIcePath_EventScript_GaveWay'),
      ('PellucaIcePath', 'PellucaIcePath_EventScript_Statue')),
    S('The Opal shown', ('PellucaTemplarHall', 'DR_Escape_Opal')),
    S('The west gate, before the church', ('PellucaCity', 'PellucaCity_EventScript_DrWestGate')),
    S('Route 11: the Rufflet stolen', ('Route11', 'DR_R11_Theft'), ('Route11', 'DR_R11_Loulan')),
    S('Route 11: the Lost Sheep (the farmer)', ('Route11', 'DR_R11_Farmer')),
    S('Hollow Hill: the den', ('HollowHillDen', 'HollowHillDen_Scene')),
    S('The farmhouse: the Red Bridle', ('Route11Farmhouse', 'DR_R11House_Reward')),
    S('Hollow Hill: Rip and the Marauders', ('HollowHill', 'DR_HH_Gauntlet'), ('HollowHill', 'DR_HH_RuffletFanfare')),
    S('Hollow Hill: Glaive', ('HollowHill', 'DR_HH_Glaive')),
    S('Mirroh: the chapel vigil', ('MirrohChapel', 'DR_MP_Priest'), ('MirrohChapel', 'DR_MC_NightFalls'),
      ('MirrohChapel', 'DR_MC_Flame'), ('MirrohChapel', 'DR_MC_Morning')),
    S('Mirroh: the Deliklaws night', ('MirrohSnowyHouse', 'DR_MP_WoodFather'), ('MirrohSnowyHouse', 'DR_MSH_Night'),
      ('MirrohSnowyHouse', 'DR_MSH_FatherAfter')),
    S('The Necropolis: Kimaris\'s Trial', ('KimarisChamber', 'DR_KC_Kimaris')),
    S('Templar Citadel: Loulan and the Rufflet', ('TemplarCitadel', 'DR_Citadel_Loulan')),
    S('The Cathedral: Ambrose', ('TemplarCathedral', 'DR_Nave_Ambrose')),
    S('Ambrose\'s study: the Opal', ('TemplarCathedralStudy', 'DR_Study_AmbroseScene')),
    S('Mt. Mirroh: the lookout', ('MtMirrohExterior', 'DR_MM_Lookout'), ('MtMirrohExterior', 'DR_MM_Lookout_Flee')),
    S('Mt. Mirroh: the captive', ('MirrohInterior_1F', 'DR_MM_TortureTrigger')),
    S('Mt. Mirroh: the Shard', ('MirrohInterior_1F', 'DR_MM_ExitGate'), ('MirrohInterior_1F', 'DR_MM_Rubble')),
    S('The summit', ('MirrohPeak', 'DR_MM_Summit')),
    S('The slip: arrival', ('AncientCormoriaSlip', 'DR_Slip_Intro'), ('AncientCormoriaSlip', 'DR_Slip_Eden')),
    S('The slip: the ambush and the altar', ('AncientCormoriaSlip', 'DR_Slip_Ambush')),
    S('Pelluca\'s chapel: the finale', ('PellucaTemplarHall', 'DR_Finale_Chapel')),
    S('The harbour: farewell', ('PellucaHarbour', 'DR_Finale_Farewell')),
]


def section(title, refs):
    parts = []
    for r in refs:
        parts.append(intro() if r == 'INTRO' else render(body(*r)))
    return '## %s\n\n%s' % (title, '\n\n'.join(p for p in parts if p))


HEAD = ('Generated from the game\'s scripts by `tools/dialogue/ch1_script.py` (2026-12-08, after dialogue sweep 2).\n'
        'Speakers as the player sees them; narration in italics. A name is written on every box here; in the game it\n'
        'shows only when a new speaker starts. Where a scene branches, the other branch\'s lines follow in place.')
if __name__ == '__main__':
    a = ['# Dreamstone Ruination: Chapter 1 script, up to the shard briefing', '', HEAD, ''] + [section(t, r) + '\n' for t, r in EARLY]
    open(R + 'docs/chapter1_dialogue.md', 'w', encoding='utf-8').write('\n'.join(a))
    b = ['# Dreamstone Ruination: Chapter 1, full script (the opening to the farewell)', '', HEAD, ''] + \
        [section(t, r) + '\n' for t, r in EARLY + LATER]
    open(R + 'docs/chapter1_full_script.md', 'w', encoding='utf-8').write('\n'.join(b))
    print('wrote chapter1_dialogue.md, chapter1_full_script.md')
