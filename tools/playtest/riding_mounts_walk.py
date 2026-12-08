"""Riding, every mount in the game (user 2026-12-08: the rest of the four-legged mounts): for each species given, a fresh
start on Route 11's road, the Pokemon given and bridled, SELECT, and a close shot facing each way and one on its step.
SPECIES=... (comma list, default: a spread) or ALL=1. Needs the r11_entry state. Writes assets/riding/ingame_mounts_<n>.png"""
import os, sys, struct
os.environ.setdefault('ST', '/home/claude/scratch/r11/r11_entry.state')
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
_src = open(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'ch1_wild_walk.py')).read().split('# ---- the walk ----')[0]
exec(compile(_src, 'ch1_wild_walk', 'exec'))
from dr_runscript import run_script
import dr_warp, re
from PIL import Image, ImageDraw
AV = MAPSYM['gPlayerAvatar']; PARTY = MAPSYM['gPlayerParty']
rows = [l for l in open(C + '/src/data/dr_riding_mounts.h') if l.startswith('    { SPECIES_')]
ALLSP = [re.match(r'    \{ (SPECIES_\w+)', l).group(1) for l in rows]
SP = ALLSP if os.environ.get('ALL') else os.environ.get('SPECIES', 'SPECIES_ARCANINE,SPECIES_VENUSAUR,SPECIES_MAMOSWINE,SPECIES_DIALGA').split(',')
for _ in range(6): g.tap('A'); g.run(30)
for t in range(1, const('TRAINERS_COUNT')): setflag(const('TRAINER_FLAGS_START') + t)
run_script(g, 'lockall\n additem ITEM_RED_BRIDLE\n releaseall\n end'); g.run(20)
dr_warp.warp(g, 'Route11', 46, 17); g.run(60)
BASE = g.state(); out = []; bad = []
for sp in SP:
    g.restore(BASE); g.run(5)
    run_script(g, 'lockall\n givemon %s, 30\n releaseall\n end' % sp); g.run(20)
    slot = max(i for i in range(6) if any(ram(PARTY + i * 100, 8)))
    poke(PARTY + slot * 100 + 0x13, bytes([ram(PARTY + slot * 100 + 0x13, 1)[0] | 0x80]))
    poke(sb(1) + SB1_REGISTERED, struct.pack('<H', const('ITEM_RED_BRIDLE')))
    g.tap('SELECT'); g.run(50)
    if not ram(AV, 1)[0] & 2: bad.append(sp)
    shots_ = []
    for d in ('DOWN', 'UP', 'LEFT', 'RIGHT'):
        g.run(3, d); g.run(16); shots_.append(g.frame()[32:112, 88:152].copy())
    g.run(1, 'RIGHT'); g.run(2, 'RIGHT'); shots_.append(g.frame()[32:112, 88:152].copy())
    out.append((sp, shots_))
print('not mounted:', bad)
per = 32
for k in range(0, len(out), per):
    chunk = out[k:k + per]; cols = 4
    S = Image.new('RGB', (cols * (5 * 130 + 10), ((len(chunk) + cols - 1) // cols) * 176), (36, 36, 44)); d = ImageDraw.Draw(S)
    for i, (sp, fr) in enumerate(chunk):
        x0, y0 = (i % cols) * (5 * 130 + 10), (i // cols) * 176
        d.text((x0 + 2, y0 + 2), sp[8:], fill=(255, 230, 140))
        for j, f in enumerate(fr): S.paste(Image.fromarray(f).resize((128, 160), 0), (x0 + j * 130, y0 + 14))
    S.save('/home/claude/repo/assets/riding/ingame_mounts_%d.png' % (k // per)); print('saved', k // per)
