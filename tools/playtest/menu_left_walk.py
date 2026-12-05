"""YES/NO and choice menus moved left of the portrait (user 2026-12-05): "Lets move the Yes no box and also when you
get item choices from portrait characters to the left and see how it looks".

Plays, through the real message box on Pelluca's square (dr_runscript):
  1. Ambrose's reliquary offer from TemplarCathedralStudy as written (message + dynmultistack(19, 0, ...)).
  2. Cadmus asking a YES/NO question (test line).
  3. A portrait speaker with a long tab name ("Archbishop Ambrose") asking YES/NO: the box steps up two rows. (No
     portrait's own name is that long; showportrait sets the tab to the portrait's name, so speakername comes after.)
  4. A YES/NO with no portrait (control: stays where it always was).
Each frame is taken with the menu open. Writes assets/textbox_reference/ingame_menus_left.png."""
import os, sys, gzip
sys.path.insert(0, '/home/claude/scratch/dorm'); sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from walklib import GBA
from dr_warp import warp
from dr_runscript import run_script
from PIL import Image, ImageDraw
C = '/home/claude/repo/codebase/'

SCRIPT = r'''
	lockall
	speakername SA
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEUTRAL
	message TA
	waitmessage
	dynmultipush CA, 0
	dynmultipush CB, 1
	dynmultipush CC, 2
	dynmultistack 19, 0, TRUE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	hideportrait
	closemessage
	speakername SC
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
	msgbox TC, MSGBOX_YESNO
	hideportrait
	closemessage
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_POSITIVE
	speakername NAMELONG
	msgbox TL, MSGBOX_YESNO
	hideportrait
	closemessage
	speakername NULL
	msgbox TN, MSGBOX_YESNO
	closemessage
	releaseall
	end
SA:
	.string "Ambrose$"
TA:
	.string "And for the unbridled courage that led\n"
	.string "you down into the ice beneath Pelluca\l"
	.string "alone, I offer you one of these\l"
	.string "treasures from our reliquary.$"
CA:
	.string "Never-Melt Ice$"
CB:
	.string "Metal Coat$"
CC:
	.string "Soft Sand$"
SC:
	.string "Cadmus$"
TC:
	.string "Shall I see to the powder kegs while\n"
	.string "you scout the ridge?$"
NAMELONG:
	.string "Archbishop Ambrose$"
TL:
	.string "Will you carry word of this to the\n"
	.string "Citadel before nightfall?$"
TN:
	.string "There's no lock. Open the door?$"
'''

def menu_open(f):
    # the standard menu frame's white page with a dark outline somewhere above the dialogue box (rows 0-111)
    import numpy as np
    w = (f[:112].min(axis=2) > 240)
    return w.sum() > 900

def main():
    g = GBA(C + 'pokeemerald.gba')
    g.restore(gzip.decompress(open('/home/claude/scratch/r11/r11_entry.state', 'rb').read())); g.run(10)
    warp(g, 'PellucaCity', 40, 20); g.run(420)
    run_script(g, SCRIPT)
    labels = ['Ambrose: reliquary (dynmultistack 19,0)', 'Cadmus: YES/NO', 'long tab name: YES/NO (steps up)',
              'no portrait: YES/NO (unchanged)']
    # every stable screen is kept (the message's pages, each menu), then A: the menus come out in order
    shots = []; last = None; prev = None; still = 0
    for _ in range(400):
        g.run(20); f = g.frame().copy(); k = f.tobytes()
        still = still + 1 if k == prev else 0; prev = k
        if still >= 3 and k != last:
            shots.append(f); last = k; g.run(2, 'A'); still = 0
    menus = [f for f in shots if menu_open(f)]
    print(len(shots), 'screens,', len(menus), 'with a menu')
    for i, f in enumerate(shots): Image.fromarray(f).save('/tmp/ml_%02d.png' % i)
    shots = list(zip(labels, menus))
    S = 2
    out = Image.new('RGB', (2 * 240 * S, 2 * (160 * S + 18)), (24, 18, 18)); d = ImageDraw.Draw(out)
    for i, (lab, f) in enumerate(shots):
        x, y = (i % 2) * 240 * S, (i // 2) * (160 * S + 18)
        out.paste(Image.fromarray(f).resize((240 * S, 160 * S), Image.NEAREST), (x, y + 18)); d.text((x + 4, y + 3), lab, fill=(247, 181, 66))
    p = '/home/claude/repo/assets/textbox_reference/ingame_menus_left.png'
    out.save(p); print('saved', p)

if __name__ == '__main__':
    main()
