"""A male Sword Cult acolyte (user 2026-12-01: "the robed one looks kinda feminine ... could we get a male cultist too?
You'll need to widen your search across all the games"). Hooded, robed or cloaked men from every ROM on hand, fronts as
found: MonoMyth and Fantasma in their own colours, Ghost Grey in its greyscale, Pisces in grey (its palette table
didn't decode; the shapes are right). Any pick is recoloured to the cult's black and ice afterwards.
Run: python3 male_cands.py -> assets/npc_survey/sword_cult_male_cands_v1.png"""
import os, sys, struct
import numpy as np
from PIL import Image, ImageDraw
H = os.path.dirname(os.path.abspath(__file__)); R = os.path.normpath(os.path.join(H, '..', '..', '..'))
sys.path.insert(0, os.path.join(H, '..', 'picks')); sys.path.insert(0, os.path.join(H, '..'))
import extract as X
from tf_fr import decode, pal as frpal

GG = '/home/claude/ghostgrey/Ghost_Grey_EX.gba'; GG_T, GG_P = 0x23957c, 0x239a1c
PI = '/home/claude/pisces/pisces.gba'; PI_T = 0x46e858
CANDS = [('FA', 97, 'black hooded robe'), ('FA', 98, 'black hooded robe (2)'), ('FA', 196, 'dark hooded, misted'),
         ('FA', 201, 'hooded, grim'), ('FA', 181, 'masked hooded thief'), ('MM', 62, 'hooded, crouched'),
         ('MM', 74, 'black hood and mask'), ('MM', 139, 'hood, mask, goggles'), ('MM', 120, 'hooded robed hulk'),
         ('GG', 55, 'black hooded robe'), ('GG', 43, 'hooded figure'), ('GG', 87, 'long hooded robe'),
         ('GG', 108, 'cloaked, hooded'), ('GG', 121, 'hooded spearman'), ('PI', 151, 'hooded robe'),
         ('PI', 110, 'tall robed figure')]

def get(src, n):
    if src in ('MM', 'FA'):
        px, pl = (X.mm if src == 'MM' else X.fa)(n); pl = np.array(pl, np.uint8)
    elif src == 'GG':
        d = open(GG, 'rb').read(); p, sz, _ = struct.unpack_from('<IHH', d, GG_T + 8 * n)
        px = decode(d, p, sz); pl = frpal(d, struct.unpack_from('<I', d, GG_P + 8 * n)[0])
    else:
        d = open(PI, 'rb').read(); p, sz, _ = struct.unpack_from('<IHH', d, PI_T + 8 * n)
        px = decode(d, p, sz); pl = np.array([(min(255, 255 - k * 16),) * 3 for k in range(16)], np.uint8)
    rgb = pl[px]; a = np.where(px == 0, 0, 255).astype(np.uint8)
    return Image.fromarray(np.dstack([rgb, a]))

if __name__ == '__main__':
    X.FA_TABLE = X.fa_table(); S = 2; cw = 64 * S + 26; cols = 8
    rows = (len(CANDS) + cols - 1) // cols
    sheet = Image.new('RGBA', (cols * cw + 10, rows * (64 * S + 50) + 30), (40, 40, 48, 255)); d = ImageDraw.Draw(sheet)
    d.text((6, 6), 'Male Sword Cult candidates, as found (recoloured to black and ice afterwards)', fill=(255, 220, 120))
    names = {'MM': 'MonoMyth', 'FA': 'Fantasma', 'GG': 'Ghost Grey', 'PI': 'Pisces'}
    for i, (s, n, note) in enumerate(CANDS):
        im = get(s, n); x = 6 + (i % cols) * cw; y = 26 + (i // cols) * (64 * S + 50)
        bg = Image.new('RGBA', (64 * S, 64 * S), (110, 110, 125, 255)); bg.alpha_composite(im.resize((64 * S, 64 * S), Image.NEAREST))
        sheet.paste(bg, (x, y + 16)); d.text((x, y), '%s %d' % (names[s], n), fill=(255, 255, 0)); d.text((x, y + 18 + 64 * S), note, fill=(200, 200, 200))
    sheet.save(os.path.join(R, 'assets/npc_survey/sword_cult_male_cands_v1.png')); print(sheet.size)
