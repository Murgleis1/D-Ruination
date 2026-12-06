"""Builds the Quest Log's graphics (user 2026-12-06; mock v2, assets/quest_log/mock_v2.png):
  graphics/quest_log/log.pal       the page's palette (the PokeLog route notes' vellum and leather, plus gold and white)
  graphics/quest_log/glyphs.png    16x16 glyphs on that palette: the done seal, the reward seal, a ticked box, the
                                   current step's box, an empty box (blitted into the list window)
  graphics/quest_log/emblem.png    the Road of Trials' icon: the Cormorian Empire's banner (emblem.py), 32x32 sprite"""
import os, sys
from PIL import Image, ImageDraw
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, HERE)
from emblem import emblem_icon
OUT = '/home/claude/repo/codebase/graphics/quest_log/'
LOG = [(248, 232, 208), (248, 232, 208), (48, 24, 16), (208, 184, 136), (152, 40, 32), (160, 104, 64), (96, 56, 32),
       (224, 200, 152), (176, 152, 120), (216, 168, 56), (248, 248, 248)] + [(0, 0, 0)] * 5
VEL, INK, SH, RED, LEA, LEA2, PAN, GREY, GOLD, WHITE = range(1, 11)

def write_pal(path, pal):
    with open(path, 'w', newline='\r\n') as f:
        f.write('JASC-PAL\n0100\n16\n')
        for c in pal: f.write('%d %d %d\n' % c)

def glyphs():
    im = Image.new('P', (80, 16), 0); im.putpalette([v for c in LOG for v in c]); d = ImageDraw.Draw(im)
    # 0: the done seal, red wax with a vellum tick
    d.ellipse((2, 2, 12, 12), fill=RED, outline=LEA2)
    d.line((4, 7, 6, 9), fill=VEL); d.line((6, 9, 10, 4), fill=VEL)
    # 1: the reward seal, gold with a "!"
    d.ellipse((18, 2, 28, 12), fill=GOLD, outline=LEA2)
    d.line((23, 4, 23, 8), fill=LEA2); d.point((23, 10), fill=LEA2)
    # 2-4: a step's box: ticked (red), current (a leather square), empty
    for k in range(3):
        x = 32 + k * 16
        d.rectangle((x + 3, 4, x + 11, 12), outline=LEA2, fill=VEL)
    d.line((36, 8, 38, 11), fill=RED); d.line((38, 11, 43, 3), fill=RED); d.point((39, 10), fill=RED)
    d.rectangle((53, 6, 57, 10), fill=LEA)
    im.save(OUT + 'glyphs.png')

def emblem():
    ic = emblem_icon()
    cols = [(0, 0, 0)]; im = Image.new('P', (32, 32), 0)
    px = ic.load()
    for y in range(ic.height):
        for x in range(ic.width):
            r, g, b, a = px[x, y]
            if not a: continue
            if (r, g, b) not in cols: cols.append((r, g, b))
            im.putpixel((x + (32 - ic.width)//2, y + (32 - ic.height)//2), cols.index((r, g, b)))
    cols[0] = (0, 255, 0)                                       # transparent
    cols += [(0, 0, 0)] * (16 - len(cols))
    im.putpalette([v for c in cols for v in c]); im.save(OUT + 'emblem.png')

if __name__ == '__main__':
    os.makedirs(OUT, exist_ok=True)
    write_pal(OUT + 'log.pal', LOG); glyphs(); emblem(); print('ok')
