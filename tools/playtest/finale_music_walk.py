"""The end of Chapter 1's music (user 2026-12-09: MUS_DR_CHAPTER1_FINALE "for the return through the time slip and the
close of chapter 1 sequence in the chapel through Osrid flying off"). Plays finale_walk.py and, every step from the
return to the chapel on, reads which song the BGM player is on and its clock (gMPlayInfo_BGM: the song header
pointer at +0, the clock at +12). Checks: the finale song from the first frame in the chapel; the clock never goes
back across the warp to the harbour (the song plays on, not started again); still the finale song during the
Braviary's flight; and FLAG_DONT_TRANSITION_MUSIC left clear. Needs the r11_entry state (r11/walk1.py)."""
import os, struct
P = os.path.dirname(os.path.abspath(__file__))
src = open(os.path.join(P, 'finale_walk.py')).read()
HOOK = '''
_trace = []
_run0 = g.run
def _run(*a, **k):
    r = _run0(*a, **k)
    hdr, clock = struct.unpack('<I', ram(MAPSYM['gMPlayInfo_BGM'], 4))[0], struct.unpack('<I', ram(MAPSYM['gMPlayInfo_BGM'] + 12, 4))[0]
    try: m = 'PellucaTemplarHall' if on('PellucaTemplarHall') else 'PellucaHarbour' if on('PellucaHarbour') else '?'
    except TypeError: m = '?'          # off the overworld (the chapter card, the title): no position to read
    _trace.append((m, hdr, clock, len(fly) if 'fly' in globals() else 0))
    return r
g.run = _run
'''
src = src.replace("check('8. the Shard in the bag before'", HOOK + "check('8. the Shard in the bag before'", 1)
src = src.replace("print('ALL OK' if ok_all else 'SOME PROBLEMS')", '')
exec(compile(src, 'finale_walk', 'exec'))
FIN = MAPSYM['mus_dr_chapter1_finale']
hall = [t for t in _trace if t[0] == 'PellucaTemplarHall']; harb = [t for t in _trace if t[0] == 'PellucaHarbour']
check('M1. the finale song from the first step in the chapel', hall and all(t[1] == FIN for t in hall), hall[:2])
# the flight ends where the overworld does (DrChapter1End's white, the card): after that the save's location still
# reads Pelluca Harbour at the title screen, where the title theme plays
end = next((i for i, t in enumerate(_trace) if t[0] == '?' and any(u[0] == 'PellucaHarbour' for u in _trace[:i])), len(_trace))
seam = [t for t in _trace[:end] if t[0] in ('PellucaTemplarHall', 'PellucaHarbour')]
back = [(a, b) for a, b in zip(seam, seam[1:]) if b[1] == FIN and a[1] == FIN and b[2] < a[2]]
check('M2. the clock never goes back from the chapel through the harbour (played on across the warp)', not back, back[:3])
flying = [t for t in _trace[:end] if t[0] == 'PellucaHarbour' and t[3] > 0]
check('M3. the finale song during the flight', flying and all(t[1] == FIN for t in flying), (len(flying), flying[-1:]))
check('M4. FLAG_DONT_TRANSITION_MUSIC clear afterwards', not flag('FLAG_DONT_TRANSITION_MUSIC'))
NAMES = {v: k for k, v in MAPSYM.items()}
prev = None
for i, t in enumerate(_trace):          # every change of song from the chapel on: where, which, at what point
    if t[1] != prev and t[0] != '?' or (t[1] != prev and prev == FIN):
        print('song change at step %d: %s, %s (clock %d, fly frames %d)' % (i, t[0], NAMES.get(t[1], hex(t[1])), t[2], t[3]))
    prev = t[1]
last_hall = hall[-1]; first_harb = harb[0]
print('chapel ends at clock %d, harbour starts at clock %d' % (last_hall[2], first_harb[2]))
print('ALL OK' if ok_all else 'SOME PROBLEMS')
