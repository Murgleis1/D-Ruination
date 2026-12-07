"""The trade scene among the stars: mock v2 (user 2026-12-07: "change the background into something more beautifully
abstract like a sea of stars (looking out into space) and the pokeballs pass each other like little comets in the
night. Something metaphorical like that may fit Dreamstone Ruination's vibe better.")

Replaces the stock in-game trade's link cable and Game Boys (src/trade.c stages GBA send, crossing, GBA receive):
  1. Send: the player's Pokémon under the stars; it goes into its ball; the ball rises and leaves as a comet.
  2. Crossing: two comets in the open sky, one climbing, one falling; as they pass, the two Pokémon glimmer for a
     moment as constellations (the stock scene's crossing pictures, as stars).
  3. Receive: the falling comet slows and settles into a ball; it opens; the new Pokémon appears.
Built from the game's own sprites (the Poké Ball, the Pokémon front pictures). GBA-minded: the sky is one 16-colour
BG (stars twinkle by palette cycling, the sky drifts by scrolling); the comets and their trails are sprites with
alpha blending; the constellations are a sprite layer of dots.

Writes assets/trade_scene/mock_v2.gif (the whole scene) and assets/trade_scene/mock_v2_keyframes.png."""
import math, os, random
from PIL import Image, ImageDraw, ImageFilter
C = '/home/claude/repo/codebase/'
OUT = '/home/claude/repo/assets/trade_scene/'
W, H = 240, 160
random.seed(7)

# ---- the sky: deep navy to indigo, two faint nebulae, three sizes of star (16 colours) -------------------------
SKY = [(6, 8, 24), (10, 12, 36), (16, 16, 50), (24, 20, 64), (36, 24, 76), (22, 40, 74), (40, 60, 98)]
STAR = [(120, 130, 170), (190, 200, 235), (255, 255, 255), (255, 236, 170), (170, 210, 255)]

def make_sky(w, h):
    im = Image.new('RGB', (w, h), SKY[0]); px = im.load()
    # a soft gradient, dithered in bands
    for y in range(h):
        for x in range(w):
            t = (y / h) * 2.2 + 0.25 * math.sin(x / 37.0)
            i = int(t); f = t - i
            i = min(i, 2)
            if (x + y * 3) % 4 < f * 4 and i < 2: i += 1
            px[x, y] = SKY[i]
    # nebulae: violet low-left, teal high-right, Bayer-dithered
    bayer = [[0, 8, 2, 10], [12, 4, 14, 6], [3, 11, 1, 9], [15, 7, 13, 5]]
    for (cx, cy, rx, ry, cols) in [(60, 120, 90, 40, (SKY[3], SKY[4])), (190, 40, 70, 34, (SKY[5], SKY[6]))]:
        for y in range(h):
            for x in range(w):
                d = ((x - cx) / rx) ** 2 + ((y - cy) / ry) ** 2
                d += 0.25 * math.sin(x * 0.11 + y * 0.07)
                if d < 1:
                    v = (1 - d) * 16
                    if v > bayer[y % 4][x % 4]:
                        px[x, y] = cols[0] if v < 9 else cols[1]
    stars = []
    for _ in range(110):
        x, y = random.randrange(w), random.randrange(h)
        k = random.random()
        size = 0 if k < 0.7 else 1 if k < 0.93 else 2
        stars.append((x, y, size, random.randrange(len(STAR)), random.random() * 6.28))
    return im, stars

def draw_stars(im, stars, t, ox=0, oy=0):
    d = ImageDraw.Draw(im); w, h = im.size
    for (x, y, size, c, ph) in stars:
        x = (x - ox) % w; y = (y - oy) % h
        tw = 0.5 + 0.5 * math.sin(t * 0.25 + ph)          # palette-cycle twinkle
        col = STAR[c] if tw > 0.35 else STAR[0]
        if size == 0:
            d.point((x, y), fill=col if tw > 0.2 else SKY[2])
        elif size == 1:
            d.point((x, y), fill=STAR[2] if tw > 0.6 else col); d.point((x + 1, y), fill=STAR[0])
        else:
            d.point((x, y), fill=STAR[2]); r = 2 if tw > 0.5 else 1
            for k in range(1, r + 1):
                for (dx, dy) in ((k, 0), (-k, 0), (0, k), (0, -k)):
                    d.point((x + dx, y + dy), fill=col if k == 1 else STAR[0])

SKY_IM, STARS = make_sky(256, 256)

def sky(t, drift):
    ox, oy = int(drift * 0.6), int(drift * 0.25)
    im = Image.new('RGB', (W, H))
    for by in (0, 256):
        for bx in (0, 256):
            im.paste(SKY_IM, (bx - ox % 256, by - oy % 256))
    draw_stars(im, STARS, t, ox % 256, oy % 256)
    return im

# ---- the game's sprites ---------------------------------------------------------------------------------------
def sprite(path, palpath=None, frame=0, fh=None):
    im = Image.open(path); raw = im.copy()
    if palpath:
        pal = [tuple(map(int, l.split())) for l in open(palpath).read().split('\n')[3:19] if l.strip()]
        im.putpalette([v for c in pal for v in c])
    fh = fh or im.width
    im = im.crop((0, frame * fh, im.width, frame * fh + fh)).convert('RGBA')
    px = im.load()
    for y in range(im.height):
        for x in range(im.width):
            if raw.getpixel((x, frame * fh + y)) == 0: px[x, y] = (0, 0, 0, 0)
    return im

BALL = sprite(C + 'graphics/balls/poke.png', None, 0, 16)
BALL_OPEN = sprite(C + 'graphics/balls/poke.png', None, 2, 16)
SEND = sprite(C + 'graphics/pokemon/wooper/anim_front.png', C + 'graphics/pokemon/wooper/normal.pal', 0, 64)
RECV = sprite(C + 'graphics/pokemon/qwilfish/hisui/front.png', C + 'graphics/pokemon/qwilfish/hisui/normal.pal', 0, 64)

def constellation(mon, n=16):
    """the Pokémon's outline as a handful of stars"""
    a = mon.split()[3].point(lambda v: 255 if v else 0)
    edge = a.filter(ImageFilter.FIND_EDGES)
    pts = [(x, y) for y in range(edge.height) for x in range(edge.width) if edge.getpixel((x, y))]
    pts.sort(key=lambda p: math.atan2(p[1] - 32, p[0] - 32))
    step = max(1, len(pts) // n)
    return pts[::step][:n]

C_SEND, C_RECV = constellation(SEND), constellation(RECV)

def glow(im, x, y, r, col, alpha):
    """a soft halo: rings of falling alpha (on the GBA, a blended glow sprite)"""
    ov = Image.new('RGBA', im.size, (0, 0, 0, 0)); d = ImageDraw.Draw(ov)
    r = max(1, int(r))
    for k in range(r, 0, -1):
        a = alpha * (1 - k / (r + 1)) ** 1.6
        d.ellipse((x - k, y - k, x + k, y + k), fill=col + (int(a),))
    im.alpha_composite(ov)

def starburst(im, x, y, size, col, alpha):
    """a four-pointed spark, long rays and a bright heart"""
    ov = Image.new('RGBA', im.size, (0, 0, 0, 0)); d = ImageDraw.Draw(ov)
    for k in range(int(size), 0, -1):
        a = int(alpha * (1 - k / (size + 1)) ** 1.3)
        w = 1 if k > size * 0.4 else 2
        d.line((x - k, y, x + k, y), fill=col + (a,), width=w)
        d.line((x, y - k, x, y + k), fill=col + (a,), width=w)
    for k in range(int(size * 0.45), 0, -1):
        a = int(alpha * 0.7 * (1 - k / (size * 0.45 + 1)))
        d.line((x - k, y - k, x + k, y + k), fill=col + (a,)); d.line((x - k, y + k, x + k, y - k), fill=col + (a,))
    im.alpha_composite(ov)
    glow(im, x, y, size * 0.35, (255, 255, 255), alpha)

SPARKS = {}
def comet(im, x, y, vx, vy, t, hue):
    """a ball and its tail: one tapered streak (an affine sprite, alpha-blended) and a few falling sparks"""
    sp = math.hypot(vx, vy) or 1; ux, uy = vx / sp, vy / sp; nx, ny = -uy, ux
    ov = Image.new('RGBA', im.size, (0, 0, 0, 0)); d = ImageDraw.Draw(ov)
    L = 46
    for k in range(L, 0, -1):
        f = k / L
        w = 5.5 * (1 - f) ** 0.8 + 0.5
        cx, cy = x - ux * k, y - uy * k
        a = int(200 * (1 - f) ** 1.4)
        col = tuple(int(c + (255 - c) * (1 - f) ** 3) for c in hue)
        d.line((cx - nx * w, cy - ny * w, cx + nx * w, cy + ny * w), fill=col + (a,), width=2)
    im.alpha_composite(ov)
    rnd = random.Random(int(t) * 7 + hue[0])
    for k in range(5):
        back = rnd.uniform(8, 40); off = rnd.uniform(-6, 6)
        sx, sy = x - ux * back + nx * off, y - uy * back + ny * off
        if rnd.random() < 0.7:
            starburst(im, sx, sy, rnd.choice((1.5, 2.5)), hue, 200)
    glow(im, x, y, 11, hue, 150); glow(im, x, y, 6, (255, 255, 255), 170)
    im.alpha_composite(BALL, (int(x) - 8, int(y) - 8))

def draw_constellation(im, pts, cx, cy, alpha, col):
    if alpha <= 0: return
    ov = Image.new('RGBA', im.size, (0, 0, 0, 0)); d = ImageDraw.Draw(ov)
    sc = [(cx + (px - 32) * 1.25, cy + (py - 32) * 1.25) for (px, py) in pts]
    for i in range(len(sc)):
        d.line((sc[i], sc[(i + 1) % len(sc)]), fill=col + (int(alpha * 0.35),), width=1)
    for (x, y) in sc:
        d.point((x, y), fill=(255, 255, 255, int(alpha)))
        d.point((x + 1, y), fill=col + (int(alpha * 0.6),)); d.point((x, y + 1), fill=col + (int(alpha * 0.6),))
    im.alpha_composite(ov)

def textbox(im, text):
    d = ImageDraw.Draw(im)
    d.rectangle((4, 120, 235, 155), fill=(20, 22, 48), outline=(150, 160, 210))
    d.text((12, 130), text, fill=(235, 235, 250))

# ---- the scene --------------------------------------------------------------------------------------------------
frames, keys = [], []
def emit(im, key=None):
    frames.append(im.convert('RGB'))
    if key: keys.append((key, im.convert('RGB')))

t = 0
# 1. Send: Wooper under the stars; into the ball; the ball rises and leaves as a comet
for f in range(22):
    im = sky(t, t).convert('RGBA'); im.alpha_composite(SEND, (88, 40)); textbox(im, 'Going to send Wooper to Maren.')
    emit(im, 'send: under the stars' if f == 10 else None); t += 1
for f in range(10):
    im = sky(t, t).convert('RGBA'); s = 1 - f / 10
    if s > 0.05:
        m = SEND.resize((max(1, int(64 * s)), max(1, int(64 * s))))
        glow(im, 120, 72, int(26 * (1 - s)) + 6, (170, 210, 255), 90 + 140 * (1 - s))
        im.alpha_composite(m, (120 - m.width // 2, 72 - m.height // 2))
    im.alpha_composite(BALL_OPEN if f < 6 else BALL, (112, 96))
    emit(im, 'send: into the ball' if f == 6 else None); t += 1
for f in range(26):
    im = sky(t, t + f * 0.3).convert('RGBA')
    y = 104 - f * f * 0.25; x = 120 + f * 0.8
    comet(im, x, y, 0.8, -f * 0.5 - 0.5, t, (150, 200, 255))
    emit(im, 'send: the comet leaves' if f == 12 else None); t += 1
# 2. Crossing: two comets, one climbing, one falling; the constellations as they pass
for f in range(48):
    im = sky(t, t + 10 + f * 0.4).convert('RGBA')
    p = f / 47
    ax, ay = 20 + p * 200, 150 - p * 140              # climbing (sent)
    bx, by = 220 - p * 200, 10 + p * 140             # falling (received)
    near = max(0, 1 - abs(p - 0.5) * 4)
    draw_constellation(im, C_SEND, 70, 70, 255 * near, (150, 200, 255))
    draw_constellation(im, C_RECV, 170, 82, 255 * near, (255, 210, 150))
    comet(im, ax, ay, 200, -140, t, (150, 200, 255))
    comet(im, bx, by, -200, 140, t, (255, 210, 150))
    if 0.44 < p < 0.6:
        k = 1 - abs(p - 0.51) / 0.08
        starburst(im, 120, 80, 10 + 22 * k, (255, 240, 210), 230 * k)
    emit(im, {12: 'crossing: two comets', 22: 'crossing: the constellations', 26: 'crossing: they pass'}.get(f)); t += 1
# 3. Receive: the falling comet slows and settles; the ball opens; Needles
for f in range(28):
    im = sky(t, t + 30 + max(0, 20 - f) * 0.4).convert('RGBA')
    p = 1 - (1 - f / 27) ** 2
    x, y = 200 - p * 80, -10 + p * 106
    if f < 24: comet(im, x, y, -80 * (1 - p) - 1, 106 * (1 - p) + 1, t, (255, 210, 150))
    else: im.alpha_composite(BALL, (112, 96))
    emit(im, 'receive: the comet settles' if f == 18 else None); t += 1
for f in range(16):
    im = sky(t, t + 30).convert('RGBA'); s = min(1, f / 9)
    glow(im, 120, 72, 34 - int(20 * s), (255, 220, 170), 210 * (1 - s) + 20)
    if f < 6: starburst(im, 120, 72, 14 - f * 2, (255, 240, 210), 220)
    m = RECV.resize((max(1, int(64 * s)), max(1, int(64 * s))))
    im.alpha_composite(m, (120 - m.width // 2, 72 - m.height // 2)); im.alpha_composite(BALL_OPEN, (112, 96))
    emit(im, 'receive: the ball opens' if f == 5 else None); t += 1
for f in range(24):
    im = sky(t, t + 30).convert('RGBA'); im.alpha_composite(RECV, (88, 40)); textbox(im, 'Maren sent over Needles.')
    emit(im, 'receive: Needles' if f == 8 else None); t += 1

os.makedirs(OUT, exist_ok=True)
big = [fr.resize((W * 2, H * 2), Image.NEAREST) for fr in frames]
big[0].save(OUT + 'mock_v2.gif', save_all=True, append_images=big[1:], duration=50, loop=0)
cols = 3; rows = (len(keys) + cols - 1) // cols
sheet = Image.new('RGB', (cols * W * 2, rows * (H * 2 + 16)), (12, 12, 20)); d = ImageDraw.Draw(sheet)
for i, (k, im) in enumerate(keys):
    x, y = (i % cols) * W * 2, (i // cols) * (H * 2 + 16)
    d.text((x + 4, y + 2), '%d. %s' % (i + 1, k), fill=(230, 230, 240))
    sheet.paste(im.resize((W * 2, H * 2), Image.NEAREST), (x, y + 16))
sheet.save(OUT + 'mock_v2_keyframes.png'); print(len(frames), 'frames;', len(keys), 'keys')
