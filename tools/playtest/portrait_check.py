"""Shows chosen portraits in the real message box and saves a sheet (made 2026-12-31 for the portrait refinement installs).
PORTRAITS="PORTRAIT_GLAIVE:NEUTRAL,PORTRAIT_GLAIVE:POSITIVE,..." OUT=path. Starts a new game to Pelluca Harbour (no
savestate needed: they do not survive a rebuild)."""
import os
from PIL import Image, ImageDraw
HERE = os.path.dirname(os.path.abspath(__file__))
src = open(os.path.join(HERE, 'gate_scene_walk.py')).read()
exec(src[:src.index("# ---- the arrival checkpoint")])
want = [p.split(':') for p in os.environ['PORTRAITS'].split(',')]
g.run(700); g.tap('START'); g.run(120)
for _ in range(2500):
    g.tap('A'); g.run(6)
    try:
        if where()[0] == 'PellucaHarbour': break
    except Exception: pass
for _ in range(30): g.tap('B'); g.run(10)
g.run(200)
body, data = ['\tlockall'], []
for i, (ch, ex) in enumerate(want):
    body += ['\tshowportrait %s, PORTRAIT_EXPR_%s' % (ch, ex), '\tmsgbox T%d, MSGBOX_DEFAULT' % i, '\tclosemessage', '\thideportrait']
    data.append('T%d:\n\t.string "%s %s.$"' % (i, ch.replace('PORTRAIT_', '').title(), ex.lower()))
run_script(g, '\n'.join(body + ['\treleaseall', '\tend']) + '\n' + '\n'.join(data) + '\n')
got, seen = [], None
for step in range(400):
    g.run(30); f = g.frame().copy()
    if boxopen(f):
        g.run(60); f = g.frame().copy(); key = f[120:152, 16:232].tobytes()
        if key != seen: got.append(f); seen = key
        g.tap('A'); g.run(10)
    if len(got) >= len(want): break
S = 2
out = Image.new('RGB', (len(got) * 240 * S, 160 * S + 18), (24, 18, 18)); d = ImageDraw.Draw(out)
for i, f in enumerate(got):
    out.paste(Image.fromarray(f).resize((240 * S, 160 * S), Image.NEAREST), (i * 240 * S, 18))
    d.text((i * 240 * S + 4, 3), '%s %s' % tuple(want[i]), fill=(247, 181, 66))
out.save(os.environ['OUT']); print('saved', os.environ['OUT'], len(got), 'of', len(want))
