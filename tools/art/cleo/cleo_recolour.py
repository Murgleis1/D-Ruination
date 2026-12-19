"""Cleo (Claiomh Zedras), pass 1: recolour MonoMyth's timeskip Willow (portraits #222-230, overworld #174; user
2026-12-19: "A pink haired female knight version of those assets ... with slightly darker skin than Willow").
Pass 1 is colour only: pink hair, skin a little darker and warmer. The knight's outfit is pass 2.

Portraits use all 16 slots and the hair shares slots 2 and 3 with the jacket: the hair is found as the 4-connected
regions of slots {2, 3, 8} that contain hair (slot 8); jacket pixels on slot 3 move to the jacket's grey (5), on slot 2 to
the outline (1). Then slots 2, 3, 8 are the hair alone and take the pink ramp.
Credits: MonoMyth team (Willow's art)."""
import os, sys
import numpy as np
from PIL import Image
from scipy import ndimage

HERE = os.path.dirname(os.path.abspath(__file__))
REF = os.path.join(HERE, '../../../assets/cleo_reference')

HAIR_P = {2: (104, 32, 72), 3: (168, 64, 112), 8: (224, 120, 168)}      # pink: shadow, mid, light
SKIN_P = {7: (160, 100, 88), 12: (212, 152, 124), 13: (236, 196, 164)}  # Willow's (168,120,120) (224,176,168) (240,224,208)
HAIR_O = {1: (104, 32, 72), 2: (176, 72, 120), 4: (232, 136, 176)}     # overworld: Willow's purples
SKIN_O = {5: (228, 168, 124), 6: (184, 120, 88)}                       # Willow's (248,192,144) (208,144,104)


def split_hair(a):
    m = np.isin(a, (2, 3, 8))
    lab, n = ndimage.label(m)
    hair = np.isin(lab, [k for k in range(1, n + 1) if (a[lab == k] == 8).any()])
    yy, xx = np.mgrid[0:a.shape[0], 0:a.shape[1]]
    hair &= ~(((xx >= 45) & (yy > 53)) | (yy > 60))        # the jacket's shoulders touch the ponytail: not hair
    out = a.copy()
    out[(a == 8) & ~hair] = 11                             # the jacket's light shade: grey
    out[(a == 3) & ~hair] = 5
    out[(a == 2) & ~hair] = 1
    return out


def recolour(im, table, fix=None):
    a = np.array(im)
    if fix: a = fix(a)
    pal = im.getpalette()[:48]
    for i, c in table.items(): pal[i * 3:i * 3 + 3] = c
    o = Image.fromarray(a.astype(np.uint8), 'P'); o.putpalette(pal + [0] * (768 - 48))
    o.info['transparency'] = 0
    return o


def main(outdir=REF):
    for n in range(222, 231):
        im = Image.open(os.path.join(REF, 'base_mm_portrait_%d.png' % n))
        recolour(im, {**HAIR_P, **SKIN_P}, split_hair).save(os.path.join(outdir, 'cleo_p1_portrait_%d.png' % n), transparency=0)
    ow = Image.open(os.path.join(REF, 'base_mm_ow174_willow_timeskip.png'))
    recolour(ow, {**HAIR_O, **SKIN_O}).save(os.path.join(outdir, 'cleo_p1_ow.png'), transparency=0)
    print('saved pass 1 to', outdir)


if __name__ == '__main__':
    main(*sys.argv[1:])
