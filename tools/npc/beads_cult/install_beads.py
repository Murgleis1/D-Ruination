"""Install the Beads Cult cultists as approved (user 2026-12-01, v3: "much better"; assets/npc_survey/beads_cult_v3.png).

Both fronts are 64x64 with 15 colours plus the transparent corner; both walkers are 144x32 in 16x32 frames with
their own palettes. Registers BEADS_M, BEADS_F and the walker-only BEADS_M_KNEEL (the Mt. Mirroh captive) with tools/art/register_trainer_sprite.py.
Run: python3 redesign.py && python3 walkers.py && python3 kneel.py && python3 install_beads.py
"""
import os, subprocess, sys
from PIL import Image

H = os.path.dirname(os.path.abspath(__file__)); R = os.path.normpath(os.path.join(H, '..', '..', '..'))
O = os.path.join(H, 'out')
REG = os.path.join(R, 'tools/art/register_trainer_sprite.py')

for nm, key, camel, note in (('m', 'BEADS_M', 'BeadsM', 'Beads Cult cultist, male (user 2026-12-01)'),
                             ('f', 'BEADS_F', 'BeadsF', 'Beads Cult cultist, female (user 2026-12-01)')):
    front, walker = os.path.join(O, 'beads_%s_front.png' % nm), os.path.join(O, 'beads_%s_ow.png' % nm)
    f = Image.open(front); w = Image.open(walker)
    assert f.size == (64, 64) and f.getpixel((0, 0)) == 0, front
    assert len(set(f.convert('RGB').getdata())) <= 16, front
    assert w.mode == 'P' and w.size == (144, 32), walker
    subprocess.run([sys.executable, REG, key, camel, note, front, walker], cwd=R, check=True)
# the kneeling captive (user 2026-12-01: kneel option B, "good for the Beads captive"; he gets up when saved, which is
# a swap to BEADS_M in the scene): kneel.py's B frames (S, N, W, E) as Emerald's 9, the walk frames held still
k = Image.open(os.path.join(O, 'kneel_B.png'))
sheet = Image.new('P', (144, 32)); sheet.putpalette(k.getpalette())
for i, src in enumerate((0, 1, 2, 0, 0, 1, 1, 2, 2)):
    sheet.paste(k.crop((src * 16, 0, src * 16 + 16, 32)), (i * 16, 0))
kp = os.path.join(O, 'beads_m_kneel_ow.png'); sheet.save(kp, transparency=0)
subprocess.run([sys.executable, REG, 'BEADS_M_KNEEL', 'BeadsMKneel', 'Beads Cult cultist, male, kneeling (user 2026-12-01)',
                '-', kp], cwd=R, check=True)
print('ok')
