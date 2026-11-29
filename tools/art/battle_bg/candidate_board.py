"""A candidate board for one place's battle background: each candidate at 2x with its label.
Usage: python3 candidate_board.py OUT TITLE LABEL=PATH [LABEL=PATH ...]"""
import sys
from PIL import Image, ImageDraw
out, title, items = sys.argv[1], sys.argv[2], [a.split('=', 1) for a in sys.argv[3:]]
cols = 2; W, H = 480, 320
S = Image.new('RGB', (cols * (W + 12) + 12, 34 + ((len(items) + cols - 1) // cols) * (H + 30)), (32, 32, 38)); d = ImageDraw.Draw(S)
d.text((12, 10), title, fill=(255, 255, 255))
for i, (lab, p) in enumerate(items):
    im = Image.open(p).convert('RGB').crop((0, 0, 240, 160)).resize((W, H), Image.NEAREST)
    x, y = 12 + (i % cols) * (W + 12), 34 + (i // cols) * (H + 30)
    d.text((x, y + 2), lab, fill=(255, 230, 90)); S.paste(im, (x, y + 18))
S.save(out); print(S.size)
