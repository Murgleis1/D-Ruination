"""Scholar Edric candidate board: battle fronts paired with overworld walkers from MonoMyth, Fantasma, Pisces."""
import sys; sys.path.insert(0, 'tools/npc')
from board_src import *
from PIL import ImageDraw
FS = {k: Image.open('/tmp/fs/%s.png' % k).convert('RGB') for k in ['odyssey_t2_0', 'pisces_t1_0']}
def fs(sheet, k):
    x, y = (k % 16) * 68, (k // 16) * 80; return FS[sheet].crop((x, y + 14, x + 64, y + 78)).resize((128, 128), Image.NEAREST)
pi_f = lambda k: fs('pisces_t1_0', k); od_f = lambda k: fs('odyssey_t2_0', k)
up = lambda im: im.resize((im.width * 2, im.height * 2), Image.NEAREST)
PAIRS = [
    ('A', 'Field scholar with flask (FA front 62 / OW 525), a matched pair', [fa_front(62)], [up(fa_ow(525))]),
    ('A2', 'Same family, other coats: blue 63/524, green 65/522, lavender 70/517', [fa_front(63), fa_front(65), fa_front(70)], [up(fa_ow(524)), up(fa_ow(522)), up(fa_ow(517))]),
    ('B', 'Robed scholar, white hair, blue robe (MM front 92 / OW 121)', [mm_front(92)], [up(mm_ow(121))]),
    ('C', 'Bearded sage, pointed hat (MM front 93 / OW 115)', [mm_front(93)], [up(mm_ow(115))]),
    ('D', 'Bald archivist with scroll (MM front 21 / OW 45)', [mm_front(21)], [up(mm_ow(45))]),
    ('E', 'White-haired, long brown coat (Pisces front 35 / FA OW 128)', [pi_f(35)], [up(fa_ow(128))]),
    ('F', 'Old reader with red book (FA front 198 / FA OW 134)', [fa_front(198)], [up(fa_ow(134))]),
    ('G', 'Old gentleman, cane, brown suit (Odyssey 123 / FA OW 166)', [od_f(123)], [up(fa_ow(166))]),
]
W, RH = 1000, 230
S = Image.new('RGB', (W, RH * len(PAIRS)), (44, 44, 54)); d = ImageDraw.Draw(S)
for r, (tag, cap, fronts, ows) in enumerate(PAIRS):
    y = r * RH; d.text((8, y + 4), '%s  %s' % (tag, cap), fill=(255, 230, 90)); x = 8
    for f in fronts: S.paste(f, (x, y + 30)); x += 136
    x += 20
    for o in ows: S.paste(o, (x, y + 22)); x += o.width + 12
    d.line((0, y + RH - 1, W, y + RH - 1), fill=(80, 80, 96))
S.save('assets/npc_survey/scholar_edric_candidates_v1.png'); print(S.size)
