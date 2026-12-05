"""Brother Oswin on Mt. Mirroh's peak side, walked (user 2026-12-04; docs/ch1_eden_escape_final.md 3): the Mt. Mirroh
people walk up to the Peak's cave mouth, then his fire and him by the ledge; first words and the heal (the party's HP
cut first), then again. Needs the r11_entry state. Writes assets/mt_mirroh_reference/ingame_oswin.png."""
import os, struct
P = os.path.dirname(os.path.abspath(__file__))
_src = open(os.path.join(P, 'mt_mirroh_people_walk.py')).read()
_src = _src.split("exec(open(os.path.join(P, 'mt_mirroh_summit_walk.py')).read())")[0]
_src = _src.replace("OUT = '/home/claude/repo/assets/mt_mirroh_reference/ingame_people_walk.png'",
                    "OUT = '/home/claude/repo/assets/mt_mirroh_reference/ingame_oswin.png'")
exec(compile(_src, 'mt_mirroh_people_walk', 'exec'))
shots.clear()
g.run(30); shot('out on the Peak by the cave mouth')
def hp(i):
    a = MAPSYM['gPlayerParty'] + i * 100; return struct.unpack('<H', ram(a + 86, 2))[0], struct.unpack('<H', ram(a + 88, 2))[0]
a = MAPSYM['gPlayerParty']; poke(a + 86, struct.pack('<H', 1)); g.run(5)
check('the lead cut to 1 HP', hp(0)[0] == 1, hp(0))
ok = go_wild('MirrohPeak', (24, 102)); check('above Oswin at (24,102)', ok, where(g))
g.run(3, 'DOWN'); g.run(12); shot('Oswin and his fire')
g.tap('A'); n1 = pages('Oswin, first')
g.run(260); n2 = pages('Oswin, after the heal')
check('his first words, the heal and his blessing read', n1 >= 2 and n2 >= 1, (n1, n2))
check('the lead healed', hp(0)[0] == hp(0)[1], hp(0))
g.tap('A'); n3 = pages('Oswin, again'); g.run(260)
check('his words the second time read, and no blessing again', n3 >= 1 and pages('again, after') == 0, n3)
for _ in range(6): g.run(4, 'B'); g.run(10)
ok = go_wild('MirrohPeak', (19, 100)); check('the way west to the path north is open', ok, where(g))
shot('at the path north')
sheet(OUT, cols=4)
print('ALL OK' if ok_all else 'SOME PROBLEMS')
