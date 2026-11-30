"""The ID Card's back (user 2026-11-30: the card flips; the back lists each Trial's stamp and its blessing), a mock for
review. Same parchment, palette and fonts as the front (build_card.py). v2: one column of the nine Trials, each row its
name and its blessing on one line ("Not yet earned" in the faint ink until won, "No blessing" for a Trial without
one); the stamps stay on the front (v1's two columns with boxes did not fit the text).
Usage (from the repo root): python3 tools/art/trainer_card/card_back_mock.py OUT.png"""
import os, sys
import numpy as np
from PIL import Image, ImageDraw

HERE = os.path.dirname(os.path.abspath(__file__))
src = open(os.path.join(HERE, 'build_card.py')).read().split('# ---- ink layer')[0]
g = {'__file__': os.path.join(HERE, 'build_card.py')}
sys_argv = sys.argv; sys.argv = ['x', '/tmp', '/tmp/x.h']; exec(src, g); sys.argv = sys_argv
W, H, PAL, FB, FJ = g['W'], g['H'], g['PAL'], g['FB'], g['FJ']
I_INK, I_INK2, I_STAMP0 = g['I_INK'], g['I_INK2'], g['I_STAMP0']
STAMPS = np.array(Image.open('codebase/graphics/trainer_card/dr/stamps.png'))
NAMES = g['STAMP_ORDER']
BLESSING = {'Wraith': '+3% base Speed'}            # src/dr_blessings.c
L = {'title': (14, 6), 'rule': (12, 30, 228), 'name_x': 16, 'text_x': 100, 'row_y0': 33, 'row_step': 13}


def back(earned):
    idx = g['idx'].copy()

    def ink(fn, index):
        m = Image.new('L', (W, H), 0); d = ImageDraw.Draw(m); d.fontmode = '1'; fn(d); idx[np.array(m) > 0] = index
    ink(lambda d: d.rectangle([5, 5, 234, 154], outline=255), I_INK2)
    ink(lambda d: d.text(L['title'], 'Blessings', font=FJ, fill=255), I_INK)
    ink(lambda d: d.line([L['rule'][0], L['rule'][1], L['rule'][2], L['rule'][1]], fill=255), I_INK2)
    for i, n in enumerate(NAMES):
        y = L['row_y0'] + i * L['row_step']; won = n in earned
        ink(lambda d: d.text((L['name_x'], y), n, font=FB, fill=255), I_INK if won else I_INK2)
        text = BLESSING.get(n, 'No blessing') if won else 'Not yet earned'
        ink(lambda d: d.text((L['text_x'], y), text, font=FB, fill=255), I_INK if won else I_INK2)
    rgb = np.array(PAL, np.uint8)[idx]
    return Image.fromarray(rgb)


if __name__ == '__main__':
    a, b = back(set()), back({'Wraith'})
    out = sys.argv[1]; g2 = {'__file__': g['__file__']}; sys.argv = ['x', '/tmp', '/tmp/x.h']
    exec(open(g['__file__']).read().split('# ---- tiles + map')[0], g2)
    st = np.array(Image.open('codebase/graphics/trainer_card/dr/stamps.png')); fi = g2['idx'].copy()
    bx, by = g2['L']['box0']; s0 = st[0:16]; fi[by + 2:by + 18, bx + 2:bx + 18][s0 > 0] = s0[s0 > 0]
    front = Image.fromarray(np.array(PAL, np.uint8)[fi])
    S = 2; sheet = Image.new('RGB', (3 * 240 * S + 4 * 8, 160 * S + 30), (40, 30, 24)); d = ImageDraw.Draw(sheet)
    for k, (t, im) in enumerate([('Front, Wraith stamped (as now)', front), ('Back: a new game', a), ('Back: after Kimaris', b)]):
        x = 8 + k * (240 * S + 8); sheet.paste(im.resize((240 * S, 160 * S), 0), (x, 24)); d.text((x, 6), t, fill=(255, 230, 160))
    sheet.save(out)
