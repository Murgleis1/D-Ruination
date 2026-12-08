"""The Wavetreader, built from the approved mock v1 (user 2026-12-07: "looks fantastic"; mock_wavetreader.py).
In the game the surf blob sprite is drawn 8 px below the rider and bobs with him (src/field_effect_helpers.c), so the
disk and the shadow are drawn 8 px higher in their frames than in the mock, where all three shared one frame.
Writes:
  graphics/object_events/pics/people/osrid_wavetreader.png   192x32: south, south hop, north, north hop, west, west hop
      (Osrid's own standing frames, and his walking frames for the hop on and off, lifted 6 px onto the disk; his palette)
  graphics/field_effects/pics/dr_wavetreader_disk.png (+ .pal)   96x32: the disk's three shimmer frames
  graphics/field_effects/pics/dr_wavetreader_shadow.png (+ .pal) 96x32: the shadow, low, mid and high
  graphics/items/icons/dr_wavetreader.png, graphics/items/icon_palettes/dr_wavetreader.pal   the Bag icon"""
import os, sys
from PIL import Image
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, HERE)
import mock_wavetreader as M
C = '/home/claude/repo/codebase/'

def write_pal(path, pal):
    pal = list(pal)[:16] + [(0, 0, 0)] * (16 - len(pal[:16]))
    with open(path, 'w', newline='\r\n') as f:
        f.write('JASC-PAL\n0100\n16\n')
        for c in pal: f.write('%d %d %d\n' % tuple(c))

def sheet(frames, pal):
    out = Image.new('P', (32 * len(frames), 32), 0)
    out.putpalette([v for c in pal for v in c] + [0] * (768 - 3 * len(pal)))
    for i, f in enumerate(frames): out.paste(f, (32 * i, 0))
    return out

def shift_up(im, n):
    out = Image.new('P', im.size, 0); out.putpalette(im.getpalette())
    out.paste(im.crop((0, n, im.width, im.height)), (0, 0))
    return out

osrid = M.osrid
OPAL = [tuple(osrid.getpalette()[i * 3:i * 3 + 3]) for i in range(16)]

def lifted(frame_index):
    fr = osrid.crop((frame_index * 16, 0, frame_index * 16 + 16, 32))
    im = Image.new('P', (32, 32), 0); im.putpalette(osrid.getpalette())
    im.paste(fr.crop((0, 6, 16, 32)), (8, 0))
    return im

if __name__ == '__main__':
    # the rider: his standing frames (0 south, 1 north, 2 west) and walking frames for the hop (3, 5, 7)
    sheet([lifted(i) for i in (0, 3, 1, 5, 2, 7)], OPAL).save(C + 'graphics/object_events/pics/people/osrid_wavetreader.png')
    # the disk and its shadow: 8 px higher than in the mock
    sheet([shift_up(M.disk(k), 8) for k in range(3)], M.DISK_PAL).save(C + 'graphics/field_effects/pics/dr_wavetreader_disk.png')
    write_pal(C + 'graphics/field_effects/pics/dr_wavetreader_disk.pal', M.DISK_PAL)
    sheet([shift_up(M.shadow(k), 4) for k in range(3)], M.SH_PAL).save(C + 'graphics/field_effects/pics/dr_wavetreader_shadow.png')
    write_pal(C + 'graphics/field_effects/pics/dr_wavetreader_shadow.pal', M.SH_PAL)
    M.icon().save(C + 'graphics/items/icons/dr_wavetreader.png')
    write_pal(C + 'graphics/items/icon_palettes/dr_wavetreader.pal', M.DISK_PAL)
    print('ok')
