"""Promo: the title screen, from a cold boot, no input (the intro skipped with one A if it plays)."""
import sys; sys.path.insert(0, '/home/claude/repo/tools/playtest')
from gba_harness import GBA
g = GBA('/home/claude/repo/codebase/pokeemerald.gba')
g.run(2400)
