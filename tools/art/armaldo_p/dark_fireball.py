"""Crowley's dark fireball in the overworld (user 2026-12-03: "Crowley blasts it away with a dark fireball (Infernal
Parade)"): a 32x32 ball of violet flame, black-edged, three flickering frames, and the hit spark (DR_IMPACT, Mt. Mirroh's
summit) recoloured in the same violets for where it strikes.
Run: python3 dark_fireball.py -> assets/armaldo_p/dark_fireball_v1.png"""
import os, math
import numpy as np
from PIL import Image, ImageDraw
H = os.path.dirname(os.path.abspath(__file__)); R = os.path.normpath(os.path.join(H, '..', '..', '..'))
INK, DEEP, MID, BRIGHT, PALE, CORE = (16, 0, 24), (56, 16, 88), (112, 40, 168), (176, 96, 232), (224, 184, 255), (40, 8, 48)

def frame(k):
    """a round base and flame tongues licking upward, their heights shifting between frames"""
    yy, xx = np.mgrid[0:32, 0:32].astype(float)
    cx, cy, r = 16, 21, 7.5
    tongues = [(-5, 9, 2.2), (0, 14, 2.6), (5, 10, 2.2), (-2.5, 6, 1.6), (3, 7, 1.6)]
    sh = [(0, 0, 0), (1, -2, 0), (-1, 1, 0)][k]
    inside = np.hypot(xx - cx, yy - cy) < r
    for (ox, h, wdt) in tongues:
        tx = cx + ox + sh[0] * (1 if ox > 0 else -1)
        hh = h + (sh[1] if abs(ox) < 1 else -sh[1] * 0.5)
        t = np.clip((cy - yy) / hh, 0, 1)                     # 0 at the base's middle, 1 at the tongue's tip
        half = (wdt + r * 0.55) * (1 - t) ** 1.3
        inside |= (yy <= cy) & (yy >= cy - hh) & (np.abs(xx - tx - 2 * t * t * (1 if ox >= 0 else -1)) < half)
    # how far into the flame: from its heart (cx, cy + 1) outward, the upward reach weighted less
    d = np.hypot(xx - cx, np.where(yy > cy, (yy - cy) * 1.25, (yy - cy) * 0.5))
    a = np.zeros((32, 32, 4), np.uint8)
    a[inside] = DEEP + (255,)
    a[inside & (d < 7)] = MID + (255,)
    a[inside & (d < 5)] = BRIGHT + (255,)
    a[inside & (d < 2.8)] = PALE + (255,)
    o = a[:, :, 3] > 0
    ink = np.zeros_like(o)
    for dy, dx in ((0, 1), (0, -1), (1, 0), (-1, 0)):
        ink |= np.roll(np.roll(o, dy, 0), dx, 1)
    a[ink & ~o] = INK + (255,)
    return a

def impact():
    im = Image.open(os.path.join(R, 'codebase/graphics/object_events/pics/people/dr_impact.png')).convert('RGBA')
    a = np.array(im); rgb = a[:, :, :3].astype(int); lum = rgb.mean(axis=2)
    out = a.copy()
    for lo, col in ((0, INK), (60, DEEP), (110, MID), (170, BRIGHT), (220, PALE)):
        sel = (lum >= lo) & (a[:, :, 3] > 0)
        out[sel, :3] = col
    return out

if __name__ == '__main__':
    fr = [frame(k) for k in range(3)]
    imp = impact()
    S = 4; out = Image.new('RGBA', (3 * 32 * S + 32 + imp.shape[1] * 2 + 16, 32 * S + 40), (210, 176, 120, 255))
    d = ImageDraw.Draw(out); d.text((8, 4), 'dark fireball: three flickering frames (4x)', fill=(40, 20, 0, 255))
    for k, f in enumerate(fr): out.alpha_composite(Image.fromarray(f).resize((32 * S, 32 * S), Image.NEAREST), (8 + k * 32 * S, 20))
    x = 16 + 3 * 32 * S; d.text((x, 4), 'its hit spark (2x)', fill=(40, 20, 0, 255))
    out.alpha_composite(Image.fromarray(imp).resize((imp.shape[1] * 2, imp.shape[0] * 2), Image.NEAREST), (x, 20))
    p = os.path.join(R, 'assets/armaldo_p/dark_fireball_v1.png'); out.save(p); print(p)
    np.save('/tmp/fireball_frames.npy', np.array(fr))
