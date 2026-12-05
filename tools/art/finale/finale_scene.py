"""The end of Chapter 1 (user 2026-12-03/04; bible 20, 8f; the lines: docs/chapel_finale_draft.md v2).
Owns, in PellucaTemplarHall: the objects whose scripts start DR_Hall_Return / DR_Finale_, and the scripts between
// DR_FINALE begin/end (it took the landing over from tools/art/ancient_cormoria/slip_scene.py); in PellucaHarbour:
the objects whose scripts start DR_Finale_, and the scripts between // DR_FINALE begin/end.
  The chapel (on the slip's landing, FLAG_DR_SLIP_DONE): Osrid, Kimaris and Eden on the split floor before Cadmus and
    Ambrose; Ambrose's sister takes Eden out; Baradus; the Shard to Cadmus; the cults; the road east; the Braviary
    Pass; Ambrose leaves, then Kimaris (Crowley pops out after him); "Well, my Prince..."
  Outside Pelluca's Tavern (FLAG_DR_FAREWELL_PENDING): Cadmus's farewell; the Templar's Braviary carries Osrid up and
    off screen (special DrBraviaryFlyOff); Cadmus alone; white; the game saves (FLAG_DR_CHAPTER1_DONE) and shows
    "Chapter 2: A Thousand Fires" (special DrChapter1End, src/dr_finale.c), then the title screen.
Run: python3 finale_scene.py"""
import json, os, re
H = os.path.dirname(os.path.abspath(__file__)); R = os.path.normpath(os.path.join(H, '..', '..', '..')); C = os.path.join(R, 'codebase')

def F(t):
    return 'format("%s")' % t.replace(' / ', '\\p').replace('"', '\\"')

PORT = {'Cadmus': 'CADMUS', 'Ambrose': 'AMBROSE', 'Kimaris': 'KIMARIS', 'Eden': 'EDEN', 'Nomad': 'OSRID'}

def say(who, text, expr='NEUTRAL'):
    return ('    showportrait(PORTRAIT_%s, PORTRAIT_EXPR_%s)\n    speakername("%s")\n    msgbox(%s)\n    closemessage\n'
            '    hideportrait\n    speakername(NULL)\n' % (PORT[who], expr, who, F(text)))

def tell(text):
    return '    msgbox(%s)\n    closemessage\n' % F(text)

def mv(who, steps, wait=True):
    return '    applymovement(%s, moves(%s))\n' % (who, steps) + ('    waitmovement(%s)\n' % who if wait else '')

def obj(gfx, x, y, mvt, script, flag):
    return {"graphics_id": gfx, "x": x, "y": y, "elevation": 3, "movement_type": mvt, "movement_range_x": 0,
            "movement_range_y": 0, "trainer_type": "TRAINER_TYPE_NONE", "trainer_sight_or_berry_tree_id": "0",
            "script": script, "flag": flag}

P = 'OBJ_EVENT_ID_PLAYER'

# ---------------------------------------------------------------- the chapel (PellucaTemplarHall)
CAD, AMB, KIM, SLUMP, SISTER, EDEN, CROWLEY = range(1, 8)
HALL_OBJS = [
    obj('OBJ_EVENT_GFX_CADMUS', 6, 10, 'MOVEMENT_TYPE_FACE_RIGHT', 'DR_Hall_Return_Person', 'FLAG_DR_HIDE_HALL_RETURN'),
    obj('OBJ_EVENT_GFX_AMBROSE', 10, 10, 'MOVEMENT_TYPE_FACE_LEFT', 'DR_Hall_Return_Person', 'FLAG_DR_HIDE_HALL_RETURN'),
    obj('OBJ_EVENT_GFX_KIMARIS', 9, 13, 'MOVEMENT_TYPE_FACE_UP', 'DR_Hall_Return_Person', 'FLAG_DR_HIDE_HALL_RETURN'),
    obj('OBJ_EVENT_GFX_DR_EDEN_SLUMPED', 7, 13, 'MOVEMENT_TYPE_FACE_DOWN', 'DR_Hall_Return_Person', 'FLAG_DR_HIDE_HALL_RETURN'),
    obj('OBJ_EVENT_GFX_TEMPLAR', 13, 13, 'MOVEMENT_TYPE_FACE_LEFT', 'DR_Finale_Person', 'FLAG_TEMP_11'),     # the sister
    obj('OBJ_EVENT_GFX_EDEN', 7, 13, 'MOVEMENT_TYPE_FACE_DOWN', 'DR_Finale_Person', 'FLAG_TEMP_12'),         # Eden, helped up
    obj('OBJ_EVENT_GFX_SPECIES_SHINY(SPIRITOMB)', 9, 13, 'MOVEMENT_TYPE_FACE_DOWN', 'DR_Finale_Person', 'FLAG_TEMP_13'),  # Crowley
]

def chapel():
    o = '    lockall\n    setvar(VAR_TEMP_9, 2)\n' + mv(P, 'face_up') + '    delay(30)\n'
    o += tell("The light faded. {PLAYER} stood on the split floor of Pelluca's chapel, Eden at his feet and Kimaris at his back.")
    o += mv(AMB, 'emote_exclamation_mark') + mv(CAD, 'face_down', False) + mv(AMB, 'face_down') + '    waitmovement(%d)\n' % CAD
    o += say('Ambrose', "Do my eyes deceive me... Lord Kimaris? And the Rainhawk? It appears as though you simply materialized out of the void! How could this be?", 'NEGATIVE')
    o += say('Kimaris', "Your Grace. Vizier Umbra. Forgive the extraordinary entrance. It has been... a rather eventful day. Far too eventful for my liking.")
    o += tell("{PLAYER} and Kimaris told them of Baradus's appearance, the time slip that followed, and all that had transpired in ancient Mirroh.")
    o += say('Ambrose', "My word... it is a wonder you are both alive. To think that their leader was there in person. And you have managed to bring back the young lady who blew a hole through my chapel's floor as well. We may have to consider some kind of punishment for her, perhaps an interrogation-", 'NEGATIVE')
    o += say('Cadmus', "Wait... she is badly hurt, Ambrose. Let her be tended. Trust me when I say that this could very well be a blessing in disguise.")
    o += say('Ambrose', "...Your instincts have seldom been wrong in such matters, Cadmus. And if those murderous grey-robed heretics are now operating so boldly throughout Cormoria, anyone who can provide insight into their machinations is quite valuable.")
    # Ambrose goes over to the sister (round the split, by the right-hand aisle)
    o += mv(AMB, 'walk_right * 3 walk_down * 2') + mv(SISTER, 'face_up')
    o += say('Ambrose', "Sister, take her to the Academy's dormitory in the northwest and see her wounds dressed in one of the empty rooms. Keep her comfortable, but do not let your eyes wander from her for too long. We have already learned all too well just how... “inventive” this young woman can be when it comes to the art of escape.")
    # the sister nods, comes round the pews to Eden and helps her to her feet
    o += mv(SISTER, 'face_down face_up') + '    delay(8)\n'
    o += mv(SISTER, 'walk_down * 2 walk_left * 6 walk_up') + mv(P, 'face_left')
    o += '    removeobject(%d)\n    clearflag(FLAG_TEMP_12)\n    addobject(%d)\n' % (SLUMP, EDEN)
    o += mv(EDEN, 'walk_in_place_slow_down') + mv(EDEN, 'face_right')
    o += say('Eden', "Nomad... wait. Thank you for saving my life. I need to repay you somehow, I need-", 'NEGATIVE')
    # led out by the hand, the sister first
    o += mv(SISTER, 'face_down') + mv(SISTER, 'walk_down * 5 walk_right walk_down', False)
    o += mv(EDEN, 'walk_down * 6 walk_right walk_down', False) + mv(P, 'face_down')
    o += '    waitmovement(%d)\n    waitmovement(%d)\n    playse(SE_EXIT)\n' % (SISTER, EDEN)
    o += '    removeobject(%d)\n    removeobject(%d)\n    setflag(FLAG_TEMP_11)\n    setflag(FLAG_TEMP_12)\n' % (SISTER, EDEN)
    o += '    delay(30)\n' + mv(P, 'face_up') + mv(AMB, 'face_left')
    # Cadmus on Eden, and on Baradus
    o += say('Cadmus', "At ease, Rainhawk. No harm will come to her. You have my word.", 'SMILE')
    o += say('Nomad', "...Thank you.")
    o += say('Cadmus', "As I said, I believe Eden has more value than she yet realises. But that is a matter for another day.")
    o += say('Cadmus', "More importantly, let us speak of the man you met. Harbinger Baradus.")
    o += say('Cadmus', "What little I have heard of him is frightening, and I like none of it. One thing I can tell you is that he is not a subject of our Empire. From how you describe his manner of speech, my gut tells me he likely hails from Tellius, or perhaps the distant reaches of Aevium. But I would need to see him myself to be more certain.")
    o += say('Cadmus', "Several years ago, a man of his description was sighted as the chief suspect in the massacre that saw the southern slums of Silversun cordoned off and their remaining residents relocated. Not a soul lives there today, and the investigation is still ongoing.")
    o += mv(KIM, 'face_up')
    o += say('Kimaris', "I've heard of that place! I was told the residents were evacuated because a great swarm of Ghost-types suddenly appeared and turned the place into a living hellscape. Scores of people died before anyone could be evacuated.", 'NEGATIVE')
    o += say('Kimaris', "So you are saying that was all Baradus's doing? Utter madness.", 'NEGATIVE')
    o += say('Cadmus', "My point is that the man behind that incident and the man you encountered at the peak are likely one and the same. And if that is the case, you are extremely lucky to be alive.")
    o += say('Cadmus', "You both said he had a Crabominable. But one surviving witness to the incident I described spoke of a strangely coloured Beartic at the man's side... one trained to the very height of its power.")
    o += say('Nomad', "Interesting. That means he has a training policy similar to Surge's, my former commander.")
    o += say('Cadmus', "Explain.")
    o += say('Nomad', "Surge would make each Pokémon he wanted at the core of his team fight alone, relentlessly. He never let his stronger Pokémon fight beside it to share the experience. He believed it weakened a Pokémon's true combat instincts on the battlefield. Baradus may hold similar beliefs.")
    o += say('Ambrose', "It would not surprise me if that were the case.")
    o += mv(KIM, 'face_left')
    o += say('Kimaris', "Nomad, you've had a hard time of it, huh? My condolences. Surge sounds like a real bastard... no offense to bastards or anything. Geh.", 'NEGATIVE')
    o += mv(P, 'face_right')
    o += say('Nomad', "Don't worry about it. He's a vile man, but he never scared me. Baradus, however... I put on a good show of confidence up there, but I truly thought I was going to die. He's terrifying.")
    o += mv(P, 'face_up') + mv(KIM, 'face_up')
    o += say('Cadmus', "I concur. All three of you, hear me well. Do not seek that man out, and do not confront him again if you can help it. Not in the near future, at least... not yet.")
    # the Shard, and the cults
    o += tell("{PLAYER} handed the Dreamstone Shard to Cadmus.") + '    removeitem(ITEM_DREAMSTONE_SHARD)\n'
    o += say('Cadmus', "Thank you, Rainhawk. This takes one weight off my mind... but sets a few new ones upon it.")
    o += say('Cadmus', "Listen well, everyone. I once told Nomad here that two cults hunted these Dreamstone fragments. I can name them now with confidence, from everything we have discussed here today. The Sword of Ruin, whom you have met... and another, that calls itself the Beads of Ruin.")
    o += say('Cadmus', "If there are others beyond those two, I have not seen nor heard of them, at least not in Cormoria.")
    o += say('Cadmus', "Both of them are competing for a whole Dreamstone, and I can think of only one reason why. I believe they both mean to use it as a catalyst. They are rival orders, seeking to revive different but perhaps related primordial evils.")
    o += say('Cadmus', "Why they compete instead of cooperating, the nature of these evils, the ends these cults seek in the aftermath of such catastrophes... there is so much we need to learn, and I fear our window to learn it is already narrowing.")
    # the road east
    o += say('Ambrose', "Then the Rainhawk ought not linger here. He is seeking both Trials and Shards, no? Your road lies east, young man. Seek out the Ashland clan, on the far side of the region.")
    o += say('Cadmus', "I agree. And should your road take you up Mt. Ceram, through the labyrinth beneath it and on toward the deserts beyond... we may be able to kill two Staraptor with one stone.", 'SMILE')
    # Cadmus to Ambrose and Kimaris
    o += say('Cadmus', "As for you two... the time is coming when we must deal with these usurpers. But that time is not today.")
    o += say('Cadmus', "Return to your territories. Gather what you can, make your preparations, and send word to one another. Above all, be vigilant.")
    o += say('Kimaris', "Lord Umbra, have you ever known me not to be vigilant? Think of what I have to put up with back at the catacombs all day.")
    o += say('Cadmus', "...Point taken. I am beating a dead Mudsdale, then.", 'SMILE')
    o += say('Ambrose', "Cadmus, what should we do? It feels as though we have stepped on the shadow of something we would have been happier not knowing about.", 'NEGATIVE')
    o += say('Cadmus', "Maybe so. I fear the reach of both cults extends further than we would like. Into the high courts of Silversun, and the merchant guilds besides. Beyond the four of us in this room, I do not know whom we can trust.")
    o += say('Ambrose', "Save perhaps one. I will say it again: Reid Ashland is hot of blood, but his principles are iron, and there is nothing he would not do for his family.")
    o += say('Kimaris', "Reid, huh? He's about my age, isn't he? He could no more serve a cult than he could hold his temper. If we want a friend in the east, he is the one.", 'SMILE')
    o += say('Cadmus', "Then we are agreed. But Reid will not hear such things from just anyone, Rainhawk. You must earn his ear... and with a man like Reid, that means besting him in his Trial.", 'SMILE')
    # the Braviary Pass, and the farewells
    o += mv(AMB, 'walk_left') + mv(P, 'face_right')
    o += say('Ambrose', "And thus we adjourn. Rainhawk, I have something for you. Consider it the Order's thanks, for the Opal and for all you have endured.", 'POSITIVE')
    o += '    giveitem(ITEM_BRAVIARY_PASS)\n'
    o += say('Ambrose', "Show it to any Templar keeping a Braviary outside a Tavern. For a small offering of fifty corms to the Order, they will fly you to any town you have visited before.")
    o += say('Ambrose', "There is one waiting outside Pelluca's Tavern even now.")
    o += say('Nomad', "This is a wonderful gift, Your Grace. I will make good use of it.")
    o += say('Ambrose', "I know you will! Good luck, and safe travels.", 'POSITIVE')
    # Ambrose leaves by the right-hand aisle
    o += mv(AMB, 'walk_down * 7 walk_left * 4 walk_down') + '    playse(SE_EXIT)\n    removeobject(%d)\n' % AMB
    o += mv(P, 'face_right') + mv(KIM, 'face_left')
    o += say('Kimaris', "Well, that's my cue to head back to Mirroh. That was quite the adventure, comrade. Next time we meet, I hope it is across an arena, with my full team behind me.")
    o += say('Kimaris', "Until then, do try to stay out of the past. We've too much to live for in the present, eh?", 'SMILE')
    o += say('Nomad', "...Indeed we do. Take care, old chum.")
    # Kimaris goes; Crowley pops out of his ball behind him and follows
    o += mv(KIM, 'walk_down')
    o += '    playse(SE_BALL_OPEN)\n    clearflag(FLAG_TEMP_13)\n    addobject(%d)\n' % CROWLEY
    o += '    playmoncry(SPECIES_SPIRITOMB, CRY_MODE_NORMAL)\n' + mv(CROWLEY, 'jump_in_place_down') + '    waitmoncry\n'
    o += mv(KIM, 'walk_down * 5 walk_left walk_down', False) + mv(CROWLEY, 'walk_down * 6 walk_left walk_down', False) + mv(P, 'face_down')
    o += '    waitmovement(%d)\n    waitmovement(%d)\n    playse(SE_EXIT)\n' % (KIM, CROWLEY)
    o += '    removeobject(%d)\n    removeobject(%d)\n    setflag(FLAG_TEMP_13)\n    delay(30)\n' % (KIM, CROWLEY)
    o += mv(P, 'face_up') + mv(CAD, 'face_down')
    o += say('Cadmus', "Well, my Prince... I suppose it is time you were on your way.")
    o += ('    setflag(FLAG_DR_CHAPEL_FINALE_DONE)\n    setflag(FLAG_DR_FAREWELL_PENDING)\n    clearflag(FLAG_DR_HIDE_HARBOUR_BRAVIARY)\n'
          '    warp(MAP_PELLUCA_HARBOUR, 28, 17)\n    waitstate\n    releaseall\n')
    return o

HALL_PORY = '''// DR_FINALE begin (tools/art/finale/finale_scene.py)
// The end of Chapter 1, in the chapel (user 2026-12-03/04; lines: docs/chapel_finale_draft.md v2). Home from the slip,
// Osrid, Kimaris and Eden stand on the split floor before Cadmus and Ambrose; a Templar sister is in the room.
script DR_Finale_HallFlags {
    setflag(FLAG_DR_HIDE_HALL_RETURN)
    setflag(FLAG_TEMP_11)
    setflag(FLAG_TEMP_12)
    setflag(FLAG_TEMP_13)
    if (flag(FLAG_DR_SLIP_DONE) && !flag(FLAG_DR_CHAPEL_FINALE_DONE)) {
        clearflag(FLAG_DR_HIDE_HALL_RETURN)
        clearflag(FLAG_TEMP_11)
        setvar(VAR_TEMP_9, 1)
    }
}

script DR_Hall_Return_Person {
    end
}

script DR_Finale_Person {
    end
}

script DR_Finale_Chapel {
%s}
// DR_FINALE end
'''

# ---------------------------------------------------------------- outside the Tavern (PellucaHarbour)
H_CAD, H_TEMPLAR, H_BIRD = 21, 22, 23     # appended after the harbour's 20 objects
HARBOUR_OBJS = [
    obj('OBJ_EVENT_GFX_CADMUS', 28, 18, 'MOVEMENT_TYPE_FACE_UP', 'DR_Finale_HarbourPerson', 'FLAG_TEMP_11'),
    obj('OBJ_EVENT_GFX_TEMPLAR', 32, 17, 'MOVEMENT_TYPE_FACE_LEFT', 'DR_Finale_BraviaryTemplar', 'FLAG_DR_HIDE_HARBOUR_BRAVIARY'),
    obj('OBJ_EVENT_GFX_SPECIES(BRAVIARY)', 31, 17, 'MOVEMENT_TYPE_FACE_LEFT', 'DR_Finale_Braviary', 'FLAG_DR_HIDE_HARBOUR_BRAVIARY'),
]

def farewell():
    o = '    lockall\n    setvar(VAR_TEMP_9, 2)\n    clearflag(FLAG_DR_FAREWELL_PENDING)\n' + mv(P, 'face_down') + '    delay(30)\n'
    o += say('Cadmus', "This Braviary will carry you to your next destination, Agustrei Heights. It is a fine place to build ties, and to prepare for your second Trial.")
    o += say('Cadmus', "There is something else. I did not wish Ambrose or Kimaris to hear it, so I tell you now. I have heard rumblings that a Dreamstone shard may be up for auction somewhere in that city. Find out the truth of it for me... quietly.")
    o += say('Nomad', "It will be done.")
    o += say('Cadmus', "And do not trouble yourself over Eden. I will speak with her myself.")
    o += say('Nomad', "I hope she agrees to help.")
    o += say('Cadmus', "{PLAYER}... I am so very proud of all you have done. You will grow far stronger than you are now. This is only the beginning.", 'SMILE')
    o += say('Cadmus', "One day you will wear your true name proudly, without a mask, for all to see and all to know. And no one will be happier to see that day come than I.", 'SMILE')
    o += say('Nomad', "...Me too. I...")
    o += say('Cadmus', "Say no more. The day is far too early for tears. Farewell, my boy, and Arceus keep you until we meet again. Take flight!", 'SMILE')
    # the Braviary comes over; he climbs on; they fly off; Cadmus is left alone
    o += '    playmoncry(SPECIES_BRAVIARY, CRY_MODE_NORMAL)\n' + mv(H_BIRD, 'walk_left * 2') + '    waitmoncry\n'
    o += mv(P, 'face_right') + mv(P, 'jump_right')
    o += '    setvar(VAR_0x8004, %d)\n    special(DrBraviaryFlyOff)\n    waitstate\n' % H_BIRD
    o += '    delay(40)\n' + mv(H_CAD, 'face_right') + '    delay(30)\n' + mv(H_CAD, 'face_up') + '    delay(90)\n'
    o += ('    setflag(FLAG_DR_CHAPTER1_DONE)\n    fadescreenspeed(FADE_TO_WHITE, 6)\n    delay(30)\n'
          '    special(DrChapter1End)\n    waitstate\n    releaseall\n')
    return o

HARBOUR_PORY = '''// DR_FINALE begin (tools/art/finale/finale_scene.py)
// The end of Chapter 1, outside Pelluca's Tavern (user 2026-12-03/04; lines: docs/chapel_finale_draft.md v2).
// The Templar and her Braviary stay by the Tavern from now on (the Pelluca flight point; the flights themselves come
// with Chapter 2, when there is somewhere to fly).
script DR_Finale_HarbourFlags {
    setflag(FLAG_TEMP_11)
    // the Templar and her Braviary stand by the Tavern only from the end of Chapter 1 on (flags start clear)
    if (flag(FLAG_DR_CHAPEL_FINALE_DONE)) {
        clearflag(FLAG_DR_HIDE_HARBOUR_BRAVIARY)
    } else {
        setflag(FLAG_DR_HIDE_HARBOUR_BRAVIARY)
    }
    if (flag(FLAG_DR_FAREWELL_PENDING)) {
        clearflag(FLAG_TEMP_11)
        setvar(VAR_TEMP_9, 1)
    }
}

script DR_Finale_HarbourPerson {
    end
}

script DR_Finale_BraviaryTemplar {
    lock
    faceplayer
    msgbox(format("For a small offering of fifty corms to the Order, my Braviary will carry the bearer of a Braviary Pass to any town they have visited."))
    release
}

script DR_Finale_Braviary {
    lock
    faceplayer
    playmoncry(SPECIES_BRAVIARY, CRY_MODE_NORMAL)
    msgbox(format("Braviary: Kreeah!"))
    waitmoncry
    release
}

script DR_Finale_Farewell {
%s}
// DR_FINALE end
'''

def set_objs(path, keep, new):
    m = json.load(open(path))
    m['object_events'] = [o for o in m['object_events'] if not keep(o.get('script', ''))] + new
    json.dump(m, open(path, 'w'), indent=2); open(path, 'a').write('\n')
    return len(m['object_events']) - len(new)

def set_block(path, block, on_trans, frame):
    s = open(path).read()
    s = re.sub(r'\n?// DR_SLIP_RETURN begin.*?// DR_SLIP_RETURN end\n', '\n', s, flags=re.S)
    s = re.sub(r'\n?// DR_FINALE begin.*?// DR_FINALE end\n', '\n', s, flags=re.S)
    s = s.replace('        call(DR_Hall_Return_Flags)\n', '')
    if 'call(%s)' % on_trans not in s:
        s = s.replace('    MAP_SCRIPT_ON_TRANSITION {\n', '    MAP_SCRIPT_ON_TRANSITION {\n        call(%s)\n' % on_trans, 1)
    if frame not in s:
        if 'MAP_SCRIPT_ON_FRAME_TABLE [\n' in s:
            s = s.replace('    MAP_SCRIPT_ON_FRAME_TABLE [\n', '    MAP_SCRIPT_ON_FRAME_TABLE [\n        VAR_TEMP_9, 1: %s\n' % frame, 1)
        else:
            i = s.index('mapscripts '); j = s.index('\n}\n', i)
            s = s[:j] + '\n    MAP_SCRIPT_ON_FRAME_TABLE [\n        VAR_TEMP_9, 1: %s\n    ]' % frame + s[j:]
    open(path, 'w').write(s.rstrip('\n') + '\n\n' + block)

def install():
    # the chapel: the finale's seven objects first (ids 1-7), then Eden's escape's (tools/story/eden_escape.py, ids 8-9)
    hj = os.path.join(C, 'data/maps/PellucaTemplarHall/map.json'); hm = json.load(open(hj))
    esc = [o for o in hm['object_events'] if o.get('script', '').startswith('DR_Escape_')]
    other = [o for o in hm['object_events'] if not o.get('script', '').startswith(('DR_Hall_Return', 'DR_Finale_', 'DR_Escape_'))]
    assert not other, 'the chapel has other objects: local ids would shift'
    hm['object_events'] = HALL_OBJS + esc
    json.dump(hm, open(hj, 'w'), indent=2); open(hj, 'a').write('\n')
    set_block(os.path.join(C, 'data/maps/PellucaTemplarHall/scripts.pory'), HALL_PORY % chapel(),
              'DR_Finale_HallFlags', 'DR_Finale_Chapel')
    n = set_objs(os.path.join(C, 'data/maps/PellucaHarbour/map.json'), lambda sc: sc.startswith('DR_Finale_'), HARBOUR_OBJS)
    assert n == H_CAD - 1, n
    set_block(os.path.join(C, 'data/maps/PellucaHarbour/scripts.pory'), HARBOUR_PORY % farewell(),
              'DR_Finale_HarbourFlags', 'DR_Finale_Farewell')
    print('finale installed')

if __name__ == '__main__':
    install()
