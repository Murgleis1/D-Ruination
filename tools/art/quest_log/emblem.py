"""The Cormorian Empire's emblem as a quest-log icon (user 2026-12-06): the heraldic Braviary head, black, on a pure
white banner. The head is traced from the user's logo mock-up (assets/quest_log/src/cormorian_emblem_user.png, white
on red), area-sampled down to a pixel mask. emblem_icon() returns an RGBA image."""
import numpy as np
from PIL import Image
R = '/home/claude/repo/'
BLACK = (24, 16, 16); WHITE = (255, 255, 255); SHADE = (216, 216, 224); EDGE = (96, 56, 32); POLE = (160, 104, 64); GOLD = (216, 168, 56)

def head_mask(w, thr=0.42):
    a = np.asarray(Image.open(R + 'assets/quest_log/src/cormorian_emblem_user.png').convert('RGB')).astype(int)
    m = (a.min(axis=2) > 200).astype(float)
    ys, xs = np.where(m > 0); m = m[ys.min():ys.max()+1, xs.min():xs.max()+1]
    h = round(w * m.shape[0] / m.shape[1])
    small = np.asarray(Image.fromarray((m*255).astype(np.uint8)).resize((w, h), Image.BOX)) / 255.0
    return small > thr

# head_mask(20, 0.45), hand-cleaned (a stray pixel under the brow removed); v2 (user 2026-12-06): the back feathers
# curl over at their tips and the beak's hook is blunter: the crest's sweep, the two crown spikes,
# the brow band, the eye, the cheek wedge and the hooked beak.
HEAD = """
............##...##.
...........#..#.#..#
..........##.####.##
.........#########..
........##########..
......######.....###
.....####...#######.
.....##...#########.
....##....########..
....##..............
...#...#..######....
..#...##.########...
.........########...
.###############....
##############......
#####......##.......
####................
.##.................
"""

def hand_mask():
    rows = [r for r in HEAD.strip('\n').split('\n')]
    return np.array([[c == '#' for c in r] for r in rows])

def emblem_icon(w=None):
    """a white gonfalon (24 x 24) hung from a gold-tipped crossbar, swallow-tailed, the black head on it"""
    hm = hand_mask() if w is None else head_mask(w); hh, hw = hm.shape
    W, H = hw + 4, 24
    img = Image.new('RGBA', (W, H), (0, 0, 0, 0)); px = img.load()
    for x in range(W):
        px[x, 0] = POLE + (255,)
    px[0, 0] = GOLD + (255,); px[W-1, 0] = GOLD + (255,)
    mid = (W - 1) / 2
    for y in range(1, H):
        for x in range(0, W):
            d = y - (H - 4)                               # the swallowtail notch, the last 4 rows
            if d >= 0 and abs(x - mid) < d + 0.5: continue
            edge = x in (0, W-1) or y == H-1 or (d >= 0 and abs(x - mid) < d + 1.5)
            px[x, y] = (EDGE if edge else (SHADE if x == W-2 else WHITE)) + (255,)
    for y in range(hh):
        for x in range(hw):
            if hm[y, x]: px[2 + x, 2 + y] = BLACK + (255,)
    return img

if __name__ == '__main__':
    out = Image.new('RGB', (200, 60), (248, 232, 208))
    src = Image.open(R + 'assets/quest_log/src/cormorian_emblem_user.png').convert('RGB').resize((40, 40))
    out.paste(src, (8, 8))
    ic = emblem_icon(); out.paste(ic, (60, 8), ic)
    big = Image.new('RGB', (ic.width + 4, ic.height + 4), (248, 232, 208)); big.paste(ic, (2, 2), ic)
    out.paste(big.resize((big.width*2, big.height*2), Image.NEAREST), (110, 4))
    out.resize((800, 240), Image.NEAREST).save(R + 'assets/quest_log/emblem_sizes.png')
