"""Gorochu follower (overworld) sprite, built from Raichu's 6-frame 32x32 sheet.

Same indices as Raichu's sheet: the body ramp (4,7,8,9) is recoloured to Gorochu's
red-orange, the belly shades to its cream, and a small yellow crest is drawn on the
head in every frame (front, back, side). Writes a preview by default; --install
writes graphics/pokemon/gorochu/overworld.png + overworld_normal.pal / overworld_shiny.pal.
"""
import sys, os
from PIL import Image

ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), '..', '..', '..', 'codebase'))
SRC = os.path.join(ROOT, 'graphics/pokemon/raichu/overworld.png')
OUT = os.path.join(ROOT, 'graphics/pokemon/gorochu')

NORMAL = [(152,208,160),(72,32,24),(112,56,40),(0,0,0),(112,40,32),(248,184,0),(248,216,88),
          (160,48,32),(232,104,48),(208,72,40),(232,232,248),(248,232,208),(176,120,80),(224,200,160),(0,0,0),(0,0,0)]
SHINY  = [(152,208,160),(32,32,32),(80,80,80),(0,0,0),(48,40,104),(248,184,0),(248,216,88),
          (72,64,144),(136,120,216),(96,88,184),(232,232,248),(248,232,208),(176,120,80),(224,200,160),(0,0,0),(0,0,0)]

# crest patterns: (dx, dy, index) relative to an anchor per view
CREST_FRONT = [(1,0,1),(3,0,1),
               (0,1,1),(1,1,6),(2,1,1),(3,1,6),(4,1,1),
               (0,2,1),(1,2,6),(2,2,6),(3,2,6),(4,2,1),
               (0,3,1),(1,3,5),(2,3,6),(3,3,5),(4,3,1),
               (1,4,5),(2,4,5),(3,4,5)]
CREST_SIDE = [(1,0,1),(3,0,1),
              (0,1,1),(1,1,6),(2,1,1),(3,1,6),(4,1,1),
              (0,2,1),(1,2,5),(2,2,6),(3,2,5),
              (1,3,5),(2,3,5)]
ANCHORS = {0: (CREST_FRONT, 14, 9), 1: (CREST_FRONT, 14, 9),
           2: (CREST_FRONT, 13, 9), 3: (CREST_FRONT, 13, 9),
           4: (CREST_SIDE, 8, 10), 5: (CREST_SIDE, 8, 10)}

def build():
    im = Image.open(SRC)
    assert im.size == (192, 32) and im.mode == 'P'
    out = im.copy(); px = out.load()
    for f, (pat, ax, ay) in ANCHORS.items():
        for dx, dy, c in pat:
            px[f*32+ax+dx, ay+dy] = c
    return out

def with_pal(im, pal):
    o = im.copy(); flat = []
    for c in pal: flat += list(c)
    o.putpalette(flat + [0]*(768-len(flat))); return o

def write_pal(path, pal):
    with open(path, 'w', newline='\r\n') as f:
        f.write('JASC-PAL\n0100\n16\n' + ''.join('%d %d %d\n' % c for c in pal))

if __name__ == '__main__':
    im = build()
    if '--install' in sys.argv:
        with_pal(im, NORMAL).save(os.path.join(OUT, 'overworld.png'))
        write_pal(os.path.join(OUT, 'overworld_normal.pal'), NORMAL)
        write_pal(os.path.join(OUT, 'overworld_shiny.pal'), SHINY)
        print('installed')
    else:
        dst = sys.argv[1] if len(sys.argv) > 1 else '/tmp/gorochu_follower_preview.png'
        rai = Image.open(SRC).convert('RGBA')
        n = with_pal(im, NORMAL).convert('RGBA'); s = with_pal(im, SHINY).convert('RGBA')
        sheet = Image.new('RGBA', (192, 96)); sheet.paste(rai, (0, 0)); sheet.paste(n, (0, 32)); sheet.paste(s, (0, 64))
        sheet.resize((192*5, 96*5), 0).save(dst); print(dst)
