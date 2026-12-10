"""Joustroll's cry is still Varoom's (the family is off; only Varoom's cry was kept for Joustroll's placeholder):
play SPECIES_JOUSTROLL's cry and look for Cry_Varoom's sample among the sound channels' wave pointers."""
import os, sys, struct
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
P = '/home/claude/repo/tools/playtest'; sys.path.insert(0, P); sys.argv = [sys.argv[0]]
exec(compile(open(P + '/ch1_wild_walk.py').read().split('# ---- the walk ----')[0], 'p', 'exec'))
from dr_runscript import run_script
want = MAPSYM['Cry_Varoom']; other = {MAPSYM[k] for k in MAPSYM if False}
for _ in range(4): g.tap('B'); g.run(20)
run_script(g, 'playmoncry SPECIES_JOUSTROLL, 0\n\tend\n')
found = set()
for _ in range(30):
    g.run(2); blob = ram(MAPSYM['gSoundInfo'] + 80, 12 * 64)
    for k in range(12):
        w = struct.unpack_from('<I', blob, k * 64 + 0x24)[0]
        if w: found.add(w)
names = {v: k for k, v in MAPSYM.items()}
print('Cry_Varoom at %#x; wave pointers seen: %s' % (want, sorted(names.get(w, hex(w)) for w in found)))
print('OK' if want in found else 'PROBLEM')
