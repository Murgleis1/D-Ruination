"""Eden's escape: the chapel after the blast and the return with the Opal (user 2026-12-04; the lines:
docs/ch1_eden_escape_final.md 2c/2d; bible 20, beat 2).
Owns, in PellucaTemplarHall: the objects whose scripts start DR_Escape_ (local ids 8 and 9, after the finale's seven,
tools/art/finale/finale_scene.py) and the scripts between // DR_ESCAPE begin/end.
  2c, the first visit after the blast (FLAG_DR_CHURCH_BLASTED, set in the lab's DR_Lab_Blast): Cadmus by the split, the
     cell's Templar by the rubble; the player walks up the aisle; Cadmus sends him down and leaves to send word.
  2d, up from the ice with the Opal (FLAG_DR_STATUE_AWAKENED, arriving by the ladder or the rope at (8,12)): Cadmus
     and the Templar waiting; the Opal shown; Cadmus sends him on to Ambrose and goes back to his lab.
  The Templar keeps watch over the split until the end of the chapter (hidden from the slip's return on).
Run: python3 tools/story/eden_escape.py"""
import json, os, re, sys
H = os.path.dirname(os.path.abspath(__file__)); R = os.path.normpath(os.path.join(H, '..', '..')); C = os.path.join(R, 'codebase')
sys.path.insert(0, os.path.join(R, 'tools', 'art', 'finale'))
import finale_scene as FS

def F(t):
    return 'format("%s")' % t.replace(' / ', '\\p').replace('"', '\\"')

PORT = {'Cadmus': 'CADMUS', 'Nomad': 'OSRID'}

def say(who, text, expr='NEUTRAL'):
    """a portrait line with its nameplate; the Templar (no portrait) keeps the label the cell scene gives him"""
    if who == 'Templar':
        return '    speakername("Templar")\n    msgbox(%s)\n    closemessage\n    speakername(NULL)\n' % F(text)
    return ('    showportrait(PORTRAIT_%s, PORTRAIT_EXPR_%s)\n    speakername("%s")\n    msgbox(%s)\n    closemessage\n'
            '    hideportrait\n    speakername(NULL)\n' % (PORT[who], expr, who, F(text)))

tell, mv, obj = FS.tell, FS.mv, FS.obj
P = 'OBJ_EVENT_ID_PLAYER'
CAD, TEMPLAR = 8, 9                      # after the finale's seven objects
CAD_2C, TEMPLAR_2C = (6, 10), (4, 9)     # Cadmus at the split's west edge; the Templar by the caved-in cell door
CAD_2D, TEMPLAR_2D = (7, 13), (9, 13)    # waiting either side of the arrival cell (8,12), just south of it
ESCAPE_OBJS = [
    obj('OBJ_EVENT_GFX_CADMUS', *CAD_2C, 'MOVEMENT_TYPE_FACE_RIGHT', 'DR_Escape_Person', 'FLAG_DR_HIDE_ESCAPE_CADMUS'),
    obj('OBJ_EVENT_GFX_TEMPLAR', *TEMPLAR_2C, 'MOVEMENT_TYPE_FACE_UP', 'DR_Escape_Templar', 'FLAG_DR_HIDE_ESCAPE_TEMPLAR'),
]

def church():
    o = '    lockall\n    setvar(VAR_TEMP_A, 3)\n    delay(20)\n'
    o += mv(P, 'walk_up * 7')                                   # up the aisle from the door (8,20) to (8,13)
    o += '    delay(10)\n' + mv(TEMPLAR, 'face_down') + mv(TEMPLAR, 'emote_exclamation_mark')
    o += say('Templar', "Rainhawk. Mind your step. The foundation has been shattered and you could fall through without a word into the abyss below.")
    o += mv(CAD, 'face_down')
    o += say('Cadmus', "Surely her explosives couldn't have been this strong. Maybe enough to collapse the jail, but-")
    o += mv(CAD, 'face_left')
    o += say('Templar', "No, Vizier. The blast tore through the back wall of the cell... and as you can see, it has compounded a large-scale collapse across the entire foundation of the chapel. / I had already left the room, thankfully, but I would assume in the aftermath of the blast that she took her Pokémon and all of her things. She likely slipped out the shattered wall in the back before the dust had even settled.")
    o += say('Nomad', "...To be fair, she said she wouldn't stay in a cell for long.")
    o += say('Templar', "There is nothing comedic about this. The explosion has opened a great chasm into some undiscovered icy hell below, and the air has turned to dead cold since the floor split. / This entire building could fall through at any moment.")
    o += mv(CAD, 'face_right') + '    delay(20)\n'
    o += say('Cadmus', "That girl's powder did not make these cracks. It only woke them. I saw them in the cell room this very morning... / The whole church has been sitting on a fault, and now we must see what is down there.")
    o += mv(CAD, 'face_down')
    o += say('Cadmus', "What say you, Rainhawk? I must send word to the Templar leadership at the Citadel. Can you descend a little ways and see what, if anything, lies down below?")
    o += say('Nomad', "...Cave exploration isn't really my speciality, but I can take a look.")
    o += say('Templar', "We've tied a rope off below, beside where you'll land. Just climb it when you want to come back up. I will watch over this area in the meantime to make sure no others come in and compound our problems.")
    o += say('Cadmus', "Take care down there. If you find nothing but ice, come straight back to us. I will return after I have sent for assistance.", 'SMILE')
    # Cadmus leaves the church: round the split and down the west side of the aisle, past the player
    o += mv(CAD, 'walk_down walk_right walk_down * 9') + '    playse(SE_EXIT)\n    removeobject(%d)\n' % CAD
    o += '    setflag(FLAG_DR_HIDE_ESCAPE_CADMUS)\n'
    o += mv(TEMPLAR, 'face_up')
    o += '    setflag(FLAG_DR_CHURCH_SCENE_DONE)\n    releaseall\n    end\n'
    return o

def opal():
    o = '    lockall\n    setvar(VAR_TEMP_A, 3)\n' + mv(P, 'face_down') + '    delay(20)\n'
    o += say('Cadmus', "By the beasts, what happened down there, Rainhawk? We heard the whole church groan beneath us, and then... was that singing?")
    o += say('Nomad', "I can scarcely believe it myself. There's a shrine below us, older than anything I've ever seen. A statue of Arceus, sealed in ice. / When I touched it, the ice melted away... and this fell from it.")
    o += '    playfanfare(MUS_OBTAIN_ITEM)\n' + tell("{PLAYER} showed them the Sparkling Opal.") + '    waitfanfare\n'
    o += say('Templar', "Arceus preserve us... A shrine to the Lord beneath our very floor, older than the church itself? Vizier, if this is what I think it is...")
    o += mv(CAD, 'face_right') + '    delay(16)\n' + mv(CAD, 'face_up')
    o += say('Cadmus', "Then it is not for us to analyse here. Archbishop Ambrose must see this with his own eyes as soon as possible... and from no hands but yours, Rainhawk. I will send another letter letting him know of these developments.")
    o += say('Nomad', "How convenient. It's only a little north of Mirroh, is it not?")
    o += say('Cadmus', "Essentially, yes. The Templar Citadel lies east of the fork on Route 13, past Mirroh. The Archbishop will not receive you until you have conquered Trial Baron Kimaris's team, however. Keep the Opal close, and speak of it to no one.")
    o += say('Cadmus', "Not quite the start to your journey I had in mind, but I suppose the circumstances could be worse. Tread carefully, Nomad Alban. I hope to see you again soon.", 'SMILE')
    # Cadmus goes back to his lab, down the west side of the aisle; the Templar keeps watch over the split
    o += mv(CAD, 'walk_down * 7') + '    playse(SE_EXIT)\n    removeobject(%d)\n' % CAD
    o += '    setflag(FLAG_DR_HIDE_ESCAPE_CADMUS)\n    setflag(FLAG_DR_OPAL_SHOWN)\n    releaseall\n    end\n'
    return o

HALL_PORY = '''// DR_ESCAPE begin (tools/story/eden_escape.py)
// Eden's escape (user 2026-12-04; lines: docs/ch1_eden_escape_final.md 2c/2d): the chapel after the blast, and the
// return with the Opal. VAR_TEMP_A: 1 the first visit after the blast, 2 up from the ice with the Opal, 3 running.
script DR_Escape_HallFlags {
    setflag(FLAG_DR_HIDE_ESCAPE_CADMUS)
    setflag(FLAG_DR_HIDE_ESCAPE_TEMPLAR)
    if (flag(FLAG_DR_CHURCH_BLASTED) && !flag(FLAG_DR_SLIP_DONE)) {
        clearflag(FLAG_DR_HIDE_ESCAPE_TEMPLAR)
        if (flag(FLAG_DR_STATUE_AWAKENED)) {
            setobjectxyperm(%(t)d, %(t2dx)d, %(t2dy)d)
            setobjectmovementtype(%(t)d, MOVEMENT_TYPE_FACE_UP)
        }
        if (!flag(FLAG_DR_CHURCH_SCENE_DONE)) {
            clearflag(FLAG_DR_HIDE_ESCAPE_CADMUS)
            setvar(VAR_TEMP_A, 1)
        } elif (flag(FLAG_DR_STATUE_AWAKENED) && !flag(FLAG_DR_OPAL_SHOWN)) {
            clearflag(FLAG_DR_HIDE_ESCAPE_CADMUS)
            setobjectxyperm(%(c)d, %(c2dx)d, %(c2dy)d)
            setobjectmovementtype(%(c)d, MOVEMENT_TYPE_FACE_UP)
            setvar(VAR_TEMP_A, 2)
        }
    }
}

script DR_Escape_Person {
    end
}

script DR_Escape_Templar {
    lock
    faceplayer
    speakername("Templar")
    if (flag(FLAG_DR_OPAL_SHOWN)) {
        msgbox(%(after)s)
    } else {
        msgbox(%(rope)s)
    }
    closemessage
    speakername(NULL)
    release
    end
}

script DR_Escape_Church {
%(church)s}

script DR_Escape_Opal {
%(opal)s}
// DR_ESCAPE end
'''

def set_block(path, block):
    s = open(path).read()
    s = re.sub(r'\n?// DR_ESCAPE begin.*?// DR_ESCAPE end\n', '\n', s, flags=re.S)
    if 'call(DR_Escape_HallFlags)' not in s:
        s = s.replace('    MAP_SCRIPT_ON_TRANSITION {\n', '    MAP_SCRIPT_ON_TRANSITION {\n        call(DR_Escape_HallFlags)\n', 1)
    for v, scr in ((1, 'DR_Escape_Church'), (2, 'DR_Escape_Opal')):
        if scr + '\n' not in s:
            s = s.replace('    MAP_SCRIPT_ON_FRAME_TABLE [\n', '    MAP_SCRIPT_ON_FRAME_TABLE [\n        VAR_TEMP_A, %d: %s\n' % (v, scr), 1)
    open(path, 'w').write(s.rstrip('\n') + '\n\n' + block)

def install():
    mj = os.path.join(C, 'data/maps/PellucaTemplarHall/map.json'); m = json.load(open(mj))
    finale = [o for o in m['object_events'] if o['script'].startswith(('DR_Hall_Return', 'DR_Finale_'))]
    other = [o for o in m['object_events'] if not o['script'].startswith(('DR_Hall_Return', 'DR_Finale_', 'DR_Escape_'))]
    assert len(finale) == 7 and not other, 'the chapel: the finale objects must come first, ids 1-7'
    m['object_events'] = finale + ESCAPE_OBJS
    json.dump(m, open(mj, 'w'), indent=2); open(mj, 'a').write('\n')
    block = HALL_PORY % {'t': TEMPLAR, 'c': CAD, 't2dx': TEMPLAR_2D[0], 't2dy': TEMPLAR_2D[1], 'c2dx': CAD_2D[0], 'c2dy': CAD_2D[1],
                         'after': F("No one goes down without the Vizier's leave. Not that many would care to."),
                         'rope': F("We've tied a rope off below, beside where you'll land. Just climb it when you want to come back up."),
                         'church': church(), 'opal': opal()}
    set_block(os.path.join(C, 'data/maps/PellucaTemplarHall/scripts.pory'), block)
    print('eden escape installed: chapel objects', len(m['object_events']))

if __name__ == '__main__':
    install()
