"""Cleo's circlet on her sprites (user 2026-12-22: "make sure her battle front and back sprites have it, plus something
on her overworld sprite too"; the portraits' approved circlet: tools/art/cleo/circlet_mock.py, weight 2).
  front (64x64, cleo_p2_front.png -> cleo_p4_front.png): a two-pixel band, light steel over mid steel, round her head
        just above the fringe, rising toward the back of the head as on the portraits; a pink stone pixel at the brow.
  overworld (9 frames of 16x32, cleo_p2_ow.png -> cleo_p4_ow.png): a one-pixel light steel line round the head five
        rows below its top (the fringe's top edge); a pink stone pixel at the brow where the face shows (the front and
        side frames).
Only the hair's pixels change."""
import os
import numpy as np
from PIL import Image
REF = os.path.join(os.path.dirname(os.path.abspath(__file__)), '../../../assets/cleo_reference/')

def front():
    im = Image.open(REF + 'cleo_p2_front.png'); a = np.array(im); out = a.copy()
    HAIR, LIGHT, MID, STONE = (1, 2, 5), 7, 8, 0xB
    def y_of(x):                                  # the brow at row 6 (x <= 31), rising two rows to the back of the head
        return 6 if x <= 31 else 6 - round((x - 31) * 2 / 7)
    for x in range(22, 40):                       # light steel over mid steel (a dark rim read as goggles at this size)
        y = y_of(x)
        if a[y, x] in HAIR: out[y, x] = LIGHT
        if a[y + 1, x] in HAIR: out[y + 1, x] = MID
    out[6, 28] = STONE; out[7, 28] = STONE
    o = Image.fromarray(out, 'P'); o.putpalette(im.getpalette()); o.save(REF + 'cleo_p4_front.png', transparency=0)

LEFT = (2, 7, 8)          # the frames facing left (the face at x 1-4); the front: 0, 3, 4; the back: 1, 5, 6
def overworld():
    im = Image.open(REF + 'cleo_p2_ow.png'); a = np.array(im); out = a.copy()
    HAIR, LIGHT, STONE = (1, 2, 4), 0xB, 0xE
    for k in range(a.shape[1] // 16):
        f = a[:, k * 16:k * 16 + 16]; o = out[:, k * 16:k * 16 + 16]
        top = int(np.argmax(f.any(axis=1))); r = top + 5
        for x in range(16):
            rr = r + 1 if (k in LEFT and x <= 2) else r            # (side-on, the band dips to the brow)
            if f[rr, x] in HAIR: o[rr, x] = LIGHT
        if k in (0, 3, 4): o[r, 7] = STONE
        if k in LEFT: o[r + 1, 2] = STONE
    o = Image.fromarray(out, 'P'); o.putpalette(im.getpalette()); o.save(REF + 'cleo_p4_ow.png', transparency=0)

if __name__ == '__main__':
    front(); overworld()
    f = Image.open(REF + 'cleo_p4_front.png').convert('RGBA'); w = Image.open(REF + 'cleo_p4_ow.png').convert('RGBA')
    s = Image.new('RGBA', (64 + 4 + w.width, 64), (255, 255, 255, 255)); s.paste(f, (0, 0), f); s.paste(w, (68, 16), w)
    s.resize((s.width * 4, s.height * 4), Image.NEAREST).save(REF + 'cleo_p4_sprites.png')
