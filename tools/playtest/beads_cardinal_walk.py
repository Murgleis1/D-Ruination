"""The Beads Cardinal (user 2026-12-08, flaps A) in the emulator: her walker as a virtual object on the map (four
facings), and her battle intro. No trainer uses her class yet (stage 2), so for the battle a scratch copy of the ROM
has the summit Cardinal's entry (TRAINER_DR_MIRROH_CARDINAL_URBANUS, normal difficulty) given her class and pic;
the real ROM is restored after. Needs the r11_entry state. Writes assets/npc_survey/ingame_beads_cardinal.png."""
import os, sys, shutil, struct
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
ROM = '/home/claude/repo/codebase/pokeemerald.gba'; BAK = '/tmp/pokeemerald_real.gba'
C = '/home/claude/repo/codebase'
import re, subprocess
nm = subprocess.run(['arm-none-eabi-nm', C + '/pokeemerald.elf'], capture_output=True, text=True).stdout
GTR = int(re.search(r'^([0-9a-f]{8}) \w gTrainers$', nm, re.M).group(1), 16) - 0x08000000
cls = int(re.search(r'#define TRAINER_CLASS_BEADS_CARDINAL\s+(0x[0-9A-Fa-f]+)', open(C + '/include/constants/trainers.h').read()).group(1), 16)
pic = int(re.search(r'#define TRAINER_PIC_DR_BEADS_CARDINAL\s+(\d+)', open(C + '/include/constants/trainers.h').read()).group(1))
gfx = int(re.search(r'#define OBJ_EVENT_GFX_DR_BEADS_CARDINAL\s+(\d+)', open(C + '/include/constants/event_objects.h').read()).group(1))
TCOUNT = int(re.search(r"#define TRAINERS_COUNT\s+(\d+)", open(C + "/include/constants/opponents.h").read()).group(1))
URB = 263; ENTRY = GTR + 40 * (TCOUNT + URB)
shutil.copy(ROM, BAK)
try:
    rom = bytearray(open(ROM, 'rb').read()); rom[ENTRY + 0x10] = cls; rom[ENTRY + 0x12] = pic
    open(ROM, 'wb').write(rom)
    _src = open(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'ch1_wild_walk.py')).read().split('# ---- the walk ----')[0]
    exec(compile(_src, 'ch1_wild_walk', 'exec'))
    import dr_warp
    from dr_runscript import run_script
    from PIL import Image, ImageDraw
    shots = []
    dr_warp.warp(g, 'PellucaCity', 20, 24); g.run(420); g.run(16, 'DOWN'); g.run(20); g.run(16, 'UP'); g.run(40)
    px, py = where(g)[0]
    run_script(g, '''
        lockall
        createvobject %d, 1, %d, %d, 3, DIR_SOUTH
        createvobject %d, 2, %d, %d, 3, DIR_WEST
        createvobject %d, 3, %d, %d, 3, DIR_EAST
        createvobject %d, 4, %d, %d, 3, DIR_NORTH
        delay 30
        releaseall
        end
    ''' % (gfx, px - 4, py - 1, gfx, px - 4, py + 1, gfx, px + 3, py + 1, gfx, px + 3, py - 1))
    g.run(80); shots.append(('walker: S, W (left); N, E (right)', Image.fromarray(g.frame().copy())))
    run_script(g, '''
        goto Start
    Lose: .string "...$"
    Start:
        lockall
        trainerbattle_no_intro %d, Lose
        releaseall
        end
    ''' % URB)
    best = None
    for k in range(60):
        g.run(20); f = g.frame()
        if boxopen(f): best = Image.fromarray(f.copy()); break
    g.run(10); shots.append(('battle intro', best or Image.fromarray(g.frame().copy())))
    w, h = shots[0][1].size
    sheet = Image.new('RGB', (w * 2 * len(shots), h * 2 + 24), (24, 24, 32)); dr = ImageDraw.Draw(sheet)
    for i, (lab, im) in enumerate(shots):
        X, Y = i * w * 2, 0
        sheet.paste(im.resize((w * 2, h * 2), Image.NEAREST), (X, Y + 24)); dr.text((X + 6, Y + 6), lab, fill=(235, 225, 200))
    sheet.save('/home/claude/repo/assets/npc_survey/ingame_beads_cardinal.png'); print('saved', best is not None)
finally:
    shutil.copy(BAK, ROM)
