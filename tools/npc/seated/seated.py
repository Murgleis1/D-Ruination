"""Seated frames for Ambrose's talk in his study (user 2026-12-03: "Can you make a chair sitting frame? Also, why are
you (Osrid) not sitting in the chair across from him?").

Ambrose sits in his gold armchair behind the desk, facing the player: his south-facing standing frame, lowered, legs
dropped (the desk hides them), drawn 32 wide so he sits centred on the two-tile chair (object at (6,3); a 32-wide object is centred
on its tile, so the figure sits in the frame's right half, on the line between the chair's two tiles). Shares his walking palette.
Osrid sits in the visitor chair at (6,5), his back to the camera: his north-facing standing frame, lowered so his
head and shoulders show over the chair's back, with the chair itself (copied from the study's tiles) drawn over his
body, so the chair's back hides him the way it would (an object draws over the map, so the chair has to be part of the
frame). Its own palette: Osrid's colours and the chair's.

Options (OPTS below): Ambrose A/B (how low he sits), Osrid A/B/C (how much shows over the chair back).
Run: python3 seated.py -> assets/npc_survey/seated_v1.png (in the study, 1x and 4x)
     python3 seated.py --install A B -> graphics/object_events/pics/people/{ambrose,osrid}_seated.png (+ osrid's .pal)"""
import os, sys, subprocess
import numpy as np
from PIL import Image, ImageDraw
H = os.path.dirname(os.path.abspath(__file__)); R = os.path.normpath(os.path.join(H, '..', '..', '..'))
PEOPLE = os.path.join(R, 'codebase/graphics/object_events/pics/people')
CARPET = (32, 72, 152)

def pal(im): p = im.getpalette(); return [tuple(p[i * 3:i * 3 + 3]) for i in range(16)]

def study_bg():
    out = '/tmp/_study_bg.png'
    subprocess.run([sys.executable, os.path.join(R, 'tools/art/render_own_map.py'), 'TemplarCathedralStudy', out], check=True, stdout=subprocess.DEVNULL)
    return np.array(Image.open(out).convert('RGB'))

AMB_SHIFT = {'A': 3, 'B': 5}          # px lower than standing
OSR_SHIFT = {'A': -3, 'B': -5, 'C': -1}  # px (negative: higher) of his north frame

def ambrose_seated(opt):
    im = Image.open(os.path.join(PEOPLE, 'ambrose.png')); a = np.array(im)
    f = a[:, 0:16].copy(); f[28:] = 0                      # the legs go: the desk hides them
    s = AMB_SHIFT[opt]; g = np.zeros((32, 32), np.uint8)
    g[s:32, 16:32] = f[0:32 - s]
    return g, pal(im)

def osrid_seated(opt, bg):
    im = Image.open(os.path.join(PEOPLE, 'osrid.png')); a = np.array(im); P = pal(im)
    f = a[:, 16:32].copy(); f[27:] = 0                      # north frame; legs folded under the seat
    s = OSR_SHIFT[opt]; g = np.zeros((32, 16), np.uint8)
    if s < 0: g[0:32 + s] = f[-s:32]
    else: g[s:] = f[:32 - s]
    used = sorted(set(g.flatten()) - {0})
    newpal = [P[0]] + [P[i] for i in used]; remap = {0: 0}; remap.update({i: k + 1 for k, i in enumerate(used)})
    g = np.vectorize(remap.get)(g).astype(np.uint8)
    chair = bg[5 * 16:6 * 16, 6 * 16:7 * 16]               # tile (6,5): rows 4-15 are the chair, rows 0-3 desk legs
    for y in range(4, 16):
        for x in range(16):
            c = tuple(int(v) for v in chair[y, x])
            if c == CARPET: continue
            if c not in newpal: newpal.append(c)
            g[16 + y, x] = newpal.index(c)
    assert len(newpal) <= 16, len(newpal)
    newpal += [(0, 0, 0)] * (16 - len(newpal))
    return g, newpal

def rgba(g, P):
    o = np.zeros(g.shape + (4,), np.uint8)
    for i in range(1, 16): o[g == i] = P[i] + (255,)
    return Image.fromarray(o)

def scene(bg, amb=None, osr=None):
    im = Image.fromarray(bg.copy()).convert('RGBA')
    if amb is None:
        a = Image.open(os.path.join(PEOPLE, 'ambrose.png')); im.alpha_composite(rgba(np.array(a)[:, 0:16], pal(a)), (96, 32))
    else: im.alpha_composite(amb, (88, 32))
    if osr is None:
        o = Image.open(os.path.join(PEOPLE, 'osrid.png')); im.alpha_composite(rgba(np.array(o)[:, 16:32], pal(o)), (96, 80))
    else: im.alpha_composite(osr, (96, 64))
    return im.crop((3 * 16, 1 * 16, 11 * 16, 8 * 16)).convert('RGB')

def board():
    bg = study_bg()
    panels = [('now (standing)', scene(bg))]
    for ao, oo in [('A', 'A'), ('A', 'B'), ('A', 'C'), ('B', 'A')]:
        ag, ap = ambrose_seated(ao); og, op = osrid_seated(oo, bg)
        panels.append(('Ambrose %s, Osrid %s' % (ao, oo), scene(bg, rgba(ag, ap), rgba(og, op))))
    W, Hh = panels[0][1].size; S = 4
    out = Image.new('RGB', (len(panels) * (W * S + 8) + 8, Hh * S + 40 + Hh + 8), (24, 24, 28)); d = ImageDraw.Draw(out)
    for i, (n, p) in enumerate(panels):
        x = 8 + i * (W * S + 8)
        d.text((x, 6), n, fill=(240, 220, 120))
        out.paste(p.resize((W * S, Hh * S), Image.NEAREST), (x, 24))
        out.paste(p, (x, 24 + Hh * S + 8))
    p = os.path.join(R, 'assets/npc_survey/seated_v1.png'); out.save(p); print(p, out.size)

def install(ao, oo):
    bg = study_bg()
    ag, ap = ambrose_seated(ao)
    im = Image.fromarray(np.tile(ag, (1, 9))); im.putpalette([c for t in ap for c in t]); im.save(os.path.join(PEOPLE, 'ambrose_seated.png'))
    og, op = osrid_seated(oo, bg)
    im = Image.fromarray(np.tile(og, (1, 9))); im.putpalette([c for t in op for c in t]); im.save(os.path.join(PEOPLE, 'osrid_seated.png'))
    print('installed Ambrose %s, Osrid %s' % (ao, oo))

if __name__ == '__main__':
    if '--install' in sys.argv: install(sys.argv[2], sys.argv[3])
    else: board()
