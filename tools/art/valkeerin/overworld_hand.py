"""Valkeerin's overworld masters, by hand, after the user's concept (assets/valkeerin_reference/user_overworld_concept.png).

Each master is a left half (12 columns, mirrored about the axis between columns 11 and 12, so she is symmetric from
the front and from behind) plus the tail, drawn as its own layer: from the front it sweeps out behind her to the right
(laid only where the body is empty, so it stays behind her); from behind it hangs down her middle and curls to the
right (laid over the body). Letters as in overworld_clean.py.
"""
import numpy as np
from overworld_clean import from_text

# ---------------------------------------------------------------- facing down (south)
DOWN_HALF = [
    ".K..........",   # 0  horn prongs
    "KBK..KKK....",
    "KBK.KBBBK...",
    "KBBKBBnBBK..",
    "KbBBBnKnBK..",   # 4  the curl's hollow
    "KbbBBBnBBK..",
    ".KbbBBBBK...",
    "..KbbbbK.KKK",   # 7  head top
    "...KbbbKKWWW",
    "....KbKWWWWW",
    ".....KWWWWLL",   # 10 mask top
    "....KWWWWLll",
    "...KWWWWLlll",
    "..KWWWWLllll",
    "...KWWBLllll",
    "..KWWBkkLlll",   # 15 eye
    "...KWkkBLlll",
    "..KWWWBLLlll",
    "...KWWWBLLll",
    "..KWWWWWBLLl",
    "...KWWWWBLLL",   # 20
    "..KwWWWWWBLL",
    "..KwWWWWWWBB",   # 22 muzzle, the dark nose band
    "..KwwWWWWWKK",   # 23 chin line
    "..KgwWWWWWWW",
    ".KgWWWWWWWWW",   # 25 chest
    ".KgWWvWWWWWW",
    ".KgWWvWWWWWW",
    ".KgWWvWWWWWW",
    "..KgWWvWWWWW",
    "..KgWWvWWwWW",   # 30
    "..KgWWgvWwvW",
    "..KKgWWgvwvW",
    "...KgWWWgKKK",   # 33 belly line between the legs
    "....KWWWgK..",
    "....KWWWgK..",
    "....KWwgvK..",
    "....KhkkhK..",   # 37 black stockings
    "....KhkkhK..",
    "....KhkkhK..",
    "....KBBBbK..",   # 40 blue hooves
    "....KBBbbK..",
    ".....KKKK...",
]
# the tail, columns 22-30, rows 23-29
DOWN_TAIL = (22, 23, [
    "......KK.",
    ".....KWWK",
    "KKKKKWWvK",
    "WWWWWWWK.",
    "WvWWWWK..",
    "vvWKKK...",
    "KKK......",
])

# ---------------------------------------------------------------- facing up (north)
UP_HALF = [
    ".K..........",
    "KBK..KKK....",
    "KBK.KBBBK...",
    "KBBKBBbBBK..",
    "KbBBBbbbBK..",   # the horn's back: no hollow
    "KbbBBBbBBK..",
    ".KbbBBBBK...",
    "..KbbbbK.KKK",
    "...KbbbKKWWW",
    "....KbKWWWWW",
    ".....KWWWWWW",   # 10 back of the head
    "....KWWWWWWW",
    "...KWWWWWWvg",   # spine marks
    "..KWWWWWWWWv",
    "...KWWWWWWWW",
    "..KWWWWWWWvg",
    "...KWWWWWWWv",
    "..KWWWWWWWWW",
    "...KWWWWWWvg",
    "...KgWWWWWWv",
    "...KbgWWWWWW",   # 20 the mane's blue band
    "...KbbbbbbBB",
    "..KvbbBBBBBB",
    "..KvbBBBBBBB",
    ".KvbBBBBBBBB",
    ".KvBBBBBBBBB",   # 25
    ".KvBBBBBBBBB",
    ".KvBgWWWWWWW",
    ".KvwWWWWWWWW",
    "..KWWWWWWWWW",
    ".KvWWWWWWWWW",   # 30 rump
    ".KvWWWWWWWWW",
    ".KvwWWWWWWWW",
    ".KvvvWWWWWWW",
    "..KvvvvWWWWW",
    "..KvvvvgWWWW",   # 35
    "..KvvvvgKKKK",
    "...KvvvK....",   # hind legs
    "....KvvK....",
    "....KhkK....",
    "....KhkK....",   # 40
    "....KBbK....",
    "....KBbK....",
    ".....KK.....",
]
# the tail from behind, columns 8-23, rows 25-40: down her middle, curling to the right
UP_TAIL = (8, 25, [
    "..gWWWWWWg......",
    ".gWWWWWWWWg.....",
    ".gWWWWWWWWg.....",
    ".gWWWWWWWWWg....",
    ".gWWWWWWWWWg....",
    ".gWWWWWWWWWWg...",   # 30
    "..gWWWWWWWWWg...",
    "..gWWWWWWWWWWg..",
    "..gvWWWWWWWWWg..",
    "...gvWWWWWWWWWK.",
    "...gvWWWWWWWWWWK",   # 35
    "....gvvWWWWWWWWK",
    ".....KvvvWWWWWK.",
    "......KKvvvWWK..",
    "........KKKKK...",
    "................",   # 40
])


def build(half, tail, tail_over):
    rows = [h + h[::-1] for h in half]
    W = 32
    f = from_text([r.ljust(W, '.') for r in rows])
    tx, ty, trows = tail
    for j, r in enumerate(trows):
        for i, c in enumerate(r):
            if c == '.': continue
            y, x = ty + j, tx + i
            if tail_over or f[y, x] == 0:
                f[y, x] = from_text([c])[0, 0]
    return f


def masters():
    return {'down': build(DOWN_HALF, DOWN_TAIL, tail_over=False),
            'up': build(UP_HALF, UP_TAIL, tail_over=True)}
