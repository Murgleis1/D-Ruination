"""Kneeling male Beads cultist (the Mt. Mirroh 1F captive; user 2026-12-01: "we need a kneeling pose for sure for a
male one"). Two candidates, static frames facing S, N, W, E (16x32 each):

  A  MonoMyth 84/89/90's hunched hooded kneeler (as used for the Sword Cult's kneeling acolyte), recoloured to the
     Beads Cult's dark gold with dark blue piping round the face.  No north frame in the source: N is left blank.
  B  The installed Beads walker (male) brought down onto his knees: hood and robe dropped to the frame's foot, the legs
     replaced by a row of knees on the ground.  Same hood, clasp and chest bead as the standing cultist.

Run after walkers.py -> out/kneel_{A,B}.png (64x32: S, N, W, E) and assets/npc_survey/beads_kneel_v1.png
"""
from pathlib import Path
from PIL import Image, ImageDraw
import walkers as W

H = Path(__file__).resolve().parent
R = H.parents[2]
SC = R / 'tools/npc/sword_cult/out'

# A: the Sword Cult kneeler's greys -> the Beads ramp; its ice piping -> dark blue trim
A_MAP = {
    (31, 32, 40): (40, 26, 6), (47, 49, 58): (84, 58, 14), (64, 67, 78): (112, 82, 22), (84, 88, 100): (150, 112, 34),
    (104, 168, 224): (30, 44, 92), (160, 216, 248): (62, 88, 148),
}


def cand_a():
    frames = []
    for d in ('S', None, 'W', 'E'):
        if d is None:
            frames.append(Image.new('RGBA', (16, 32), (0, 0, 0, 0)))
            continue
        im = Image.open(SC / f'acolyte_kneel_{d}.png').convert('RGBA')
        px = im.load()
        for y in range(32):
            for x in range(16):
                r, g, b, a = px[x, y]
                if a and (r, g, b) in A_MAP:
                    px[x, y] = A_MAP[(r, g, b)] + (255,)
        frames.append(im)
    return frames


def kneel_grid(g, side=False):
    """g: a processed walker frame (rows of palette indices). Drop the body 4 px, knees under it."""
    top, bot = W.bounds(g)
    waist = bot - 4                     # the robe's last row (above the outline row and the legs)
    out = [[0] * 16 for _ in range(32)]
    drop = 29 - waist                   # the knees' outline lands on the frame's last row
    for y in range(top, waist + 1):
        out[y + drop] = g[y][:]
    ys = waist + drop                   # robe's last row in the new frame
    xs = [x for x in range(16) if g[waist][x]]
    if side:                            # facing west: knee forward (left), shin and boot back along the ground
        l, r = min(xs) - 2, max(xs)
        row = [0] * 16
        for x in range(l, r + 1):
            row[x] = 0xC
        row[l] = row[r] = 0xF
        row[r - 1] = row[r - 2] = 0xE   # the boot heel behind
        row[l + 1] = 0xD                # the knee's shade
        out[ys + 1] = row
        out[ys + 2] = [0xF if l <= x <= r else 0 for x in range(16)]
        out[ys][l] = out[ys][l + 1] = 0xF if not out[ys][l] else out[ys][l]
    else:                               # facing S or N: two knees side by side under the robe
        l, r = min(xs) + 1, max(xs) - 1  # knees spread to the robe's width
        row = [0] * 16
        for x in range(l, r + 1):
            row[x] = 0xC
        row[l] = row[r] = 0xF
        mid = (l + r) // 2
        row[mid] = row[mid + 1] = 0xD   # the gap between the knees
        out[ys + 1] = row
        out[ys + 2] = [0xF if l + 1 <= x <= r - 1 else 0 for x in range(16)]
    return out


def cand_b():
    src = Image.open(H / 'out/beads_m_ow.png')
    fr = W.frames(src)
    s, n, w = kneel_grid(fr[0]), kneel_grid(fr[1]), kneel_grid(fr[2], side=True)
    e = [row[::-1] for row in w]
    ims = []
    for g in (s, n, w, e):
        im = Image.new('P', (16, 32))
        im.putpalette([c for rgb in W.PAL for c in rgb])
        px = im.load()
        for y in range(32):
            for x in range(16):
                px[x, y] = g[y][x]
        ims.append(im)
    return ims


def opaque(im):
    if im.mode == 'RGBA':
        return im
    idx = im.load()
    o = im.convert('RGBA')
    px = o.load()
    for y in range(im.height):
        for x in range(im.width):
            if idx[x, y] == 0:
                px[x, y] = (0, 0, 0, 0)
    return o


def strip(frames, path):
    if frames[0].mode == 'P':
        out = Image.new('P', (64, 32))
        out.putpalette(frames[0].getpalette())
    else:
        out = Image.new('RGBA', (64, 32), (0, 0, 0, 0))
    for i, f in enumerate(frames):
        out.paste(f, (i * 16, 0))
    out.save(path, **({'transparency': 0} if out.mode == 'P' else {}))


def main():
    a, b = cand_a(), cand_b()
    (H / 'out').mkdir(exist_ok=True)
    strip(a, H / 'out/kneel_A.png')
    strip(b, H / 'out/kneel_B.png')
    stand = opaque(Image.open(H / 'out/beads_m_ow.png'))
    stand_s = stand.crop((0, 0, 16, 32))
    S = 6
    rows = [('Standing (installed), for scale', [stand_s]),
            ('A: MonoMyth kneeler in Beads colours  (S, N none, W, E)', [opaque(f) for f in a]),
            ('B: the Beads walker on his knees  (S, N, W, E)', [opaque(f) for f in b])]
    sheet = Image.new('RGBA', (10 + 5 * (16 * S + 12), len(rows) * (32 * S + 30) + 10), (40, 40, 48, 255))
    d = ImageDraw.Draw(sheet)
    y = 6
    for lab, fs in rows:
        d.text((10, y), lab, fill=(255, 230, 90))
        for i, f in enumerate(fs):
            bg = Image.new('RGBA', (16 * S, 32 * S), (120, 120, 134, 255))
            bg.alpha_composite(f.resize((16 * S, 32 * S), Image.NEAREST))
            sheet.paste(bg, (10 + i * (16 * S + 12), y + 18))
        y += 32 * S + 30
    out = R / 'assets/npc_survey/beads_kneel_v1.png'
    sheet.save(out)
    print(out)


if __name__ == '__main__':
    main()
