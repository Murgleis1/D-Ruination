"""SUPERSEDED (2026-12-18): the waterfront is part of the Heights map again (heights_mock.py v4).

Agustrei waterfront, art mock v2 (Chapter 2, stage 1). v2: 70 wide under the Heights; the east walk ends as a
fishing pier (the East End is reached only through the breach).

Template (user-approved 2026-12-13): Crown's Seaside City docks, the template's own (credit: Blah and the Crown team),
mirrored as the Heights are, set at the foot of the Heights' terraces; the shore walk runs east under the cliffs to
the East End (MonoMyth's Mandrake City reaches its shore the same way; credit the MonoMyth team).

Rows 0-6 are the mirrored template's rows 47-53: the stone quay face at the cliff foot with its drains, the stair
(x12-14) where the Heights' main stair comes down, and the great boardwalk on its pilings. Added: a narrow boardwalk
east along the foot (x28-59), crossing the inlet's mouth (east of x45, where the Heights have open water under the
bridge) as a timber jetty on pilings, to the map's east edge (the East End); Crown's rowboats moored along the boardwalks;
crates and barrels on the east walk. No passenger ships (the bible gives Agustrei no port).

Usage: python3 waterfront_mock.py OUTDIR
"""
import os, sys
from PIL import Image, ImageOps

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.normpath(os.path.join(HERE, '..', '..', '..'))
REF = os.path.join(ROOT, 'assets')
S = 16
W, H = 70, 12
TW = 60


def tile(im, x, y, w=1, h=1):
    return im.crop((x * S, y * S, (x + w) * S, (y + h) * S))


def paste(dst, src, x, y, mask=None):
    dst.paste(src, (x * S, y * S), mask)


def piece(name):
    return Image.open(os.path.join(REF, 'crown_reference', 'pieces', name + '.png')).convert('RGBA')


def main(outdir):
    os.makedirs(outdir, exist_ok=True)
    sea = ImageOps.mirror(Image.open(os.path.join(REF, 'crown_reference', 'town_harbour_market.png')).convert('RGB'))
    water = tile(sea, 56, 48, 2, 2)
    out = Image.new('RGB', (W * S, H * S))
    for y in range(0, H, 2):
        for x in range(0, W, 2):
            paste(out, water, x, y)
    out.paste(sea.crop((0, 47 * S, TW * S, 54 * S)), (0, 0))

    # the quay face along the whole cliff foot, and the east walk on its pilings
    face = tile(sea, 20, 47, 6, 1)
    plank, edge = tile(sea, 22, 50), tile(sea, 22, 52)
    # east of x45 the Heights have the open inlet under the bridge, so the foot there is water, and the east walk
    # crosses the inlet's mouth as a timber jetty on pilings
    for x in range(44, W):
        paste(out, water.crop((0, 0, S, S)), x, 0)
    paste(out, face.crop((0, 0, S, S)), 44, 0)
    # v2 (user 2026-12-15: the East End only through the breach): the walk ends as a fishing pier at x52
    for x in range(28, 53):
        paste(out, plank, x, 1)
        paste(out, edge, x, 2)

    boat = piece('rowboat')
    for bx, by in ((8, 7), (21, 7), (36, 3), (47, 3), (53, 1)):
        paste(out, boat, bx, by, boat)
    for name, x, y in (('crate', 33, 1), ('barrel', 34, 1), ('barrel', 50, 1), ('crate', 51, 1), ('crate_small', 52, 1)):
        p = piece(name)
        paste(out, p, x, y, p)

    out.save(os.path.join(outdir, 'mock_waterfront_v2.png'))
    print('saved', out.size)


if __name__ == '__main__':
    main(sys.argv[1] if len(sys.argv) > 1 else os.path.join(REF, 'agustrei_reference'))
