"""The parchment dialogue box (user 2026-12-05) checked with every portrait character: "try a whole bunch of different
major portrait character dialogues to make sure they all look okay too with the new look".

Real lines: for each portrait character and expression, the first line the game gives them (found in the compiled
map scripts: a showportrait, then its speakername and msgbox), up to PER lines a character; each is played in the
emulator through the real message box (dr_runscript), with its portrait, expression and nameplate as in the scene,
on Pelluca's square. Also: a named speaker with no portrait, an unnamed narration line, and the longest names.
Writes assets/textbox_reference/ingame_portrait_survey.png."""
import os, re, sys, gzip, glob
sys.path.insert(0, '/home/claude/scratch/dorm'); sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from walklib import GBA, where
from dr_warp import warp
from dr_runscript import run_script
from PIL import Image, ImageDraw
import numpy as np
C = '/home/claude/repo/codebase/'
PER = int(os.environ.get('PER', '3'))

def lines():
    found = {}                                     # char -> [(expr, speaker_text|None, msg_text, map)]
    for inc in sorted(glob.glob(C + 'data/maps/*/scripts.inc')):
        s = '\n'.join(l for l in open(inc, encoding='utf-8').read().split('\n') if not l.startswith('# '))
        texts = {m.group(1): ''.join(re.findall(r'\.string "((?:[^"\\]|\\.)*)"', m.group(2)))
                 for m in re.finditer(r'^(\w+):\n((?:\t\.string "(?:[^"\\]|\\.)*"\n)+)', s, re.M)}
        cur = None; spk = None
        for l in s.split('\n'):
            l = l.strip()
            m = re.match(r'showportrait (PORTRAIT_\w+)(?:, (PORTRAIT_EXPR_\w+))?', l)
            if m: cur = (m.group(1), m.group(2) or 'PORTRAIT_EXPR_NEUTRAL'); spk = None; continue
            if l.startswith('hideportrait'): cur = None; continue
            m = re.match(r'speakername (\w+)', l)
            if m: spk = texts.get(m.group(1)); continue
            m = re.match(r'msgbox (\w+)', l)
            if m and cur and m.group(1) in texts:
                ch, ex = cur; L = found.setdefault(ch, [])
                if len(L) < PER and ex not in [x[0] for x in L] + ([] if len(L) else []):
                    L.append((ex, spk, texts[m.group(1)], inc.split('/')[-2]))
    return found

def script_for(entries):
    body, data = [], []
    body.append('\tlockall')
    for i, (ch, ex, spk, txt, _) in enumerate(entries):
        if ch: body.append('\tshowportrait %s, %s' % (ch, ex))
        if spk is not None: body.append('\tspeakername S%d' % i); data.append('S%d:\n\t.string "%s$"' % (i, spk))
        body.append('\tmsgbox T%d, MSGBOX_DEFAULT' % i); data.append('T%d:\n\t.string "%s"' % (i, txt))
        body.append('\tclosemessage')
        if ch: body.append('\thideportrait')
    body += ['\treleaseall', '\tend']
    return '\n'.join(body) + '\n' + '\n'.join(data) + '\n'

def boxopen(f):
    r = f[126:152, 24:216].astype(int)
    return ((r.min(axis=2) > 235).mean() > 0.55) and (r.max(axis=2) < 160).mean() > 0.02

def main():
    L = lines()
    entries = []
    for ch in ['PORTRAIT_OSRID', 'PORTRAIT_CADMUS', 'PORTRAIT_EDEN', 'PORTRAIT_GLAIVE', 'PORTRAIT_BARADUS',
               'PORTRAIT_KIMARIS', 'PORTRAIT_AMBROSE']:
        for ex, spk, txt, mp in L.get(ch, []):
            entries.append((ch, ex, spk, txt, mp))
    # a named speaker without a portrait, a long name, and unnamed narration
    entries.append((None, None, 'Walk the Talk', "Rumour has it a black bull roams Route\\n11, water jetting from its horns.$", 'test'))
    entries.append((None, None, 'Q-squad Grunt', "The longest name in the game on the tab.$", 'test'))
    entries.append((None, None, 'Archbishop Ambrose', "A longer name than any in the game.$", 'test'))
    entries.append((None, None, None, "The ice gave way! Osrid hauled himself\\nback up onto the landing.$", 'test'))
    entries = [(c, e, (s[:-1] if s and s.endswith('$') else s), t if t.endswith('$') else t + '$', m) for c, e, s, t, m in entries]
    print(len(entries), 'lines:'); [print(' ', c, e, s, '|', t[:60], '(%s)' % m) for c, e, s, t, m in entries]
    g = GBA(C + 'pokeemerald.gba')
    g.restore(gzip.decompress(open('/home/claude/scratch/r11/r11_entry.state', 'rb').read())); g.run(10)
    warp(g, 'PellucaCity', 40, 20); g.run(420)          # (the map name popup gone: it scrolls BG0)
    run_script(g, script_for(entries))
    shots = []; k = 0; seen_text = None
    for step in range(600):
        g.run(30)
        f = g.frame().copy()
        if boxopen(f):
            g.run(60); f = g.frame().copy()                 # (the page printed)
            key = f[120:152, 16:232].tobytes()
            if key != seen_text:
                lab = entries[min(k, len(entries) - 1)]
                lab = (lab[0], lab[1]) if False else lab
                shots.append(('%d %s %s' % (len(shots), (lab[0] or '-').replace('PORTRAIT_', ''), (lab[1] or '').replace('PORTRAIT_EXPR_', '')), f))
                seen_text = key
            g.run(2, 'A'); g.run(10)
        elif shots and step > 40 and not boxopen(f):
            # between messages
            pass
        if len(shots) > 80: break
    S = 2; cols = 4
    rows = (len(shots) + cols - 1) // cols
    out = Image.new('RGB', (cols * 240 * S, rows * (160 * S + 18)), (24, 18, 18)); d = ImageDraw.Draw(out)
    for i, (lab, f) in enumerate(shots):
        x, y = (i % cols) * 240 * S, (i // cols) * (160 * S + 18)
        out.paste(Image.fromarray(f).resize((240 * S, 160 * S), Image.NEAREST), (x, y + 18)); d.text((x + 4, y + 3), lab, fill=(247, 181, 66))
    p = '/home/claude/repo/assets/textbox_reference/ingame_portrait_survey.png'
    out.save(p); print('saved', p, len(shots))

if __name__ == '__main__':
    main()
