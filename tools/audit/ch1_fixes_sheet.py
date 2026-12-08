"""Chapter 1 environment audit: before and after the approved fixes (2026-12-07). Before: the renders committed with
findings v1 (git fd1d5751d); after: the current renders (env_audit.py). Writes assets/env_audit/ch1_fixes_v1.png."""
import subprocess, io
from PIL import Image, ImageDraw
D = '/home/claude/repo/assets/env_audit/ch1/'
F = [('MtMirrohExterior', 18, 35, 30, 46, '2. River above the falls: the snow pocket is river'),
     ('NecropolisGrounds', 14, 40, 30, 52, '3-4. Necropolis path: west trees whole, east strip is path'),
     ('Route13', 13, 68, 27, 78, '5. Route 13: a plank footbridge with end beams'),
     ('HollowHill', 46, 0, 62, 26, '6. Hollow Hill east edge: the forest\'s own green'),
     ('Route11', 30, 0, 60, 13, '7. Route 11: the mid-green band and its outlines gone')]
def before(m):
    return Image.open(io.BytesIO(subprocess.check_output(['git', '-C', '/home/claude/repo', 'show', 'fd1d5751d:assets/env_audit/ch1/%s.png' % m])))
cards = []
for m, x0, y0, x1, y1, t in F:
    s = 2 if (x1 - x0) <= 16 else 1.25
    box = (x0 * 16, y0 * 16, x1 * 16, y1 * 16); sz = (int((x1 - x0) * 16 * s), int((y1 - y0) * 16 * s))
    cards.append((t, before(m).convert('RGB').crop(box).resize(sz, Image.NEAREST), Image.open(D + m + '.png').convert('RGB').crop(box).resize(sz, Image.NEAREST)))
Wd = max(b.width * 2 + 30 for _, b, _ in cards); Hd = sum(b.height + 40 for _, b, _ in cards) + 30
sheet = Image.new('RGB', (Wd, Hd), (24, 24, 32)); dr = ImageDraw.Draw(sheet)
dr.text((10, 8), 'Chapter 1 environment fixes: before (left) and after (right)', fill=(255, 230, 160)); y = 30
for t, b, a in cards:
    dr.text((10, y), t, fill=(255, 230, 160)); sheet.paste(b, (10, y + 18)); sheet.paste(a, (20 + b.width, y + 18)); y += b.height + 40
sheet.save('/home/claude/repo/assets/env_audit/ch1_fixes_v1.png'); print(sheet.size)
