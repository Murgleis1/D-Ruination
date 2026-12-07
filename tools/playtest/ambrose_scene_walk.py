"""Archbishop Ambrose after Trial 1 (the user's lines 2026-12-03; TemplarCathedral and TemplarCathedralStudy scripts,
docs/ambrose_scene_draft.md). To the Citadel as citadel_people_walk.py goes (the Sparkling Opal in the bag), then:
  1. Before the Wraith Badge: no Ambrose at the altar (11,10); the study's clerk at the desk, his "away" line.
  2. The badge set (RUFFLET=1: the Rufflet rescued, spoken to from below (11,11); otherwise from his right (12,10)):
     the greeting in the nave, the walk with him to the study door (18,7), into the study; there he sends the clerk
     out, takes the Opal, gives the Warding Ring and the bravery reward (PICK: 0 Never-Melt Ice, 1 Metal Coat,
     2 Soft Sand); FLAG_DR_AMBROSE_MET set, the scene flag cleared; Ring and reward in the bag, the Opal gone.
  (Ambrose sits once at his desk; Osrid sits in the visitor chair (6,5) after the clerk leaves, and stands at the end.)
  3. Afterwards: Ambrose seated at his desk, spoken to from beside it (5,3); the clerk gone; the altar empty.
(The Ring itself: warding_ring_walk.py.) Writes assets/templar_hq_reference/ingame_ambrose_scene[_rufflet].png."""
import os
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
P = os.path.dirname(os.path.abspath(__file__))
_src = open(os.path.join(P, 'citadel_people_walk.py')).read().split('# ---- the sparring yard')[0]
exec(compile(_src, 'citadel_people_walk', 'exec'))
RUF = os.environ.get('RUFFLET') == '1'; PICK = int(os.environ.get('PICK', '1'))
OUT = '/home/claude/repo/assets/templar_hq_reference/ingame_ambrose_scene%s.png' % ('_rufflet' if RUF else '')
shots.clear()
def flagset(n): f = const(n); return bool(ram(sb(1) + FLAGS_OFF + f // 8, 1)[0] >> (f % 8) & 1)
def clearflag_(n):
    f = const(n); a = sb(1) + FLAGS_OFF + f // 8; b = ram(a, 1)[0] & ~(1 << (f % 8)); poke(a, bytes([b]))
if RUF: setflag(const('FLAG_DR_RUFFLET_RESCUED'))
else: clearflag_('FLAG_DR_RUFFLET_RESCUED')
def enter_nave():
    go_wild('TemplarCitadel', (19, 18)); press('UP', 220); g.run(30); check('into the cathedral', on('TemplarCathedral'), where(g))
def leave_nave():
    go_wild('TemplarCathedral', (10, 34)); press('DOWN', 60)
    if not on('TemplarCitadel'): press('DOWN', 220)
    g.run(30)
def bagcount(item):
    # the Key Items and Items pockets are searched by the item's id in the bag (SaveBlock1 bag slots, quantity XOR'd)
    return None
def scene_pages(tag):
    picked = False; quiet = 0
    for p in range(120):
        g.run(45); f = g.frame().copy()
        if not boxopen(f):
            quiet += 1
            if quiet >= 6 and flagset('FLAG_DR_AMBROSE_MET'): break
            if p % 4 == 0: shots.append(('%s %d (moving)' % (tag, p), f))
            continue
        quiet = 0
        shots.append(('%s %d' % (tag, p), f))
        # (2026-12-06) the menu now stands left of the portrait (its right edge capped at column 17, x 136)
        menu = f[6:20, 80:132].astype(int); right = f[6:20, 140:150].astype(int)
        if not picked and (menu.min(axis=2) > 200).mean() > 0.5 and (right.min(axis=2) > 200).mean() < 0.3:
            picked = True
            g.run(30)
            for _ in range(PICK): g.run(3, 'DOWN'); g.run(14)
            shots.append(('the reliquary: pick %d' % PICK, g.frame().copy())); g.run(2, 'A'); g.run(20); continue
        g.run(2, 'A'); g.run(8)
    return picked
enter_nave()
go_wild('TemplarCathedral', (11, 11)); g.run(3, 'UP'); g.run(14); shot('1. the altar before the badge')
n0 = len(shots); talk('nobody'); check('1. no Ambrose before the badge', len(shots) == n0)
go_wild('TemplarCathedral', (18, 8)); press('UP', 120); g.run(30)
check('1. into the study', on('TemplarCathedralStudy'), where(g))
go_wild('TemplarCathedralStudy', (8, 5)); g.run(3, 'UP'); g.run(14)
n0 = len(shots); talk('1. the clerk before the badge'); check('1. the clerk speaks', len(shots) > n0)
go_wild('TemplarCathedralStudy', (6, 10)); press('DOWN', 120); g.run(30)
check('1. back in the nave', on('TemplarCathedral'), where(g))
leave_nave(); setflag(const('FLAG_BADGE01_GET')); enter_nave()
if RUF:
    go_wild('TemplarCathedral', (11, 11)); g.run(3, 'UP'); g.run(14)
else:
    go_wild('TemplarCathedral', (12, 10)); g.run(3, 'LEFT'); g.run(14)
shot('2. before Ambrose (%s)' % ('below' if RUF else 'his right'))
g.run(2, 'A'); g.run(10)
picked = scene_pages('2. scene')
for _ in range(3): g.run(2, 'B'); g.run(20)
check('2. the walk ended in the study', on('TemplarCathedralStudy'), where(g))
check('2. the player stands before the desk (6,6)', where(g)[0] == (6, 6), where(g))
check('2. the reliquary choice was offered', picked)
check('2. FLAG_DR_AMBROSE_MET set', flagset('FLAG_DR_AMBROSE_MET'))
check('2. the scene flag cleared', not flagset('FLAG_DR_AMBROSE_STUDY_SCENE'))
check('2. the clerk sent out', flagset('FLAG_DR_HIDE_STUDY_CLERK'))
check('2. Osrid up from the chair, Ambrose seated', flagset('FLAG_DR_HIDE_STUDY_OSRID_SEATED') and not flagset('FLAG_DR_HIDE_STUDY_AMBROSE_SEATED'))
shot('2. the study after the scene')
go_wild('TemplarCathedralStudy', (5, 3)); g.run(3, 'RIGHT'); g.run(14)
shot('3. beside the desk'); n0 = len(shots); talk('3. Ambrose again, at his desk'); check('3. spoken to again', len(shots) > n0)
go_wild('TemplarCathedralStudy', (6, 10)); press('DOWN', 120); g.run(30)
check('3. out to the nave', on('TemplarCathedral'), where(g))
go_wild('TemplarCathedral', (11, 11)); g.run(3, 'UP'); g.run(14); shot('3. the altar after the scene')
n0 = len(shots); talk('nobody'); check('3. the altar is empty', len(shots) == n0)
go_wild('TemplarCathedral', (18, 8)); press('UP', 120); g.run(30)
shot('3. the study on a later visit'); check('3. Ambrose still seated at his desk', not flagset('FLAG_DR_HIDE_STUDY_AMBROSE_SEATED'))
sheet(OUT, cols=4)
print('ALL OK' if ok_all else 'PROBLEMS')
