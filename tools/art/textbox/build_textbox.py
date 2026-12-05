"""Build the parchment dialogue box (approved mock v5, user 2026-12-05: "Dude, this looks so good now. Do it") into the
game: frame tiles, the box's palette, and the tile maps the engine draws.

The box is MonoMyth's (Luciano's reading of Athanto's legend, North Edelweiss museum), recovered from the user's
screenshot (mock_textbox.py). In the game it wraps the field text window (window 0: tile (2,15), 27x4 tiles, x 16-231,
y 120-151), so the page interior is the window itself and the frame is tile rows 14-19 round it:
  * left x 3, right x 235 (one pixel wider than the museum's, so the window's last column is page, not border);
  * the step under a portrait: the page's top rises 3 px from x 152 (the portrait's left edge, column 19) with a short
    slope in column 18. The portrait is a BG0 window on rows 4-13, the row above the frame, so the step stays inside
    the frame's top row (the mock's 6 px reached into the portrait's row);
  * the name tab: its left edge is frame tiles in column 1 (rows 12-14), the rest drawn by the engine into window 1
    (rows 12-14 from column 2), whose pixels must match row 14 here exactly: rim at y 115, gold 116, page from 117.
Palette (BG slot 15 while the box is up): 1 page white, 2 ink, 3 the ink's shadow, 4-9 the text colour codes as
before (red, green, blue pairs), 10 rim, 11 gold, 12 cover brown, 13 cover dark brown, 14 frost, 15 the name's red.
Writes: graphics/text_window/parchment_frame.png (tiles), parchment_dialog.pal, src/data/text_window_parchment.h.
Usage: python3 tools/art/textbox/build_textbox.py   (then make)"""
import os, sys, struct
import numpy as np
from PIL import Image
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, HERE)
import mock_textbox as M
C = '/home/claude/repo/codebase/'

INK, SHADOW, NAME_RED = (52, 40, 34), (222, 214, 200), (189, 41, 41)
PAL = [(115, 205, 164), M.WHITE, INK, SHADOW, (230, 8, 8), (255, 189, 115), (32, 156, 8), (164, 172, 123),
       (49, 82, 205), (164, 197, 246), M.RIM, M.GOLD, M.BROWN, M.BROWN_D, M.FROST, NAME_RED]
IDX = {M.WHITE: 1, M.RIM: 10, M.GOLD: 11, M.BROWN: 12, M.BROWN_D: 13, M.FROST: 14}
WIN = (2, 15, 27, 4)                              # window 0: tile x, y, w, h
STEP_X, STEP_K = 152, 3

def frame(step):
    """the frame as an index image, 240 x 160 (rows 12-19 used)"""
    b, a = M.box_art()
    b, a = M.stretch(b, a, 235)
    img = np.zeros((160, 240), np.uint8)
    h, w = b.shape[:2]
    for y in range(h):
        for x in range(w):
            if a[y, x]:
                c = tuple(int(v) for v in b[y, x])
                img[M.Y0 + y, M.X0 + x] = IDX.get(c, 1)
    # (the page's rounded bottom-right corner, x 230-231 on y 151, falls in the window's last row: page there)
    img[151, 228:232][img[151, 228:232] != 0] = 1
    if step:
        # the page's top 3 px higher from STEP_X, sloping up over the 3 columns before it: each column's frame top
        # (rows y0 .. y0+7: rim, gold, page; at the right end the rounded corner) moves up by d, and the column's plain
        # value below (row y0+8: page, or the side's rim/gold/cover) continues under it, so the corner keeps its shape
        y0 = M.Y0
        for x in range(STEP_X - STEP_K, 240):
            d = min(STEP_K, x - (STEP_X - STEP_K) + 1)
            col = img[:, x].copy()
            img[y0 - d:y0 + 8 - d, x] = col[y0:y0 + 8]
            img[y0 + 8 - d:y0 + 8, x] = col[y0 + 8]
    return img

def tab_col1(img):
    """column 1 (x 8-15), rows 12-14 with the tab's left edge: rim x 14 and gold x 15 from y 102 (rim corner at x 15,
    y 101), down to y 116; the page's white from y 117 as the box"""
    t = img[96:120, 8:16].copy()
    t[101 - 96, 7] = 10
    for y in range(102, 117): t[y - 96, 6] = 10
    for y in range(103, 117): t[y - 96, 7] = 11
    t[102 - 96, 7] = 11
    t[117 - 96, 7] = 1                             # (the tab's page runs into the box's page)
    return t

def tiles_of(img):
    return {(tx, ty): img[ty * 8:ty * 8 + 8, tx * 8:tx * 8 + 8] for ty in range(12, 20) for tx in range(30)}

def main():
    flat, step = frame(False), frame(True)
    # (the window must be all page: check)
    wx, wy, ww, wh = WIN
    for im in (flat, step):
        assert (im[wy * 8:(wy + wh) * 8, wx * 8:(wx + ww) * 8] == 1).all(), 'window area not all page'
    uniq, order = {}, []
    def tile_id(t):
        k = t.tobytes()
        if k not in uniq: uniq[k] = len(order); order.append(t.copy())
        return uniq[k]
    tile_id(np.zeros((8, 8), np.uint8))           # 0: blank (transparent)
    maps = []
    for im in (flat, step):
        m = np.full((6, 30), 0xFFFF, np.uint16)
        for ty in range(14, 20):
            for tx in range(30):
                if wx <= tx < wx + ww and wy <= ty < wy + wh: continue
                m[ty - 14, tx] = tile_id(im[ty * 8:ty * 8 + 8, tx * 8:tx * 8 + 8])
        maps.append(m)
    tab = tab_col1(flat)
    tab_ids = [tile_id(tab[r * 8:r * 8 + 8]) for r in range(3)]
    n = len(order); print('tiles', n)
    assert n <= 48, n
    sheet = np.concatenate(order, 1)
    I = Image.fromarray(sheet, 'P'); I.putpalette([v for c in PAL for v in c])
    I.save(C + 'graphics/text_window/parchment_frame.png')
    # (the repo keeps JASC .pal sources; make builds the .gbapal from them)
    with open(C + 'graphics/text_window/parchment_dialog.pal', 'w', newline='') as f:
        f.write('JASC-PAL\r\n0100\r\n16\r\n' + ''.join('%d %d %d\r\n' % c for c in PAL))
    with open(C + 'src/data/text_window_parchment.h', 'w') as f:
        f.write('// Generated by tools/art/textbox/build_textbox.py: the parchment dialogue box (MonoMyth\'s, user 2026-12-05).\n')
        f.write('// Tile rows 14-19 x columns 0-29 of BG0, as offsets from PARCHMENT_FRAME_BASE_TILE; 0xFFFF = window 0.\n')
        f.write('#define PARCHMENT_FRAME_NUM_TILES %d\n' % n)
        f.write('static const u16 sParchmentFrameMap[2][6][30] = {\n')
        for m in maps:
            f.write('    {\n' + ''.join('        {' + ', '.join('0x%04X' % v for v in row) + '},\n' for row in m) + '    },\n')
        f.write('};\n')
        f.write('// the name tab\'s left edge, column 1, rows 12-14\n')
        f.write('static const u16 sParchmentTabEdge[3] = {%s};\n' % ', '.join(str(v) for v in tab_ids))
    # a preview: the frame with a tab and the window in white, flat and stepped
    prev = []
    for im in (flat, step):
        p = im.copy(); p[wy * 8:(wy + wh) * 8, wx * 8:(wx + ww) * 8] = 1
        p[96:120, 8:16] = tab
        prev.append(np.array(PAL, np.uint8)[p][96:160])
    Image.fromarray(np.concatenate(prev, 0)).resize((240 * 4, 128 * 4), Image.NEAREST).save(
        '/home/claude/repo/assets/textbox_reference/build_frame_preview.png')
    print('ok')

if __name__ == '__main__':
    main()
