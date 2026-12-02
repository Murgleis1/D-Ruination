"""Install the Beads Cult cultists as approved (user 2026-12-01, v3: "much better"; assets/npc_survey/beads_cult_v3.png).

Both fronts are 64x64 with 15 colours plus the transparent corner; both walkers are 144x32 in 16x32 frames with
their own palettes. Registers BEADS_M and BEADS_F with tools/art/register_trainer_sprite.py.
Run: python3 redesign.py && python3 walkers.py && python3 install_beads.py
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
print('ok')
