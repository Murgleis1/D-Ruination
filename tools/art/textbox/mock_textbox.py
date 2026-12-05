"""Mock: MonoMyth's parchment dialogue box (Luciano's reading of Athanto's legend, North Edelweiss museum) on our scenes.

Source: the user's screenshot (assets/textbox_reference/monomyth_museum_box_user.png), recovered to native pixels at
5.62x (monomyth_museum_native.png). The box, in screen coordinates: x 3-236, y 115-158 (44 rows): a white page in a
gold border with a frost-rope ornament down its left margin and a notch top and bottom centre, sitting on a dark-
rimmed brown cover that shows at the sides and the bottom (an open book).

Variants (user 2026-12-05, to choose from):
  A  the parchment box, our font, the speaker's name inline as now ("Cadmus: ...")
  B  the parchment box, the blackletter (FONT_BLACKLETTER, already in the game), name inline
  C  B plus MonoMyth's portrait framing: the page's top steps up under the portrait (names stay inline, user 2026-11-16)
Usage: python3 tools/art/textbox/mock_textbox.py  -> assets/textbox_reference/mock_v1.png"""
import os, sys
import numpy as np
from PIL import Image, ImageDraw
R = '/home/claude/repo/'
sys.path.insert(0, R + 'tools/art/pokelog/route_notes')
import gbafont as GF

SRC = np.asarray(Image.open(R + 'assets/textbox_reference/monomyth_museum_native.png').convert('RGB')).astype(np.uint8)[1:161, 1:241]
WHITE, GOLD, RIM, BROWN, BROWN_D, FROST = (255, 255, 255), (247, 181, 66), (33, 24, 24), (173, 82, 49), (123, 57, 49), (222, 231, 239)
BOX_PAL = {WHITE, GOLD, RIM, BROWN, BROWN_D, FROST}
Y0, Y1, X0, X1 = 115, 159, 3, 237              # the box's rows and columns (end exclusive)
INK = (99, 99, 99)

def box_art():
    """the box as RGBA (44 x 234): text and the arrow cleaned off, the picture behind it transparent"""
    b = SRC[Y0:Y1, X0:X1].copy()
    h, w = b.shape[:2]
    alpha = np.zeros((h, w), bool)
    for y in range(h):
        for x in range(w):
            alpha[y, x] = tuple(int(v) for v in b[y, x]) in BOX_PAL
    # text and arrow (any non-box colour inside the page) to white
    for y in range(h):
        row = [x for x in range(w) if alpha[y, x]]
        if not row: continue
        for x in range(row[0], row[-1] + 1):
            if not alpha[y, x] and 3 <= y <= 36 and 8 <= x <= w - 8: b[y, x] = WHITE; alpha[y, x] = True
    return b, alpha

def stretch(b, a, width):
    """widen/narrow the box to `width`: left cap 20, the notch kept at the centre, plain columns repeated"""
    w = b.shape[1]; mid = 117 - X0
    L, Rc, N = b[:, :20], b[:, w - 20:], b[:, mid - 6:mid + 6]
    La, Ra, Na = a[:, :20], a[:, w - 20:], a[:, mid - 6:mid + 6]
    plain, plain_a = b[:, 60:61], a[:, 60:61]
    fill = width - 40 - 12
    lf = fill // 2; rf = fill - lf
    nb = np.concatenate([L] + [plain] * lf + [N] + [plain] * rf + [Rc], 1)
    na = np.concatenate([La] + [plain_a] * lf + [Na] + [plain_a] * rf + [Ra], 1)
    return nb, na

def paste(img, b, a, x, y):
    h, w = b.shape[:2]
    sub = img[y:y + h, x:x + w]; sub[a[:sub.shape[0], :sub.shape[1]]] = b[:sub.shape[0], :sub.shape[1]][a[:sub.shape[0], :sub.shape[1]]]

def text(img, x, y, s, font):
    I = Image.fromarray(img); s = s.replace("'", '\u2019')
    GF.text(I, (x, y), s, k=font, fg=INK, sh=(206, 206, 206) if font == 'normal' else None)
    img[:] = np.asarray(I)

def wrap(s, maxw, font):
    out, cur = [], ''
    for w in s.split(' '):
        t = (cur + ' ' + w).strip()
        if GF.width(t.replace("'", '\u2019'), font) <= maxw: cur = t
        else: out.append(cur); cur = w
    return out + [cur]

def raise_under_portrait(img, xs, k=6):
    """MonoMyth's step: the page's top rises k px from column xs to the right edge, with a short slope"""
    top = img[Y0:Y0 + 4, xs:X1 - 6].copy()                       # rim, gold, the page's top line
    img[Y0 - k:Y0 + 4, xs + k:X1 - 6] = np.concatenate([top[:, k:], np.tile(np.array(WHITE, np.uint8), (4, 0, 1))[:, :0]], 1)[:, :X1 - 6 - xs - k] if False else img[Y0 - k:Y0 + 4, xs + k:X1 - 6]
    for i in range(k + 1):                                        # the slope, then the raised run
        x = xs + i; yt = Y0 - i
        img[yt, x] = RIM; img[yt + 1, x] = GOLD
        img[yt + 2:Y0 + 2, x] = WHITE
    xr = xs + k + 1
    img[Y0 - k, xr:X1 - 4] = RIM; img[Y0 - k + 1, xr:X1 - 5] = GOLD; img[Y0 - k + 2:Y0 + 3, xr:X1 - 6] = WHITE
    # the right edge carried up
    img[Y0 - k:Y0 + 2, X1 - 4] = RIM; img[Y0 - k + 1:Y0 + 3, X1 - 5] = GOLD; img[Y0 - k:Y0, X1 - 3] = BROWN; img[Y0 - k:Y0, X1 - 2] = RIM

def name_tab(img, x, name):
    w = GF.width(name, 'black') + 12; h = 16; y = Y0 - h + 2
    img[y, x + 1:x + w - 1] = RIM
    img[y + 1:Y0 + 2, x] = RIM; img[y + 1:Y0 + 2, x + w - 1] = RIM
    img[y + 1, x + 1:x + w - 1] = GOLD; img[y + 2:Y0 + 2, x + 1] = GOLD; img[y + 2:Y0 + 2, x + w - 2] = GOLD
    img[y + 2:Y0 + 3, x + 2:x + w - 2] = WHITE
    text(img, x + 6, y + 1, name, 'black')

def scene():
    sheet = np.asarray(Image.open(R + 'assets/eden_escape_reference/ingame_escape_B.png').convert('RGB')).astype(np.uint8)
    return sheet[184:344, 240:480].copy()            # Cadmus in the chapel, his portrait up (escape walk 2c)

def variant(kind):
    img = scene()
    img[112:160] = img[111]                          # (our box's rows: covered by the new box; the scene's last row repeated)
    img[112:160] = scene()[112:160]
    b, a = box_art()
    paste(img, b, a, X0, Y0)
    body = "Surely her explosives couldn't have been this strong. Maybe enough to collapse the jail, but..."
    if kind == 'A':
        lines = wrap('Cadmus: ' + body, 206, 'normal')[:2]; f = 'normal'
    elif kind == 'B':
        lines = wrap('Cadmus: ' + body, 206, 'black')[:2]; f = 'black'
    else:
        raise_under_portrait(img, 150)               # (names stay inline: the user's choice, 2026-11-16)
        lines = wrap('Cadmus: ' + body, 206, 'black')[:2]; f = 'black'
    for i, l in enumerate(lines): text(img, 16, 119 + 14 * i, l, f)
    return img

if __name__ == '__main__':
    cur = scene()
    panels = [('Now (stock frame)', cur), ('A  parchment, our font', variant('A')), ('B  parchment, blackletter', variant('B')),
              ('C  B + the page stepping up under the portrait', variant('C'))]
    S = 3; W, H = 240 * S, 160 * S
    out = Image.new('RGB', (2 * W + 12, 2 * (H + 22)), (24, 18, 18)); d = ImageDraw.Draw(out)
    for i, (lab, im) in enumerate(panels):
        x, y = (i % 2) * (W + 12), (i // 2) * (H + 22)
        out.paste(Image.fromarray(im).resize((W, H), Image.NEAREST), (x, y + 20)); d.text((x + 4, y + 4), lab, fill=(247, 181, 66))
    out.save(R + 'assets/textbox_reference/mock_v1.png'); print('ok')


# ---- v2 (user 2026-12-05: "this reads off well" of C with the name on a tab; the font a bit easier to read; the
# speaker's name in red) ----
NAME_RED = (189, 41, 41)
def text2(img, x, y, s, font, ink, spacing=0, shadow=None):
    """one character at a time so letter spacing can be widened; shadow one pixel right and down, as our fonts'"""
    I = Image.fromarray(img); s = s.replace("'", '’')
    g, W, H = GF.font(font)
    for ch in s:
        c = GF.cm.get(ch, 0)
        gx, gy = (c % 16) * 16, (c // 16) * 16
        for yy in range(H):
            for xx in range(16):
                v = g.getpixel((gx + xx, gy + yy))
                if v == 1:
                    if shadow:
                        for dx, dy in ((1, 0), (0, 1), (1, 1)):
                            if g.getpixel((gx + min(15, xx + dx), gy + min(H - 1, yy + dy))) != 1:
                                I.putpixel((x + xx + dx, y + yy + dy), shadow)
                    I.putpixel((x + xx, y + yy), ink)
                elif v == 2 and font == 'normal' and shadow: I.putpixel((x + xx, y + yy), shadow)
        x += (W[c] if c < len(W) else 6) + spacing
    img[:] = np.asarray(I)

def width2(s, font, spacing):
    s = s.replace("'", '’'); return GF.width(s, font) + spacing * len(s)

def wrap2(s, maxw, font, spacing):
    out, cur = [], ''
    for w in s.split(' '):
        t = (cur + ' ' + w).strip()
        if width2(t, font, spacing) <= maxw: cur = t
        else: out.append(cur); cur = w
    return out + [cur]

def name_tab2(img, x, name, font='black', spacing=0, drop=0):
    w = width2(name, font, spacing) + 12; h = 16; y = Y0 - h + 2
    img[y, x + 1:x + w - 1] = RIM
    img[y + 1:Y0 + 2, x] = RIM; img[y + 1:Y0 + 2, x + w - 1] = RIM
    img[y + 1, x + 1:x + w - 1] = GOLD; img[y + 2:Y0 + 2, x + 1] = GOLD; img[y + 2:Y0 + 2, x + w - 2] = GOLD
    img[y + 2:Y0 + 3, x + 2:x + w - 2] = WHITE
    text2(img, x + 6, y + 1 + drop, name, font, NAME_RED, spacing)

def variant2(font, ink, spacing=0, shadow=None):
    img = scene()
    b, a = box_art(); paste(img, b, a, X0, Y0)
    raise_under_portrait(img, 150)
    name_tab2(img, 14, 'Cadmus', font, spacing)
    body = "Surely her explosives couldn't have been this strong. Maybe enough to collapse the jail, but..."
    for i, l in enumerate(wrap2(body, 206, font, spacing)[:2]): text2(img, 16, 119 + 14 * i, l, font, ink, spacing, shadow)
    return img

def mock_v2():
    DARK = (52, 40, 34)                                  # a warm near-black ink
    SH = (222, 214, 200)                                 # a faint parchment shadow
    panels = [('1  as in your screenshot (grey ink)', variant2('black', INK)),
              ('2  darker ink', variant2('black', DARK)),
              ('3  darker ink, +1 px between letters', variant2('black', DARK, 1)),
              ('4  darker ink, +1 px, soft shadow', variant2('black', DARK, 1, SH)),
              ('5  our font, darker ink, shadow (for comparison)', variant2('normal', DARK, 0, SH)),
              ('6  as 3, close up', None)]
    S = 2; W, H = 240 * S, 160 * S
    out = Image.new('RGB', (3 * W + 24, 2 * (H + 22)), (24, 18, 18)); d = ImageDraw.Draw(out)
    for i, (lab, im) in enumerate(panels):
        x, y = (i % 3) * (W + 12), (i // 3) * (H + 22)
        if im is None:
            im3 = panels[2][1][100:160, 0:120]
            out.paste(Image.fromarray(im3).resize((W, int(W * 60 / 120)), Image.NEAREST), (x, y + 20 + (H - int(W * 0.5)) // 2))
        else:
            out.paste(Image.fromarray(im).resize((W, H), Image.NEAREST), (x, y + 20))
        d.text((x + 4, y + 4), lab, fill=(247, 181, 66))
    out.save(R + 'assets/textbox_reference/mock_v2.png'); print('v2 ok')

if __name__ == '__main__' and os.environ.get('V2', '1') == '1':
    mock_v2()


# ---- v3 (user 2026-12-05: "the screenshot I just gave you is my favored format overall... the character's name in red
# using that fancy font, but the text itself in the box should be darker and more easy to read with a less cursivey
# font") ----
def variant3(shadow):
    DARK = (52, 40, 34)
    img = scene()
    b, a = box_art(); paste(img, b, a, X0, Y0)
    raise_under_portrait(img, 150)
    name_tab2(img, 14, 'Cadmus', 'black')
    body = "Surely her explosives couldn't have been this strong. Maybe enough to collapse the jail, but..."
    for i, l in enumerate(wrap2(body, 206, 'normal', 0)[:2]): text2(img, 16, 119 + 14 * i, l, 'normal', DARK, 0, shadow)
    return img

def mock_v3():
    panels = [('A  name: blackletter in red; text: our font, dark ink, soft shadow', variant3((222, 214, 200))),
              ('B  the same without the shadow', variant3(None))]
    S = 3; W, H = 240 * S, 160 * S
    out = Image.new('RGB', (2 * W + 12, H + 22), (24, 18, 18)); d = ImageDraw.Draw(out)
    for i, (lab, im) in enumerate(panels):
        x = i * (W + 12)
        out.paste(Image.fromarray(im).resize((W, H), Image.NEAREST), (x, 20)); d.text((x + 4, 4), lab, fill=(247, 181, 66))
    out.save(R + 'assets/textbox_reference/mock_v3.png'); print('v3 ok')

if __name__ == '__main__':
    mock_v3()


# ---- v4 (user 2026-12-05: A "looks amazing"; the name a pixel or two lower in its tab) ----
def variant4(drop):
    DARK, SH = (52, 40, 34), (222, 214, 200)
    img = scene()
    b, a = box_art(); paste(img, b, a, X0, Y0)
    raise_under_portrait(img, 150)
    name_tab2(img, 14, 'Cadmus', 'black', 0, drop)
    body = "Surely her explosives couldn't have been this strong. Maybe enough to collapse the jail, but..."
    for i, l in enumerate(wrap2(body, 206, 'normal', 0)[:2]): text2(img, 16, 119 + 14 * i, l, 'normal', DARK, 0, SH)
    return img

def mock_v4():
    panels = [('A as approved', variant4(0)), ('name 1 px lower', variant4(1)), ('name 2 px lower', variant4(2))]
    S = 3; W, H = 240 * S, 160 * S
    out = Image.new('RGB', (W, 3 * (H + 22)), (24, 18, 18)); d = ImageDraw.Draw(out)
    crop = lambda im: Image.fromarray(im[96:160, 0:120]).resize((W, int(W * 64 / 120)), Image.NEAREST)
    out = Image.new('RGB', (3 * W // 2 + 24, int(W * 64 / 120) // 2 + 22), (24, 18, 18)); d = ImageDraw.Draw(out)
    for i, (lab, im) in enumerate(panels):
        x = i * (W // 2 + 12)
        out.paste(crop(im).resize((W // 2, int(W * 64 / 120) // 2), Image.NEAREST), (x, 20)); d.text((x + 4, 4), lab, fill=(247, 181, 66))
    out = out.resize((out.size[0] * 2, out.size[1] * 2), Image.NEAREST)
    out.save(R + 'assets/textbox_reference/mock_v4_name_drop.png')
    Image.fromarray(variant4(2)).resize((720, 480), Image.NEAREST).save(R + 'assets/textbox_reference/mock_v4.png'); print('v4 ok')

if __name__ == '__main__':
    mock_v4()


# ---- v5 (user 2026-12-05: "almost perfect"; the name 2 px lower; the text 2 px lower, off the tab) ----
def variant5(name_drop=2, text_drop=2):
    DARK, SH = (52, 40, 34), (222, 214, 200)
    img = scene()
    b, a = box_art(); paste(img, b, a, X0, Y0)
    raise_under_portrait(img, 150)
    name_tab2(img, 14, 'Cadmus', 'black', 0, name_drop)
    body = "Surely her explosives couldn't have been this strong. Maybe enough to collapse the jail, but..."
    for i, l in enumerate(wrap2(body, 206, 'normal', 0)[:2]):
        text2(img, 16, 119 + text_drop + 14 * i, l, 'normal', DARK, 0, SH)
    return img

def mock_v5():
    a, b = variant4(2), variant5()
    # the lowest inked row of the text against the page's bottom border (gold at row 152)
    ink = [y for y in range(120, 160) if ((b[y, 16:220] == (52, 40, 34)).all(1)).any()]
    print('text rows', ink[0], '-', ink[-1], '(gold border at 152)')
    W = 720
    crop = lambda im: Image.fromarray(im[96:160, 0:150]).resize((150 * 5, 64 * 5), Image.NEAREST)
    out = Image.new('RGB', (2 * 750 + 16, 320 + 24), (24, 18, 18)); d = ImageDraw.Draw(out)
    for i, (lab, im) in enumerate([('v4: name 2 px lower', a), ('v5: and the text 2 px lower', b)]):
        out.paste(crop(im), (i * 766, 22)); d.text((i * 766 + 4, 4), lab, fill=(247, 181, 66))
    out.save(R + 'assets/textbox_reference/mock_v5_text_drop.png')
    Image.fromarray(b).resize((720, 480), Image.NEAREST).save(R + 'assets/textbox_reference/mock_v5.png'); print('v5 ok')

if __name__ == '__main__':
    mock_v5()
