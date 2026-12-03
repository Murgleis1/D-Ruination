"""The Warding Ring's item icon (2026-12-02; Ambrose gives it for the Sparkling Opal, bible/13 and bible/20).
A ring seen a little from above, a stone set at the top, in three takes for the user:
  A gold band, sapphire stone (the Order's blue);  B silver band, sapphire;  C gold band, white stone with a glint.
24x24, 16 colours, index 0 transparent. Run: python3 warding_ring.py [A|B|C] -> review board
assets/items/warding_ring_options.png, and with --install the chosen take to graphics/items/icons/warding_ring.png."""
import os, sys, math
import numpy as np
from PIL import Image, ImageDraw
H = os.path.dirname(os.path.abspath(__file__)); R = os.path.normpath(os.path.join(H, '..', '..', '..'))
TAKES = {
    'A': {'band': [(120, 72, 24), (184, 128, 40), (232, 184, 72), (248, 232, 152)], 'stone': [(24, 40, 112), (48, 88, 184), (104, 152, 232), (224, 240, 255)]},
    'B': {'band': [(80, 88, 104), (144, 152, 168), (200, 208, 216), (248, 248, 248)], 'stone': [(24, 40, 112), (48, 88, 184), (104, 152, 232), (224, 240, 255)]},
    'C': {'band': [(120, 72, 24), (184, 128, 40), (232, 184, 72), (248, 232, 152)], 'stone': [(136, 144, 168), (200, 208, 224), (240, 240, 248), (255, 255, 255)]},
}
OUT = (40, 24, 16)

def draw(take):
    t = TAKES[take]; px = np.zeros((24, 24), np.uint8)   # 0 empty, 1 outline, 2-5 band, 6-9 stone
    cx, cy = 12.0, 14.5
    for y in range(24):
        for x in range(24):
            dx, dy = x + 0.5 - cx, y + 0.5 - cy
            o = (dx / 9.0) ** 2 + (dy / 6.5) ** 2; i = (dx / 6.0) ** 2 + (dy / 3.6) ** 2
            if o <= 1.0 and i > 1.0:
                # light from the upper left: the band's top edge bright, its inner lower rim dark
                a = math.atan2(dy, dx); v = 3 - (math.sin(a) + 1) * 1.2 - (dx / 9.0) * 0.6
                px[y, x] = 2 + int(max(0, min(3, round(v))))
    # the inner far rim (top inside) in shadow, the near front face lit
    for y in range(24):
        for x in range(24):
            if px[y, x] and y < cy and ((x + 0.5 - cx) / 6.6) ** 2 + ((y + 0.5 - cy) / 4.3) ** 2 <= 1.0: px[y, x] = 2
    # the stone: a rounded lozenge on top of the band, in a gold setting
    gem = [(12, 4), (11, 5), (12, 5), (13, 5), (10, 6), (11, 6), (12, 6), (13, 6), (14, 6), (10, 7), (11, 7), (12, 7), (13, 7), (14, 7), (11, 8), (12, 8), (13, 8), (12, 9)]
    for x, y in gem:
        px[y, x] = 7
    for x, y in [(11, 6), (12, 5), (11, 7)]: px[y, x] = 8
    px[5, 11] = 9 if px[5, 11] else px[5, 11]; px[5, 12] = 9
    for x, y in [(13, 7), (14, 7), (13, 8), (12, 9)]: px[y, x] = 6
    for x, y in [(9, 7), (15, 7), (10, 9), (14, 9), (11, 10), (13, 10), (12, 10)]:
        if px[y, x] == 0 or px[y, x] >= 2: px[y, x] = 4
    # outline
    m = px.copy()
    for y in range(24):
        for x in range(24):
            if m[y, x] == 0 and any(0 <= y + dy < 24 and 0 <= x + dx < 24 and m[y + dy, x + dx] > 1 for dx, dy in ((1, 0), (-1, 0), (0, 1), (0, -1))):
                px[y, x] = 1
    pal = [(0, 255, 0), OUT] + t['band'] + t['stone']
    return px, pal

def image(take):
    px, pal = draw(take); im = Image.fromarray(px, 'P')
    im.putpalette([v for c in pal for v in c] + [0] * (768 - 3 * len(pal))); return im

if __name__ == '__main__':
    if '--install' in sys.argv:
        take = [a for a in sys.argv[1:] if a in TAKES][0]
        image(take).save(os.path.join(R, 'codebase/graphics/items/icons/warding_ring.png')); print('installed', take); sys.exit()
    S = 8; sheet = Image.new('RGB', (3 * (24 * S + 16) + 16, 24 * S + 40), (60, 56, 64)); d = ImageDraw.Draw(sheet)
    for k, take in enumerate('ABC'):
        im = image(take); im.info['transparency'] = 0; im = im.convert('RGBA'); bg = Image.new('RGBA', im.size, (232, 224, 200, 255)); bg.alpha_composite(im)
        sheet.paste(bg.resize((24 * S, 24 * S), Image.NEAREST), (16 + k * (24 * S + 16), 30))
        d.text((16 + k * (24 * S + 16), 8), {'A': 'A gold, sapphire', 'B': 'B silver, sapphire', 'C': 'C gold, white stone'}[take], fill=(255, 230, 120))
    os.makedirs(os.path.join(R, 'assets/items'), exist_ok=True); sheet.save(os.path.join(R, 'assets/items/warding_ring_options.png')); print(sheet.size)
