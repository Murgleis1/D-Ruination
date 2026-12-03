"""Eden slumped (user 2026-12-03: "yes we need a slumped frame"): when her legs give way after the slip's battle, and
while she is carried home (the altar, Pelluca's chapel). From her own overworld sprite (eden.png, Eden's palette):
  A: sitting, slumped: her head bowed (her hair falls over her face), her legs folded under her, her dress spread
  B: lying collapsed on her side, her hair spilling out on the sand (a 32x32 frame)
Run: python3 eden_slumped.py -> assets/eden_slumped/eden_slumped_v1.png (in the slip's sand beside Osrid);
     --install A|B -> graphics/object_events/pics/people/dr_eden_slumped.png"""
import os, sys
import numpy as np
from PIL import Image, ImageDraw
H = os.path.dirname(os.path.abspath(__file__)); R = os.path.normpath(os.path.join(H, '..', '..', '..'))
PEOPLE = os.path.join(R, 'codebase/graphics/object_events/pics/people')
SRC = Image.open(os.path.join(PEOPLE, 'eden.png')); PAL = SRC.getpalette()[:48]; E = np.array(SRC)
DOWN = E[:, 0:16]

def sitting():
    f = np.zeros((32, 16), np.uint8)
    # her head bowed: the crown and her fringe toward the camera, only her chin below it (drawn pixel by pixel in her
    # sprite's own colours)
    rows = ["......aaa.......",
            "....aa626aa.....",
            "...a6226226a....",
            "..a612622216a...",
            "..a111212111a...",
            ".a61122222116a..",
            ".a22622222622a..",
            ".a26222822262a..",
            ".a862628262268a.",
            "..a6886336886a.."]
    for i, r in enumerate(rows):
        f[16 + i] = [0 if c == '.' else int(c, 16) for c in r]
    f[26:28] = DOWN[22:24]                  # her collar and shoulders, her hair down either side
    f[28] = DOWN[24]
    # her dress spread round her where she sits, her shoes peeking out at the sides
    f[29] = [0, 14, 12, 7, 7, 12, 7, 11, 7, 12, 7, 7, 12, 14, 0, 0]
    f[30] = [0, 4, 13, 12, 11, 7, 7, 9, 7, 7, 11, 12, 13, 4, 0, 0]
    f[31] = [0, 0, 13, 13, 12, 12, 12, 12, 12, 12, 12, 13, 13, 0, 0, 0]
    return f

def lying():
    """on her side, her head to the west, facing the camera, her hair spilling out behind her"""
    f = np.zeros((32, 32), np.uint8)
    side = E[:, 32:48]                      # the west-facing frame
    body = np.rot90(side[12:31], 1)         # stood up -> laid down, head to the left
    h, w = body.shape
    f[32 - h - 1:32 - 1, 4:4 + w] = body
    return f

def rgba(g):
    o = np.zeros(g.shape + (4,), np.uint8)
    for i in range(1, 16): o[g == i] = tuple(PAL[i * 3:i * 3 + 3]) + (255,)
    return Image.fromarray(o)

def board():
    os.makedirs(os.path.join(R, 'assets/eden_slumped'), exist_ok=True)
    osrid = Image.open(os.path.join(PEOPLE, 'osrid.png')).convert('RGBA').crop((0, 0, 16, 32))
    stand = rgba(DOWN)
    sand = (232, 200, 144, 255); S = 4
    scene = Image.new('RGBA', (16 * 7, 40), sand)
    scene.alpha_composite(osrid, (0, 6)); scene.alpha_composite(stand, (20, 6))
    scene.alpha_composite(rgba(sitting()), (44, 6)); scene.alpha_composite(rgba(lying()), (72, 6))
    out = Image.new('RGBA', (scene.size[0] * S + 20, scene.size[1] * S + 90), (40, 36, 44, 255)); d = ImageDraw.Draw(out)
    d.text((10, 6), 'Osrid, Eden standing, A: sitting slumped, B: lying collapsed', fill=(255, 230, 140, 255))
    out.alpha_composite(scene.resize((scene.size[0] * S, scene.size[1] * S), Image.NEAREST), (10, 24))
    out.alpha_composite(scene, (10, 24 + scene.size[1] * S + 6))
    p = os.path.join(R, 'assets/eden_slumped/eden_slumped_v1.png'); out.save(p); print(p)

if __name__ == '__main__':
    board()
