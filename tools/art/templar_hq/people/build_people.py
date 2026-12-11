"""Templar Citadel, stage 2: the people layer, written into the built maps (idempotent: run again after any rebuild of
the Citadel's maps). Roster and lines: docs/citadel_people_draft.md.
Built: the sparring pair, the remaining 20 (placements.py, user 2026-12-01) and (user 2026-11-30) the registry's pair of Hisuian Braviaries in the far corner, beside the order's four, for the
old breeder's line about Vizier Moray's chick (Thauma, foreshadowed)."""
import json, os, re
C = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', '..', '..', 'codebase'))
TAG = 'DR_CITADEL_PEOPLE'

def obj(gfx, x, y, mv, script, flag='0'):
    return {'graphics_id': gfx, 'x': x, 'y': y, 'elevation': 3, 'movement_type': mv, 'movement_range_x': 0,
            'movement_range_y': 0, 'trainer_type': 'TRAINER_TYPE_NONE', 'trainer_sight_or_berry_tree_id': '0',
            'script': script, 'flag': flag}

# map -> (objects, poryscript block)
PEOPLE = {
    # the sparring yard (west pocket): Sister Brenna and Brother Aldous face each other mid-bout; either one, spoken to,
    # starts the double battle (user 2026-11-30: a Rufflet each, hers a girl, his a boy; her Karrablast, his Shelmet)
    'TemplarCitadel': (
        [obj('OBJ_EVENT_GFX_TEMPLAR', 4, 19, 'MOVEMENT_TYPE_FACE_RIGHT', 'DR_Citadel_Brenna'),
         obj('OBJ_EVENT_GFX_TEMPLAR_MALE', 6, 19, 'MOVEMENT_TYPE_FACE_LEFT', 'DR_Citadel_Aldous')],
        '''script DR_Citadel_Spar {
    msgbox(format("A new face in the yard! This great lubber and I have been trading blows since matins. Stand there and we'll take you on together."))
    closemessage
    trainerbattle_two_trainers(TRAINER_DR_CITADEL_TEMPLAR_BRENNA, format("Well fought, stranger."), TRAINER_DR_CITADEL_TEMPLAR_ALDOUS, format("My shield arm has gone numb."))
}

// TM02 Thunder Fang, the yard's prize (docs/ch1_tm_plan_v2.md, approved 2026-12-10); given once, to whoever beat the pair
script DR_Citadel_SparPrize {
    if (defeated(TRAINER_DR_CITADEL_TEMPLAR_BRENNA) && !flag(FLAG_DR_CITADEL_TM02_GIVEN)) {
        msgbox(format("The yard keeps a prize for anyone who bests the pair of us. Few ever claim it. Take it, and teach your Pokémon to bite with lightning in its teeth."))
        giveitem(ITEM_TM02)
        if (var(VAR_RESULT) == TRUE) {
            setflag(FLAG_DR_CITADEL_TM02_GIVEN)
        }
    }
}

script DR_Citadel_Brenna {
    lock
    faceplayer
    if (!defeated(TRAINER_DR_CITADEL_TEMPLAR_BRENNA)) {
        call(DR_Citadel_Spar)
    }
    call(DR_Citadel_SparPrize)
    msgbox(format("Every Templar trains for the field, the priests too. Loulan bested the pair of us last winter with only that Eiscue of hers. Go and tell her we said so."))
    release
    end
}

script DR_Citadel_Aldous {
    lock
    faceplayer
    if (!defeated(TRAINER_DR_CITADEL_TEMPLAR_BRENNA)) {
        call(DR_Citadel_Spar)
    }
    call(DR_Citadel_SparPrize)
    msgbox(format("Sister Brenna will have me running the wall at dawn for that. Twice round, in the snow. Arceus give me strength."))
    release
    end
}
'''),
    'TemplarCathedralRegistry': (
        [obj('OBJ_EVENT_GFX_SPECIES(BRAVIARY_HISUI)', 18, 7, 'MOVEMENT_TYPE_FACE_LEFT', 'DR_Registry_HisuianBraviary'),
         obj('OBJ_EVENT_GFX_SPECIES(BRAVIARY_HISUI)', 18, 8, 'MOVEMENT_TYPE_FACE_LEFT', 'DR_Registry_HisuianBraviary')],
        '''script DR_Registry_HisuianBraviary {
    lock
    faceplayer
    playmoncry(SPECIES_BRAVIARY_HISUI, CRY_MODE_NORMAL)
    msgbox(format("Braviary: Kreeeh!"))
    waitmoncry
    release
    end
}
'''),
}

# ---------------------------------------------------------------------------------------------------------------------
# the remaining 20 (user 2026-12-01: the layout, placements.py; every Templar a warrior or a priest). Lines are the
# reviewed roster (docs/citadel_people_draft.md v2). No nameplates (user 2026-12-01: only named characters of some
# importance get one). n -> (script, nameplate, faces the player, text)
import importlib.util as _ilu
_spec = _ilu.spec_from_file_location('citadel_placements', os.path.join(os.path.dirname(os.path.abspath(__file__)), 'placements.py'))
_pl = _ilu.module_from_spec(_spec); _spec.loader.exec_module(_pl)
FACING = {'D': 'MOVEMENT_TYPE_FACE_DOWN', 'U': 'MOVEMENT_TYPE_FACE_UP', 'L': 'MOVEMENT_TYPE_FACE_LEFT', 'R': 'MOVEMENT_TYPE_FACE_RIGHT'}
LINES = {
    1: ('DR_Citadel_ArchGuardW', None, True, "Welcome to the Citadel of the Arceus Templar. The church stands at the top of the stair, and the Tavern keeps a warm hearth for travellers. Mind the Braviaries on the east pad. They land wherever they please."),
    2: ('DR_Citadel_ArchGuardE', None, True, "Hold there, knave, and let me look at you. Hm. No grey robe, no dagger up the sleeve. Pass, then, and Arceus keep you."),
    4: ('DR_Citadel_Handler', None, True, "Easy, girl. This one flew letters to the chapterhouse in Silversun and back in three days. The Archbishop keeps a dozen of them for messages the roads are too slow to carry."),
    5: ('DR_Citadel_Pilgrim', None, True, "I walked up from Mirroh to pray at the four statues. My knees will tell me about it for a week. They say the Archbishop himself blesses this water each spring."),
    6: ('DR_Barracks_OffDuty', None, True, "Third watch tonight on the Route 15 line. Nobody tells us what happened down there. Our orders are to turn back everyone, merchants included."),
    7: ('DR_Barracks_Sleeper', None, False, "Mmph... five more minutes, Sister... the bell hasn't rung yet..."),
    8: ('DR_Armoury_Armourer', None, True, "Arms come to this room from every corner of the Empire. That halberd was forged in the capital, in Silversun itself, and those axes came all the way from Mt. Ceram. Keep your fingers off them, you varlet. That rack still wants oiling."),
    9: ('DR_WatchHouse_Captain', None, True, "The watch writes down every soul who comes through the arch. Your name is in the book now too, traveller. Word is there are Marauders camped below the pass, the thieving curs. The road gets a second patrol after dark."),
    10: ('DR_Nave_Priest', None, True, "Peace be with you, child. These walls were raised in Arceus's own colours. Sit as long as you like. The Archbishop leads vespers when his duties allow."),
    11: ('DR_Nave_Pilgrim', None, False, "Shh. I'm counting the panes in the rose window. I've lost my place twice now."),
    12: ('DR_Nave_Cleric', None, True, "The offices lie off the cloister walks either side. The registry is noisy, I warn you. The Braviaries shriek something terrible at feeding time."),
    13: ('DR_Study_Clerk', None, True, "His Grace is away from the Citadel and left word that his letters must wait for him. I can take a message. The pile on his desk is already taller than I am."),
    14: ('DR_Bishops_Elder', None, True, "The Archbishop carries the whole Order on his shoulders these days. We counsel him as best we can. Arceus grant him clear sight."),
    15: ('DR_Bishops_Smiling', None, True, "Come up from Mirroh, have you? You'll be wanting the mountain next, I expect. Vizier Silas Moray sends the Order a gift every season. Such a generous friend to us."),
    16: ('DR_Dorm_Novice', None, True, "I took my vows only last month. Sister Loulan says the first winter is the hardest. My feet haven't been warm since I arrived."),
    '17b': ('DR_Registry_Breeder', None, True, "The Hisuian line nests in that far corner. Fiercer birds, and harder to raise. Vizier Moray chose an odd-coloured chick from one of their clutches years ago, back when he still came up here himself. I hatched that egg with my own hands."),
    18: ('DR_Kitchen_Cook', None, True, "Out of my kitchen, you scrub, unless you've come to peel turnips. Forty Templars to feed by vespers, and the bread's still rising."),
    19: ('DR_Kitchen_Scullion', None, True, "Cook called me a ninnyhammer and gave me the onions again. Third day running. My eyes haven't stopped watering since matins."),
    20: ('DR_Storehouse_Quartermaster', None, True, "Grain, salt fish, lamp oil, candles. I count every sack each morning. Some jackanapes has been at the honey jars again. The winter stores must last until the passes thaw."),
}
SPECIAL = {
    # ---- the value pass (docs/ch1_value_pass_beyond_pelluca.md v2; user 2026-12-11) ----
    # the barracks sleeper: talk three times and he pays you a Potion to go away (VAR_TEMP_2 counts, per visit)
    7: ('DR_Barracks_Sleeper', """script DR_Barracks_Sleeper {
    lock
    if (flag(FLAG_DR_SLEEPER_PAID)) {
        msgbox(format("Zzz... no more onions... zzz..."))
    } elif (var(VAR_TEMP_2) == 0) {
        msgbox(format("Mmph... five more minutes, Sister... the bell hasn't rung yet..."))
        setvar(VAR_TEMP_2, 1)
    } elif (var(VAR_TEMP_2) == 1) {
        msgbox(format("Mmmph. Go 'way. I've the dawn watch."))
        setvar(VAR_TEMP_2, 2)
    } else {
        msgbox(format("Fine! Here, take this, and let a man sleep!"))
        giveitem(ITEM_POTION)
        if (var(VAR_RESULT) == TRUE) {
            setflag(FLAG_DR_SLEEPER_PAID)
        }
    }
    release
    end
}
"""),
    # the armourer: strength of body (Muscle Band) or of mind (Wise Glasses), once; the user's lines
    8: ('DR_Armoury_Armourer', """script DR_Armoury_Armourer {
    lock
    faceplayer
    msgbox(format("Arms come to this room from every corner of the Empire. That halberd was forged in the capital, in Silversun itself, and those axes came all the way from Mt. Ceram. Keep your fingers off them, you varlet. That rack still wants oiling."))
    if (!flag(FLAG_DR_ARMOURER_TOKEN)) {
        message(format("The Order arms its friends well, Rainhawk. What matters more to you, strength of body or strength of mind?"))
        waitmessage
        dynmultichoice(20, 6, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, "Body", "Mind")
        if (var(VAR_RESULT) == 0) {
            msgbox(format("A man of the blade, then. Wear this, and strike harder."))
            giveitem(ITEM_MUSCLE_BAND)
        } else {
            msgbox(format("So you believe the pen is mightier than the sword? Wear these, and see with clarity beyond imagining."))
            giveitem(ITEM_WISE_GLASSES)
        }
        if (var(VAR_RESULT) == TRUE) {
            setflag(FLAG_DR_ARMOURER_TOKEN)
        }
    }
    release
    end
}
"""),
    # the scullion: help peel the onions, once, for 2 Oran Berries and a Pecha Berry
    19: ('DR_Kitchen_Scullion', """script DR_Kitchen_Scullion {
    lock
    faceplayer
    msgbox(format("Cook called me a ninnyhammer and gave me the onions again. Third day running. My eyes haven't stopped watering since matins."))
    if (!flag(FLAG_DR_SCULLION_HELPED)) {
        msgbox(format("Would you take a few off my hands? Cook will never know."), MSGBOX_YESNO)
        if (var(VAR_RESULT) == YES) {
            msgbox(format("Osrid peels onions until his eyes stream behind the mask."))
            msgbox(format("You're a saint. Take these from the pantry. Cook only counts the turnips."))
            giveitem(ITEM_ORAN_BERRY, 2)
            giveitem(ITEM_PECHA_BERRY)
            setflag(FLAG_DR_SCULLION_HELPED)
        } else {
            msgbox(format("My poor eyes..."))
        }
    }
    release
    end
}
"""),
    # the quartermaster and the honey thief (value pass 4.2; lines approved by the user 2026-12-11)
    20: ('DR_Storehouse_Quartermaster', """script DR_Storehouse_Quartermaster {
    lock
    faceplayer
    msgbox(format("Grain, salt fish, lamp oil, candles. I count every sack each morning. Some jackanapes has been at the honey jars again. The winter stores must last until the passes thaw."))
    if (flag(FLAG_DR_SKWOVET_CAUGHT)) {
        msgbox(format("You caught the little cutpurse? Ha! May it serve you better than it served my larder. Keep it well away from your own rations."))
    } elif (flag(FLAG_DR_QM_HONEY_REWARD)) {
        // after the reward (Claude's line, 2026-12-11, at the user's "fix everything")
        msgbox(format("My jars sit safe and sound, Rainhawk. The cook has almost stopped cursing your name."))
    } elif (flag(FLAG_DR_SKWOVET_SHOOED)) {
        msgbox(format("Chased it off, did you? The cook will curse us both for the commotion, but my jars are safe for now. Take these, Rainhawk, with the Order's thanks."))
        giveitem(ITEM_HONEY)
        giveitem(ITEM_SUPER_POTION)
        setflag(FLAG_DR_QM_HONEY_REWARD)
    } elif (flag(FLAG_DR_SKWOVET_LET_BE)) {
        msgbox(format("You let it go, with a belly full of my honey? Saints preserve me. I'll weight every lid with a brick tonight."))
    } else {
        msgbox(format("The thief tracks honey across my floor wherever it goes, bold as you please. You've a hunter's eye, Rainhawk, by all accounts. Would you follow the trail and run the little cutpurse to ground? I've four hundred sacks to count before compline."))
    }
    release
    end
}
"""),
    # the registry keeper: her awe at Loulan's Emergent chick the first time it (or its Braviary) is in the party
    17: ('DR_Registry_Keeper', """script DR_Registry_Keeper {
    lock
    faceplayer
    if (!flag(FLAG_DR_REGISTRY_RUFFLET_SEEN)) {
        checkspecies(SPECIES_RUFFLET_EMERGENT)
        if (var(VAR_RESULT) == FALSE) {
            checkspecies(SPECIES_BRAVIARY_EMERGENT)
        }
        if (var(VAR_RESULT) == TRUE) {
            setflag(FLAG_DR_REGISTRY_RUFFLET_SEEN)
            msgbox(format("Saints alive, Loulan's Emergent chick! Look at the spread of those wings already, and it barely out of the shell. I've raised Braviaries thirty years, the Hisuian line too, and never one with bones like that. Fully grown, I'd wager it outflies every bird in my ledger."))
            release
            end
        }
    }
    msgbox(format("Every Braviary of the Order hatches in this room and goes into my ledger. Mind your fingers near the nests. The chicks think everything is a worm."))
    release
    end
}
"""),
    # the handler's Braviary, mid-pad
    '4b': ('DR_Citadel_PadBraviary', """script DR_Citadel_PadBraviary {
    lock
    faceplayer
    playmoncry(SPECIES_BRAVIARY, CRY_MODE_NORMAL)
    msgbox(format("Braviary: Kraaah!"))
    waitmoncry
    release
    end
}
"""),
}

# people who come and go with the story: number -> the flag that hides them (set on-transition by their map's script)
FLAGS = {13: 'FLAG_DR_HIDE_STUDY_CLERK'}   # the clerk, sent out in Ambrose's scene (user 2026-12-03)

def _script(name, plate, face, text):
    out = 'script %s {\n    lock\n' % name
    if face: out += '    faceplayer\n'
    if plate: out += '    speakername("%s")\n' % plate
    out += '    msgbox(format("%s"))\n' % text.replace('"', '\\"')
    if plate: out += '    speakername(NULL)\n'
    return out + '    release\n    end\n}\n'

for _m, _rows in _pl.P.items():
    objs, pory = PEOPLE.get(_m, ([], ''))
    objs = list(objs)
    for n, who, gfx, x, y, f in _rows:
        name, body = SPECIAL[n] if n in SPECIAL else (LINES[n][0], _script(*LINES[n]))
        objs.append(obj('OBJ_EVENT_GFX_' + gfx, x, y, FACING[f], name, FLAGS.get(n, '0')))
        pory += '\n// %s. %s\n' % (n, who) + body
    PEOPLE[_m] = (objs, pory)

# map fixes the people need (user 2026-12-01): the kitchen's stove corner (x 1-5, rows 4-6) was closed in by the
# counter's top end at (6,4); that cell becomes the floor beside it, (7,4), so a path runs along the top into the corner
FIXES = {'TemplarCathedralKitchen': [((6, 4), (7, 4))]}

def fix_maps():
    for name, cells in FIXES.items():
        m = json.load(open('%s/data/maps/%s/map.json' % (C, name)))
        lay = [l for l in json.load(open('%s/data/layouts/layouts.json' % C))['layouts'] if l.get('id') == m['layout']][0]
        path = '%s/%s' % (C, lay['blockdata_filepath']); b = bytearray(open(path, 'rb').read()); W = lay['width']
        for (x, y), (sx, sy) in cells:
            b[(y * W + x) * 2:(y * W + x) * 2 + 2] = b[(sy * W + sx) * 2:(sy * W + sx) * 2 + 2]
        open(path, 'wb').write(bytes(b)); print(name, 'fixed', cells)

def install():
    fix_maps()
    for name, (objs, pory) in PEOPLE.items():
        p = '%s/data/maps/%s/map.json' % (C, name); m = json.load(open(p))
        scripts = {o['script'] for o in objs}
        lay = [l for l in json.load(open('%s/data/layouts/layouts.json' % C))['layouts'] if l.get('id') == m['layout']][0]
        blk = open('%s/%s' % (C, lay['blockdata_filepath']), 'rb').read(); W = lay['width']
        for o in objs:
            e = int.from_bytes(blk[(o['y'] * W + o['x']) * 2:(o['y'] * W + o['x']) * 2 + 2], 'little') >> 12
            o['elevation'] = e if 0 < e < 15 else 3
        # (2026-12-11) in place: each of our objects keeps its slot (other scripts' local ids depend on the order);
        # new ones are appended; the generated block is replaced where it stands
        mine = {}
        for o in objs: mine.setdefault(o['script'], []).append(o)
        out = []
        for o in m['object_events']:
            out.append(mine[o['script']].pop(0) if mine.get(o['script']) else o)
        m['object_events'] = out + [o for l in mine.values() for o in l]
        json.dump(m, open(p, 'w'), indent=2); open(p, 'a').write('\n')
        p = '%s/data/maps/%s/scripts.pory' % (C, name); s = open(p).read()
        block = '// %s begin (tools/art/templar_hq/people/build_people.py; do not edit here)\n%s// %s end\n' % (TAG, pory, TAG)
        if re.search(r'// %s begin.*?// %s end\n' % (TAG, TAG), s, flags=re.S):
            s = re.sub(r'// %s begin.*?// %s end\n' % (TAG, TAG), lambda _m: block, s, count=1, flags=re.S)
        else:
            s = s.rstrip('\n') + '\n\n' + block
        open(p, 'w').write(s)
        print(name, len(objs), 'objects')

if __name__ == '__main__':
    install()
