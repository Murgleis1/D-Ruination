"""Quest Log wiring check (2026-12-06): runs a story walk (its file as the argument), then reads the quest bits from the
save and prints each Chapter 1 quest's state and steps, as the Quest Log would show them.
    python3 quest_check.py burglar_egg_walk.py"""
import os, re, sys, struct, subprocess
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import dr_consts
from dr_runscript import sym, _off

def sb2_offsets():
    src = ('#include "global.h"\nconst int kQ = offsetof(struct SaveBlock2, questData);\n'
           'const int kS = offsetof(struct SaveBlock2, subQuests);\n')
    asm = subprocess.run([dr_consts.CC1, '-quiet', '-mthumb', '-O2', '-mabi=apcs-gnu', '-march=armv4t', '-std=gnu17', '-o', '-'],
                         input=dr_consts._cpp(src), capture_output=True, text=True, cwd=dr_consts.C).stdout
    return int(re.search(r'kQ:\s*\.word\s+(\d+)', asm).group(1)), int(re.search(r'kS:\s*\.word\s+(\d+)', asm).group(1))

QUESTS = ['ROAD_OF_TRIALS', 'CORMORS_LEGACY', 'BURGLAR_IN_THE_VALLEY', 'AN_UNEXPECTED_CATCH', 'RETRIEVING_THE_RUFFLET',
          'THE_FROZEN_ALTAR', 'THE_MIDNIGHT_CANDLE', 'THE_CLAWS_OF_WINTER', 'LOGAN_ORPHEL']
FIRST_ID = [0, 9, 18, 21, 24, 26, 29, 31, 33]
NSTEPS = [9, 9, 3, 3, 2, 3, 2, 2, 3]

def quest_states(st):
    q_off, s_off = sb2_offsets()
    sb2 = struct.unpack_from('<I', st, _off(sym('gSaveBlock2Ptr')))[0]
    base = _off(sb2)
    out = {}
    for q, name in enumerate(QUESTS):
        bits = []
        for k in range(5):
            b = q * 5 + k
            bits.append(st[base + q_off + b // 8] >> (b % 8) & 1)
        steps = ''.join('x' if st[base + s_off + (FIRST_ID[q] + i) // 8] >> ((FIRST_ID[q] + i) % 8) & 1 else '.'
                        for i in range(NSTEPS[q]))
        state = 'locked' if not bits[0] else 'DONE' if bits[3] else 'REWARD' if bits[2] else 'active' if bits[1] else 'unlocked'
        out[name] = (state, steps)
    return out

def show(st, label=''):
    print('---- quests %s' % label)
    for name, (state, steps) in quest_states(st).items():
        if state != 'locked':
            print('  %-24s %-8s steps %s' % (name, state, steps))

if __name__ == '__main__':
    walk = os.path.abspath(sys.argv[1]); sys.argv = sys.argv[1:]
    ns = {'__name__': '__main__', '__file__': walk}
    try:
        exec(compile(open(walk).read(), walk, 'exec'), ns)
    finally:
        g = ns.get('g')
        if g is not None:
            show(g.state(), os.path.basename(walk))
