"""Valkeerin's side frame, turned to a true left profile (user 2026-12-22: "design one and then mirror it";
"turn to a true profile"; references: the side frames of Xerneas, Wyrdeer, Stantler, Sawsbuck).

Only the head changes. In the user's side concept her face is a vertical edge (the muzzle points down at the viewer);
here the muzzle comes forward to the left and the forehead slopes back to the horns. Rows 11-24, columns 0-12 are
redrawn in the concept's own colours; everything else (her horns, the fur behind the mask, neck, body, mane band,
tail, legs) is the exact trace.

Letters: the trace's palette, light to dark: A white, B/D fur shade, C mask light, E mask, F/H/J lavender shades,
G mask deep, I horn blue, K/L navy, M dark grey, N navy black, O black.
"""
import numpy as np

L = '.ABCDEFGHIJKLMNO'
# columns 0-12 of rows 11-24
HEAD = {
    11: "......OOOOOO.",
    12: ".....OCCCCCCI",
    13: "....OCCCCCCCI",
    14: "...OCCCCCCCEI",
    15: "..OCCCCGOOGEI",   # the eye, in its darker band (as on the battle sprite)
    16: ".OCCCCGOOAGGI",
    17: "OCCCEEEGGGEGI",
    18: "OGEEEEEEEEGGI",   # the nostril
    19: "OEEEEEEEEGGIA",
    20: "OEGGGGEEGGIAA",   # the mouth line
    21: ".OGGGGGGIIAAA",   # a rounded chin
    22: "..OOOOOOOADDD",
    23: "......OHFDDDD",
    24: "....OMHAAAAAA",
}


def profile(frame):
    f = frame.copy()
    for y, row in HEAD.items():
        for x, ch in enumerate(row):
            f[y, x] = L.index(ch)
    return f
