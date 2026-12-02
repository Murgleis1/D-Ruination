"""Storyboard of the summit's staging (user 2026-12-02 corrections), drawn on the real Peak map: who stands where in
each beat, which way they face, the moves as arrows. For the user's approval before the scene is rebuilt.
Writes assets/mt_mirroh_reference/summit_storyboard_v2.png."""
import os, subprocess, sys
from PIL import Image, ImageDraw
import importlib.util
H = os.path.dirname(os.path.abspath(__file__)); R = os.path.normpath(os.path.join(H, '..', '..', '..', '..'))
C = os.path.join(R, 'codebase')
spec = importlib.util.spec_from_file_location('mmock', os.path.join(H, 'mock.py')); MM = importlib.util.module_from_spec(spec)
spec.loader.exec_module(MM)
X0, Y0, X1, Y1 = 18, 8, 32, 19            # the summit crop (tiles)
S = 3


def poke_frame(sp, f, shiny=False):
    src = Image.open(os.path.join(C, 'graphics/pokemon/%s/overworld.png' % sp))
    pal = open(os.path.join(C, 'graphics/pokemon/%s/overworld_%s.pal' % (sp, 'shiny' if shiny else 'normal'))).read().split()[3:]
    cols = [tuple(int(v) for v in pal[i:i + 3]) for i in range(0, 48, 3)]
    k = {'D': 0, 'U': 2, 'L': 4, 'R': 4}[f]
    fr = Image.new('RGBA', (32, 32)); px = src.load()
    for y in range(32):
        for x in range(32):
            v = px[k * 32 + x, y]
            if v: fr.putpixel((x, y), cols[v] + (255,))
    return fr.transpose(Image.FLIP_LEFT_RIGHT) if f == 'R' else fr


def impact():
    src = Image.open(os.path.join(H, 'out/impact_ow.png')); o = src.convert('RGBA'); p, q = o.load(), src.load()
    for y in range(32):
        for x in range(32):
            if q[x, y] == 0: p[x, y] = (0, 0, 0, 0)
    return o.crop((0, 0, 32, 32))


def sprite(who, f):
    if who == 'CRAB': return poke_frame('crabominable', f, True)
    if who == 'MARSHADOW': return poke_frame('marshadow', f)
    if who == 'IMPACT': return impact()
    return MM.frame(who, f)


def base():
    tmp = '/tmp/_peak_full.png'
    if not os.path.exists(tmp):
        subprocess.run([sys.executable, os.path.join(R, 'tools/art/render_own_map.py'), 'MirrohPeak', tmp], check=True)
    return Image.open(tmp).convert('RGBA').crop((X0 * 16, Y0 * 16, X1 * 16, Y1 * 16))


def panel(title, people, arrows=()):
    im = base()
    for who, x, y, f in sorted(people, key=lambda p: p[2]):
        s = sprite(who, f)
        px = (x - X0) * 16 - (s.width - 16) // 2
        py = (y - Y0) * 16 + 16 - s.height if who != 'IMPACT' else int((y - Y0) * 16 - 8)
        im.alpha_composite(s, (px, py))
    im = im.resize((im.width * S, im.height * S), Image.NEAREST)
    d = ImageDraw.Draw(im)
    for (ax, ay), (bx, by) in arrows:
        p = [((ax - X0) * 16 + 8) * S, ((ay - Y0) * 16 + 8) * S, ((bx - X0) * 16 + 8) * S, ((by - Y0) * 16 + 8) * S]
        d.line(p, fill=(255, 40, 40), width=5); d.ellipse([p[2] - 7, p[3] - 7, p[2] + 7, p[3] + 7], fill=(255, 40, 40))
    out = Image.new('RGBA', (im.width, im.height + 26), (30, 30, 36, 255)); out.paste(im, (0, 26))
    ImageDraw.Draw(out).text((6, 6), title, fill=(255, 230, 90))
    return out


O, E, B, K = 'OSRID', 'EDEN', 'BARADUS', 'KIMARIS'
REM = ('DR_URBANUS_REMAINS', 25, 12, 'D')
CARD = ('DR_CARDINAL', 25, 12, 'D')
PANELS = [
    panel('1. The player tops the stair and steps up to (25,14): Urbanus at (25,12) before the door, Eden on the '
          'ground at (27,12)', [CARD, (E, 27, 12, 'L'), (O, 25, 14, 'U')]),
    panel('2. The kill: Baradus (23,12) and his Crabominable (24,12) appear in a cold flash; it lunges into Urbanus; '
          'his remains', [(B, 23, 12, 'R'), ('CRAB', 24, 12, 'R'), REM, (E, 27, 12, 'L'), (O, 25, 14, 'U')]),
    panel('3. R4: Osrid goes to Eden, off to the right (27,13); Baradus takes the centre (25,13), the Crabominable '
          'beside him (24,13)', [(B, 25, 13, 'R'), ('CRAB', 24, 13, 'R'), REM, (E, 27, 12, 'L'), (O, 27, 13, 'L')]),
    panel('4. R5 after the battle: the Crabominable goes round Baradus to (26,13) and raises its fists over Osrid '
          'and Eden', [(B, 25, 13, 'R'), ('CRAB', 26, 13, 'R'), REM, (E, 27, 12, 'L'), (O, 27, 13, 'L')]),
    panel('5. K1: Kimaris (25,15) and Marshadow (24,15) come up the south stairs; the Crabominable falls back to '
          '(24,13); Baradus and it face them', [(B, 25, 13, 'D'), ('CRAB', 24, 13, 'D'), REM, (E, 27, 12, 'L'),
                                                (O, 27, 13, 'L'), (K, 25, 15, 'U'), ('MARSHADOW', 24, 15, 'U')]),
    panel('6. K2, Mach Punch: Marshadow lunges to (24,14); a hit spark between it and the Crabominable',
          [(B, 25, 13, 'D'), ('CRAB', 24, 13, 'D'), REM, (E, 27, 12, 'L'), (O, 27, 13, 'L'), (K, 25, 15, 'U'),
           ('MARSHADOW', 24, 14, 'U'), ('IMPACT', 24, 13.6, 'D')]),
    panel('7. It is thrown back into the door of the stone structure (24,12): a second spark on the stone, a shake; '
          'it faints', [(B, 25, 13, 'L'), ('CRAB', 24, 12, 'D'), REM, (E, 27, 12, 'L'), (O, 27, 13, 'L'),
                        (K, 25, 15, 'U'), ('MARSHADOW', 24, 14, 'U'), ('IMPACT', 24, 11.4, 'D')]),
    panel("8. It goes back into Baradus's ball (a red flash, the ball's sound); R7 onwards with the four in place",
          [(B, 25, 13, 'L'), REM, (E, 27, 12, 'L'), (O, 27, 13, 'L'), (K, 25, 15, 'U'), ('MARSHADOW', 24, 14, 'U')]),
]


def main():
    W = PANELS[0].width; cols = 2
    sheet = Image.new('RGBA', (cols * W + 10, ((len(PANELS) + 1) // 2) * (PANELS[0].height + 10)), (20, 20, 24, 255))
    for i, p in enumerate(PANELS):
        sheet.paste(p, ((i % cols) * (W + 10), (i // cols) * (p.height + 10)))
    out = os.path.join(R, 'assets/mt_mirroh_reference/summit_storyboard_v2.png'); sheet.save(out); print(out, sheet.size)


if __name__ == '__main__':
    main()
