"""Review sheet v5 (user 2026-12-08: the v4 walker "looks like you just gave them dark sunglasses"): the walker blindfold now wraps the head; the blindfold redrawn after eye coverings in MonoMyth (#23's mask, #62's ninja
wrap) and Ghost Grey (#84's tied band); the references on the left. Needs /tmp/mm_trainers.pkl (mm_fronts.py) and
/tmp/tf_Ghost_Grey_EX.png (tools/npc/tf_fr.py). Writes /home/claude/repo/assets/npc_survey/beads_cardinal_v5.png."""
import os, pickle
import numpy as np
from PIL import Image, ImageDraw
H = os.path.dirname(os.path.abspath(__file__)); O = os.path.join(H, 'out')
D = pickle.load(open('/tmp/mm_trainers.pkl', 'rb'))
def mm_head(t):
    a, pl = D[t]; o = np.zeros((64, 64, 3), np.uint8); o[:] = (110, 110, 132)
    for i in range(1, 16): o[a == i] = pl[i]
    ys, xs = np.nonzero(a); top = ys.min(); sel = ys < top + 14; cx = int(xs[sel].mean())
    x0 = max(0, min(32, cx - 16)); return Image.fromarray(o).crop((x0, top, x0 + 32, top + 28))
gg = Image.open('/tmp/tf_Ghost_Grey_EX.png')
def gg_head(i, box):
    c, r = i % 12, i // 12; x, y = c * 134, 18 + r * 142 + 14
    return gg.crop((x + box[0], y + box[1], x + box[2], y + box[3]))
S = Image.new('RGB', (1000, 640), (44, 44, 54)); d = ImageDraw.Draw(S)
d.text((10, 6), 'Beads Cardinal v5: walker blindfold wraps the whole head (grey top, dark lower row), knot and tails at the back', fill=(255, 230, 160))
for k, (lab, im) in enumerate((('MonoMyth #23', mm_head(23)), ('MonoMyth #62', mm_head(62)), ('Ghost Grey #84', gg_head(84, (30, 10, 100, 70))))):
    im = im.resize((160, int(160 * im.height / im.width)), Image.NEAREST)
    S.paste(im, (10, 30 + k * 200)); d.text((10, 30 + k * 200 + im.height + 2), lab, fill=(220, 220, 220))
fr = Image.open(os.path.join(O, 'front_A_black.png')).convert('RGB')
S.paste(fr.resize((384, 384), Image.NEAREST), (190, 30)); S.paste(fr, (190, 430))
S.paste(fr.crop((14, 0, 62, 40)).resize((384, 320), Image.NEAREST), (590, 30))
ow = Image.open(os.path.join(O, 'ow_A_black.png')).convert('RGB')
for k, src in enumerate((0, 2, 1)): S.paste(ow.crop((src * 16, 0, src * 16 + 16, 32)).resize((64, 128), Image.NEAREST), (590 + k * 72, 370))
S.paste(ow, (590, 510)); S.paste(ow.resize((288, 64), Image.NEAREST), (590, 550))
S.save('/home/claude/repo/assets/npc_survey/beads_cardinal_v5.png')
