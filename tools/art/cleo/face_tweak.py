"""Cleo's portraits, face tweaks (user 2026-12-22: "make her eyes slightly thinner and adjust her nose").
  eyes: each eye loses its lowest row of white (the lower lid rises a pixel), every expression the same way;
  nose: the long shadow line from the inner eye corner down to the tip (skin-shadow index 7 on the face's lit side,
        rows 42-48) is taken out, so only the tip and the cheek's own shading remain: a shorter, softer nose.
Works on assets/cleo_reference/cleo_p2_portrait_*.png (palette: 7 skin shadow, c skin mid, d skin light, e/f the
eyes' whites). Writes cleo_p3_portrait_*.png and a before/after sheet."""
import os, sys
import numpy as np
from PIL import Image
REF = os.path.join(os.path.dirname(os.path.abspath(__file__)), '../../../assets/cleo_reference/')
WHITE, SH, MID, LIGHT = (0xE, 0xF), 7, 0xC, 0xD
FACE = (17, 34, 50, 56)   # x0 y0 x1 y1: the face

def thinner_eyes(a):
    x0, y0, x1, y1 = FACE; out = a.copy()
    for x in range(x0, x1):
        ys = [y for y in range(y0, 46) if a[y, x] in WHITE]
        if len(ys) >= 2:
            y = max(ys); below = a[y + 1, x]
            out[y, x] = below if below in (MID, LIGHT, SH) else MID
    return out

def softer_nose(a):
    out = a.copy()
    for y in range(42, 49):
        for x in range(27, 34):
            if a[y, x] == SH and a[y, x - 1] in (MID, SH) and a[y, x + 1] == LIGHT:
                out[y, x] = MID
    return out

def main():
    ns = range(222, 231); rows = []
    for n in ns:
        im = Image.open(REF + 'cleo_p2_portrait_%d.png' % n); a = np.array(im)
        b = softer_nose(thinner_eyes(a))
        o = Image.fromarray(b, 'P'); o.putpalette(im.getpalette()); o.save(REF + 'cleo_p3_portrait_%d.png' % n, transparency=0)
        rows.append((im.convert('RGB'), o.convert('RGB')))
    W = 36; sheet = Image.new('RGB', (len(rows) * (W + 2), 2 * 26 + 2), (255, 255, 255))
    for i, (p, q) in enumerate(rows):
        sheet.paste(p.crop((16, 32, 16 + W, 58)), (i * (W + 2), 0)); sheet.paste(q.crop((16, 32, 16 + W, 58)), (i * (W + 2), 28))
    sheet.resize((sheet.width * 4, sheet.height * 4), Image.NEAREST).save(REF + 'cleo_p3_face_before_after.png')

if __name__ == '__main__':
    main()
