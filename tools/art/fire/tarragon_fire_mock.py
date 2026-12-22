"""Mock (2026-12-22, user: "use MonoMyth's Tarragon fire, with a burst-to-life when a fire is lit"): MonoMyth's Camp
Tarragon chieftain-hall fire (header 0x86B164; primary tileset animation, frame list 0x8965F68: 4 frames x 6 tiles,
tiles 50-55, palette 1; drawn by metatiles 0x39 (tips, bottom row) and 0x41 (body and logs), all x-flipped), shown in
its own colours and recoloured blue and white (Kimaris's Trial fires), each with a mock ignition before the loop.
Writes assets/fire_reference/tarragon_fire_mock.gif and _sheet.png. Credit: the MonoMyth team."""
import os, sys
sys.path.insert(0, '/home/claude/repo/tools/monomyth')
import numpy as np
from PIL import Image
import romlib as R, render as RD
OUT = '/home/claude/repo/assets/fire_reference/'
H = [x for x in R.find_headers() if x['addr'] == 0x86B164][0]
PAL = RD.pals_of(H['layout']['primary'])[1]
FRAMES = [R.u32(R.off(0x8965F68) + 4 * i) for i in range(4)]
# tile slots in a 16x24 fire: (x, y, tile index within the 6-tile frame); every tile x-flipped
SLOTS = [(0, 0, 1), (8, 0, 0), (0, 8, 3), (8, 8, 2), (0, 16, 5), (8, 16, 4)]
BLUE = {1: (40, 72, 200), 2: (72, 128, 240), 3: (40, 72, 200), 4: (136, 200, 248), 5: (240, 248, 255)}
ASH = {7: (88, 88, 104), 8: (112, 112, 128), 9: (136, 136, 152)}

def tiles(p):
    a = np.frombuffer(R.ROM[R.off(p):R.off(p) + 192], np.uint8).reshape(6, 32)
    t = np.zeros((6, 8, 8), np.uint8); t[:, :, 0::2] = (a & 15).reshape(6, 8, 4); t[:, :, 1::2] = (a >> 4).reshape(6, 8, 4)
    return t

def index_frame(p):
    t, f = tiles(p), np.zeros((24, 16), np.uint8)
    for x, y, i in SLOTS: f[y:y + 8, x:x + 8] = t[i][:, ::-1]
    return f

def colour(f, scheme):
    pal = [list(c) for c in PAL]
    if scheme == 'blue':
        for k, v in {**BLUE, **ASH}.items(): pal[k] = v
    img = np.zeros((24, 16, 4), np.uint8)
    for k in range(1, 16):
        img[f == k, :3] = pal[k]; img[f == k, 3] = 255
    return img

FLAME = (1, 2, 3, 4, 5)
def ignition(loop):
    """Mock burst: the cold logs; sparks; a low flame catching along the logs; the flames climbing; a flare one third
    taller than the loop (its shades one step brighter, the core kept); then it settles into the loop."""
    logs = loop[0].copy(); logs[np.isin(logs, FLAME)] = 0
    out = [logs, logs]
    spark = logs.copy()
    for y, x, k in ((17, 7, 5), (15, 9, 4), (16, 6, 2)): spark[y, x] = k
    out.append(spark)
    for cut in (16, 13, 10, 6):                          # the flame shows only below a line that rises
        f = loop[len(out) % 4].copy(); f[:cut][np.isin(f[:cut], FLAME)] = 0; out.append(f)
    for s_ in (1.35, 1.18):                              # the flare, stretched up from the logs
        src = loop[len(out) % 4]; f = logs.copy()
        for y in range(24):
            sy = 19 - int((19 - y) / s_)
            if 0 <= sy < 24:
                row = src[sy]; m = np.isin(row, FLAME)
                f[y][m] = np.where(row[m] == 5, 5, np.minimum(row[m] + 1, 4))
        out.append(f)
    return out

def main():
    os.makedirs(OUT, exist_ok=True)
    loop = [index_frame(p) for p in FRAMES]
    seq = ignition(loop) + loop * 6
    S, BG = 6, (58, 46, 44)
    gif = []
    for f in seq:
        canvas = Image.new('RGB', (16 * 2 + 24, 32), BG)
        for i, sch in enumerate(('orange', 'blue')):
            im = Image.fromarray(colour(f, sch), 'RGBA'); canvas.paste(im, (4 + i * 24, 4), im)
        gif.append(canvas.resize((canvas.width * S, canvas.height * S), Image.NEAREST))
    durs = [130] * len(ignition(loop)) + [133] * (len(seq) - len(ignition(loop)))   # MonoMyth's loop ~ every 8 frames
    gif[0].save(OUT + 'tarragon_fire_mock.gif', save_all=True, append_images=gif[1:], duration=durs, loop=0, disposal=2)
    sheet = Image.new('RGB', (len(seq[:12]) * 20, 2 * 28), BG)
    for j, f in enumerate(seq[:12]):
        for i, sch in enumerate(('orange', 'blue')):
            im = Image.fromarray(colour(f, sch), 'RGBA'); sheet.paste(im, (2 + j * 20, 2 + i * 28), im)
    sheet.resize((sheet.width * 5, sheet.height * 5), Image.NEAREST).save(OUT + 'tarragon_fire_mock_sheet.png')

if __name__ == '__main__':
    main()
