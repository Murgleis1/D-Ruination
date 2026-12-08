"""The Wavetreader (user 2026-12-07): a floating bronze disk that carries Osrid over water by magnetism, the hack's Surf.
Mock v1 for the user's approval:
  rider    Osrid's own standing frames (south, north, west; east is west flipped), lifted onto the disk; he does not walk.
           The disk is drawn into these frames in Osrid's own palette (his browns and oranges, a coppery bronze), with two
           shimmer frames each (a glint travelling round the rim), so he and the disk bob together.
  shadow   a separate sprite (the surf blob's slot) that stays on the water while the disk bobs: a dark oval with a faint
           blue magnetic ring, three sizes (smaller as the disk rises).
  icon     the Bag icon, 24x24.
Writes assets/wavetreader/mock_v1.png (frames, 4x) and mock_v1.gif (each direction hovering over Pelluca's sea)."""
import math, os
from PIL import Image, ImageDraw
C = '/home/claude/repo/codebase/'
OUT = '/home/claude/repo/assets/wavetreader/'
os.makedirs(OUT, exist_ok=True)

osrid = Image.open(C + 'graphics/object_events/pics/people/osrid.png')

# The disk has its own palette (it takes the surf blob's sprite slot, which bobs with the rider in the stock surf code):
# a polished bronze and the cyan of its magnetic runes.
DISK_PAL = [(0, 0, 0), (40, 24, 12), (72, 44, 20), (110, 70, 30), (150, 102, 44), (188, 138, 64), (220, 176, 96),
            (244, 216, 150), (255, 248, 224), (40, 120, 170), (90, 190, 235), (190, 240, 255)] + [(0, 0, 0)] * 4
D_INK, D_DARK, D_SHADE, D_BASE, D_MID, D_LIGHT, D_HI, D_SHINE, RUNE_D, RUNE, RUNE_HI = range(1, 12)

def disk(phase):
    """32x32: the disk, its top face centred (16, 25), rim below; phase 0-2 lights the runes in turn and moves the glint"""
    im = Image.new('P', (32, 32), 0); im.putpalette([v for c in DISK_PAL for v in c] + [0] * 720)
    px = im.load()
    cx, cy, rx, ry, rim = 16, 25, 12.5, 4.2, 2
    for y in range(32):
        for x in range(32):
            dx, dy = (x + 0.5 - cx) / rx, (y + 0.5 - cy) / ry
            top = dx * dx + dy * dy
            dyr = (y + 0.5 - (cy + rim)) / ry
            side = dx * dx + dyr * dyr
            if top <= 1.0:
                # polished metal: a bright band across the face, darker toward the far and near edges
                band = abs(dy + 0.15)
                c = D_HI if band < 0.18 else D_LIGHT if band < 0.42 else D_MID if band < 0.7 else D_BASE
                if dx < -0.55 and band < 0.42: c = D_SHINE if band < 0.18 else D_HI     # the hot spot, upper left
                if 0.42 < top < 0.56: c = D_SHADE                                         # the engraved ring
                if top > 0.86: c = D_SHADE if dy > 0 else D_LIGHT                         # the lip
                px[x, y] = c
            elif side <= 1.0 and y + 0.5 > cy:
                c = D_BASE if dx < -0.5 else D_SHADE if dx < 0.4 else D_DARK              # the rim, lit from the left
                if side > 0.82: c = D_INK
                px[x, y] = c
    # six runes round the ring, one lit brighter in turn (the magnetism stirring)
    runes = [(10, 23), (16, 22), (22, 23), (22, 27), (16, 28), (10, 27)]
    for k, (ax, ay) in enumerate(runes):
        px[ax, ay] = RUNE_HI if k % 3 == phase else RUNE
    # the glint along the rim
    gx = (8, 13, 18)[phase]
    gy = int(cy + rim + ry * math.sqrt(max(0, 1 - ((gx + 0.5 - cx) / rx) ** 2))) - 1
    for (x, y, c) in ((gx, gy, D_SHINE), (gx - 1, gy, D_HI), (gx + 1, gy, D_HI)):
        if 0 <= x < 32 and 0 <= y < 32 and px[x, y]: px[x, y] = c
    return im

def rider(direction):
    """Osrid's own standing frame (south, north, west; east flipped), lifted 6 px to stand on the disk; nothing else"""
    f = (0, 1, 2, 2)[direction]
    fr = osrid.crop((f * 16, 0, f * 16 + 16, 32))
    if direction == 3: fr = fr.transpose(Image.FLIP_LEFT_RIGHT)
    im = Image.new('P', (32, 32), 0); im.putpalette(osrid.getpalette())
    im.paste(fr.crop((0, 6, 16, 32)), (8, 0))
    return im

# the shadow: a third sprite that stays on the water while the disk bobs; a dark sea shadow, a faint blue ring
SH_PAL = [(0, 0, 0), (16, 40, 72), (24, 56, 96), (72, 160, 216), (150, 210, 240)] + [(0, 0, 0)] * 11
def shadow(size):
    im = Image.new('P', (32, 32), 0); im.putpalette([v for c in SH_PAL for v in c] + [0] * 720)
    px = im.load()
    rx, ry = (11.5, 10.5, 9.5)[size], (3.4, 3.1, 2.8)[size]
    cx, cy = 16, 29
    for y in range(32):
        for x in range(32):
            d = ((x + 0.5 - cx) / rx) ** 2 + ((y + 0.5 - cy) / ry) ** 2
            if d <= 1: px[x, y] = 1 if d < 0.55 else 2
            elif d <= 1.35 and (x + y) % 2 == 0: px[x, y] = 3
    return im

def icon():
    """the Bag icon: the disk, its runes alight"""
    big = disk(0).crop((2, 19, 30, 32))
    im = Image.new('P', (24, 24), 0); im.putpalette([v for c in DISK_PAL for v in c] + [0] * 720)
    im.paste(big.resize((24, 11), Image.NEAREST), (0, 7))
    return im

def rgba(im):
    """index 0 transparent"""
    out = im.convert('RGBA'); a = [0 if v == 0 else 255 for v in im.getdata()]
    al = Image.new('L', im.size); al.putdata(a); out.putalpha(al); return out

def sea():
    """a strip of Pelluca's sea from the harbour render (48 px a tile, from render_layout.py)"""
    p = '/tmp/ph.png'
    if not os.path.exists(p):
        os.system('python3 /home/claude/repo/tools/render_layout.py layout LAYOUT_PELLUCA_HARBOUR /tmp/ph.png > /dev/null')
    im = Image.open(p).convert('RGB')
    return im.crop((44 * 48, 27 * 48, 50 * 48, 31 * 48)).resize((96, 64), Image.NEAREST)

if __name__ == '__main__':
    S = 4
    sheet = Image.new('RGB', (4 * 32 * S + 5 * 8, 2 * (36 * S + 24) + 8), (70, 140, 190)); d = ImageDraw.Draw(sheet)
    for k in range(4):
        x = 8 + k * (32 * S + 8)
        comp = Image.new('RGBA', (32, 36)); comp.alpha_composite(rgba(shadow(0)), (0, 4)); comp.alpha_composite(rgba(disk(k % 3)), (0, 0)); comp.alpha_composite(rgba(rider(k)), (0, 0))
        comp = comp.resize((32 * S, 36 * S), Image.NEAREST)
        sheet.paste(comp, (x, 20), comp)
        d.text((x, 4), ('south', 'north', 'west', 'east')[k], fill=(255, 255, 255))
    for k in range(3):
        x = 8 + k * (32 * S + 8); y = 36 * S + 44
        for im in (shadow(k), disk(k)):
            r = rgba(im).resize((32 * S, 32 * S), Image.NEAREST); sheet.paste(r, (x, y), r)
        d.text((x, y - 14), 'disk shimmer %d, shadow %s' % (k + 1, ('low', 'mid', 'high')[k]), fill=(255, 255, 255))
    ic = rgba(icon()).resize((24 * S, 24 * S), Image.NEAREST)
    sheet.paste(ic, (8 + 3 * (32 * S + 8), 36 * S + 44), ic)
    d.text((8 + 3 * (32 * S + 8), 36 * S + 30), 'Bag icon', fill=(255, 255, 255))
    sheet.save(OUT + 'mock_v1.png')

    # the hover over Pelluca's sea: disk and rider bob 0..-2 px together (a slow sine); the shadow stays and shrinks
    base = sea(); gif = []
    for t in range(48):
        bob = round(-1 - math.sin(t * 2 * math.pi / 48))
        size = {0: 0, -1: 1, -2: 2}[bob]
        phase = (t // 16) % 3
        canvas = base.copy().convert('RGBA')
        for k in range(3):
            ox = k * 32
            canvas.alpha_composite(rgba(shadow(size)), (ox, 20 + 4))
            canvas.alpha_composite(rgba(disk(phase)), (ox, 20 + bob))
            canvas.alpha_composite(rgba(rider((0, 2, 1)[k])), (ox, 20 + bob))
        gif.append(canvas.convert('RGB').resize((96 * 5, 64 * 5), Image.NEAREST))
    gif[0].save(OUT + 'mock_v1.gif', save_all=True, append_images=gif[1:], duration=50, loop=0)
    gif[12].save('/tmp/wt_frame.png')
    print('ok')
