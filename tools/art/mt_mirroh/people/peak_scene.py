"""Mt. Mirroh's Peak (Beat 8, sections 4-7 of docs/mt_mirroh_trainers_draft.md, the user's words): the two acolytes
on the climb and the summit scene; and the slip, where Osrid, Eden and Kimaris wake by the south altar.
Imported by build_people.py (which writes it into the maps).

Summit staging (the user's, 2026-12-02, after the first build read left to right; storyboard v2 "mostly
correct" with the user's sequence): Urbanus stands at (25,12) before the stone structure's door, facing it, Eden hurt
in the snow on his right at (27,12). Osrid comes up the stairs; Urbanus turns and talks; Osrid walks up to meet him
at (25,13); the battle. Baradus's voice; Osrid moves off to the right (27,13), below Eden, both looking west. Baradus
and his shiny Crabominable come up the south stairs; it kills Urbanus (his remains at (25,12)); then the two hold the
centre, Baradus (25,13), the Crabominable (24,13). The story battle, lost. The Crabominable goes round to (26,13) over
Osrid and Eden; Kimaris and Marshadow come up the stairs to (25,15) and (24,15) (his theme); it falls back to
(24,13), and the two face them. Mach Punch: Marshadow lunges to (24,14), a hit spark between them; the Crabominable
is thrown into the door at (24,12), a second spark on the stone, a shake; it faints and goes back into Baradus's
ball. The rest as written: N1, the light, K4, the slip.
"""
from build_people import obj, trig, F

PEAK_OBJS = [
    obj('GARRICK', 'DR_ACOLYTE_M', 21, 46, 'D', 'DR_MM_Garrick', sight=1),
    # one tile up from the mock's (23,19): from (23,18) her sight covers the stair's foot, so she cannot be skirted
    obj('ROWENA', 'DR_ACOLYTE', 23, 18, 'R', 'DR_MM_Rowena', sight=2),
    obj('URBANUS', 'DR_CARDINAL', 25, 12, 'U', 'DR_MM_SummitPerson', 'FLAG_DR_MM_SUMMIT_DONE'),
    obj('EDEN', 'DR_EDEN_COLLAPSED', 27, 12, 'L', 'DR_MM_SummitPerson', 'FLAG_DR_MM_SUMMIT_DONE'),   # lying hurt in the snow (user 2026-12-03)
    # the late ones wait below the stairs, off screen, and walk up
    obj('BARADUS', 'BARADUS', 24, 19, 'U', 'DR_MM_SummitPerson', 'FLAG_DR_MM_HIDE_SUMMIT_LATE'),
    obj('CRAB', 'SPECIES_SHINY(CRABOMINABLE)', 25, 19, 'U', 'DR_MM_SummitPerson', 'FLAG_DR_MM_HIDE_SUMMIT_LATE'),
    obj('KIMARIS', 'KIMARIS', 25, 19, 'U', 'DR_MM_SummitPerson', 'FLAG_DR_MM_HIDE_SUMMIT_LATE'),
    obj('MARSHADOW', 'SPECIES(MARSHADOW)', 24, 19, 'U', 'DR_MM_SummitPerson', 'FLAG_DR_MM_HIDE_SUMMIT_LATE'),
    obj('REMAINS', 'DR_URBANUS_REMAINS', 25, 12, 'D', 'DR_MM_SummitPerson', 'FLAG_DR_MM_HIDE_SUMMIT_LATE'),
    # the hit sparks (32x32, drawn from the tile's foot): between Marshadow and the Crabominable, then on the door
    # drawn over everyone when they appear (setobjectsubpriority 0), so the spark is seen on top of the blow
    obj('SPARK_HIT', 'DR_IMPACT', 24, 14, 'D', 'DR_MM_SummitPerson', 'FLAG_DR_MM_HIDE_SUMMIT_LATE'),
    obj('SPARK_WALL', 'DR_IMPACT', 24, 12, 'D', 'DR_MM_SummitPerson', 'FLAG_DR_MM_HIDE_SUMMIT_LATE'),
    # Brother Oswin by his small fire, just outside the cave's upper mouth (26,101), on the ledge's lower row so the
    # way west to the path north stays open (user 2026-12-04, docs/ch1_eden_escape_final.md 3); last, so no id moves
    obj('OSWIN', 'DR_TEMPLAR_PRIEST', 24, 103, 'L', 'DR_MM_Oswin'),
    obj('OSWIN_FIRE', 'DR_CAMPFIRE', 23, 103, 'D', 'DR_MM_OswinFire'),
]
PEAK_TRIGS = [trig(24, 15, 'DR_MM_Summit'), trig(25, 15, 'DR_MM_Summit')]

SLIP_OBJS = [
    obj('SLIP_EDEN', 'EDEN', 23, 50, 'D', 'DR_MM_SlipPerson', 'FLAG_DR_MM_HIDE_SLIP_PAIR'),
    obj('SLIP_KIMARIS', 'KIMARIS', 26, 50, 'L', 'DR_MM_SlipPerson', 'FLAG_DR_MM_HIDE_SLIP_PAIR'),
]


def says(who, text, portrait=None, expr='NEUTRAL'):
    """one box: a nameplate (and a portrait for the named few)"""
    out = ''
    if portrait:
        out += '    showportrait(PORTRAIT_%s, PORTRAIT_EXPR_%s)\n' % (portrait, expr)
    out += '    speakername("%s")\n    msgbox(%s)\n    closemessage\n' % (who, F(text))
    if portrait:
        out += '    hideportrait\n'
    return out + '    speakername(NULL)\n'


def move(who, steps):
    return '    applymovement(%s, moves(%s))\n    waitmovement(0)\n' % (who, steps)


U, E, B, K, M, C, P = ('LOCALID_MM_URBANUS', 'LOCALID_MM_EDEN', 'LOCALID_MM_BARADUS', 'LOCALID_MM_KIMARIS',
                       'LOCALID_MM_MARSHADOW', 'LOCALID_MM_CRAB', 'OBJ_EVENT_ID_PLAYER')


def flash_white(speed=1):
    return '    fadescreenspeed(FADE_TO_WHITE, %d)\n' % speed


def unflash_white(speed=1):
    return '    fadescreenspeed(FADE_FROM_WHITE, %d)\n' % speed


def shake(n=20, d=4):
    return ('    setvar(VAR_0x8004, 2)\n    setvar(VAR_0x8005, 2)\n    setvar(VAR_0x8006, %d)\n'
            '    setvar(VAR_0x8007, %d)\n    special(ShakeCamera)\n    waitstate\n' % (n, d))


SP_HIT, SP_WALL, REMAINS = 'LOCALID_MM_SPARK_HIT', 'LOCALID_MM_SPARK_WALL', 'LOCALID_MM_REMAINS'

SUMMIT_A = ''.join([
    '    if (flag(FLAG_DR_MM_SUMMIT_DONE)) {\n        end\n    }\n    lockall\n    hidefollower\n',
    # Osrid tops the stair; Urbanus, facing the door, turns round
    '    delay(20)\n',
    move(U, 'face_down'),
    '    delay(10)\n',
    says('Cardinal', "I had my suspicions when your appearance was reported to me, but I'm still surprised. Why is a "
         "decorated warrior of your calibre out here all alone, interfering in our business? / Were you hired by "
         "someone? I have many questions, but they'll have to wait."),
    says('Cardinal', "The ancient powers that reside in these ruins only resonate with a certain kind of mineral. One "
         "made up of the compressed energies of countless Pokémon over millions of years. / I will stab the shard "
         "directly into this young woman's skull upon the altar, and the doors of the past and future will open to "
         "us..."),
    says('Eden', "Nomad... Alban, please help me. He's going to kill everyone on this mountain, he was ordered to-",
         'EDEN', 'NEUTRAL'),
    move(U, 'face_right'),
    says('Cardinal', "Speak no more. You will die by the Sword and for the Sword, neophyte of the Beads. You are mere "
         "provender for the one true Treasure. Accept your fate."),
    move(U, 'face_down'),
    # Osrid walks up to meet him in the middle of the peak
    '    getplayerxy(VAR_0x8004, VAR_0x8005)\n    if (var(VAR_0x8004) == 24) {\n'
    '        applymovement(OBJ_EVENT_ID_PLAYER, moves(walk_right))\n        waitmovement(0)\n    }\n',
    move(P, 'walk_up walk_up face_up'),
    says('Cardinal', "But first... I think I will make an example of you. After all... 'He' is watching. I must "
         "demonstrate my prowess, or it will all be for naught. Now fall to ruin!"),
    '    trainerbattle_no_intro(TRAINER_DR_MIRROH_CARDINAL_URBANUS, %s)\n'
    % F("This... cannot be. What... what are you really? No, WHO are you?"),
    says('Cardinal', "F... fine, I'll let her go. Let's negotiate, Rainhawk, I can-"),
    # 6. Baradus: his theme from his first word until Kimaris intervenes (user 2026-12-02)
    '    playbgm(MUS_DR_BARADUS, FALSE)\n',
    says('???', "Enough. A pity, Cardinal Urbanus. I have no need for a Sword who cannot best a feeble burn victim in "
         "combat."),
    # Osrid moves off to the right, below Eden; both look west
    move(P, 'walk_right walk_right face_left'),
    # Baradus and his Crabominable come up the south stairs
    '    addobject(%s)\n    addobject(%s)\n' % (C, B),
    '    applymovement(%s, moves(walk_up * 6))\n' % C,
    '    applymovement(%s, moves(delay_16 walk_up * 5))\n    waitmovement(%s)\n    waitmovement(%s)\n' % (B, C, B),
    '    applymovement(%s, moves(emote_exclamation_mark))\n    waitmovement(0)\n' % U,
    says('Urbanus', "...My Lord... Harbinger Baradus! Forgive me! Th-Th-The Rainhawk, he was stronger than we "
         "thought, I just needed a stronger team..."),
    says('Baradus', "It truly is a pity. Crabominable, obliterate.", 'BARADUS', 'NEGATIVE'),
    '    playmoncry(SPECIES_CRABOMINABLE, CRY_MODE_ENCOUNTER)\n    waitmoncry\n',
    move(C, 'walk_in_place_fast_up'),
    says('Urbanus', "Nnngh... AAAAAAAAGH!"),
    '    playse(SE_M_CRABHAMMER)\n    special(DrHorrorFlashRed)\n', shake(12, 3),
    '    removeobject(%s)\n    addobject(%s)\n' % (U, REMAINS),
    '    playse(SE_M_BITE)\n    delay(6)\n    special(DrHorrorFlashClear)\n    delay(4)\n',
    '    special(DrHorrorFlashRed)\n    playse(SE_M_SCRATCH)\n    delay(6)\n    special(DrHorrorFlashClear)\n',
    move(C, 'walk_in_place_slow_up'),
    '    delay(30)\n',
    # the two take the centre: the Crabominable steps aside to (24,13), Baradus comes up to (26,13), nearer Osrid
    # (user: a little closer to Osrid, so the Crabominable's claw doesn't hide him)
    move(C, 'walk_left face_right'),
    move(B, 'walk_right walk_right walk_up face_right'),
])

SUMMIT_B = ''.join([
    says('Baradus', "Hmm... Nomad Alban, the little toy soldier of Cadmus Umbra. I am reminded of someone else when I "
         "look at you... how curious. The name will come to me eventually, after my men harvest your corpse.",
         'BARADUS', 'POSITIVE'),
    says('Nomad', "You presume much. Is that why your feeble cult can't find what it's looking for, oh great "
         "Harbinger? I crushed them all on my way up here.", 'OSRID', 'NEUTRAL'),
    says('Baradus', "A pointless attempt to provocate. Let me say this much: you were never a factor in the success "
         "nor failure of my operation, nor are you valuable enough alive to use at any point in the future for my "
         "agenda. / In fact, the sum total of your bastard existence is so devoid of value that I could sell your "
         "organs and auction your Pokémon off, and the end result would still not be worth more than the breath I "
         "have wasted in this exchange with you today.", 'BARADUS', 'POSITIVE'),
    says('Nomad', "Prattle all you want. I'm not afraid of you or your delusional plans, and I will stop you here.",
         'OSRID', 'NEUTRAL'),
    says('Baradus', "Good day and goodbye. I have already forgotten who you are. Crabominable, erase them now. Make "
         "their bodies unrecognizable.", 'BARADUS', 'NEGATIVE'),
    # the story battle: the player loses and carries on, no money lost
    '    setflag(FLAG_DR_STORY_BATTLE)\n',
    '    trainerbattle_no_intro(TRAINER_DR_MIRROH_BARADUS, %s)\n' % F("..."),
    '    clearflag(FLAG_DR_STORY_BATTLE)\n',
    '    delay(30)\n',
    says('Baradus', "A valiant, futile effort. Now accept oblivion.", 'BARADUS', 'POSITIVE'),
    # 7. the Crabominable goes round Baradus and raises its fists over Osrid and Eden
    move(C, 'walk_down walk_right walk_right walk_right face_up'),
    move(C, 'walk_in_place_slow_up'),
    # Kimaris and Marshadow come up the south stairs (his theme)
    '    playbgm(MUS_DR_KIMARIS, FALSE)\n',
    '    addobject(%s)\n    addobject(%s)\n' % (K, M),
    '    applymovement(%s, moves(walk_up * 4))\n' % M,
    '    applymovement(%s, moves(walk_up * 4 walk_right face_up))\n    waitmovement(%s)\n    waitmovement(%s)\n'
    % (K, M, K),
    move(B, 'emote_exclamation_mark face_down'),
    says('Kimaris', "Salutations, Harbinger Baradus. That look on your face tells me you weren't expecting any more "
         "uninvited guests.", 'KIMARIS', 'POSITIVE'),
    # the Crabominable falls back to the centre and faces them
    move(C, 'walk_left walk_left walk_left walk_up face_down'),
    says('Baradus', "...First these vermin, now you, wicked pawn of Giratina? Worthless boy. You CANNOT stop me from "
         "my objective, I WILL NOT be denied-", 'BARADUS', 'ANGER'),
    '    playmoncry(SPECIES_CRABOMINABLE, CRY_MODE_ENCOUNTER)\n',
    move(C, 'walk_in_place_fast_down'),
    says('Kimaris', "It's over. Marshadow. Mach Punch.", 'KIMARIS', 'NEUTRAL'),
    # Mach Punch: Marshadow lunges; a spark between them; the Crabominable is thrown into the door; a spark on the
    # stone, a shake; it faints and goes back into Baradus's ball (user 2026-12-02)
    '    playmoncry(SPECIES_MARSHADOW, CRY_MODE_NORMAL)\n',
    move(M, 'walk_faster_up'),
    '    playse(SE_M_COMET_PUNCH)\n    addobject(%s)\n    setobjectsubpriority(%s, MAP_MIRROH_PEAK, 0)\n'
    '    special(DrHorrorFlashBlack)\n    delay(3)\n    special(DrHorrorFlashClear)\n' % (SP_HIT, SP_HIT),
    move(C, 'lock_facing_direction walk_faster_up unlock_facing_direction'),
    '    removeobject(%s)\n    playse(SE_M_STRENGTH)\n    addobject(%s)\n    setobjectsubpriority(%s, MAP_MIRROH_PEAK, 0)\n'
    % (SP_HIT, SP_WALL, SP_WALL),
    shake(8, 2),
    '    removeobject(%s)\n' % SP_WALL,
    '    playmoncry(SPECIES_CRABOMINABLE, CRY_MODE_FAINT)\n    waitmoncry\n    delay(20)\n',
    move(B, 'face_left'),
    '    playse(SE_BALL_OPEN)\n    special(DrHorrorFlashRed)\n    delay(4)\n    removeobject(%s)\n'
    '    special(DrHorrorFlashClear)\n    delay(30)\n' % C,
    move(B, 'face_down'),
])

SUMMIT_C = ''.join([
    says('Baradus', "...One blow... how humiliating... I should have brought more of my team today, I should "
         "have...", 'BARADUS', 'NEGATIVE'),
    says('Baradus', "You think this means ANYTHING? You and the rest of your wretched corpse-meddling kin have made a "
         "fatal mistake by provoking me. / I will desecrate your catacombs, grave by grave, and bury your worthless "
         "clan within the spaces that are left!", 'BARADUS', 'ANGER'),
    says('Kimaris', "Hah! You're welcome to try, fool. Every Langerin who ever lived is waiting down there to meet "
         "you. / You think you know the power of true sorcery? You're in for a rude awakening.", 'KIMARIS',
         'POSITIVE'),
    says('Baradus', "SHUT UP SHUT UP SHUT UP!! YOU ARE NOTHING COMPARED TO ME!! I WILL MOUNT YOUR HEAD ON THIS PEAK "
         "FOR ALL TO SEE!!! I WILL BREAK YOU ALL-", 'BARADUS', 'ANGER'),
    # N1, the only narration: the Shard answers the summit's stones
    '    playse(SE_M_DETECT)\n', flash_white(2), '    delay(4)\n', unflash_white(2),
    '    msgbox(%s)\n    closemessage\n' % F("The Dreamstone Shard blazes with light! The stones of the summit answer "
                                            "it!"),
    move(B, 'emote_exclamation_mark face_right'),
    says('Baradus', "That light... it can't be. YOU had it all along, Rainhawk... GIVE IT TO M-?!", 'BARADUS',
         'ANGER'),
    # the peak shakes; a portal fills the screen; Baradus is gone
    '    playse(SE_M_TELEPORT)\n', shake(30, 3), flash_white(4),
    '    removeobject(%s)\n' % B,
    says('Kimaris', "Rainhawk! Grab the girl and take my hand, NOW!", 'KIMARIS', 'NEGATIVE'),
    # everyone is swallowed by the light; they wake by the south altar in the slip
    '    playse(SE_M_PSYBEAM)\n    delay(60)\n',
    '    setflag(FLAG_DR_MM_SUMMIT_DONE)\n    special(HealPlayerParty)\n',
    '    warpwhitefade(MAP_ANCIENT_CORMORIA_SLIP, 24, 50)\n    waitstate\n    releaseall\n    end\n',
])



def trainer(name, const, intro, lose, after):
    return '''
script DR_MM_%s {
    trainerbattle_single(%s, %s, %s)
    msgbox(%s, MSGBOX_AUTOCLOSE)
    end
}
''' % (name, const, F(intro), F(lose), F(after))


PEAK_PORY = ''.join([
    trainer('Garrick', 'TRAINER_DR_MIRROH_ACOLYTE_GARRICK',
            "Stubborn, aren't you? The Cardinal said you'd come. I said you'd never make it this far.", "How...?",
            "He has the girl at the peak. You'll be too late. We'll find the Shard soon enough too!"),
    trainer('Rowena', 'TRAINER_DR_MIRROH_ACOLYTE_ROWENA',
            "The offering is nearly ready, cur. You'll not set foot on the summit while I stand.",
            "Forgive me, Cardinal...", "Go on, then. Your number is up."),
    '''
script DR_MM_Peak_OnTransition {
    setflag(FLAG_DR_MM_HIDE_SUMMIT_LATE)
    end
}

// the summit's people say nothing outside the scene
script DR_MM_SummitPerson {
    end
}

// 8: the summit (docs/mt_mirroh_trainers_draft.md sections 5-7, the user's words)
script DR_MM_Summit {
''', SUMMIT_A, SUMMIT_B, SUMMIT_C, '}\n',
    '''
// Brother Oswin, the old Templar priest on the peak side (user 2026-12-04, docs/ch1_eden_escape_final.md 3): the only
// help between the cave and the summit. He heals the party with the Tavern's jingle.
script DR_MM_Oswin {
    lock
    faceplayer
    if (!flag(FLAG_DR_OSWIN_MET)) {
        msgbox(%s)
    } else {
        msgbox(%s)
    }
    closemessage
    fadescreen(FADE_TO_BLACK)
    playfanfare(MUS_HEAL)
    waitfanfare
    special(HealPlayerParty)
    fadescreen(FADE_FROM_BLACK)
    if (!flag(FLAG_DR_OSWIN_MET)) {
        setflag(FLAG_DR_OSWIN_MET)
        msgbox(%s)
        closemessage
    }
    release
    end
}

script DR_MM_OswinFire {
    end
}
''' % (F("Easy there, son. You've come up through the caves, have you? His Grace kept the knights at home this winter, and I lost my chance to descend back to Mirroh before the heretics swarmed in. / If you care to, rest a moment and let me see to your Pokémon."),
         F("Back again? Sit, sit. The fire's warm and the Lord's mercy hasn't run dry yet."),
         F("There. Arceus keep you, Rainhawk. Come back down to me whenever you need mending. I will leave later when the mountain is clear.")),
])

SLIP_PORY = '''
script DR_MM_Slip_OnTransition {
    if (flag(FLAG_DR_MM_SUMMIT_DONE)) {
        clearflag(FLAG_DR_MM_HIDE_SLIP_PAIR)
    } else {
        setflag(FLAG_DR_MM_HIDE_SLIP_PAIR)
    }
    end
}

// Kimaris and Eden by the south altar: what they say here is the slip's own story, to be written with the user
script DR_MM_SlipPerson {
    end
}
'''
