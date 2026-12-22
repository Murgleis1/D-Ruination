"""Cormoria's knights (user 2026-12-21): Pokemon Gaia's three Elder Knights (credit: the Pokemon Gaia team) are "the
main three sprites of all Cormorian knights, both local and those that serve the crown", one rank below the Royal
Officers (already in the game). Recoloured to the Empire's colours (bible 20: purple, the Imperial army in purple and
gold; the purples and golds taken from the Royal Officer's palette), each with hair of their own (user):
  Knight 1 (Gaia's blue: overworld 75, trainer 132): a lilac-purple tabard with gold trim, blonde hair;
  Knight 2 (Gaia's gold: 76, 133): a gold tabard with purple trim, chestnut hair;
  Knight 3 (Gaia's white with a red emblem: 77, 134): a deep plum tabard, its emblem gold, black hair.
Steel (the coif, plate, gauntlets) as Gaia drew it. Slots shared between hair and tabard or emblem are split by
region (the head, above the neck). Usage: GAIA_ROM=... python3 tools/art/knights/knights_recolour.py [outdir]"""
import os, sys, struct
import numpy as np
from PIL import Image
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, os.path.join(HERE, '..', '..', 'gaia')); sys.argv = sys.argv[:1] + sys.argv[1:]
import gaia_ow as O, gaia_trainers as T
OUT = os.path.join(HERE, '../../../assets/knights')

PURPLE = [(136, 96, 168), (88, 52, 120)]           # Royal Officer (128,90,164)/(84,48,116), a step apart for a tabard
PLUM = [(112, 56, 120), (64, 32, 80)]
GOLD = [(248, 224, 140), (236, 204, 104), (186, 140, 52)]
BLONDE = [(232, 208, 120), (184, 144, 64)]
CHESTNUT = [(144, 88, 56), (96, 56, 40)]
BLACK = [(72, 64, 80), (40, 36, 48)]

# trainer pictures: slot -> colour, and (slot -> colour) for the head only (y < HEAD)
TRAINER = {
    132: dict(all={2: PURPLE[0], 8: PURPLE[1]}, head={9: BLONDE[1], 10: BLONDE[0]}, body={9: GOLD[2], 10: GOLD[0]}),
    133: dict(all={8: GOLD[0], 1: GOLD[1]}, head={10: CHESTNUT[1], 12: CHESTNUT[0]}, body={10: (120, 72, 88)}),   # (the trim in
          # the picture's own mauve, slot 9: Gaia uses all 15 colours, and the hair split must not add one)
    134: dict(all={4: PLUM[0], 14: PLUM[1]}, head={9: BLACK[0], 13: BLACK[1], 11: BLACK[1], 15: (112, 120, 128)},
              body={9: GOLD[1], 13: GOLD[2], 8: (160, 112, 184), 15: PLUM[1], 11: PLUM[1]}, head_rows=28),
}                                                   # (Gaia's white tabard: highlights in slot 8, shade in 15)
HEAD = 24
OW = {
    75: dict(all={8: PURPLE[0], 9: PURPLE[1]}, hair=BLONDE),
    76: dict(all={8: GOLD[0], 9: GOLD[2], 6: CHESTNUT[0], 7: CHESTNUT[1]}),   # (the tabard is mostly slot 9 here)
    77: dict(all={8: PLUM[0], 9: PLUM[1], 6: BLACK[0], 7: BLACK[1]}),
}


def trainer_idx(n):
    p = struct.unpack_from('<I', T.d, T.PICS + n * 8)[0]; raw = T.lz77(p - 0x08000000)
    a = np.zeros((64, 64), np.uint8)
    for t in range(64):
        tx, ty = (t % 8) * 8, (t // 8) * 8
        for i in range(32):
            b = raw[t * 32 + i]
            for j, v in enumerate((b & 15, b >> 4)): a[ty + i // 4, tx + (i % 4) * 2 + j] = v
    q = struct.unpack_from('<I', T.d, T.PALS + n * 8)[0]; pr = T.lz77(q - 0x08000000)
    pal = [((v & 31) << 3, ((v >> 5) & 31) << 3, ((v >> 10) & 31) << 3) for v in struct.unpack('<16H', pr[:32])]
    return a, pal


def recolour_trainer(n):
    a, pal = trainer_idx(n); spec = TRAINER[n]
    rgb = np.array(pal, np.uint8)[a]
    for s, c in spec['all'].items(): rgb[a == s] = c
    yy = np.arange(64)[:, None].repeat(64, 1); hr = spec.get('head_rows', HEAD)
    for s, c in spec['head'].items(): rgb[(a == s) & (yy < hr)] = c
    for s, c in spec['body'].items(): rgb[(a == s) & (yy >= hr)] = c
    alpha = np.where(a > 0, 255, 0).astype(np.uint8)
    return Image.fromarray(np.dstack([rgb, alpha]), 'RGBA')


def recolour_ow(n):
    fs = O.frames(n)[:9]; I = O.info(n); pal = O.pal(I['pal']); spec = OW[n]
    out = Image.new('RGBA', (16 * 9, 32))
    for k, f in enumerate(fs):
        a = np.array(f.convert('RGBA')); rgb = a[..., :3].copy()
        idx = np.full(a.shape[:2], -1)
        for s, c in enumerate(pal): idx[(rgb == c).all(-1) & (a[..., 3] > 0)] = s
        for s, c in spec['all'].items(): rgb[idx == s] = c
        if 'hair' in spec:                                   # Gaia's white fringe under the coif (rows 17-19)
            yy = np.arange(32)[:, None].repeat(16, 1)
            m = (yy >= 17) & (yy <= 19)
            rgb[m & (idx == 14)] = spec['hair'][0]; rgb[m & (idx == 11)] = spec['hair'][1]
        out.paste(Image.fromarray(np.dstack([rgb, a[..., 3]]), 'RGBA'), (k * 16, 0))
    return out


def main(outdir=OUT):
    os.makedirs(outdir, exist_ok=True)
    # the classes (user 2026-12-21: Royal Officer > Knight > Apprentice-Knight > Squire; "you need to decide which
    # sprite is which trainer class"), by armour and age: the bearded veteran in full plate and gold, the Knight; the
    # young one in full kit and plum, the Apprentice-Knight; the lightest kit (no pauldrons) and lilac, the Squire
    for name, (o, t) in (('squire_f', (75, 132)), ('knight', (76, 133)), ('squire_m', (77, 134))):   # (user: the gold one
        # is the Knight, the two purple ones the female and male Squires)
        recolour_ow(o).save(os.path.join(outdir, '%s_ow.png' % name))
        recolour_trainer(t).save(os.path.join(outdir, '%s_trainer.png' % name))
    print('saved to', outdir)


if __name__ == '__main__':
    main(*sys.argv[1:])
