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





# ---- pass 2: light armour (user 2026-12-19: "change her clothing style to light armor"; house colours pink with dark
# brown trim). Portraits: the jacket becomes a pink surcoat, its lapels and lining the dark brown trim; from the collar
# out, the shoulders are steel pauldrons; the scarf a steel gorget; the shirt at the chest mail.
STEEL = {4: (52, 58, 74), 9: (118, 126, 146), 10: (186, 194, 208)}
SURCOAT = {5: (176, 48, 96), 11: (216, 88, 136), 6: (84, 52, 40)}    # deep house pink, its light, dark brown trim
HAIR_P2 = {2: (96, 24, 64), 3: (200, 96, 150), 8: (244, 156, 196)}    # the hair a lighter rose, so it parts from the surcoat
PAULDRON = lambda x, y: y <= 66 and (x < 31 or x > 51)


def armour_portrait(a0):
    a = a0.copy()
    m = np.isin(a0, (2, 3, 8))
    lab, n = ndimage.label(m)
    hair = np.isin(lab, [k for k in range(1, n + 1) if (a0[lab == k] == 8).any()])
    yy, xx = np.mgrid[0:80, 0:80]
    hair &= ~(((xx >= 45) & (yy > 53)) | (yy > 60))
    body = yy >= 56
    a[(np.isin(a0, (4, 6, 9, 10))) & (yy < 52)] = 8             # the hair clip (pink X, green leaf): gone, hair over it
    jd, jm, jl = (a0 == 2) & ~hair, ((a0 == 3) & ~hair) | (a0 == 5), (a0 == 8) & ~hair
    a[jd], a[jm], a[jl] = 2, 5, 11                             # the jacket: pink surcoat (deep shade = the hair's dark pink)
    pa = np.vectorize(PAULDRON)(xx, yy) & body
    a[pa & jd], a[pa & jm], a[pa & jl] = 4, 9, 10              # pauldrons
    a[pa & (a0 == 6)] = 4                                       # the old shoulder badge: a rivet ring in the steel
    sh = body & (np.isin(a0, (14, 15)) | ((a0 == 11) & (xx >= 28) & (xx <= 54)))   # the shirt (and its shade): mail
    a[sh] = np.where(((xx[sh] + 2 * (yy[sh] % 2)) % 4) < 2, 9, 10)
    return a


def main2(outdir=REF):
    for n in range(222, 231):
        im = Image.open(os.path.join(REF, 'base_mm_portrait_%d.png' % n))
        recolour(im, {**HAIR_P2, **SKIN_P, **STEEL, **SURCOAT}, armour_portrait).save(
            os.path.join(outdir, 'cleo_p2_portrait_%d.png' % n), transparency=0)
    print('saved pass 2 portraits to', outdir)


# ---- pass 2, battle front (MonoMyth trainer pic #115, 64x64). Same outfit as the portraits: house-pink surcoat with
# dark brown trim, steel pauldrons and gorget, mail at the chest; below, brown leather breeches and boots. The beanie
# in her hand becomes a steel helm carried; the scarf's long tail a house-pink sash.
FRONT_PAL = {1: (96, 24, 64), 2: (200, 96, 150), 5: (244, 156, 196),        # dark pink (hair, surcoat shade); hair
             3: (104, 66, 46), 6: (236, 196, 164), 9: (212, 152, 124),        # brown trim; skin
             7: (186, 194, 208), 8: (118, 126, 146), 13: (52, 58, 74),        # steel light, mid, dark
             10: (112, 76, 56), 14: (150, 108, 80), 15: (72, 48, 38),         # leather
             11: (176, 48, 96), 12: (248, 248, 248)}                          # surcoat pink; white


def armour_front(a0):
    a = a0.copy()
    yy, xx = np.mgrid[0:64, 0:64]
    helm = (xx <= 18) & (yy >= 10) & (yy <= 30)
    neck = (xx >= 24) & (xx <= 38) & (yy >= 15) & (yy <= 24)
    sash = (xx >= 37) & (yy <= 22) & ~neck
    torso = (xx >= 25) & (xx <= 38) & (yy >= 22) & (yy <= 36)
    legs = yy >= 37
    shoulder = (yy >= 19) & (yy <= 26) & ((xx <= 25) | (xx >= 38)) & ~sash
    lab, n = ndimage.label(np.isin(a0, (1, 2, 5)))              # the dark purple: hair at the head, jacket elsewhere
    cy = ndimage.center_of_mass(np.ones_like(a0), lab, range(1, n + 1))
    hair = np.isin(lab, [k + 1 for k, (y, x) in enumerate(cy) if y <= 16 and x > 18])
    a[(a0 == 1) & ~hair] = 11                                   # the jacket's body: the house-pink surcoat
    a[(a0 == 11)] = 5                                           # its old grey highlights: light pink
    a[(a0 == 13)] = 15                                          # the old dark red: dark brown trim
    a[(a0 == 2) & (yy >= 21)] = 11                              # jacket highlights (the hair keeps slot 2 above)
    a[sash & (a0 == 7)], a[sash & (a0 == 8)] = 11, 1            # the scarf's tail: a pink sash
    a[neck & (a0 == 7)], a[neck & (a0 == 8)] = 7, 8             # the scarf at the neck: steel gorget (ramp in place)
    a[torso & np.isin(a0, (10, 14, 15))] = np.where(((xx + 2 * (yy % 2)) % 4 < 2)[torso & np.isin(a0, (10, 14, 15))], 8, 7)
    sp = shoulder & np.isin(a0, (1, 2, 11))
    a[sp & (a0 == 1)], a[sp & (a0 == 11)], a[sp & (a0 == 2)] = 13, 8, 7      # pauldrons
    hp = helm & np.isin(a0, (1, 2, 11, 5, 3, 13))
    a[hp & (a0 == 1)], a[hp & np.isin(a0, (11, 3, 13))], a[hp & np.isin(a0, (2, 5))] = 13, 8, 7   # the helm
    a[legs & (a0 == 1)] = 15                                    # socks and boots: brown leather
    a[legs & (a0 == 11)] = 10
    feet = yy >= 54
    a[feet & np.isin(a0, (12, 5))] = 14                         # the white sneakers: brown boots
    a[feet & np.isin(a0, (3, 13))] = 15
    return a


def shield_front(a):
    """In place of the beanie in her raised hand: a knight's heater shield (user 2026-12-19: "a cool shield instead,
    like a knight would have"), in the house colours: pink field, dark brown rim, a dark brown chevron, steel rivets
    at the top corners; her hand stays over its lower edge, gripping it."""
    hand = a[27:31, 8:17].copy()
    a[9:27, 4:19] = 0
    X0, Y0, W, H = 3, 7, 15, 22
    cx = X0 + W // 2
    def half(y):                                              # straight sides, then a curve to the point
        yr = y - 7                                            # two arcs of radius 17.5 meeting at the point
        return 7 if yr < 0 else max(0.0, (17.5 ** 2 - yr * yr) ** 0.5 - 10.5)
    inside = np.zeros((H, W), bool)
    for y in range(H):
        h = half(y)
        for x in range(W):
            inside[y, x] = abs(x - W // 2) <= h + 0.2
    edge = inside & ~ndimage.binary_erosion(inside)
    rim = ndimage.binary_erosion(inside) & ~ndimage.binary_erosion(inside, iterations=2)
    for y in range(H):
        for x in range(W):
            if not inside[y, x]: continue
            gx, gy = X0 + x, Y0 + y
            if edge[y, x]: c = 4
            elif rim[y, x]: c = 15
            else:
                dx = x - W // 2
                c = 5 if (dx < -2 and y < 9) else 1 if dx > 3 else 11
                if 0 <= (y - 6) - (5 - abs(dx)) * 0.9 < 2.2 and abs(dx) <= 5: c = 15   # the chevron
            a[gy, gx] = c
    a[Y0 + 2, X0 + 2] = 7; a[Y0 + 2, X0 + W - 3] = 7               # rivets
    hm = hand != 0
    a[27:31, 8:17][hm] = hand[hm]
    return a


def arm_in_pocket(a):
    """The raised arm goes (user 2026-12-19: "have her keep that hand in her pocket and get rid of the weird position of
    her arm there entirely"): the elbow, forearm and hand left of the sleeve are cleared; the arm hangs straight from the
    pauldron, a steel vambrace at the wrist, the hand down in the pocket of her breeches."""
    a[0:34, 0:22] = 0
    a[26:34, 22] = 0
    a[34:50, 0:21] = 0                                        # the strap that hung from the raised elbow
    for y in range(26, 37):                                  # the hanging arm: outline, lit edge, pink, shade
        a[y, 21] = 4
        a[y, 22], a[y, 23] = (5, 11) if y < 32 else (7, 8)  # sleeve above, vambrace (steel) from the wrist
        a[y, 24] = 1 if y < 32 else 13
    a[25, 21:24] = 4                                          # the top of the sleeve under the pauldron
    a[31, 22:25] = 15                                         # the sleeve's brown cuff
    for y in range(37, 41):                                  # the breeches widen over the hip; the pocket takes the hand
        a[y, 21] = 4
        a[y, 22:25] = 10 if y > 37 else 15
    a[37, 22:25] = 4                                          # the pocket's mouth
    return a


def main_front(outdir=REF):
    im = Image.open(os.path.join(REF, 'base_mm_front115_willow_timeskip.png'))
    recolour(im, FRONT_PAL, lambda a0: arm_in_pocket(armour_front(a0))).save(os.path.join(outdir, 'cleo_p2_front.png'), transparency=0)
    print('saved pass 2 front')


# ---- pass 2, overworld (MonoMyth #174, 9 frames of 16x32). Willow's jacket shares the hair's purples (slots 1, 2):
# below the head (row 23 on; the ponytail of the side frames excepted) they move to two free slots, the surcoat's
# pink and light pink. Lining: brown trim; the scarf: steel gorget; the shirt: mail; olive legs: leather; the outer
# pixels of the jacket's top two rows: steel pauldrons.
OW_PAL = {1: (96, 24, 64), 2: (200, 96, 150), 4: (244, 156, 196), 5: (232, 176, 136), 6: (188, 124, 92),
          7: (104, 66, 46), 8: (112, 76, 56), 9: (72, 48, 38), 10: (118, 126, 146), 11: (186, 194, 208),
          13: (150, 156, 172), 14: (176, 48, 96), 15: (216, 88, 136)}
SIDE = (2, 7, 8)                                               # the frames facing west, ponytail to the east


def armour_ow(a0):
    a = a0.copy()
    for f in range(9):
        s = a0[:, f * 16:(f + 1) * 16]; o = a[:, f * 16:(f + 1) * 16]
        yy, xx = np.mgrid[0:32, 0:16]
        body = yy >= 23
        if f in SIDE: body &= ~((xx >= 11) & (yy <= 26))
        o[body & (s == 1)] = 14
        o[body & (s == 2)] = 15
        o[(yy < 21) & np.isin(s, (7, 10, 11))] = 2              # the hair clip: gone, hair over it
        if f in (1, 5, 6):                                     # facing north: the scarf's tail down her back, a sash
            o[(yy >= 24) & (s == 10)] = 14; o[(yy >= 24) & (s == 11)] = 15
        for y in (23, 24):                                     # pauldrons: the outermost jacket pixels of the top rows
            xs = [x for x in range(16) if s[y, x] in (1, 2) and body[y, x]]
            if xs:
                o[y, xs[0]] = 10; o[y, xs[-1]] = 10
    return a


def main_ow(outdir=REF):
    im = Image.open(os.path.join(REF, 'base_mm_ow174_willow_timeskip.png'))
    recolour(im, OW_PAL, armour_ow).save(os.path.join(outdir, 'cleo_p2_ow.png'), transparency=0)
    print('saved pass 2 overworld')


if __name__ == '__main__':
    main(*sys.argv[1:]); main2(*sys.argv[1:]); main_front(*sys.argv[1:]); main_ow(*sys.argv[1:])
