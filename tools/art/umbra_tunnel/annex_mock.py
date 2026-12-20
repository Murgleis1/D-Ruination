"""The lab's storage room and the secret tunnel to Umbra's house (user 2026-12-19): the mock.
User: the turret is "just a storage room for extra lab equipment, though it features a secret tunnel under the floor
that leads all the way back to his house"; "a ladder that climbs up into a place on the 1st floor of his home"; "add a
door in the lab itself that goes into the storage room". Choices (user): the door in the lab's back wall at the far
left (the dresser moves out, to the storage room); the ladder comes up by the manor's bookcase; the hatch is barred
from below until the manor unlocks.
Panels: 1 the lab with its new door; 2 the storage room (the turret: stone walls, the lab's spare equipment, the
dresser, crates, the hatch in the floor); 3 the tunnel (Crown's seaside cellar, two corridors: the lower from the
lab's ladder, a stair up at the west end, the upper on to the manor's ladder; its bones swept out); 4 the manor's
dining hall, the trapdoor by the bookcase.
Credits: Pokemon Crown (Blah and the Crown team): the cellar, crates and barrels; MonoMyth: the lab's Fort Elderflower
set. Usage: python3 tools/art/umbra_tunnel/annex_mock.py (needs the 16 px renders in /tmp/agm, made by render_layout)."""
import os, sys
import numpy as np
from PIL import Image, ImageDraw, ImageFont
HERE = os.path.dirname(os.path.abspath(__file__))
REPO = os.path.join(HERE, '../../..')
S = 16
WOOD = [(56, 40, 32), (72, 48, 32), (104, 64, 40), (136, 96, 56), (176, 128, 88)]   # the lab's wood, dark to light
IRON = [(56, 56, 64), (72, 72, 72), (128, 136, 144)]


def r16(path):
    a = np.array(Image.open(path).convert('RGB'))
    return a[1::3, 1::3].copy() if a.shape[1] % 48 == 0 and a.shape[1] > 400 else a


def piece(name):
    return Image.open(os.path.join(REPO, 'assets/crown_reference/pieces', name + '.png')).convert('RGBA')


def door(img, x, y):
    """a plank door one tile wide, two tall, in the lab's wood: frame, planks, two iron bands, a ring"""
    a = img
    x0, y0 = x * S, y * S
    a[y0:y0 + 32, x0:x0 + 16] = WOOD[0]
    a[y0 + 1:y0 + 32, x0 + 1:x0 + 15] = WOOD[2]                     # the frame
    a[y0 + 1, x0 + 1:x0 + 15] = WOOD[3]
    for yy in range(y0 + 3, y0 + 32):                                # the leaf: planks, seams every 4 px
        for xx in range(x0 + 3, x0 + 13):
            k = (xx - x0 - 3) % 4
            a[yy, xx] = WOOD[1] if k == 0 else (WOOD[4] if k == 1 else WOOD[3])
    a[y0 + 2, x0 + 2:x0 + 14] = WOOD[0]; a[y0 + 2:y0 + 32, x0 + 2] = WOOD[0]; a[y0 + 2:y0 + 32, x0 + 13] = WOOD[0]
    for by in (y0 + 8, y0 + 24):                                     # iron bands, rivets
        a[by:by + 2, x0 + 3:x0 + 13] = IRON[0]; a[by, x0 + 3:x0 + 13] = IRON[2]
    a[y0 + 15:y0 + 19, x0 + 10:x0 + 12] = IRON[0]; a[y0 + 16, x0 + 10] = IRON[2]   # the ring
    a[y0 + 30:y0 + 32, x0:x0 + 16] = WOOD[0]                         # the threshold


def hatch(a, x, y, rim, wood=None):
    """a trapdoor in the floor: a dark rim, planks (dark seam every 4 px), two iron bands, a ring"""
    wd = wood or [WOOD[1], WOOD[2], WOOD[3]]                         # seam, plank, lit edge
    x0, y0 = x * S, y * S
    a[y0 + 1:y0 + 15, x0 + 1:x0 + 15] = rim
    a[y0 + 2:y0 + 14, x0 + 2:x0 + 14] = wd[1]
    for xx in range(x0 + 2, x0 + 14):
        if (xx - x0) % 4 == 1: a[y0 + 2:y0 + 14, xx] = wd[0]
    a[y0 + 2, x0 + 2:x0 + 14] = wd[2]
    for yy in (y0 + 4, y0 + 11):
        a[yy, x0 + 2:x0 + 14] = IRON[0]
    a[y0 + 7:y0 + 9, x0 + 7:x0 + 9] = IRON[2]; a[y0 + 9, x0 + 7:x0 + 9] = IRON[0]


def ladder(a, x, y0, y1):
    """a ladder against the back wall, from row y0 to the floor at row y1, to a dark hatch in the ceiling above it"""
    X = x * S
    a[(y0 - 1) * S + 6:y0 * S, X + 2:X + 14] = (16, 12, 12)          # the opening above
    for yy in range(y0 * S - 4, y1 * S + 4):
        a[yy, X + 3] = WOOD[0]; a[yy, X + 4] = WOOD[3]; a[yy, X + 11] = WOOD[0]; a[yy, X + 12] = WOOD[3]
        if (yy % 5) == 0: a[yy, X + 5:X + 11] = WOOD[4]; 
        if (yy % 5) == 1: a[yy, X + 5:X + 11] = WOOD[1]


BONES = [(208, 208, 176), (192, 168, 168), (144, 144, 144)]


def sweep_bones(a, rows=None):
    """each bone (and a 2 px margin round it) takes the floor 16 px to one side: the cobbles repeat every 16 px.
    rows: the floor's pixel rows (the bones lie only there; the crates share their light colours)"""
    from scipy import ndimage
    m = np.zeros(a.shape[:2], bool)
    for c in BONES: m |= (a == c).all(-1)
    if rows is not None:
        keep = np.zeros(a.shape[0], bool)
        for r0, r1 in rows: keep[r0:r1] = True
        m &= keep[:, None]
    m = ndimage.binary_dilation(m, iterations=2)
    out = a.copy()
    for y, x in zip(*np.nonzero(m)):
        for dx in (-16, 16, -32, 32):
            if 0 <= x + dx < a.shape[1] and not m[y, x + dx]:
                out[y, x] = a[y, x + dx]; break
    return out


LAB_WALL = {   # the lab's back wall redone (user 2026-12-19: "re-do the entire back wall of the lab so a door heading
               # around to the storage area looks more normal"), the way MonoMyth's Fort Elderflower rooms set a door in
               # this wall: its three-wide doorway (91-93 over 99-101; 100 is the door), the wall either side unbroken
    0: {1: 91, 2: 92, 3: 93, 4: 86, 5: 86, 6: 87, 7: 86, 8: 86, 9: 86, 10: 63},
    1: {1: 99, 2: 100, 3: 101, 4: 3, 5: 4, 6: 82, 7: 26, 8: 27, 9: 90, 10: 71},     # doorway, bookcase, gramophone,
    2: {1: 119, 2: 119, 3: 119, 4: 11, 5: 12, 6: 28, 7: 34, 8: 35, 9: 19, 10: 20},  # sofa, desk (the dresser goes to
    3: {1: 48, 2: 48, 3: 48, 4: 119, 5: 119, 6: 119, 7: 119, 8: 119, 9: 84, 10: 85},  # the storage room, the small
}                                                                                    # painting is dropped)


def lab_cells():
    import struct
    d = open(os.path.join(REPO, 'codebase/data/layouts/PellucaUmbraLab/map.bin'), 'rb').read()
    cells = [[struct.unpack_from('<H', d, (y * 12 + x) * 2)[0] for x in range(12)] for y in range(11)]
    for y, row in LAB_WALL.items():
        for x, m in row.items(): cells[y][x] = (cells[y][x] & ~0x3FF) | m
    return cells


def lab_panel():
    sys.path.insert(0, os.path.join(REPO, 'tools')); import render_layout as RL
    ts = RL.TS('LAYOUT_PELLUCA_UMBRA_LAB')
    a = np.zeros((11 * S, 12 * S, 3), np.uint8)
    for y, row in enumerate(lab_cells()):
        for x, v in enumerate(row): a[y * S:(y + 1) * S, x * S:(x + 1) * S] = ts.metatile(v & 0x3FF)
    return a


def storage_panel():
    cel = np.array(Image.open(os.path.join(REPO, 'assets/agustrei_reference/east_end_art_crown_seaside_cellar.png')).convert('RGB'))
    lab = r16('/tmp/agm/LAYOUT_PELLUCA_UMBRA_LAB.png')
    W, H = 10, 9
    a = np.zeros((H * S, W * S, 3), np.uint8)
    a[0:4 * S, S:(W - 1) * S] = cel[0:4 * S, 3 * S:(3 + W - 2) * S]          # the turret's stone wall
    for y in range(4, H - 1):                                               # the floor: the cellar's cobbles, row 4 only
        a[y * S:(y + 1) * S, S:(W - 1) * S] = cel[4 * S:5 * S, 3 * S:(3 + W - 2) * S]
    for x in (0, W - 1):                                                    # the side walls' dark edge
        a[S:(H - 1) * S, x * S + (12 if x == 0 else 0):x * S + (16 if x == 0 else 4)] = (40, 28, 30)
    # the way back to the lab: the lab's own mat, as it lies there (over the floor's last row, hanging into the black
    # row below; its cells 3-5 of rows 9-10), laid at x 4-6 of rows 7-8 here; the wood round it is left out
    mat = lab[9 * S:11 * S, 3 * S:6 * S]
    wood = {tuple(int(v) for v in c) for c in lab[4 * S:5 * S, 1 * S:3 * S].reshape(-1, 3)}
    mm = np.array([[tuple(int(v) for v in c) not in wood and any(c) for c in row] for row in mat])
    sub = a[(H - 2) * S:H * S, 4 * S:7 * S]; sub[mm] = mat[mm]
    a = sweep_bones(a)
    im = Image.fromarray(a)
    im.paste(Image.fromarray(lab[16:48, 16:48]), (S, 2 * S))                # the dresser, moved here from the lab
    im.paste(Image.fromarray(lab[16:48, 48:80]), (3 * S, 2 * S))            # spare shelves
    def stand(n, x, bottom):                                                # a prop standing with its foot on 'bottom'
        p = piece(n); im.paste(p, (x * S + (S - p.width) // 2 if p.width < S else x * S, bottom - p.height), p)
    stand('barrel_stack', 6, 4 * S); stand('crate', 7, 4 * S); stand('crate', 7, 4 * S - 16); stand('crate_small', 8, 4 * S)
    stand('crate', 1, 7 * S); stand('barrel', 8, 7 * S)
    a = np.array(im)
    hatch(a, 6, 5, (56, 52, 72))
    return a


def tunnel_panel():
    cel = np.array(Image.open(os.path.join(REPO, 'assets/agustrei_reference/east_end_art_crown_seaside_cellar.png')).convert('RGB'))
    a = cel.copy()
    a = sweep_bones(a, rows=((66, 92), (242, 268)))                          # the bones swept out (the floors only)
    # the east ends: the stairs there become ladders up (lower: to the storage room; upper: to the manor)
    for (r0, r1) in ((1, 5), (12, 16)):
        a[r0 * S:r1 * S, 24 * S:26 * S] = a[r0 * S:r1 * S, 4 * S:6 * S]      # (clear wall in both corridors; pillars every 4 columns)
    ladder(a, 24, 2, 4)
    ladder(a, 24, 13, 15)
    return a


def manor_panel():
    a = r16('/tmp/agm/LAYOUT_PELLUCA_UMBRA_MANOR.png')
    hatch(a, 1, 9, (80, 64, 48), [(104, 80, 64), (144, 104, 64), (192, 160, 104)])   # in the hall's golden wood
    return a[5 * S:13 * S, 0:9 * S]


def main(out=os.path.join(REPO, 'assets/pelluca_reference')):
    F = ImageFont.truetype('/usr/share/fonts/truetype/dejavu/DejaVuSans-Bold.ttf', 11)
    panels = [('1 Lab: the back wall redone', lab_panel()),
              ('2 Storage room', storage_panel()),
              ('3 Tunnel', tunnel_panel()),
              ('4 Manor: trapdoor', manor_panel())]
    for i, (t, p) in enumerate(panels):
        Image.fromarray(p).save(os.path.join(out, 'annex_panel_%d.png' % (i + 1)))
    Wd = max(p.shape[1] for _, p in panels[:2]) + 12 + max(p.shape[1] for _, p in panels[2:])
    top = max(panels[0][1].shape[0], panels[2][1].shape[0]); bot = max(panels[1][1].shape[0], panels[3][1].shape[0])
    sheet = Image.new('RGB', (Wd, top + bot + 40), (32, 32, 40)); d = ImageDraw.Draw(sheet)
    colx = [0, max(p.shape[1] for _, p in panels[:2]) + 12]
    pos = [(colx[0], 16), (colx[0], top + 36), (colx[1], 16), (colx[1], top + 36)]
    for (t, p), (x, y) in zip(panels, pos):
        sheet.paste(Image.fromarray(p), (x, y)); d.text((x + 2, y - 14), t, fill=(255, 230, 120), font=F)
    # the route through the tunnel
    tx, ty = pos[2]
    G = ImageFont.truetype('/usr/share/fonts/truetype/dejavu/DejaVuSans-Bold.ttf', 9)
    for (lx, ly, txt) in ((15 * S, 16 * S + 4, "ladder up to the storage room"), (1 * S + 6, 16 * S + 4, 'stairs: up a level'),
                          (1 * S + 6, 5 * S + 4, 'stairs'), (17 * S, 5 * S + 4, "ladder up to the manor")):
        w = d.textlength(txt, font=G)
        d.rectangle([tx + lx - 2, ty + ly - 1, tx + lx + w + 2, ty + ly + 11], fill=(0, 0, 0))
        d.text((tx + lx, ty + ly), txt, fill=(255, 255, 255), font=G)
    sheet = sheet.resize((sheet.width * 2, sheet.height * 2), Image.NEAREST)
    sheet.save(os.path.join(out, 'annex_mock_v2.png')); print('saved', sheet.size)


if __name__ == '__main__':
    main()
