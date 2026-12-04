"""The Ancient Cormoria slip's story (user 2026-12-03; bible 20, 8e) and the landing in Pelluca's chapel.
Owns AncientCormoriaSlip's events (objects, triggers, weather) and scripts, and a marked block in PellucaTemplarHall
(its map.json objects named DR_Hall_Return*, its scripts between // DR_SLIP_RETURN begin/end).
  Arrival: Osrid, Kimaris and Eden by the south altar; Kimaris goes ahead north to scout; Osrid leads Eden by the
    hand (MOVEMENT_TYPE_DR_LEAD_BY_HAND: she walks behind him in place of his Pokemon).
  The way north: a sandstorm (Dreamstone Mysteries' Ancient Cormoria; its music, MUS_ROUTE113); wild Pokemon on the
    dunes (Cranidos, Kabuto, Archen, 5% Amaura); a Full Restore, a Max Revive, a King's Rock.
  The north wall's stairs: at their top the sandstorm stops and the music falls silent (FLAG_DR_SLIP_SILENT).
  The ambush on the neck: an Armaldo, its cry; the Shard flares; light closes round it, it changes, Armaldo-P's cry;
    it rushes in glowing. Eden wakes. The player picks three; the double beside Eden (her partner team by the
    starter she stole): Armaldo-P Lv 28, +1 Speed, no running or catching, its own intro and battle music.
    A loss: back to the stairs' top, the party healed, the Armaldo waiting again.
  After: it lunges; Kimaris's theme; Kimaris and Crowley on the west rock; the dark fireball; the Armaldo blasted off
    the neck. Kimaris's praise; Eden falls; Osrid's line; to the altar; the Shard; the flash; home: the split floor
    of Pelluca's chapel, where Cadmus and Ambrose stand (the chapter's last part is written next).
Run: python3 slip_scene.py   (dialogue: docs/slip_scene_draft.md)"""
import json, os, re
H = os.path.dirname(os.path.abspath(__file__)); R = os.path.normpath(os.path.join(H, '..', '..', '..')); C = os.path.join(R, 'codebase')

def F(t):
    return 'format("%s")' % t.replace(' / ', '\\p').replace('"', '\\"')

def says(who, text, portrait=None, expr='NEUTRAL'):
    out = ''
    if portrait:
        out += '    showportrait(PORTRAIT_%s, PORTRAIT_EXPR_%s)\n' % (portrait, expr)
    out += '    speakername("%s")\n    msgbox(%s)\n    closemessage\n' % (who, F(text))
    if portrait:
        out += '    hideportrait\n'
    return out + '    speakername(NULL)\n'

def tell(text):
    return '    msgbox(%s)\n    closemessage\n' % F(text)

def move(who, steps, wait=True):
    return '    applymovement(%s, moves(%s))\n' % (who, steps) + ('    waitmovement(0)\n' if wait else '')

def shake(n=20, d=4):
    return ('    setvar(VAR_0x8004, 2)\n    setvar(VAR_0x8005, 2)\n    setvar(VAR_0x8006, %d)\n'
            '    setvar(VAR_0x8007, %d)\n    special(ShakeCamera)\n    waitstate\n' % (n, d))

def show(lid, flag):
    return '    clearflag(%s)\n    addobject(%s)\n' % (flag, lid)

def hide(lid, flag):
    return '    removeobject(%s)\n    setflag(%s)\n' % (lid, flag)

# ---------------------------------------------------------------- the lines (draft: docs/slip_scene_draft.md)
L = dict(   # the user's lines (2026-12-03), with the fixes agreed: typos; "reckoning" and "the lands and beasts of
            # Cormoria before the Empire" for the modern words; boxes of more than four sentences split
    K1=("Kimaris", "Easy does it now, Master Alban. My instinct tells me we have slipped into Mt. Mirroh's distant "
        "past... though how far back exactly I could not tell you. But look at all this heat and sand... it must be "
        "more than a few centuries.", 'NEUTRAL'),
    O1=("Nomad", "Centuries? Your reckoning is off, necromancer. Mirroh was certainly a desert at one point... but it "
        "was hundreds of thousands of years ago.", 'NEUTRAL'),
    K2=("Kimaris", "Hmn. And how, pray tell, would you have knowledge of such things, Rainhawk? Was your previous "
        "occupation in life that of a time traveler?", 'SMILE'),
    O2=("Nomad", "If only. I had... access, let's say, to many old books growing up. Especially the musings of "
        "naturalists who speculated greatly about the lands and beasts of Cormoria before the Empire, and what they "
        "were like.", 'NEUTRAL'),
    K3=("Kimaris", "Touché. You may be far better read than I. Unusual for a Nomad, even one with a military "
        "background...", 'NEUTRAL'),
    K4=("Kimaris", "Moving on to more pertinent matters. I've noticed that shard of yours is humming like a struck "
        "bell... and something around here is resonating with it. It reminds me of the sense I get when I commune "
        "with the souls of the departed.", 'NEGATIVE'),
    K5=("Kimaris", "I'll scout around and see what waits for us in this area. I won't be long... and be careful with "
        "the girl. She's clearly hurt.", 'NEUTRAL'),
    O3=("Nomad", "Hmn... I can make better time without him, I think. I'm worried about Eden.", 'NEGATIVE'),
    O4=("Nomad", "I can feel something too from this shard... it feels as though it is resonating with something to "
        "the north. I'll head up that way.", 'NEUTRAL'),
    N1="{PLAYER} took Eden by the hand. She could barely keep her feet.",
    EDEN=("Nomad", "Eden's breathing is labored... She's barely conscious. I need to do something soon... or she may "
          "perish. I can't let that happen.", 'NEGATIVE'),
    N2="The Dreamstone Shard flared in {PLAYER}'s pack!",
    O5=("Nomad", "What's that... is it evolving? That isn't possible...!", 'NEGATIVE'),
    E1=("Eden", "Nomad...? What in the world is that thing?", 'NEGATIVE'),
    O6=("Nomad", "I don't know, but I'll protect you. Just stand back-", 'NEGATIVE'),
    E2=("Eden", "NO, let go of my hand, I can fight. Pilfer, out you come!", 'ANGER'),
    N3="Choose three of your Pokémon to fight beside Eden.",
    K6=("Kimaris", "Crowley, burn it now! Infernal Parade!", 'ANGER'),
    K7=("Kimaris", "Ohhh, who's the fiercest, most wonderful little legion of spooksters in all creation? You are, "
        "Crowley! Yes, you are!", 'SMILE'),
    K8=("Kimaris", "Are you both all right? I saw that beast drink in the shard's light and change before my eyes. "
        "Forgive me for leaving you to face it.", 'NEUTRAL'),
    E3=("Eden", "I'm fine... I'm only... so tired...", 'NEGATIVE'),
    O7=("Nomad", "Eden...! Don't lie down here, you need to stay awake!", 'NEGATIVE'),
    O8=("Nomad", "We need to get out of here right now. I don't know how much longer she can last.", 'NEGATIVE'),
    K9=("Kimaris", "Agreed. Crowley and I can feel a pull from the altar just ahead, the same as your shard's. Bring "
        "the shard out, Rainhawk.", 'NEUTRAL'),
    N5="{PLAYER} held the Dreamstone Shard out toward the altar.",
    N6="The altar blazed with the Shard's light!",
    K10=("Kimaris", "Oh for Giratina's sake, here the blasted light comes again! Rainhawk, grab the girl tight and hold "
         "on to me!", 'NEGATIVE'),
)
def line(k):
    v = L[k]
    if isinstance(v, str): return tell(v)
    who, text, expr = v
    portrait = {'Kimaris': 'KIMARIS', 'Eden': 'EDEN', 'Nomad': 'OSRID'}[who]
    return says(who, text, portrait, expr)

# ---------------------------------------------------------------- the slip's objects
EDEN, KIM_S, ARM, ARM_GLOW, PRIMAL, PRIMAL_GLOW, KIM_N, CROWLEY, FIREBALL, SPARK, SLUMP, PILFER = range(1, 13)
TF = {ARM: 'FLAG_TEMP_11', ARM_GLOW: 'FLAG_TEMP_12', PRIMAL: 'FLAG_TEMP_13', PRIMAL_GLOW: 'FLAG_TEMP_14',
      KIM_N: 'FLAG_TEMP_15', CROWLEY: 'FLAG_TEMP_16', FIREBALL: 'FLAG_TEMP_17', SPARK: 'FLAG_TEMP_18',
      KIM_S: 'FLAG_TEMP_19', SLUMP: 'FLAG_TEMP_1A', PILFER: 'FLAG_TEMP_1B'}

def obj(gfx, x, y, mv, script='0x0', flag='0', sight='0'):
    return {"graphics_id": gfx, "x": x, "y": y, "elevation": 3, "movement_type": mv, "movement_range_x": 0,
            "movement_range_y": 0, "trainer_type": "TRAINER_TYPE_NONE", "trainer_sight_or_berry_tree_id": sight,
            "script": script, "flag": flag}

OBJS = [
    obj('OBJ_EVENT_GFX_EDEN', 23, 50, 'MOVEMENT_TYPE_DR_LEAD_BY_HAND', 'DR_Slip_Eden', 'FLAG_DR_MM_HIDE_SLIP_PAIR'),
    obj('OBJ_EVENT_GFX_KIMARIS', 26, 50, 'MOVEMENT_TYPE_FACE_LEFT', 'DR_Slip_Kimaris', TF[KIM_S]),
    obj('OBJ_EVENT_GFX_DR_ARMALDO', 24, 9, 'MOVEMENT_TYPE_FACE_DOWN', flag=TF[ARM]),
    obj('OBJ_EVENT_GFX_DR_ARMALDO_GLOW', 24, 9, 'MOVEMENT_TYPE_FACE_DOWN', flag=TF[ARM_GLOW]),
    obj('OBJ_EVENT_GFX_DR_ARMALDO_PRIMAL', 24, 12, 'MOVEMENT_TYPE_FACE_DOWN', flag=TF[PRIMAL]),
    obj('OBJ_EVENT_GFX_DR_ARMALDO_PRIMAL_GLOW', 24, 9, 'MOVEMENT_TYPE_FACE_DOWN', flag=TF[PRIMAL_GLOW]),
    obj('OBJ_EVENT_GFX_KIMARIS', 20, 13, 'MOVEMENT_TYPE_FACE_RIGHT', flag=TF[KIM_N]),
    obj('OBJ_EVENT_GFX_SPECIES_SHINY(SPIRITOMB)', 21, 12, 'MOVEMENT_TYPE_FACE_RIGHT', flag=TF[CROWLEY]),
    obj('OBJ_EVENT_GFX_DR_DARK_FIREBALL', 22, 12, 'MOVEMENT_TYPE_FACE_RIGHT', flag=TF[FIREBALL]),
    obj('OBJ_EVENT_GFX_DR_IMPACT_DARK', 24, 12, 'MOVEMENT_TYPE_FACE_DOWN', flag=TF[SPARK]),
    obj('OBJ_EVENT_GFX_DR_EDEN_SLUMPED', 24, 14, 'MOVEMENT_TYPE_FACE_DOWN', flag=TF[SLUMP]),   # her legs give way (user 2026-12-03)
    obj('OBJ_EVENT_GFX_SPECIES_SHINY(THIEVUL)', 25, 14, 'MOVEMENT_TYPE_FACE_UP', flag=TF[PILFER]),   # Pilfer, out beside Eden (user 2026-12-03)
    obj('OBJ_EVENT_GFX_POKE_BALL', 47, 47, 'MOVEMENT_TYPE_LOOK_AROUND', 'Common_EventScript_FindItem', 'FLAG_DR_ITEM_SLIP_FULL_RESTORE', 'ITEM_FULL_RESTORE'),
    obj('OBJ_EVENT_GFX_POKE_BALL', 42, 28, 'MOVEMENT_TYPE_LOOK_AROUND', 'Common_EventScript_FindItem', 'FLAG_DR_ITEM_SLIP_MAX_REVIVE', 'ITEM_MAX_REVIVE'),
    obj('OBJ_EVENT_GFX_POKE_BALL', 5, 35, 'MOVEMENT_TYPE_LOOK_AROUND', 'Common_EventScript_FindItem', 'FLAG_DR_ITEM_SLIP_KINGS_ROCK', 'ITEM_KINGS_ROCK'),
]

def trig(x, y, var, val, script):
    return {"type": "trigger", "x": x, "y": y, "elevation": 3, "var": var, "var_value": str(val), "script": script}

TRIGS = ([trig(x, 13, 'VAR_TEMP_2', 0, 'DR_Slip_Ambush') for x in (23, 24, 25, 26)]
         + [trig(x, 15, 'VAR_TEMP_3', 0, 'DR_Slip_Silence') for x in (24, 25)]
         + [trig(x, 17, 'VAR_TEMP_3', 1, 'DR_Slip_Storm') for x in (24, 25)])

def per_x(cases):
    """a switch on the player's column on the neck (VAR_TEMP_0: 23-26)"""
    out = '    switch (var(VAR_TEMP_0)) {\n'
    for x in (23, 24, 25, 26):
        out += '        case %d:\n' % x + ''.join('    ' + l + '\n' for l in cases(x).rstrip('\n').split('\n'))
    return out + '    }\n'

def lid(n): return str(n)

PORY = '''// ============ DREAMSTONE RUINATION - the Ancient Cormoria slip (Chapter 1, 8e) ============
// Written by tools/art/ancient_cormoria/slip_scene.py (do not edit here). User 2026-12-03; bible 20.

mapscripts AncientCormoriaSlip_MapScripts {
    MAP_SCRIPT_ON_TRANSITION: DR_Slip_OnTransition
    MAP_SCRIPT_ON_FRAME_TABLE [
        VAR_TEMP_4, 0: DR_Slip_Intro
    ]
}

script DR_Slip_OnTransition {
    setflag(FLAG_DR_MM_HIDE_SLIP_PAIR)
    if (flag(FLAG_DR_MM_SUMMIT_DONE) && !flag(FLAG_DR_SLIP_DONE)) {
        clearflag(FLAG_DR_MM_HIDE_SLIP_PAIR)
        setflag(FLAG_TEMP_HIDE_FOLLOWER)        // Eden walks behind the player in place of their Pokemon
    }
%(hidden)s    if (flag(FLAG_DR_SLIP_INTRO_DONE)) {
        setflag(%(kims)s)
        getplayerxy(VAR_TEMP_0, VAR_TEMP_1)
        setobjectxyperm(%(eden)s, VAR_TEMP_0, VAR_TEMP_1)
    }
    if (flag(FLAG_DR_SLIP_SILENT)) {
        setweather(WEATHER_NONE)
        setvar(VAR_TEMP_3, 1)
    } else {
        setweather(WEATHER_SANDSTORM)
    }
    end
}

// ---- the arrival
script DR_Slip_Intro {
    setvar(VAR_TEMP_4, 1)
    if (flag(FLAG_DR_SLIP_INTRO_DONE) || !flag(FLAG_DR_MM_SUMMIT_DONE)) {
        end
    }
    lockall
    delay(40)
%(intro)s    setflag(FLAG_DR_SLIP_INTRO_DONE)
    releaseall
    end
}

script DR_Slip_Eden {
    lock
%(eden_line)s    release
    end
}

script DR_Slip_Kimaris {
    end
}

// ---- the north wall's stairs: the sandstorm stops, the music falls silent (and back again going down)
script DR_Slip_Silence {
    setvar(VAR_TEMP_3, 1)
    setflag(FLAG_DR_SLIP_SILENT)
    special(DrSlipFadeOutMusic)
    setweather(WEATHER_NONE)
    doweather
    end
}

script DR_Slip_Storm {
    setvar(VAR_TEMP_3, 0)
    clearflag(FLAG_DR_SLIP_SILENT)
    setweather(WEATHER_SANDSTORM)
    doweather
    playbgm(MUS_ROUTE113, FALSE)
    end
}

// ---- the ambush on the neck
script DR_Slip_Ambush {
    lockall
    setvar(VAR_TEMP_2, 1)
    getplayerxy(VAR_TEMP_0, VAR_TEMP_1)
    setobjectxyperm(%(arm)s, VAR_TEMP_0, 9)
    setobjectxyperm(%(armg)s, VAR_TEMP_0, 9)
    setobjectxyperm(%(primg)s, VAR_TEMP_0, 9)
    setobjectxyperm(%(prim)s, VAR_TEMP_0, 12)
    setobjectxyperm(%(spark)s, VAR_TEMP_0, 12)
%(ambush)s
    // the battle: three of the player's beside Eden's three (with three or fewer, all of them, no choosing:
    // the choosing screen would not let a smaller party confirm)
    setwildbattle(SPECIES_ARMALDO_PRIMAL, 28)
    createmon(1, 0, SPECIES_ARMALDO_PRIMAL, 28, ITEM_NONE, ITEM_POKE_BALL, NATURE_ADAMANT, 0, MON_MALE, 0, 0, 0, 0, 0, 0, 31, 31, 31, 31, 31, 31, MOVE_ROCK_SLIDE, MOVE_X_SCISSOR, MOVE_CRUSH_CLAW, MOVE_PROTECT)
    settotemboost(B_POSITION_OPPONENT_LEFT, 0, 0, 1)    // rabid: +1 Speed (user)
    setflag(FLAG_BATTLE_NO_RUNNING_CATCHING)
    setflag(FLAG_DR_STORY_BATTLE)
    specialvar(VAR_RESULT, CountPartyNonEggMons)
    if (var(VAR_RESULT) > 3) {
        setvar(VAR_RESULT, 0)
        while (var(VAR_RESULT) == 0) {
            special(SavePlayerParty)
            fadescreen(FADE_TO_BLACK)
            special(ChooseHalfPartyForBattle)
            waitstate
            if (var(VAR_RESULT) == 0) {
                special(LoadPlayerParty)
                fadescreen(FADE_FROM_BLACK)
            }
        }
        if (var(VAR_UNUSED_0x4083) == 2) {
            multi_wild(PARTNER_DR_EDEN_SLIP_2)
        } elif (var(VAR_UNUSED_0x4083) == 3) {
            multi_wild(PARTNER_DR_EDEN_SLIP_3)
        } else {
            multi_wild(PARTNER_DR_EDEN_SLIP_1)
        }
    } else {
        if (var(VAR_UNUSED_0x4083) == 2) {
            multi_fixed_wild(PARTNER_DR_EDEN_SLIP_2)
        } elif (var(VAR_UNUSED_0x4083) == 3) {
            multi_fixed_wild(PARTNER_DR_EDEN_SLIP_3)
        } else {
            multi_fixed_wild(PARTNER_DR_EDEN_SLIP_1)
        }
    }
    clearflag(FLAG_BATTLE_NO_RUNNING_CATCHING)
    clearflag(FLAG_DR_STORY_BATTLE)
    specialvar(VAR_RESULT, GetBattleOutcome)
    if (var(VAR_RESULT) != B_OUTCOME_WON) {
        goto(DR_Slip_Retry)
    }
    lockall
    getplayerxy(VAR_TEMP_0, VAR_TEMP_1)
%(after)s
    end
}

// A loss: back to the top of the stairs, the party healed, the Armaldo waiting again (user: "unless you have a better idea")
script DR_Slip_Retry {
    lockall
    fadescreen(FADE_TO_BLACK)
    special(HealPlayerParty)
%(retry)s    fadescreen(FADE_FROM_BLACK)
    releaseall
    end
}
'''

def intro():
    o = move(KIM_S, 'face_left') + move('OBJ_EVENT_ID_PLAYER', 'face_right')
    o += line('K1') + line('O1') + line('K2') + line('O2') + line('K3') + line('K4') + line('K5')
    o += move(KIM_S, 'walk_faster_up * 8')                     # he runs ahead (user)
    o += hide(KIM_S, TF[KIM_S])
    o += move('OBJ_EVENT_ID_PLAYER', 'face_up') + line('O3') + line('O4')     # Osrid, to himself
    o += move('OBJ_EVENT_ID_PLAYER', 'face_left') + move(EDEN, 'face_right')
    o += '    playse(SE_SELECT)\n' + line('N1')
    o += move('OBJ_EVENT_ID_PLAYER', 'face_up')
    return o

def ambush():
    o = move('OBJ_EVENT_ID_PLAYER', 'face_up')
    o += '    playse(SE_M_ROCK_THROW)\n' + show(ARM, TF[ARM]) + move(ARM, 'jump_in_place_down')
    o += '    playmoncry(SPECIES_ARMALDO, CRY_MODE_ENCOUNTER)\n    waitmoncry\n'
    o += move('OBJ_EVENT_ID_PLAYER', 'emote_exclamation_mark')
    o += '    playse(SE_M_DETECT)\n' + line('N2') + line('O5')
    # the light closes round it: it flickers between itself and its glow, faster, then changes in a flash
    for d in (12, 10, 8, 6, 4):
        o += '    removeobject(%d)\n' % ARM + show(ARM_GLOW, TF[ARM_GLOW]) + '    delay(%d)\n' % d
        o += '    removeobject(%d)\n' % ARM_GLOW + show(ARM, TF[ARM]) + '    delay(%d)\n' % d
    o += '    playse(SE_M_TELEPORT)\n    fadescreenspeed(FADE_TO_WHITE, 2)\n'
    o += hide(ARM, TF[ARM]) + show(PRIMAL_GLOW, TF[PRIMAL_GLOW])
    o += '    fadescreenspeed(FADE_FROM_WHITE, 2)\n'
    o += '    playmoncry(SPECIES_ARMALDO_PRIMAL, CRY_MODE_ROAR_1)\n' + shake(16, 3) + '    waitmoncry\n'
    o += move(PRIMAL_GLOW, 'walk_faster_down * 3')
    o += move(EDEN, 'face_up') + move(EDEN, 'emote_exclamation_mark')
    o += line('E1') + line('O6') + line('E2')
    # Pilfer comes out and stands beside them both (user): by Eden, on the side away from the neck's edge
    o += '    copyvar(VAR_TEMP_5, VAR_TEMP_1)\n    addvar(VAR_TEMP_5, 1)\n'          # Eden's row, behind the player
    o += per_x(lambda x: '    setobjectxyperm(%d, %d, VAR_TEMP_5)\n' % (PILFER, x + 1 if x < 26 else x - 1))
    o += '    playse(SE_BALL_OPEN)\n' + show(PILFER, TF[PILFER])
    o += '    playmoncry(SPECIES_THIEVUL, CRY_MODE_NORMAL)\n    waitmoncry\n'
    o += line('N3')
    return o

def kimaris_over(x):
    """Kimaris jumps down off the west rock and comes to stand beside the player; Crowley floats after him"""
    k = 'jump_2_right' + (' walk_right * %d' % (x - 23) if x > 23 else '') + ' face_right'
    c = ('jump_right' if x == 23 else 'jump_2_right' + (' walk_right * %d' % (x - 24) if x > 24 else '')) + ' face_right'
    return move(KIM_N, k, False) + move(CROWLEY, c, False) + '    waitmovement(%d)\n    waitmovement(%d)\n' % (KIM_N, CROWLEY)

def after():
    o = hide(PRIMAL_GLOW, TF[PRIMAL_GLOW]) + show(PRIMAL, TF[PRIMAL])
    o += '    delay(30)\n' + move(PRIMAL, 'walk_in_place_slow_down')
    o += '    playmoncry(SPECIES_ARMALDO_PRIMAL, CRY_MODE_ROAR_2)\n' + move(PRIMAL, 'jump_in_place_down') + '    waitmoncry\n'
    o += move('OBJ_EVENT_ID_PLAYER', 'emote_exclamation_mark')
    o += '    playbgm(MUS_DR_KIMARIS, FALSE)\n' + line('K6')
    o += '    playse(SE_M_TELEPORT)\n' + show(KIM_N, TF[KIM_N]) + show(CROWLEY, TF[CROWLEY])
    o += '    playmoncry(SPECIES_SPIRITOMB, CRY_MODE_NORMAL)\n    delay(20)\n'
    o += '    playse(SE_M_SACRED_FIRE)\n' + show(FIREBALL, TF[FIREBALL])
    o += per_x(lambda x: move(FIREBALL, 'walk_faster_right * %d' % (x - 23)) if x > 23 else '    delay(4)\n')
    o += hide(FIREBALL, TF[FIREBALL]) + '    playse(SE_M_EXPLOSION)\n' + show(SPARK, TF[SPARK]) + shake(12, 4)
    o += hide(SPARK, TF[SPARK])
    o += '    playmoncry(SPECIES_ARMALDO_PRIMAL, CRY_MODE_FAINT)\n' + move(PRIMAL, 'lock_facing_direction jump_2_right jump_2_right')
    o += hide(PRIMAL, TF[PRIMAL]) + '    waitmoncry\n    playse(SE_M_STRENGTH)\n' + shake(6, 2)
    # Kimaris jumps down and comes over (user: "yes to ... Kimaris jumping down")
    o += per_x(kimaris_over)
    o += move('OBJ_EVENT_ID_PLAYER', 'face_left') + line('K7')
    # Crowley hops about, happy at the praise (an action, no words)
    o += '    playmoncry(SPECIES_SPIRITOMB, CRY_MODE_NORMAL)\n' + move(CROWLEY, 'jump_in_place_right jump_in_place_right') + '    waitmoncry\n'
    o += line('K8')
    o += move(EDEN, 'walk_in_place_slow_down') + line('E3')
    # her legs give way: she sinks down where she stands (her slumped frame); Pilfer back into his ball
    o += ('    copyvar(VAR_TEMP_5, VAR_TEMP_1)\n    addvar(VAR_TEMP_5, 1)\n'
          '    setobjectxyperm(%d, VAR_TEMP_0, VAR_TEMP_5)\n    removeobject(%d)\n' % (SLUMP, EDEN))
    o += show(SLUMP, TF[SLUMP]) + '    playse(SE_FALL)\n'
    o += '    playse(SE_BALL)\n' + hide(PILFER, TF[PILFER])
    o += move('OBJ_EVENT_ID_PLAYER', 'face_down') + line('O7')
    o += move('OBJ_EVENT_ID_PLAYER', 'face_left') + line('O8') + line('K9')
    # to the north altar, in the dark (Eden cannot walk now), then the Shard
    o += '    fadescreen(FADE_TO_BLACK)\n'
    o += per_x(lambda x: move('OBJ_EVENT_ID_PLAYER', ('walk_fast_right * %d ' % (24 - x) if x < 24 else '') +
                              ('walk_fast_left * %d ' % (x - 24) if x > 24 else '') + 'walk_fast_up * 6 face_up'))
    o += '    setobjectxy(%d, 23, 7)\n    setobjectxy(%d, 25, 7)\n    setobjectxy(%d, 26, 7)\n' % (SLUMP, KIM_N, CROWLEY)
    o += move(KIM_N, 'face_up') + move(CROWLEY, 'face_up')
    o += '    fadescreen(FADE_FROM_BLACK)\n'
    o += line('N5') + '    playse(SE_M_DETECT)\n    fadescreenspeed(FADE_TO_WHITE, 4)\n    fadescreenspeed(FADE_FROM_WHITE, 4)\n'
    o += line('N6') + move(KIM_N, 'face_left') + line('K10')
    o += '    playse(SE_M_TELEPORT)\n' + shake(20, 3)
    o += ('    setflag(FLAG_DR_SLIP_DONE)\n    clearflag(FLAG_DR_SLIP_SILENT)\n    savebgm(MUS_DUMMY)\n'
          '    delay(40)\n    warpwhitefade(MAP_PELLUCA_TEMPLAR_HALL, 8, 13)\n    waitstate\n    releaseall\n')
    return o

def retry():
    o = '    removeobject(%d)\n    setflag(%s)\n    removeobject(%d)\n    setflag(%s)\n' % (PRIMAL_GLOW, TF[PRIMAL_GLOW], PRIMAL, TF[PRIMAL])
    o += '    removeobject(%d)\n    setflag(%s)\n' % (PILFER, TF[PILFER])
    o += move('OBJ_EVENT_ID_PLAYER', 'walk_fast_down * 2 face_up')
    o += '    getplayerxy(VAR_TEMP_0, VAR_TEMP_1)\n    setobjectxy(%d, VAR_TEMP_0, VAR_TEMP_1)\n' % EDEN
    o += move(EDEN, 'face_up') + '    setvar(VAR_TEMP_2, 0)\n'
    return o

def pory():
    hidden = ''.join('    setflag(%s)\n' % f for k, f in TF.items() if k != KIM_S)
    return PORY % dict(hidden=hidden, kims=TF[KIM_S], eden=EDEN, intro=intro(), eden_line=line('EDEN'),
                       arm=ARM, armg=ARM_GLOW, primg=PRIMAL_GLOW, prim=PRIMAL, spark=SPARK, ambush=ambush(),
                       after=after(), retry=retry())

# ---------------------------------------------------------------- Pelluca's chapel: the landing
HALL_OBJS = [
    obj('OBJ_EVENT_GFX_CADMUS', 6, 10, 'MOVEMENT_TYPE_FACE_RIGHT', 'DR_Hall_Return_Person', 'FLAG_DR_HIDE_HALL_RETURN'),
    obj('OBJ_EVENT_GFX_AMBROSE', 10, 10, 'MOVEMENT_TYPE_FACE_LEFT', 'DR_Hall_Return_Person', 'FLAG_DR_HIDE_HALL_RETURN'),
    obj('OBJ_EVENT_GFX_KIMARIS', 9, 13, 'MOVEMENT_TYPE_FACE_UP', 'DR_Hall_Return_Person', 'FLAG_DR_HIDE_HALL_RETURN'),
    obj('OBJ_EVENT_GFX_DR_EDEN_SLUMPED', 7, 13, 'MOVEMENT_TYPE_FACE_DOWN', 'DR_Hall_Return_Person', 'FLAG_DR_HIDE_HALL_RETURN'),
]
HALL_PORY = '''// DR_SLIP_RETURN begin (tools/art/ancient_cormoria/slip_scene.py)
// Home from the slip (user 2026-12-03): Cadmus and Ambrose at the split floor, discussing the ice chamber; Osrid,
// Kimaris and Eden appear beside them. The chapter's last part is written next with the user.
script DR_Hall_Return_Flags {
    setflag(FLAG_DR_HIDE_HALL_RETURN)
    if (flag(FLAG_DR_SLIP_DONE)) {
        clearflag(FLAG_DR_HIDE_HALL_RETURN)
    }
}

script DR_Hall_Return_Person {
    end
}
// DR_SLIP_RETURN end
'''

def install():
    p = os.path.join(C, 'data/maps/AncientCormoriaSlip/map.json'); m = json.load(open(p))
    m['weather'] = 'WEATHER_SANDSTORM'; m['music'] = 'MUS_ROUTE113'
    m['object_events'] = OBJS; m['coord_events'] = TRIGS
    json.dump(m, open(p, 'w'), indent=2); open(p, 'a').write('\n')
    open(os.path.join(C, 'data/maps/AncientCormoriaSlip/scripts.pory'), 'w').write(pory())
    # the chapel
    p = os.path.join(C, 'data/maps/PellucaTemplarHall/map.json'); m = json.load(open(p))
    m['object_events'] = [o for o in m['object_events'] if o.get('script') != 'DR_Hall_Return_Person'] + HALL_OBJS
    json.dump(m, open(p, 'w'), indent=2); open(p, 'a').write('\n')
    p = os.path.join(C, 'data/maps/PellucaTemplarHall/scripts.pory'); s = open(p).read()
    s = re.sub(r'\n?// DR_SLIP_RETURN begin.*?// DR_SLIP_RETURN end\n', '\n', s, flags=re.S)
    if 'call(DR_Hall_Return_Flags)' not in s:
        s = s.replace('    MAP_SCRIPT_ON_TRANSITION {\n', '    MAP_SCRIPT_ON_TRANSITION {\n        call(DR_Hall_Return_Flags)\n', 1)
    s = s.rstrip('\n') + '\n\n' + HALL_PORY
    open(p, 'w').write(s)
    print('slip scene installed')

if __name__ == '__main__':
    install()
