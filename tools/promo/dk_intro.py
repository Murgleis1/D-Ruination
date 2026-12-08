"""Promo: the Deliklaws battle's opening (THERE. IS. NO. ESCAPE.) from deliklaws_walk's saved battle state, with no
input pressed, so the intro box is held long enough to read (deliklaws_walk stepped that stretch unrecorded)."""
import sys; sys.path.insert(0, '/home/claude/repo/tools/playtest')
from gba_harness import GBA
g = GBA('/home/claude/repo/codebase/pokeemerald.gba')
g.restore(open('/tmp/dk_battle_ko.state', 'rb').read())
g.run(900)
for _ in range(6): g.run(4, 'A'); g.run(80)
