"""Review sheet for the Beads Cardinal (user 2026-12-08): MonoMyth's Bug Punk beside variants A and B, front and
walker, big and at game size. Writes /home/claude/repo/assets/npc_survey/beads_cardinal_v2.png."""
import os
from PIL import Image, ImageDraw
H = os.path.dirname(os.path.abspath(__file__)); O = os.path.join(H, 'out')
W = 1060; S = Image.new('RGB', (W, 760), (44, 44, 54)); d = ImageDraw.Draw(S)
d.text((12, 8), 'Beads Cardinal v2: MonoMyth Bug Punk (left); fiery beads, slimmer glasses; A: flaps as flame tails, B: beige flaps edged in red', fill=(255, 230, 160))
srcs = [('Bug Punk (MonoMyth)', 'src_bugpunk_front.png', 'src_bugpunk_ow.png', H),
        ('A', 'front_A.png', 'ow_A.png', O), ('B', 'front_B.png', 'ow_B.png', O)]
for i, (lab, f, w, base) in enumerate(srcs):
    X = 12 + i * 350
    d.text((X, 30), lab, fill=(235, 225, 200))
    fr = Image.open(os.path.join(base, f)).convert('RGBA')
    S.paste(fr.convert('RGB').resize((320, 320), Image.NEAREST), (X, 48))
    S.paste(fr.convert('RGB'), (X, 380))
    ow = Image.open(os.path.join(base, w)).convert('RGB')
    for k, src in enumerate((0, 2, 1)):            # S, W, N at 4x
        S.paste(ow.crop((src * 16, 0, src * 16 + 16, 32)).resize((64, 128), Image.NEAREST), (X + 80 + k * 72, 380))
    for k in range(9): S.paste(ow.crop((k * 16, 0, k * 16 + 16, 32)), (X + k * 18, 530))
    S.paste(ow.resize((288, 64), Image.NEAREST), (X, 580))
S.save('/home/claude/repo/assets/npc_survey/beads_cardinal_v2.png')
