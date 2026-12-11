"""Mt. Mirroh, Beat 8: the people layer and the scenes, written into the built maps (idempotent: run again after any
rebuild of the maps). Placements: placements.py. Lines and teams: docs/mt_mirroh_trainers_draft.md v3 (the user's).

Exterior: the lookout (Hesketh) in front of the cave mouth; beaten, he flees inside.
1F: Gunilda, Wystan, Duncan, Corvin; 8a, the torture by the old Peak exit: Lonnie and Isolde over the kneeling
Beads cultist, a double battle, they run up to the Peak, and the captive gets up (the kneeling object swapped for
the standing one, user 2026-12-01) and speaks B1, B2.
Nameplates (bible 20's rule): none on the acolytes' and trainers' own lines; role labels in the multi-speaker scene.
"""
import json, os, re

C = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', '..', '..', 'codebase'))
TAG = 'DR_MT_MIRROH_PEOPLE'
FACE = {'D': 'MOVEMENT_TYPE_FACE_DOWN', 'U': 'MOVEMENT_TYPE_FACE_UP', 'L': 'MOVEMENT_TYPE_FACE_LEFT',
        'R': 'MOVEMENT_TYPE_FACE_RIGHT'}


def obj(key, gfx, x, y, f, script, flag='0', sight=0):
    return {'key': key, 'graphics_id': 'OBJ_EVENT_GFX_' + gfx, 'x': x, 'y': y, 'elevation': 3,
            'movement_type': FACE[f], 'movement_range_x': 0, 'movement_range_y': 0,
            'trainer_type': 'TRAINER_TYPE_NORMAL' if sight else 'TRAINER_TYPE_NONE',
            'trainer_sight_or_berry_tree_id': str(sight), 'script': script, 'flag': flag}


def trig(x, y, script, var='VAR_TEMP_1'):
    return {'type': 'trigger', 'x': x, 'y': y, 'elevation': 0, 'var': var, 'var_value': '0', 'script': script}


def F(t):
    """the draft's text: '/' marks a page break"""
    return 'format("%s")' % t.replace(' / ', '\\p').replace('"', '\\"')


# ---------------------------------------------------------------- the exterior
EXT_OBJS = [obj('LOOKOUT', 'DR_ACOLYTE_M', 13, 11, 'D', 'DR_MM_Lookout', 'FLAG_DR_MM_LOOKOUT_FLED', sight=3)]
EXT_PORY = '''
script DR_MM_Lookout {
    trainerbattle_single(TRAINER_DR_MIRROH_LOOKOUT_HESKETH, %s, %s, DR_MM_Lookout_Flee)
    goto(DR_MM_Lookout_Flee)
}

script DR_MM_Lookout_Flee {
    lockall
    msgbox(%s)
    closemessage
    applymovement(LOCALID_MM_LOOKOUT, moves(face_up walk_fast_up))
    waitmovement(0)
    playse(SE_EXIT)
    removeobject(LOCALID_MM_LOOKOUT)
    setflag(FLAG_DR_MM_LOOKOUT_FLED)
    releaseall
    end
}
''' % (F("Halt, masked one. Mt. Mirroh belongs to the Sword now. If you've come up here knowing that, then you must be "
         "ready to die!"),
       F("Curse you!"),
       F("Shit, you're strong. This can't be happening. The others need to hear of this. Don't come any closer!"))

# ---------------------------------------------------------------- 1F
ONE_OBJS = [
    obj('GUNILDA', 'DR_ACOLYTE', 44, 40, 'R', 'DR_MM_Gunilda', sight=2),
    obj('WYSTAN', 'DR_SCHOLAR', 49, 31, 'L', 'DR_MM_Wystan', sight=3),
    obj('DUNCAN', 'DR_ADVENTURER', 16, 25, 'D', 'DR_MM_Duncan', sight=2),
    obj('CORVIN', 'DR_ACOLYTE_M', 29, 14, 'D', 'DR_MM_Corvin', sight=1),
    obj('LONNIE', 'DR_ACOLYTE_M', 45, 3, 'R', 'DR_MM_Torturer', 'FLAG_DR_MM_TORTURE_DONE'),
    obj('CAPTIVE_KNEEL', 'DR_BEADS_M_KNEEL', 46, 3, 'D', 'DR_MM_CaptiveKneel', 'FLAG_DR_MM_TORTURE_DONE'),
    obj('ISOLDE', 'DR_ACOLYTE', 47, 3, 'L', 'DR_MM_Torturer', 'FLAG_DR_MM_TORTURE_DONE'),
    obj('CAPTIVE_UP', 'DR_BEADS_M', 46, 3, 'L', 'DR_MM_Captive', 'FLAG_DR_MM_HIDE_CAPTIVE_UP'),
]
# the only way into the east end of the top band (the torture, the Peak exit) crosses x 42, rows 2-5
ONE_TRIGS = [trig(42, y, 'DR_MM_TortureTrigger') for y in (2, 3, 4, 5)]
# the Peak exit (54,1) is reached only from (54,2): without the Shard, Osrid turns back (user 2026-12-02)
ONE_TRIGS.append(trig(54, 2, 'DR_MM_ExitGate'))
ONE_BG = {(4, 2): 'DR_MM_Rubble'}      # the rubble at the old Peak exit: the Shard


def trainer(name, const, intro, lose, after):
    return '''
script DR_MM_%s {
    trainerbattle_single(%s, %s, %s)
    msgbox(%s, MSGBOX_AUTOCLOSE)
    end
}
''' % (name, const, F(intro), F(lose), F(after))


B2 = "Go... I'll find my own way down. I'm no friend of yours, but I hate the Sword. Do what you must."
ONE_PORY = ''.join([
    trainer('Gunilda', 'TRAINER_DR_MIRROH_ACOLYTE_GUNILDA',
            "So you're the little bastard our lookout was shrieking about. If I put you down right here, they'll make "
            "me a Cardinal!", "No... no, no! I don't want to die!",
            "Go ahead and climb. All that awaits you is a slow, merciless death. Such is the way of the Sword of Ruin."),
    trainer('Corvin', 'TRAINER_DR_MIRROH_ACOLYTE_CORVIN',
            "The Cardinal wants this cave picked clean... and you're in my way, churl!",
            "Losing here like this... I might as well be dead.",
            "We've turned over every rock from here to the bridges. Whatever it is, it's well hidden. Not that it "
            "matters now..."),
    trainer('Wystan', 'TRAINER_DR_MIRROH_SCHOLAR_WYSTAN',
            "Mind where you tread! Some of these crystals were growing before the Empire was founded. They're "
            "priceless!", "Oh, you made me drop my notes!",
            "Those hooded invaders keep smashing the formations, hunting for something that sounds like a mineral. "
            "Barbaric beyond belief."),
    trainer('Duncan', 'TRAINER_DR_MIRROH_ADVENTURER_DUNCAN',
            "I came up to see the ice falls and found the whole mountain crawling with insane cultists. I'm in a foul "
            "mood, friend.", "Fair enough. At least you aren't one of them.",
            "I'm heading down at first light. Whatever those devils are after, I want no part of it."),
    '''
script DR_MM_1F_OnTransition {
    if (flag(FLAG_DR_MM_TORTURE_DONE) && !flag(FLAG_DR_MM_SUMMIT_DONE)) {
        clearflag(FLAG_DR_MM_HIDE_CAPTIVE_UP)
    } else {
        setflag(FLAG_DR_MM_HIDE_CAPTIVE_UP)
    }
    end
}

// 8a: crossing into the east end of the top band, the player comes upon the torture
script DR_MM_TortureTrigger {
    if (flag(FLAG_DR_MM_TORTURE_DONE)) {
        end
    }
    lockall
    applymovement(OBJ_EVENT_ID_PLAYER, moves(face_right))
    waitmovement(0)
    delay(16)
    speakername("Acolyte")
    msgbox(%(T1)s)
    speakername("Beads Cultist")
    msgbox(%(T2)s)
    closemessage
    applymovement(LOCALID_MM_ISOLDE, moves(emote_exclamation_mark))
    waitmovement(0)
    speakername("Acolyte")
    msgbox(%(T3)s)
    closemessage
    applymovement(LOCALID_MM_LONNIE, moves(face_left))
    waitmovement(0)
    speakername("Lonnie")
    msgbox(%(T4)s)
    closemessage
    speakername(NULL)
    trainerbattle_two_trainers(TRAINER_DR_MIRROH_TORTURER_LONNIE, %(T5a)s, TRAINER_DR_MIRROH_TORTURER_ISOLDE, %(T5b)s)
    // they run up to the Peak: Isolde along the top row, Lonnie round the captive
    applymovement(LOCALID_MM_ISOLDE, moves(walk_fast_right * 7 walk_fast_up * 2))
    applymovement(LOCALID_MM_LONNIE, moves(walk_fast_down walk_fast_right * 6 walk_fast_up walk_fast_right * 3 walk_fast_up * 2))
    waitmovement(LOCALID_MM_ISOLDE)
    removeobject(LOCALID_MM_ISOLDE)
    waitmovement(LOCALID_MM_LONNIE)
    playse(SE_EXIT)
    removeobject(LOCALID_MM_LONNIE)
    delay(30)
    // the captive gets up (user 2026-12-01)
    removeobject(LOCALID_MM_CAPTIVE_KNEEL)
    addobject(LOCALID_MM_CAPTIVE_UP)
    clearflag(FLAG_DR_MM_HIDE_CAPTIVE_UP)
    delay(20)
    applymovement(LOCALID_MM_CAPTIVE_UP, moves(face_left))
    waitmovement(0)
    speakername("Beads Cultist")
    msgbox(%(B1)s)
    msgbox(%(B2)s)
    closemessage
    speakername(NULL)
    setflag(FLAG_DR_MM_TORTURE_DONE)
    releaseall
    end
}

// spoken to before the trigger (not reachable in practice: the trigger line comes first)
script DR_MM_Torturer {
    end
}

script DR_MM_CaptiveKneel {
    end
}

script DR_MM_Captive {
    lock
    faceplayer
    msgbox(%(B2)s, MSGBOX_AUTOCLOSE)
    release
    end
}

// The rubble at the old Peak exit: the Dreamstone Shard (user 2026-12-02: Osrid's words, the item's description)
script DR_MM_Rubble {
    lockall
    if (flag(FLAG_DR_MM_SHARD_FOUND)) {
        msgbox(format("A small pile of rubble."), MSGBOX_AUTOCLOSE)
        releaseall
        end
    }
    msgbox(format("A small pile of rubble.\\pSomething glints faintly between the stones."))
    closemessage
    showportrait(PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL)
    speakername("Nomad")
    msgbox(%(SH)s)
    closemessage
    hideportrait
    speakername(NULL)
    giveitem(ITEM_DREAMSTONE_SHARD)
    setflag(FLAG_DR_MM_SHARD_FOUND)
    completesubquest(QUEST_CORMORS_LEGACY, LEGACY_STEP_FIRST_SHARD)
    releaseall
    end
}

// The Peak exit without the Shard: Osrid turns back (user 2026-12-02)
script DR_MM_ExitGate {
    if (flag(FLAG_DR_MM_SHARD_FOUND)) {
        end
    }
    lockall
    applymovement(OBJ_EVENT_ID_PLAYER, moves(face_up))
    waitmovement(0)
    showportrait(PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL)
    speakername("Nomad")
    msgbox(%(GATE)s)
    closemessage
    hideportrait
    speakername(NULL)
    applymovement(OBJ_EVENT_ID_PLAYER, moves(walk_down))
    waitmovement(0)
    releaseall
    end
}
''' % {'T1': F("Talk, heretic. Where is Goma sending her best men?"),
       'T2': F("...Silversun... the palace... the Regent-Queen..."),
       'T3': F("Hurry it up, Lonnie, we've company. It's that masked freak the lookout was raving on about."),
       'T4': F("You picked a poor time to come calling, whelp. Two blades are better than one. Let's see you fight "
               "us both at once!"),
       'T5a': F("Fall back!"), 'T5b': F("The Cardinal needs to know... this one isn't normal!"),
       'B1': F("By the Fire, I thought I was going to die there. They took the girl I came up with... the new "
               "recruit, Eden. / The Cardinal dragged her up to the summit by her hair as an offering, he said. I "
               "don't know what for... he can't do anything without the shard, so why..."),
       'B2': F(B2),
       'SH': F("This pink light... I feel a strange warmth. Could it be...? Let me just get my hand on it... there!"),
       'GATE': F("Wait... I think I just saw something glinting in the rubble at the far end of this passage. I should "
                 "go investigate before climbing any higher up Mt. Mirroh.")},
])

MAPS = {
    'MtMirrohExterior': (EXT_OBJS, [], EXT_PORY, None),
    'MirrohInterior_1F': (ONE_OBJS, ONE_TRIGS, ONE_PORY, 'DR_MM_1F_OnTransition'),
}
BGS = {'MirrohInterior_1F': ONE_BG}


def _later_maps():
    import peak_scene as PS
    MAPS['MirrohPeak'] = (PS.PEAK_OBJS, PS.PEAK_TRIGS, PS.PEAK_PORY, 'DR_MM_Peak_OnTransition')
    # the slip has its own story now: tools/art/ancient_cormoria/slip_scene.py owns its objects and scripts (2026-12-03)


def install():
    _later_maps()
    lays = {l['id']: l for l in json.load(open('%s/data/layouts/layouts.json' % C))['layouts'] if 'id' in l}
    for name, (objs, trigs, pory, on_transition) in MAPS.items():
        p = '%s/data/maps/%s/map.json' % (C, name)
        m = json.load(open(p))
        lay = lays[m['layout']]
        blk = open('%s/%s' % (C, lay['blockdata_filepath']), 'rb').read()
        W = lay['width']
        elev = lambda x, y: int.from_bytes(blk[(y * W + x) * 2:(y * W + x) * 2 + 2], 'little') >> 12
        ours = {o['script'] for o in objs} | {'DR_MM_Torturer', 'DR_MM_CaptiveKneel', 'DR_MM_Captive'}
        new = []
        for o in objs:
            o = dict(o)
            o.pop('key')
            e = elev(o['x'], o['y'])
            o['elevation'] = o.pop('force_elev', None) or (e if 0 < e < 15 else 3)
            new.append(o)
        # (2026-12-11) in place: each of our objects keeps its slot, so objects placed by other tools after ours
        # (the TM balls) don't shift our local ids on a rerun; ours that are gone are dropped, new ones appended
        mine = {}
        for o in new: mine.setdefault(o['script'], []).append(o)
        out = []
        for o in m['object_events']:
            if mine.get(o['script']): out.append(mine[o['script']].pop(0))
            elif o['script'] not in ours: out.append(o)
        out += [o for l in mine.values() for o in l]
        m['object_events'] = out
        idx = {id(o): i + 1 for i, o in enumerate(out)}
        sets = '\n'.join('    .set LOCALID_MM_%s, %d' % (k['key'], idx[id(o)]) for k, o in zip(objs, new))
        tscripts = {t['script'] for t in trigs}
        m['coord_events'] = [c for c in m.get('coord_events', []) if c.get('script') not in tscripts]
        for t in trigs:
            t = dict(t)
            e = elev(t['x'], t['y'])
            t['elevation'] = e if 0 < e < 15 else 3
            m['coord_events'].append(t)
        for b in m.get('bg_events', []):
            if (b['x'], b['y']) in BGS.get(name, {}):
                b['script'] = BGS[name][(b['x'], b['y'])]
        json.dump(m, open(p, 'w'), indent=2)
        open(p, 'a').write('\n')
        p = '%s/data/maps/%s/scripts.pory' % (C, name)
        s = open(p).read()
        s = re.sub(r'\n// %s begin.*?// %s end\n' % (TAG, TAG), '\n', s, flags=re.S).rstrip('\n') + '\n'
        if on_transition:
            s = re.sub(r'mapscripts %s_MapScripts\s*\{[^}]*\}' % name,
                       'mapscripts %s_MapScripts {\n    MAP_SCRIPT_ON_TRANSITION: %s\n}' % (name, on_transition), s, count=1)
        block = 'raw `\n%s\n`\n%s' % (sets, pory)
        s += '\n// %s begin (tools/art/mt_mirroh/people/build_people.py; do not edit here)\n%s// %s end\n' % (TAG, block, TAG)
        open(p, 'w').write(s)
        print(name, len(objs), 'objects,', len(trigs), 'triggers')


if __name__ == '__main__':
    install()
