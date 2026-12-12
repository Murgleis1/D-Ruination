"""The Taverns' sparring boards (docs/ch1_sparring_boards_draft.md; the user, 2026-12-12: "Do what you think is best for
the game on those choices"). Two partners in each of Chapter 1's three Taverns, each beatable once a day
(FLAG_DAILY_DR_SPAR_*); a loss doesn't use up the day, doesn't white out and costs no money (FLAG_DR_STORY_BATTLE), and
the party is healed after it. Their teams grow with the Wraith Badge: two Pokémon at 15-16 before it, three at 22-23
after (two trainer entries each). The board is a standing object by the door (OBJ_EVENT_GFX_DR_NOTICE_BOARD).

Writes, idempotently: the trainers (between markers in trainers.party), their ids (opponents.h), the objects in each
Tavern's map.json (keyed by script), and the scripts (between markers in each Tavern's scripts.pory).
Usage: python3 tools/rom/sparring.py"""
import json, os, re

C = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', 'codebase'))
FIRST_ID = 276
IVS = 'IVs: 10 HP / 10 Atk / 10 Def / 10 SpA / 10 SpD / 10 Spe'

# (key, tavern map, (x, y), facing, overworld gfx, class, pic, gender, name, before, after, lines)
PARTNERS = [
    ('BRAM', 'PellucaCityPokemonCenter', (2, 9), 'RIGHT', 'OBJ_EVENT_GFX_DR_MARINER', 'Mariner', 'DR Mariner', 'Male', 'Bram',
     [('Wingull', 15), ('Buizel', 16)], [('Wingull', 22), ('Wattrel', 22), ('Buizel', 23)],
     ["Unloading cargo all morning, and my Pokémon are restless as gulls. Fancy a bout? Winner takes the purse.",
      "Suit yourself. I'll be here till the evening tide.",
      "Well struck! The purse is yours.",
      "The purse stays with me this time. Rest your lot and have another go.",
      "That's enough for one day. Come back tomorrow, and bring that arm with you."]),
    ('GARRICK', 'PellucaCityPokemonCenter', (13, 7), 'LEFT', 'OBJ_EVENT_GFX_DR_WOODSMAN', 'Woodsman', 'DR Woodsman', 'Male', 'Garrick',
     [('Hoothoot', 15), ('Nuzleaf', 16)], [('Pancham', 22), ('Noctowl', 23), ('Nuzleaf', 23)],
     ["I fell trees by day and spar by night, when the Tavern's quiet. One bout, for coin?",
      "Another time, then. My axe wants sharpening anyway.",
      "Hah! You hit like a falling pine.",
      "Steady now. Even a pine takes more than one swing.",
      "My lot need their rest. Tomorrow, if you're still in Pelluca."]),
    ('WENDEL', 'MirrohTavern', (0, 7), 'RIGHT', 'OBJ_EVENT_GFX_DR_ADVENTURER', 'Adventurer', 'DR Adventurer', 'Male', 'Wendel',
     [('Rockruff', 15), ('Snover', 16)], [('Sandshrew-Alola', 22), ('Snover', 22), ('Rockruff', 23)],
     ["I came up the mountain for the Trials and stayed for the ale. A practice bout keeps a trainer honest. Will you?",
      "Then I'll keep drinking. It's cheaper than losing.",
      "Well, that settles who pays for supper.",
      "Ha! Buy yourself a hot cider and try me again.",
      "Once a day's my limit, friend. Any more and I'd be begging at the gate."]),
    ('HALE', 'MirrohTavern', (13, 7), 'LEFT', 'OBJ_EVENT_GFX_DR_ROYAL_OFFICER', 'Royal Officer', 'DR Royal Officer', 'Male', 'Hale',
     [('Lillipup', 15), ('Aron', 16)], [('Herdier', 22), ('Growlithe-Hisui', 22), ('Aron', 23)],
     ["Off duty, and the gate is another man's worry tonight. My Pokémon have gone soft on guard work. A bout, for coin?",
      "As you like. I've ale to finish.",
      "Soft indeed. The purse is yours.",
      "Not so soft after all. Again, when you've caught your breath.",
      "One bout is my ration, and the night watch starts at dusk. Tomorrow."]),
    ('CORWIN', 'TemplarCitadelTavern', (0, 7), 'RIGHT', 'OBJ_EVENT_GFX_TEMPLAR_MALE', 'Templar', 'Templar Male', 'Male', 'Corwin',
     [('Makuhita', 15), ('Riolu', 16)], [('Meditite', 22), ('Makuhita', 23), ('Riolu', 23)],
     ["Brother Aldous has us spar every evening, and my winnings go to the alms box. Will you test me?",
      "Then I'll go back to the yard. Arceus keep you.",
      "Well fought. The alms box will have to wait.",
      "Arceus favoured me this once. Rest, and come again.",
      "My knees won't take a second bout today. Tomorrow, friend."]),
    ('MAELIS', 'TemplarCitadelTavern', (13, 7), 'LEFT', 'OBJ_EVENT_GFX_TEMPLAR', 'Templar', 'Templar', 'Female', 'Maelis',
     [('Ralts', 15), ('Snubbull', 16)], [('Snubbull', 22), ('Bergmite', 22), ('Kirlia', 23)],
     ["Sister Brenna says I fight with my heart and forget my head. Help me practise? There's coin in it for the winner.",
      "Another evening, then. I'll be here.",
      "My head forgot again. Take the purse, you've earned it.",
      "My head remembered! Again, whenever you're ready.",
      "One bout a day is plenty for me and mine. Tomorrow?"]),
]
BOARDS = {
    'PellucaCityPokemonCenter': 'Bram, dockhand. Garrick, woodcutter.',
    'MirrohTavern': 'Wendel, traveller. Hale, of the gate watch.',
    'TemplarCitadelTavern': 'Brother Corwin. Sister Maelis.',
}
BOARD_XY = (11, 9)
BEGIN, END = '// ==== DR_SPARRING BEGIN (tools/rom/sparring.py; do not edit by hand) ====', '// ==== DR_SPARRING END ===='

def tid(key, n): return 'TRAINER_DR_SPAR_%s_%d' % (key, n)

def replace_block(text, block, begin, end):
    if begin in text:
        a = text.index(begin); b = text.index(end, a) + len(end)
        return text[:a] + block + text[b:]
    return text.rstrip('\n') + '\n\n' + block + '\n'

def trainers():
    PB, PE = '/* DR_SPARRING BEGIN (tools/rom/sparring.py; do not edit by hand) */', '/* DR_SPARRING END */'
    out = [PB, '']
    for p in PARTNERS:
        key, cls, pic, gender, name = p[0], p[5], p[6], p[7], p[8]
        for n, team in ((1, p[9]), (2, p[10])):
            out += ['=== %s ===' % tid(key, n), 'Name: %s' % name, 'Class: %s' % cls, 'Pic: %s' % pic,
                    'Gender: %s' % gender, 'Music: Male' if gender == 'Male' else 'Music: Female',
                    'Double Battle: No', 'AI: Basic Trainer', '']
            for sp, lv in team:
                out += [sp, 'Level: %d' % lv, IVS, '']
    out.append(PE)
    p = C + '/src/data/trainers.party'; s = open(p).read()
    open(p, 'w').write(replace_block(s, '\n'.join(out), PB, PE))

def opponents():
    p = C + '/include/constants/opponents.h'; s = open(p).read()
    lines = [BEGIN]; i = FIRST_ID
    for pr in PARTNERS:
        for n in (1, 2):
            lines.append('#define %-36s %d  // Tavern sparring: %s, %s the Wraith Badge' % (tid(pr[0], n), i, pr[8], 'before' if n == 1 else 'after'))
            i += 1
    lines.append(END)
    block = '\n'.join(lines)
    if BEGIN in s:
        a = s.index(BEGIN); b = s.index(END, a) + len(END); s = s[:a] + block + s[b:]
    else:
        anchor = '#define TRAINER_DR_AMBUSH_FIRST'
        s = s.replace(anchor, block + '\n' + anchor, 1)
    s = re.sub(r'#define TRAINERS_COUNT(\s+)\d+', lambda m: '#define TRAINERS_COUNT%s%d' % (m.group(1), i), s)
    open(p, 'w').write(s)

def objects():
    for m in BOARDS:
        mp = '%s/data/maps/%s/map.json' % (C, m); j = json.load(open(mp))
        want = [('OBJ_EVENT_GFX_DR_NOTICE_BOARD', BOARD_XY, 'DOWN', 'DR_Spar_Board_%s' % m)]
        want += [(p[4], p[2], p[3], 'DR_Spar_%s' % p[0].title()) for p in PARTNERS if p[1] == m]
        for gfx, (x, y), face, script in want:
            o = {'graphics_id': gfx, 'x': x, 'y': y, 'elevation': 3, 'movement_type': 'MOVEMENT_TYPE_FACE_%s' % face,
                 'movement_range_x': 0, 'movement_range_y': 0, 'trainer_type': 'TRAINER_TYPE_NONE',
                 'trainer_sight_or_berry_tree_id': '0', 'script': script, 'flag': '0'}
            idx = [k for k, q in enumerate(j['object_events']) if q['script'] == script]
            if idx: j['object_events'][idx[0]] = o
            else: j['object_events'].append(o)
        json.dump(j, open(mp, 'w'), indent=2); open(mp, 'a').write('\n')

def scripts():
    for m, names in BOARDS.items():
        out = [BEGIN, '']
        out += ['script DR_Spar_Board_%s {' % m,
                '    msgbox(format("SPARRING FOR COIN. These trainers keep their Pokémon sharp in this Tavern, and each will meet one challenger a day. Winner takes the purse.\\p%s"), MSGBOX_SIGN)' % names,
                '    end', '}', '']
        for p in PARTNERS:
            if p[1] != m: continue
            key = p[0]; K = key.title(); offer, no, beaten, lose, done = p[11]
            out += ['script DR_Spar_%s {' % K,
                    '    lock', '    faceplayer',
                    '    if (flag(FLAG_DAILY_DR_SPAR_%s)) {' % key,
                    '        msgbox(format("%s"))' % done,
                    '        release', '        end', '    }',
                    '    msgbox(format("%s"), MSGBOX_YESNO)' % offer,
                    '    if (var(VAR_RESULT) == NO) {',
                    '        msgbox(format("%s"))' % no,
                    '        release', '        end', '    }',
                    '    closemessage',
                    '    setflag(FLAG_DR_STORY_BATTLE)',
                    '    if (flag(FLAG_BADGE01_GET)) {',
                    '        cleartrainerflag(%s)' % tid(key, 2),
                    '        trainerbattle_no_intro(%s, DR_Spar_Text_%s_Beaten)' % (tid(key, 2), K),
                    '    } else {',
                    '        cleartrainerflag(%s)' % tid(key, 1),
                    '        trainerbattle_no_intro(%s, DR_Spar_Text_%s_Beaten)' % (tid(key, 1), K),
                    '    }',
                    '    clearflag(FLAG_DR_STORY_BATTLE)',
                    '    lock', '    faceplayer',
                    '    specialvar(VAR_RESULT, GetBattleOutcome)',
                    '    if (var(VAR_RESULT) == B_OUTCOME_WON) {',
                    '        setflag(FLAG_DAILY_DR_SPAR_%s)' % key,
                    '    } else {',
                    '        msgbox(format("%s"))' % lose,
                    '        call(DR_Spar_Heal)',
                    '    }',
                    '    release', '    end', '}', '',
                    'text DR_Spar_Text_%s_Beaten {' % K, '    format("%s")' % beaten, '}', '']
        out += ['script DR_Spar_Heal_%s {' % m, '    closemessage', '    fadescreen(FADE_TO_BLACK)',
                '    playfanfare(MUS_HEAL)', '    waitfanfare', '    special(HealPlayerParty)',
                '    fadescreen(FADE_FROM_BLACK)', '    return', '}', '', END]
        block = '\n'.join(out).replace('call(DR_Spar_Heal)', 'call(DR_Spar_Heal_%s)' % m)
        p = '%s/data/maps/%s/scripts.pory' % (C, m); s = open(p).read()
        open(p, 'w').write(replace_block(s, block, BEGIN, END))

if __name__ == '__main__':
    trainers(); opponents(); objects(); scripts()
    print('sparring: %d partners, %d trainer entries (ids %d-%d)' % (len(PARTNERS), 2 * len(PARTNERS), FIRST_ID, FIRST_ID + 2 * len(PARTNERS) - 1))
