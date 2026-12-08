"""Promo (2026-12-08): slip_story_walk.py with wild encounters switched off (FLAG_SYS_WILD_ENCOUNTERS) from the Shard
to the slip, so the climb out of MirrohInterior_1F cannot stall in a wild battle; the summit (Marshadow's Mach Punch)
and the slip's north altar are then recorded. Run under rec.py:
    cd tools/playtest && python3 ../promo/rec.py slip slip_promo_walk.py 2"""
import os
P = '/home/claude/repo/tools/playtest'
SFX = "\nsetflag(const('FLAG_SYS_WILD_ENCOUNTERS'))\n"
CLR = ("\n_f = const('FLAG_SYS_WILD_ENCOUNTERS'); _a = sb(1) + FLAGS_OFF + _f // 8; "
       "poke(_a, bytes([ram(_a, 1)[0] & ~(1 << (_f % 8)) & 0xFF]))\n")
people = open(os.path.join(P, 'mt_mirroh_people_walk.py')).read()
people = people.replace("shot('the Shard found')", "shot('the Shard found')" + SFX, 1)
people = people.replace("exec(open(os.path.join(P, 'mt_mirroh_summit_walk.py')).read())",
                        "open('/tmp/promo_peak.state', 'wb').write(bytes(g.state()))\n"
                        "exec(open(os.path.join(P, 'mt_mirroh_summit_walk.py')).read())" + CLR, 1)
assert SFX in people and CLR in people
slip = open(os.path.join(P, 'slip_story_walk.py')).read()
slip = slip.replace("_src = open(os.path.join(P, 'mt_mirroh_people_walk.py')).read()", "_src = people", 1)
assert '_src = people' in slip
import sys; os.chdir(P); sys.path.insert(0, P); __file__ = os.path.join(P, 'slip_story_walk.py')
exec(compile(slip, os.path.join(P, 'slip_story_walk.py'), 'exec'))
