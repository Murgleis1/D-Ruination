"""Review sheet v3 (user 2026-12-08: blindfolds in place of the glasses, "think demon hunters from Warcraft III"):
the installed v2 (glasses) beside the blindfold in red and in black, front, walker (S, W, N) and the nine frames.
Writes /home/claude/repo/assets/npc_survey/beads_cardinal_v3.png."""
import os
from PIL import Image, ImageDraw
H = os.path.dirname(os.path.abspath(__file__)); O = os.path.join(H, 'out')
S = Image.new('RGB', (1060, 560), (44, 44, 54)); d = ImageDraw.Draw(S)
d.text((10, 6), 'Beads Cardinal v3: blindfold in place of the glasses (red or black); flaps A', fill=(255, 230, 160))
for i, (lab, f, w) in enumerate((('v2 (installed): glasses', 'front_A', 'ow_A'), ('blindfold: red', 'front_A_red', 'ow_A_red'),
                                 ('blindfold: black', 'front_A_black', 'ow_A_black'))):
    X = 10 + i * 350; d.text((X, 26), lab, fill=(235, 225, 200))
    fr = Image.open(os.path.join(O, f + '.png')).convert('RGB')
    S.paste(fr.resize((320, 320), Image.NEAREST), (X, 44)); S.paste(fr, (X + 250, 372))
    ow = Image.open(os.path.join(O, w + '.png')).convert('RGB')
    for k, src in enumerate((0, 2, 1)): S.paste(ow.crop((src * 16, 0, src * 16 + 16, 32)).resize((64, 128), Image.NEAREST), (X + k * 72, 372))
    S.paste(ow, (X, 512))
S.save('/home/claude/repo/assets/npc_survey/beads_cardinal_v3.png')
