"""Beads Cult mock board: battle fronts and overworld walkers, Magma originals beside the redesign.

Run after redesign.py and walkers.py -> assets/npc_survey/beads_cult_v3.png
"""
from pathlib import Path
from PIL import Image, ImageDraw

H = Path(__file__).resolve().parent
R = H.parents[2]
C = R / 'codebase'
OUT = R / 'assets/npc_survey/beads_cult_v3.png'
BG, PANEL, TXT = (40, 40, 48), (120, 120, 134), (255, 230, 90)


def opaque(path):
    """RGBA copy with palette index 0 transparent."""
    p = Image.open(path)
    idx = p.load()
    o = p.convert('RGBA')
    px = o.load()
    for y in range(p.height):
        for x in range(p.width):
            if idx[x, y] == 0:
                px[x, y] = (0, 0, 0, 0)
    return o


def tile(img, s, label, d, sheet, x, y):
    w, h = img.width * s, img.height * s
    bg = Image.new('RGBA', (w, h), PANEL + (255,))
    bg.alpha_composite(img.resize((w, h), Image.NEAREST))
    sheet.paste(bg, (x, y + 18))
    d.text((x, y + 2), label, fill=TXT)
    return w, h + 18


def main():
    fronts = [
        (C / 'graphics/trainers/front_pics/magma_grunt_m.png', 'Magma grunt (M)'),
        (H / 'out/beads_m_front.png', 'Beads cultist (M)'),
        (C / 'graphics/trainers/front_pics/magma_grunt_f.png', 'Magma grunt (F)'),
        (H / 'out/beads_f_front.png', 'Beads cultist (F)'),
    ]
    team = C / 'graphics/object_events/pics/people/team_magma'
    walkers = [
        (team / 'magma_member_m.png', 'Magma walker (M)'),
        (H / 'out/beads_m_ow.png', 'Beads walker (M)'),
        (team / 'magma_member_f.png', 'Magma walker (F)'),
        (H / 'out/beads_f_ow.png', 'Beads walker (F)'),
    ]
    W = 4 * (64 * 4 + 16) + 10
    Hh = 64 * 4 + 30 + 4 * (32 * 4 + 28) + 10
    sheet = Image.new('RGBA', (max(W, 144 * 4 + 20), Hh), BG + (255,))
    d = ImageDraw.Draw(sheet)
    for i, (p, lab) in enumerate(fronts):
        tile(opaque(p), 4, lab, d, sheet, 10 + i * (64 * 4 + 16), 4)
    y = 64 * 4 + 30
    for p, lab in walkers:
        _, h = tile(opaque(p), 4, lab, d, sheet, 10, y)
        y += h + 10
    OUT.parent.mkdir(parents=True, exist_ok=True)
    sheet.save(OUT)
    print(OUT)


if __name__ == '__main__':
    main()
