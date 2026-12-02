"""Beads Cult candidates (user 2026-12-01: "do we have other sprite candidates for a Beads Cultist? ... go ahead and
make the front battle sprite plus official overworld one"). The cult's look (bible 12): ornamentation, wealth
display, fire-and-jewel imagery; its rank and file lean Fire and Dark (Chi-Yu). Fronts from MonoMyth and Fantasma,
walkers from MonoMyth's robed set, all as found (no recolour yet).
Run: python3 cands.py -> src/*.png, assets/npc_survey/beads_cult_cands_v1.png"""
import os, sys
import numpy as np
from PIL import Image, ImageDraw
H = os.path.dirname(os.path.abspath(__file__)); R = os.path.normpath(os.path.join(H, '..', '..', '..'))
sys.path.insert(0, os.path.join(H, '..', 'picks'))
import extract as X

FRONTS = [('MM', 82, 'hooded, masked; cloak and scarf (MonoMyth\'s masked man?)'), ('FA', 102, 'red-robed, hooded'),
          ('FA', 39, 'hooded, caped'), ('FA', 95, 'red-hooded rogue'), ('MM', 34, 'bald robed monk')]
WALKERS = [('assets/monomyth_ow/mm_ow156_masked_man.png', 'MonoMyth 156: red hood, gold crest (9 frames)'),
           ('assets/npc_survey/mm_frames/102.png', 'MonoMyth 102: red-robed, kneeling at prayer (one pose)'),
           ('tools/npc/sword_cult/out/acolyte_kneel_S.png', 'the acolyte kneeling (Sword Cult colours now)')]

def front_img(src, n):
    px, pal = (X.mm if src == 'MM' else X.fa)(n)
    X.save(px, pal, os.path.join(H, 'src', '%s_%d.png' % (src, n)))
    o = np.zeros((64, 64, 4), np.uint8)
    for k in range(1, 16): o[px == k] = tuple(pal[k]) + (255,)
    return Image.fromarray(o)

if __name__ == '__main__':
    X.FA_TABLE = X.fa_table(); os.makedirs(os.path.join(H, 'src'), exist_ok=True)
    S = 3; cw = 64 * S + 30
    sheet = Image.new('RGBA', (max(len(FRONTS) * cw, 3 * 330) + 20, 64 * S + 60 + 32 * 4 + 70), (40, 40, 48, 255)); d = ImageDraw.Draw(sheet)
    d.text((6, 4), 'Beads Cult candidates, as found. Fronts:', fill=(255, 220, 120))
    for i, (s, n, note) in enumerate(FRONTS):
        im = front_img(s, n); x = 6 + i * cw; bg = Image.new('RGBA', (64 * S, 64 * S), (110, 110, 125, 255))
        bg.alpha_composite(im.resize((64 * S, 64 * S), Image.NEAREST)); sheet.paste(bg, (x, 40))
        d.text((x, 20), '%s %d' % ('MonoMyth' if s == 'MM' else 'Fantasma', n), fill=(255, 255, 0))
        d.text((x, 44 + 64 * S), note[:34], fill=(200, 200, 200))
    y = 64 * S + 70; d.text((6, y), 'Walkers:', fill=(255, 220, 120)); y += 18
    for i, (p, note) in enumerate(WALKERS):
        im = Image.open(os.path.join(R, p)).convert('RGBA'); x = 6 + i * 330
        if im.width > 300: im = im.crop((0, 0, 144, im.height))
        s = 2 if im.width >= 144 else 4
        bg = Image.new('RGBA', (im.width * s, im.height * s), (110, 110, 125, 255)); bg.alpha_composite(im.resize((im.width * s, im.height * s), Image.NEAREST))
        sheet.paste(bg, (x, y + 14)); d.text((x, y), note, fill=(255, 255, 0))
    sheet.save(os.path.join(R, 'assets/npc_survey/beads_cult_cands_v1.png')); print(sheet.size)
