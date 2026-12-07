"""The Quest Log (user 2026-12-06; mock v2). Sets up quests in the states the mock shows (the two main quests begun;
Burglar done; An Unexpected Catch at 2/3; the Frozen Altar at 1/3; the Rufflet waiting on its reward; the Candle, the
Claws and Logan begun, so the Side tab scrolls), opens the log from the start menu, and pages through it: Main, Side
(scrolled), a quest's steps, Done, a finished quest's steps, and the Road of Trials' nine steps (scrolled).
Writes assets/quest_log/ingame_quest_log.png (a contact sheet)."""
import os, sys, gzip
sys.path.insert(0, '/home/claude/scratch/dorm'); sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from walklib import GBA
from dr_runscript import run_script
from PIL import Image, ImageDraw
C = '/home/claude/repo/codebase/'
OUT = '/home/claude/repo/assets/quest_log/ingame_quest_log.png'

SETUP = '''
    lockall
    questmenu QUEST_MENU_SET_ACTIVE, QUEST_ROAD_OF_TRIALS
    questmenu QUEST_MENU_SET_ACTIVE, QUEST_CORMORS_LEGACY
    questmenu QUEST_MENU_SET_ACTIVE, QUEST_BURGLAR_IN_THE_VALLEY
    subquestmenu QUEST_MENU_COMPLETE_QUEST, QUEST_BURGLAR_IN_THE_VALLEY, BURGLAR_STEP_COINS
    subquestmenu QUEST_MENU_COMPLETE_QUEST, QUEST_BURGLAR_IN_THE_VALLEY, BURGLAR_STEP_CATCH
    subquestmenu QUEST_MENU_COMPLETE_QUEST, QUEST_BURGLAR_IN_THE_VALLEY, BURGLAR_STEP_RETURN
    questmenu QUEST_MENU_COMPLETE_QUEST, QUEST_BURGLAR_IN_THE_VALLEY
    questmenu QUEST_MENU_SET_ACTIVE, QUEST_AN_UNEXPECTED_CATCH
    subquestmenu QUEST_MENU_COMPLETE_QUEST, QUEST_AN_UNEXPECTED_CATCH, CATCH_STEP_FOUNTAIN
    subquestmenu QUEST_MENU_COMPLETE_QUEST, QUEST_AN_UNEXPECTED_CATCH, CATCH_STEP_FLOWERS
    questmenu QUEST_MENU_SET_ACTIVE, QUEST_THE_FROZEN_ALTAR
    subquestmenu QUEST_MENU_COMPLETE_QUEST, QUEST_THE_FROZEN_ALTAR, ALTAR_STEP_ICE
    questmenu QUEST_MENU_SET_ACTIVE, QUEST_RETRIEVING_THE_RUFFLET
    subquestmenu QUEST_MENU_COMPLETE_QUEST, QUEST_RETRIEVING_THE_RUFFLET, RUFFLET_STEP_CHASE
    subquestmenu QUEST_MENU_COMPLETE_QUEST, QUEST_RETRIEVING_THE_RUFFLET, RUFFLET_STEP_RETURN
    questmenu QUEST_MENU_SET_REWARD, QUEST_RETRIEVING_THE_RUFFLET
    questmenu QUEST_MENU_SET_ACTIVE, QUEST_THE_MIDNIGHT_CANDLE
    questmenu QUEST_MENU_SET_ACTIVE, QUEST_THE_CLAWS_OF_WINTER
    questmenu QUEST_MENU_SET_ACTIVE, QUEST_LOGAN_ORPHEL
    releaseall
    end
'''

def main():
    g = GBA(C + 'pokeemerald.gba')
    g.restore(gzip.decompress(open('/home/claude/scratch/r11/r11_entry.state', 'rb').read())); g.run(10)
    shots = []
    def shot(label, frames=40):
        g.run(frames); shots.append((label, g.frame().copy()))
    def press(b, frames=40):
        g.run(2, b); g.run(frames)

    if 'empty' not in sys.argv:
        run_script(g, SETUP); g.run(60)
    # the start menu: PokéLog, Pokémon, Bag, ID Card, Quests, ...
    press('START', 30)
    for _ in range(4): press('DOWN', 8)
    shot('start menu: Quests', 4)
    press('A', 120)
    shot('Main')
    press('A'); shot('Main: Road of Trials steps')
    for _ in range(8): press('DOWN', 6)
    shot('Road: step 9 (scrolled)')
    press('B'); press('R'); shot('Side')
    for _ in range(5): press('DOWN', 4)
    shot('Side: scrolled to the end')
    press('UP', 4); press('UP', 4); press('UP', 4)
    shot('Side: on the Frozen Altar')
    press('A'); shot('Frozen Altar steps')
    press('UP', 8); shot('Frozen Altar: step 1')
    press('B'); press('R'); shot('Done')
    press('A'); shot('Burglar (done) steps')
    press('B'); press('B', 120); shot('back on the field')

    S = 2; cols = 3; rows = (len(shots) + cols - 1) // cols
    sheet = Image.new('RGB', (cols * 240 * S, rows * (160 * S + 18)), (20, 16, 16)); d = ImageDraw.Draw(sheet)
    for i, (lab, f) in enumerate(shots):
        x, y = (i % cols) * 240 * S, (i // cols) * (160 * S + 18)
        d.text((x + 4, y + 2), '%d. %s' % (i + 1, lab), fill=(240, 230, 210))
        sheet.paste(Image.fromarray(f).resize((240 * S, 160 * S), Image.NEAREST), (x, y + 18))
    p = OUT if 'empty' not in sys.argv else OUT.replace('.png', '_empty.png')
    sheet.save(p); print(len(shots), 'screens ->', p)

if __name__ == '__main__':
    main()
