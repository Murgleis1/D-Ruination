"""The Red Bridle's icon in the Bag (user 2026-12-08: option 3, side-on): the item given, START, the Bag, along the
pockets to Key Items, the Red Bridle selected (its icon and description shown). Needs the r11_entry state (r11/walk1.py).
Writes assets/red_bridle/ingame_red_bridle_bag.png."""
import os, sys
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
_src = open(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'ch1_wild_walk.py')).read().split('# ---- the walk ----')[0]
exec(compile(_src, 'ch1_wild_walk', 'exec'))
from dr_runscript import run_script
for _ in range(6): g.tap('A'); g.run(30)
run_script(g, 'lockall\n additem ITEM_RED_BRIDLE\n releaseall\n end'); g.run(30)
key = [struct.unpack('<H', ram(sb(1) + SB1_KEYITEMS + i * 4, 2))[0] for i in range(30)]
print('in Key Items:', const('ITEM_RED_BRIDLE') in key)
g.tap('START'); g.run(40); shot('start menu')
for k in range(int(os.environ.get('DOWNS', 2))): g.tap('DOWN'); g.run(10)
shot('cursor')
g.tap('A'); g.run(120); shot('bag')
for k in range(int(os.environ.get('RIGHTS', 6))):
    g.tap('RIGHT'); g.run(40); shot('pocket +%d' % (k + 1))
for k in range(int(os.environ.get('ITEMDOWNS', 0))):
    g.tap('DOWN'); g.run(20); shot('item +%d' % (k + 1))
Image.fromarray(shots[-1][1]).resize((720, 480), Image.NEAREST).save('/home/claude/repo/assets/red_bridle/ingame_red_bridle_bag.png'); print('saved')
