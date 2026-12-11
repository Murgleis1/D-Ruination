"""Mirroh stage 2, built (2026-11-29): puts the people of placements.py on their maps with their scripts.
Lines: docs/mirroh_people_draft.md, "Lines, final" (the user's revision). Idempotent: the objects it adds carry scripts
named DR_MP_*, and its scripts sit between the markers below in each map's scripts.pory; a rerun replaces both.
The gatehouse guards and the Tavern's four staff already exist on their maps: their graphics and scripts are set here.
Usage: python3 tools/art/mirroh/people/build_people.py"""
import sys as _sys
# (2026-12-11) Superseded. The maps now hold later edits this file doesn't know: sweep 2, the D1-D4 style sweep and the
# value pass (the gardener, steward, old soldier, pilgrim, the skater's mitten, the overworld Pokémon). A rerun fails its
# object check part-way and leaves the Mirroh maps half rewritten. Edit the maps' scripts.pory and map.json directly.
if '--force-stale' not in _sys.argv:
    raise SystemExit('build_people.py (Mirroh) is superseded: edit the Mirroh maps directly (see the note in this file)')
import os, sys, json, re
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, HERE)
from placements import P
C = os.path.join(HERE, '..', '..', '..', '..', 'codebase')
BEGIN, END = '// ---- Mirroh people, stage 2 (tools/art/mirroh/people/build_people.py) ----', '// ---- end of Mirroh people ----'
FACE = {'D': 'MOVEMENT_TYPE_FACE_DOWN', 'U': 'MOVEMENT_TYPE_FACE_UP', 'L': 'MOVEMENT_TYPE_FACE_LEFT', 'R': 'MOVEMENT_TYPE_FACE_RIGHT'}

def npc(name, text):
    return 'script %s {\n    msgbox(format("%s"), MSGBOX_NPC)\n    end\n}\n' % (name, text)

def trainer(name, const, intro, lose, after):
    return ('script %s {\n    trainerbattle_single(%s, format("%s"), format("%s"))\n    msgbox(format("%s"), MSGBOX_AUTOCLOSE)\n    end\n}\n'
            % (name, const, intro, lose, after))

# number -> (script name, script body or None for an existing script, movement override, trainer sight)
S = {
 1: ('DR_MP_Edric', trainer('DR_MP_Edric', 'TRAINER_DR_MIRROH_SCHOLAR_EDRIC',
     "They say the miasma of Hollow Hill's barrows reaches all the way to Mirroh's walls. I've spent the autumn measuring the vapours to submit for the Langerin Archives' next chronicle. My Pokémon could do with some exercise. Have at you!",
     "Well fought, warrior.",
     "The Archives here represent centuries of knowledge. And the Langerins also keep the epitaphs of every soul buried in these hills. Lord Kimaris will read them aloud in the Necropolis on the eve of the solstice, and half of Mirroh comes to listen."), None, 5),
 2: ('DR_MP_SouthGuard1', npc('DR_MP_SouthGuard1', "State your business in Mirroh. ...Well, I'll be damned, you're that masked war hero everyone's talking about. Go on through, and thank you for your service. Mind the ice on the steps up to the lower town."), None, 0),
 3: ('DR_MP_SouthGuard2', npc('DR_MP_SouthGuard2', "We are being more vigilant on gate duty this season since the Marauders took to the hill roads. There has also been talk of strange robed figures gathering at Mt. Mirroh. Watch yourself if you intend to make that climb."), None, 0),
 4: ('DR_MP_IceWidow', npc('DR_MP_IceWidow', "I come down to the ice every morning. Some days I see my boy's face in it... he perished in Kanto and his body was laid to rest here in town. The Langerins say the veil between the living and the dead runs thin in Mirroh. I believe it."), None, 0),
 5: ('DR_MP_Skater', npc('DR_MP_Skater', "Watch me spin! Mama won't let me skate on the ice by the graves. She's 'fraid something might reach out and grab me, she said. She worries too much!"), 'MOVEMENT_TYPE_ROTATE_CLOCKWISE', 0),
 6: ('DR_MP_Gardener', npc('DR_MP_Gardener', "Frost took every cabbage in the row overnight. My grandfather kept a garden here for fifty winters and never lost a crop this early. The old folk blame the spirits of Hollow Hill and the young folk blame the bureaucrats who lead the Concordance, hah!"), None, 0),
 7: ('DR_MP_Woodsman', npc('DR_MP_Woodsman', "Nobody cuts timber on the north slope anymore. Strangers in grey robes have pitched camp among the pines and slink about the quarries in the dead of night. My wife calls them godless heretics."), None, 0),
 8: ('DR_MP_Townsman', npc('DR_MP_Townsman', "You'll see violet and black hung from every window this month. The Langerins mourn their dead all winter, and the whole town mourns with them. Keep your voice low near the chapel."), None, 0),
 9: ('DR_MP_Minstrel', '''script DR_MP_Minstrel {
    lock
    faceplayer
    msgbox(format("{EMOJI_NOTE} The Rainhawk stood on Sevii sand, his hair aflame, his blade in hand... {EMOJI_NOTE}\\pForty nights I've recited that song here in the square. And now here you are. How are you enjoying your newfound fame?"))
    showportrait(PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL)
    speakername("Nomad")
    msgbox(format("I'd rather be obscure and happy, truth be told."))
    hideportrait
    speakername(NULL)
    msgbox(format("There are far worse things than a legend's mantle, lad. You'll understand one day."))
    showportrait(PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL)
    speakername("Nomad")
    msgbox(format("I hope not."))
    hideportrait
    speakername(NULL)
    closemessage
    release
    end
}
''', None, 0),
 10: ('DR_MP_Stallholder', npc('DR_MP_Stallholder', "Furs from the Ashlands, candles from the chapel, salt up from Pelluca. Prices have doubled since the Marauders took the hill road. Not a cart has come up from the south in a week."), None, 0),
 11: ('DR_MP_RoyalOfficer', npc('DR_MP_RoyalOfficer', "By order of the Crown, report any Marauder seen within a day's ride of Mirroh. Officer Denth went down to Hollow Hill with the Valic heir two days ago. We've had no word from either of them."), None, 0),
 12: ('DR_MP_Gravedigger', npc('DR_MP_Gravedigger', "Three graves opened this month, and I never touched them. The earth was pushed up from underneath. I told Lord Kimaris... yet he only nodded, as though he'd been expecting it."), None, 0),
 13: ('DR_MP_GraveChild', npc('DR_MP_GraveChild', "My sister says the chapel candles blow out by themselves at night. She thinks a ghost drinks the flames! I'm going to sneak in and catch it."), None, 0),
 14: ('DR_MP_Herald', npc('DR_MP_Herald', "House Langerin receives no visitors while its lord keeps watch at the Necropolis. Challengers for the Trial should take the Fiend's Gate on the east side of the terrace."), None, 0),
 15: ('DR_MP_NWGuard1', npc('DR_MP_NWGuard1', "The road north forks a little way past this gate, one branch for Templar Citadel and one for Mt. Mirroh. Lord Kimaris has closed the mountain pass to any Trainer who hasn't earned his Wraith Badge. The Templars, however, are ready to receive visitors at their headquarters any time."), None, 0),
 16: ('DR_MP_NWGuard2', npc('DR_MP_NWGuard2', "A Templar patrol rides down this road every evening. Even so, since the grey robes have intruded upon the mountains, I'd not walk that road alone after dark. You shouldn't either. Why risk your life over nothing?"), None, 0),
 17: ('DR_Tavern_Healer', None, None, 0),
 18: ('MirrohTavern_EventScript_Barkeep', None, None, 0),
 19: ('DR_Tavern_Sage', None, None, 0),
 20: ('DR_Tavern_Caretaker', None, None, 0),
 21: ('DR_MP_Priest', None, None, 0),        # the vigil's priest: MirrohChapel/scripts.pory, above this block (2026-11-30)
 22: ('DR_MP_TemplarSister', npc('DR_MP_TemplarSister', "Archbishop Ambrose sends two of us to Mirroh every winter to help Lord Kimaris with the dead. He holds Lord Kimaris in the highest regard of anyone in the Empire. I'm grateful to be chosen."), None, 0),
 23: ('DR_MP_Mourner', npc('DR_MP_Mourner', "Every winter the Langerins read out the names of the dead. My father's epitaph will be at the end of the reading this year. I come here each day beforehand to sit with him a while."), None, 0),
 24: ('DR_MP_Steward', npc('DR_MP_Steward', "Lord Kimaris spends the winter months at the Necropolis and receives challengers in his private chamber across the frozen Lake of Lament beneath the Necropolis. His elder brothers, Dale and Gram, keep watch over the spectral firepits that bar the way.\\pTownsfolk call them the lesser Langerins, but both are fine Trainers and most aspiring champions never even make it across the ice."), None, 0),
 25: ('DR_MP_Maid', npc('DR_MP_Maid', "I clean this estate from top to bottom in spite of the fact that Lord Kimaris hasn't dined at home since autumn... we miss him during the winter months. He sleeps at the Necropolis more nights than not, I hear. Somebody has to keep the house fit for him when he eventually returns in early spring."), None, 0),
 26: ('DR_MP_Shopkeeper', '''script DR_MP_Shopkeeper {
    lock
    faceplayer
    message(format("Charms against the restless dead, tags, and fire for the cold nights. All of it crafted right here in Mirroh. Take a look!"))
    waitmessage
    pokemart(DR_MP_ShopStock)
    msgbox(format("Mind the cold out there."))
    release
    end
}

mart DR_MP_ShopStock {
    ITEM_CHARCOAL
    ITEM_FAIRY_FEATHER
    ITEM_SPELL_TAG
    ITEM_CLEANSE_TAG
    ITEM_SMOKE_BALL
    ITEM_ICE_HEAL
    ITEM_ESCAPE_ROPE
}
''', None, 0),
 27: ('DR_MP_Widow', npc('DR_MP_Widow', "I leave a loaf at the gate every night for my Harald. He's lain in the Necropolis grounds these three years. The loaf is always gone by morning."), None, 0),
 28: ('DR_MP_WoodFather', None, None, 0),        # the Deliklaws quest's: MirrohSnowyHouse/scripts.pory, above this block
 29: ('DR_MP_WoodChild', None, None, 0),        # the Deliklaws quest's: MirrohSnowyHouse/scripts.pory, above this block
 35: ('DR_MP_WoodWife', None, None, 0),         # the Deliklaws quest's: MirrohSnowyHouse/scripts.pory, above this block
 30: ('DR_MP_OldSoldier', npc('DR_MP_OldSoldier', "I served under Gideon Valic during the Sinnoh campaign when the Vizier of War was at his most tenacious. Sevii was after my time, but I heard what happened at the northern beaches.\\pBy all accounts Boran Surge drove you lads hard there. A vile man, so they say... you are lucky to be alive."), None, 0),
 31: ('DR_MP_Keeper', npc('DR_MP_Keeper', "Beyond this door lies the Lake of Lament. Four bonfires stand cold on the ice below, and Lord Kimaris's chamber opens to the Trainer who lights them all."), None, 0),
 32: ('DR_MP_Pilgrim', npc('DR_MP_Pilgrim', "I walked here all the way from the capital to lay flowers for my grandmother. Every great family in the Empire has someone buried in the Necropolis. The Langerins tend them all."), None, 0),
 33: ('DR_MP_Morwen', trainer('DR_MP_Morwen', 'TRAINER_DR_NECRO_WITCH_MORWEN',
     "My Ghosts have been whispering to me since you arrived in town. Let's see what your Pokémon make of them.",
     "You are rather fearless. That's admirable.",
     "The old wives say Lord Kimaris's Spiritomb was bound from a hundred and eight lost souls. Fairy-types are your best answer to its sinister strengths, so it wouldn't hurt for you to have one before you descend into the catacombs."), None, 5),
 34: ('DR_MP_Anselm', trainer('DR_MP_Anselm', 'TRAINER_DR_NECRO_TEMPLAR_ANSELM',
     "Lord Kimaris has asked the Templars to test every challenger on the way down to his lake. Prepare yourself, Rainhawk.",
     "Arceus has judged you worthy.",
     "Ghostly attacks pass straight through Normal-type Pokémon. The mundanity of their flesh rejects the forces of the supernatural. Bring one with you and you'll give Lord Kimaris's spirits a real struggle."), None, 5),
}

def build():
    for m, people in P.items():
        mj = os.path.join(C, 'data/maps', m, 'map.json'); d = json.load(open(mj))
        objs = [o for o in d['object_events'] if not o['script'].startswith('DR_MP_')]
        scripts = []
        for n, who, gfx, x, y, f in people:
            name, body, mv, sight = S[n]
            existing = [o for o in objs if (o['x'], o['y']) == (x, y)]
            if existing:                       # a guard or a Tavern hand already on the map
                o = existing[0]; o['graphics_id'] = 'OBJ_EVENT_GFX_' + gfx; o['script'] = name
            else:
                objs.append({"graphics_id": 'OBJ_EVENT_GFX_' + gfx, "x": x, "y": y, "elevation": 3,
                             "movement_type": mv or FACE[f], "movement_range_x": 0, "movement_range_y": 0,
                             "trainer_type": "TRAINER_TYPE_NORMAL" if sight else "TRAINER_TYPE_NONE",
                             "trainer_sight_or_berry_tree_id": str(sight), "script": name, "flag": "0"})
            if body: scripts.append(body)
        d['object_events'] = objs
        json.dump(d, open(mj, 'w'), indent=2); open(mj, 'a').write('\n')
        sp = os.path.join(C, 'data/maps', m, 'scripts.pory'); s = open(sp).read()
        if BEGIN in s: s = s[:s.index(BEGIN)].rstrip('\n') + s[s.index(END) + len(END):]
        if scripts: s = s.rstrip('\n') + '\n\n' + BEGIN + '\n// Lines: docs/mirroh_people_draft.md, "Lines, final" (the user\'s revision, 2026-11-29).\n\n' + '\n'.join(scripts) + END + '\n'
        open(sp, 'w').write(s)
        print('%-22s %d people' % (m, len(people)))
    sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
    import chapel_vigil; chapel_vigil.install()     # the chapel's night hide flags, the flame object, the unlit candles
    sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', 'deliklaws'))
    import install_quest; install_quest.install()   # Lower Mirroh's night: the Delibird, Deliklaws, the triggers

if __name__ == '__main__':
    build()
