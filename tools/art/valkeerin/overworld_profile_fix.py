"""Valkeerin's side frames: the user's profile reference (overworld_trace_profile.py), corrected to a true side
profile after Xerneas's and Wyrdeer's side frames (user 2026-12-22: "study Xerneas and Wyrdeer's legs ... their true
side profile positions with the legs and body and neck and the direction the heads are facing").

What changes, and only this:
  * the head: the muzzle reaches left past the eye (the mask's front was a vertical edge, facing the viewer); the eye,
    its band, the back of the mask and the ruff are the user's pixels, moved 3 columns right with the whole frame;
  * the legs: four clear legs under the chest and hips, white fur at the top, black stockings, blue hooves (as on
    her battle sprites and down/up frames), all feet on one ground line, the far pair darker and a row higher.
Neck, body, mane band and tail are the user's pixels.

Letters (the overworld palette, light to dark): A white, B/D fur shade, C mask light, E mask, F/H/J lavender,
G mask deep, I horn blue, K/L navy, M dark grey, N navy black, O black.
"""
import numpy as np

L = '.ABCDEFGHIJKLMNO'
SHIFT = 3            # columns added on the left for the muzzle
GROUND = 43          # the near feet's lowest row

# columns 0-6 of rows 11-22 after the shift: the muzzle, the user's mask colours
MUZZLE = {
    11: "......M",
    12: ".....MC",
    13: "....MCC",
    14: "...MCCC",     # the forehead slopes down to the nose, one column a row
    15: "..MCCCE",
    16: ".MCCEEE",
    17: "MCEEEEE",
    18: "MLEEEEE",     # the nose, with its nostril
    19: "MEEEEEG",
    20: ".MGGGGG",     # the mouth's shade, as the user's mask darkens toward the jaw
    21: "..MGGGG",
    22: "...MMMM",
}

# legs, as stamps: (rows top to bottom); '.' leaves what is there
NEAR = ["OAAO", "OAHO", "OBHO", "OMMO", "OMMO", "OMMO", "OIKO", "OIKO", "OOOO"]
FAR = ["ODFO", "OFHO", "OJJO", "ONNO", "ONNO", "OKLO", "OKLO", "OOOO"]   # fur in shadow, then the stocking


def stamp(f, rows, x, y_bottom):
    top = y_bottom - len(rows) + 1
    for j, r in enumerate(rows):
        for i, c in enumerate(r):
            if c != '.':
                f[top + j, x + i] = L.index(c)


def fix(frame, legs):
    """frame: the traced left frame cropped to its bounding box. legs: [(stamp, x, bottom)], drawn far legs first."""
    H, W = frame.shape
    f = np.zeros((H + 1, W + SHIFT), np.uint8)
    f[:H, SHIFT:] = frame
    for y, row in MUZZLE.items():
        for x, ch in enumerate(row):
            f[y, x] = L.index(ch)
    # clear the old legs: everything below the body's underside in the leg columns
    for y in range(37, f.shape[0]):
        for x in range(9 + SHIFT, 39 + SHIFT):
            f[y, x] = 0
    for rows, x, bottom in legs:
        stamp(f, rows, x, bottom)
    return f


# standing: front legs under the chest, hind legs under the hips; the far leg of each pair a little ahead/behind
STAND = [(FAR, 11, GROUND - 1), (FAR, 29, GROUND - 1), (NEAR, 16, GROUND), (NEAR, 34, GROUND)]   # a pixel between each pair
