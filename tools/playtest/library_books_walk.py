"""The two new library books (user 2026-12-05): "The Road of Trials" on the arms-bank reading table (13,8) and "The
Enchanters of the Empire" on the strange-things table (4,12). Walks up to each table in the Academy library, reads the
book through with A, and keeps every page. Writes assets/textbox_reference/ingame_library_road_of_trials.png and
ingame_library_enchanters.png (contact sheets of the pages)."""
import os, sys, gzip
sys.path.insert(0, '/home/claude/scratch/dorm'); sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from walklib import GBA, where, step
from dr_warp import warp
from PIL import Image, ImageDraw
C = '/home/claude/repo/codebase/'
OUT = '/home/claude/repo/assets/textbox_reference/'

def read_book(g, stand, name, face='UP'):
    warp(g, 'PellucaAcademyLibrary', *stand); g.run(420)
    print(name, 'at', where(g))
    g.run(10, face); g.run(20)                       # face the book
    import numpy as np
    base = g.frame()[112:].astype(int).copy()       # the room with no box: open means the bottom differs from this
    pages = []; g.run(2, 'A')
    for _ in range(60):
        g.run(150); f = g.frame().copy()
        if np.abs(f[112:].astype(int) - base).mean() < 4: break
        pages.append(f); g.run(2, 'A')
    S = 2; cols = 3; rows = (len(pages) + cols - 1) // cols
    sheet = Image.new('RGB', (cols * 240 * S, rows * 160 * S), (20, 16, 16))
    for i, f in enumerate(pages):
        sheet.paste(Image.fromarray(f).resize((240 * S, 160 * S), Image.NEAREST), ((i % cols) * 240 * S, (i // cols) * 160 * S))
    p = OUT + 'ingame_library_%s.png' % name; sheet.save(p); print(len(pages), 'screens ->', p)

def main():
    g = GBA(C + 'pokeemerald.gba')
    g.restore(gzip.decompress(open('/home/claude/scratch/r11/r11_entry.state', 'rb').read())); g.run(10)
    read_book(g, (13, 9), 'road_of_trials')
    read_book(g, (4, 13), 'enchanters')
    if 'revised' in sys.argv:                        # the books revised 2026-12-06 (user)
        read_book(g, (5, 4), 'concordance')
        read_book(g, (13, 4), 'names')
        read_book(g, (3, 9), 'hauntings', 'DOWN')

if __name__ == '__main__':
    main()
