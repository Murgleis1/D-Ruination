"""Battle graphics for the two new species (user 2026-12-04): Gorochu (from the user's TRE.gba) and Mega Eelektross
(from the user's Elite_Redux.gba), as extracted into assets/gorochu and assets/eelektross_mega.
Writes graphics/pokemon/gorochu/{anim_front,back,icon}.png + normal/shiny.pal and
graphics/pokemon/eelektross/mega/{anim_front,back,icon}.png + normal/shiny.pal."""
import os
from PIL import Image
H = os.path.dirname(os.path.abspath(__file__)); R = os.path.normpath(os.path.join(H, '..', '..', '..')); C = os.path.join(R, 'codebase')

def pal_of(im):
    p = im.getpalette()[:48]; return [tuple(p[i * 3:i * 3 + 3]) for i in range(16)]

def write_pal(path, pal):
    with open(path, 'w') as f:
        f.write('JASC-PAL\r\n0100\r\n16\r\n')
        for c in pal: f.write('%d %d %d\r\n' % tuple(v & 0xF8 for v in c))

def install(src_dir, prefix, out_dir, icon_src, icon_pal_from=None):
    os.makedirs(out_dir, exist_ok=True)
    front = Image.open(os.path.join(src_dir, prefix + 'front.png')); back = Image.open(os.path.join(src_dir, prefix + 'back.png'))
    shiny = Image.open(os.path.join(src_dir, prefix + 'front_shiny.png'))
    assert front.mode == 'P' and front.size == (64, 64) and back.size == (64, 64), (front.mode, front.size, back.size)
    front.save(os.path.join(out_dir, 'anim_front.png')); back.save(os.path.join(out_dir, 'back.png'))
    write_pal(os.path.join(out_dir, 'normal.pal'), pal_of(front)); write_pal(os.path.join(out_dir, 'shiny.pal'), pal_of(shiny))
    icon = Image.open(icon_src)
    if icon_pal_from:
        L = open(icon_pal_from).read().split()[3:]; icon.putpalette([int(x) for x in L[:48]] + [0] * (768 - 48))
    assert icon.size == (32, 64), icon.size
    icon.save(os.path.join(out_dir, 'icon.png'))
    print('installed', out_dir)

install(os.path.join(R, 'assets/gorochu'), 'tre_', os.path.join(C, 'graphics/pokemon/gorochu'), os.path.join(R, 'assets/gorochu/tre_icon.png'))
install(os.path.join(R, 'assets/eelektross_mega'), 'er_', os.path.join(C, 'graphics/pokemon/eelektross/mega'),
        os.path.join(R, 'assets/eelektross_mega/er_icon_raw.png'))
