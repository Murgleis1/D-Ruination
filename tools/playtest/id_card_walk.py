"""The ID Card's back (2026-11-30): open the card from the Start menu, flip it with A (front -> back -> front), close
it with B; then with the Wraith Badge set (test only) again: the back shows Wraith earned, "+3% base Speed".
Needs the r11_entry state (r11/walk1.py). Writes assets/trainer_card/ingame_card_back.png."""
import os, sys
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
_src = open(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'ch1_wild_walk.py')).read().split('# ---- the walk ----')[0]
exec(compile(_src, 'ch1_wild_walk', 'exec'))
OUT = '/home/claude/repo/assets/trainer_card/ingame_card_back.png'
import subprocess
CARD_CB2 = int([l.split()[0] for l in subprocess.run(['arm-none-eabi-nm', C + '/pokeemerald.elf'], capture_output=True, text=True).stdout.splitlines() if l.endswith(' CB2_DrCardMain')][0], 16) | 1
for _ in range(6): g.tap('A'); g.run(30)
def menu():
    g.run(4, 'START'); g.run(40); shot('the Start menu')
def open_card():
    """down the Start menu to "ID Card" (found by reading the menu: the cursor's row is checked by trying each)"""
    for n in range(10):
        menu()
        for _ in range(n): g.run(3, 'DOWN'); g.run(8)
        g.run(3, 'A'); g.run(90)
        if cb2() == CARD_CB2:
            return n
        for _ in range(4): g.run(3, 'B'); g.run(40)
    return None
ok = True
n = open_card(); print('ID Card at menu row', n); ok &= n is not None
g.run(60); shot('front'); g.run(3, 'A'); g.run(80); shot('back (no Trials won)')
g.run(3, 'A'); g.run(80); shot('front again'); g.run(3, 'B'); g.run(80)
ok &= cb2() != CARD_CB2; shot('closed')
setflag(const('FLAG_BADGE01_GET')); setflag(const('FLAG_DR_AMBROSE_MET')); g.run(5)
n = open_card(); g.run(60); shot('front, Wraith stamped'); g.run(3, 'A'); g.run(80); shot('back, Wraith earned')
g.run(3, 'B'); g.run(80)
print('ALL OK' if ok else 'PROBLEM')
sheet(OUT, cols=4)
