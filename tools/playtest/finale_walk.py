"""The end of Chapter 1 played (tools/art/finale/finale_scene.py; src/dr_finale.c; lines: docs/chapel_finale_draft.md v2).
The slip's story first (slip_story_walk.py, won), then:
  8. Pelluca's chapel: every box read; the sister takes Eden out; the Shard leaves the bag, the Braviary Pass comes
     in; Ambrose, then Kimaris and Crowley leave; "Well, my Prince..."; to the Tavern (FLAG_DR_CHAPEL_FINALE_DONE).
  9. Outside the Tavern: Cadmus's farewell, the Braviary comes over, the fly-off (a frame every 4 ticks), Cadmus
     alone, white, the save (FLAG_DR_CHAPTER1_DONE), the Chapter 2 card, then the title screen.
 10. Continue from the title: the card again, then back to the title.
Writes assets/finale_reference/ingame_finale.png (and _fly.png, _card.png). Needs the r11_entry state (r11/walk1.py)."""
import os
P = os.path.dirname(os.path.abspath(__file__))
_src = open(os.path.join(P, 'slip_story_walk.py')).read()
_src = _src[:_src.rindex('sheet(OUT, cols=5)')]
exec(compile(_src, 'slip_story_walk', 'exec'))
shots.clear()
OUT = '/home/claude/repo/assets/finale_reference/ingame_finale.png'
os.makedirs(os.path.dirname(OUT), exist_ok=True)

def pocket(i):
    base = MAPSYM['gBagPockets'] + 8 * i
    ptr, cap = struct.unpack('<I', ram(base, 4))[0], ram(base + 4, 1)[0]
    return [struct.unpack('<H', ram(ptr + 4 * k, 2))[0] for k in range(min(cap, 64))]
def has(item): return const(item) in pocket(6)   # KEYITEMS_POCKET (include/constants/item.h)

check('8. the Shard in the bag before', has('ITEM_DREAMSTONE_SHARD'))
# ---- 8. the chapel
def boxup(f):
    """a box is up: its white band, whatever its text (boxopen() wants some dark text and misses a short line such
    as Cadmus's "Explain.")"""
    r = f[126:152, 24:216].astype(int); return (r.min(axis=2) > 235).mean() > 0.55
for k in range(500):
    if on('PellucaHarbour'): break
    g.run(40); f = g.frame().copy()
    if boxopen(f) or boxup(f): shots.append(('8. chapel %d' % k, f)); g.run(2, 'A'); g.run(10)
    elif k % 2 == 0: shots.append(('8. (moving) %d' % k, f))
check('8. FLAG_DR_CHAPEL_FINALE_DONE', flag('FLAG_DR_CHAPEL_FINALE_DONE'))
check('8. the Shard given to Cadmus', not has('ITEM_DREAMSTONE_SHARD'))
check('8. the Braviary Pass received', has('ITEM_BRAVIARY_PASS'))
g.run(60)
check('9. outside the Tavern (28,17)', on('PellucaHarbour') and where(g)[0] == (28, 17), where(g))
o = objs(); check('9. Cadmus (28,18), the Templar (32,17), her Braviary (31,17)', {(28, 18), (32, 17), (31, 17)} <= set(o.values()), o)
shot('9. outside the Tavern')
# ---- 9. the farewell and the fly-off
chapter = []; fly = []; nbox = 0
for k in range(900):
    if cb2() != CB2_OVERWORLD: break
    g.run(4 if fly else 10); f = g.frame().copy()
    if boxopen(f):
        shots.append(('9. farewell %d' % k, f)); g.run(30); g.run(2, 'A'); g.run(10); nbox += 1
    elif nbox >= 14:
        fly.append(('9. fly %d' % k, f))
check('9. FLAG_DR_CHAPTER1_DONE', flag('FLAG_DR_CHAPTER1_DONE'))
# ---- 10. the card, then the title
CARD = MAPSYM['DrChapterCard_MainCB2'] & ~1; incard = 0
for k in range(60):
    g.run(10); chapter.append(('10. card %d' % k, g.frame().copy())); incard += cb2() & ~1 == CARD
check('10. the Chapter 2 card is up', incard > 20, incard)
for k in range(80):
    g.run(20)
    if k % 8 == 0: chapter.append(('10. after %d' % k, g.frame().copy()))
chapter.append(('10. the title?', g.frame().copy()))
# ---- 11. continue the save from the title: A until the card comes up, then wait it out
incard = 0; seen_card = False
for k in range(60):
    if cb2() & ~1 == CARD: seen_card = True; break
    g.run(4, 'A'); g.run(56)
    if k % 3 == 0: chapter.append(('11. A %d' % k, g.frame().copy()))
for k in range(40):
    g.run(20); chapter.append(('11. continue %d' % k, g.frame().copy())); incard += cb2() & ~1 == CARD
check('11. continuing shows the card again, then the title', seen_card and cb2() & ~1 != CARD, incard)
sheet(OUT, cols=5)
shots[:] = fly[:60]; sheet(OUT.replace('.png', '_fly.png'), cols=5)
shots[:] = chapter; sheet(OUT.replace('.png', '_card.png'), cols=6)
print('ALL OK' if ok_all else 'SOME PROBLEMS')
