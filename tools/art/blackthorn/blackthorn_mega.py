"""Mega Salamence's shiny in Blackthorn's black and crimson (user 2026-11-28: "you may even need to do the shiny mega
Salamence sprites too to match Blackthorn's colors"). Each colour of the Mega's normal palettes is given the colour its
counterpart got in Blackthorn's Salamence (tools/art/blackthorn/blackthorn.py): reds to the crimsons, blues to the
black-greys, the cream belly and claws to the grey, white and black kept, the yellow eyes kept.
Writes graphics/pokemon/salamence/mega/shiny.pal and overworld_shiny.pal.
Run: python3 tools/art/blackthorn/blackthorn_mega.py [--write]   (sheet: /tmp/blackthorn_mega.png)"""
import os, sys
from PIL import Image, ImageDraw
M = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', '..', 'codebase', 'graphics', 'pokemon', 'salamence', 'mega')
FRONT = {1: (70, 10, 20), 2: (220, 64, 76), 3: (126, 18, 34), 4: (176, 30, 46),          # the wings and crest: crimson
         6: (24, 22, 28), 7: (34, 32, 40), 9: (52, 48, 60), 8: (78, 74, 90),               # the body: black
         13: (54, 50, 62), 15: (78, 74, 88), 14: (108, 102, 120)}                          # cream and grey: dark grey
OW = {1: (70, 10, 20), 2: (40, 14, 22), 3: (34, 32, 40), 4: (150, 24, 40), 5: (180, 32, 48), 6: (220, 64, 76),
      7: (58, 54, 66), 8: (80, 76, 92), 9: (54, 50, 62), 10: (78, 74, 88), 12: (100, 94, 112), 13: (108, 102, 120)}

def read(p):
    L = open(p).read().split('\n'); return [tuple(map(int, L[3 + i].split())) for i in range(int(L[2]))]
def write(p, P):
    open(p, 'w', newline='\r\n').write('JASC-PAL\n0100\n%d\n' % len(P) + ''.join('%d %d %d\n' % c for c in P))
def shiny(normal, table): return [table.get(i, c) for i, c in enumerate(normal)]
def show(img, P, s=3, crop=None):
    im = Image.open(img); im = im.crop(crop) if crop else im
    q = im.copy(); q.putpalette([v for c in P for v in c] + [0] * (768 - 3 * len(P))); q = q.convert('RGB')
    return q.resize((q.width * s, q.height * s), 0)

if __name__ == '__main__':
    fn, on = read(os.path.join(M, 'normal.pal')), read(os.path.join(M, 'overworld_normal.pal'))
    fs, os_ = shiny(fn, FRONT), shiny(on, OW)
    if '--write' in sys.argv:
        write(os.path.join(M, 'shiny.pal'), fs); write(os.path.join(M, 'overworld_shiny.pal'), os_); print('written')
    S = os.path.join(M, '..')
    sal = lambda f: read(os.path.join(S, f))
    parts = [('Salamence (Blackthorn)', [show(os.path.join(S, 'anim_front.png'), sal('shiny.pal'), 3, (0, 0, 64, 64)),
                                         show(os.path.join(S, 'back.png'), sal('shiny.pal'), 3, (0, 0, 64, 64)),
                                         show(os.path.join(S, 'overworld.png'), sal('overworld_shiny.pal'), 3)]),
             ('Mega, normal', [show(os.path.join(M, 'front.png'), fn), show(os.path.join(M, 'back.png'), fn), show(os.path.join(M, 'overworld.png'), on)]),
             ('Mega, new shiny', [show(os.path.join(M, 'front.png'), fs), show(os.path.join(M, 'back.png'), fs), show(os.path.join(M, 'overworld.png'), os_)])]
    W = max(sum(i.width + 10 for i in r) for _, r in parts) + 10; H = sum(max(i.height for i in r) + 26 for _, r in parts)
    o = Image.new('RGB', (W, H), (200, 200, 200)); d = ImageDraw.Draw(o); y = 0
    for t, r in parts:
        d.text((8, y + 4), t, fill=(0, 0, 0)); x = 8; y += 18
        for i in r: o.paste(i, (x, y)); x += i.width + 10
        y += max(i.height for i in r) + 8
    o.save('/tmp/blackthorn_mega.png')
