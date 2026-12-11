"""Both cults' rank and file are Acolytes (user 2026-12-11). The class is shared, so the picture says which cult: an
Acolyte drawn as a Beads cultist (TRAINER_PIC_DR_BEADS_M / _F) gets the Beads emblem transition and the Beads battle
theme; a Sword Acolyte keeps the Sword's. No Beads Acolyte is placed yet, so for the second battle a scratch copy of
the ROM gives Gunilda (TRAINER_DR_MIRROH_ACOLYTE_GUNILDA, normal difficulty) the female Beads picture; the real ROM is
restored after. Each battle runs in its own process (the harness reads the ROM when it starts).
Needs the r11_entry state. Writes assets/npc_survey/ingame_beads_acolyte.png."""
import os, sys, shutil, struct, re, subprocess
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, HERE)
ROM = '/home/claude/repo/codebase/pokeemerald.gba'; BAK = '/tmp/pokeemerald_real.gba'
C = '/home/claude/repo/codebase'
nm = subprocess.run(['arm-none-eabi-nm', C + '/pokeemerald.elf'], capture_output=True, text=True).stdout
def nmsym(n): return int(re.search(r'^([0-9a-f]{8}) \w %s$' % n, nm, re.M).group(1), 16)
H = open(C + '/include/constants/trainers.h').read(); O = open(C + '/include/constants/opponents.h').read()
SONGS = open(C + '/include/constants/songs.h').read()
ACOLYTE = int(re.search(r'#define TRAINER_CLASS_ACOLYTE\s+(0x[0-9A-Fa-f]+)', H).group(1), 16)
BEADS_F = int(re.search(r'#define TRAINER_PIC_DR_BEADS_F\s+(\d+)', H).group(1))
TCOUNT = int(re.search(r'#define TRAINERS_COUNT\s+(\d+)', O).group(1))
GUN = int(re.search(r'#define TRAINER_DR_MIRROH_ACOLYTE_GUNILDA\s+(\d+)', O).group(1))
def song(n): return int(re.search(r'#define %s\s+(\d+)' % n, SONGS).group(1))
ENTRY = nmsym('gTrainers') - 0x08000000 + 40 * (TCOUNT + GUN)
SONGTABLE, BGM = nmsym('gSongTable'), nmsym('gMPlayInfo_BGM')
WHICH = os.environ.get('WHICH')

if WHICH is None:
    from PIL import Image, ImageDraw
    shutil.copy(ROM, BAK); rc = 0
    try:
        for w in ('sword', 'beads'):
            rc |= subprocess.run([sys.executable, os.path.abspath(__file__)], env=dict(os.environ, WHICH=w)).returncode
            shutil.copy(BAK, ROM)
    finally:
        shutil.copy(BAK, ROM)
    ims = [(lab, Image.open('/tmp/beads_acolyte_%s_%d.png' % (w, i))) for w in ('sword', 'beads') for i, lab in
           enumerate(('%s Acolyte: the transition' % w.title(), '%s Acolyte: the battle' % w.title()))]
    W, Hh = 480, 320
    sheet = Image.new('RGB', (W * 4, Hh + 24), (24, 24, 32)); dr = ImageDraw.Draw(sheet)
    for i, (lab, im) in enumerate(ims):
        sheet.paste(im.resize((W, Hh), Image.NEAREST), (i * W, 24)); dr.text((i * W + 6, 6), lab, fill=(235, 225, 200))
    sheet.save('/home/claude/repo/assets/npc_survey/ingame_beads_acolyte.png')
    print('ALL OK' if rc == 0 else 'PROBLEMS')
    raise SystemExit(rc)

# ---- one battle (child process) ----
rom = bytearray(open(BAK, 'rb').read())
ok_all = True
def check(name, cond, info=''):
    global ok_all
    print('%-64s %s %s' % (name, 'ok' if cond else 'PROBLEM', info)); ok_all &= bool(cond)
check("[%s] Gunilda's entry is an Acolyte (the struct offsets hold)" % WHICH, rom[ENTRY + 0x10] == ACOLYTE, rom[ENTRY + 0x10])
sword_pic = rom[ENTRY + 0x12]
if WHICH == 'beads': rom[ENTRY + 0x12] = BEADS_F
open(ROM, 'wb').write(rom)
def header(n): return struct.unpack_from('<I', rom, SONGTABLE - 0x08000000 + 8 * n)[0]
_src = open(os.path.join(HERE, 'ch1_wild_walk.py')).read().split('# ---- the walk ----')[0]
exec(compile(_src, 'ch1_wild_walk', 'exec'))
import dr_warp
from dr_runscript import run_script
from PIL import Image
dr_warp.warp(g, 'PellucaCity', 20, 24); g.run(420)
run_script(g, '''
    goto Start
Lose: .string "...$"
Start:
    lockall
    trainerbattle_no_intro %d, Lose
    releaseall
    end
''' % GUN)
frames = []
for k in range(40):
    g.run(6); frames.append(g.frame().copy())
    if cb2() == CB2_BATTLE: break
# the emblem: the frame with the most of the emblem's colours (Sword: icy blue; Beads: the Red Orb reds)
import numpy as np
def score(f):
    f = f.astype(int)
    if WHICH == 'beads': return int(((f[:, :, 0] > 150) & (f[:, :, 1] < 80) & (f[:, :, 2] < 80)).sum())
    return int(((f[:, :, 2] > 170) & (f[:, :, 0] < 160) & (f[:, :, 1] > 140)).sum())
best = max(frames, key=score)
Image.fromarray(best).save('/tmp/beads_acolyte_%s_0.png' % WHICH)
check('[%s] the emblem shows in the transition' % WHICH, score(best) > 600, score(best))
for k in range(60):
    g.run(20)
    if boxopen(g.frame()): break
Image.fromarray(g.frame().copy()).save('/tmp/beads_acolyte_%s_1.png' % WHICH)
want = song('MUS_DR_VS_BEADS_CULT' if WHICH == 'beads' else 'MUS_DR_VS_SWORD_CULT')
now = struct.unpack('<I', ram(BGM, 4))[0]
check('[%s] the battle theme: %s' % (WHICH, 'Beads' if WHICH == 'beads' else 'Sword'), now == header(want),
      '%08x vs %08x' % (now, header(want)))
raise SystemExit(0 if ok_all else 1)
