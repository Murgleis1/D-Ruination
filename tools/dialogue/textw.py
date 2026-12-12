"""textw.py 'line' [font] -> pixel width per line, as GetStringWidth measures it (FONT_NORMAL default; letter
spacing 0 for FONT_NORMAL). Fonts: normal, narrow, narrower, small."""
import re, sys
C = '/home/claude/repo/codebase'
src = open(C + '/src/fonts.c').read()
def table(name):
    body = re.search(r'const u8 gFont%sLatinGlyphWidths\[\] = \{(.*?)\};' % name, src, re.S).group(1)
    return [int(x, 0) for x in re.findall(r'0x[0-9A-Fa-f]+|\d+', body)]
CM = {}
for l in open(C + '/charmap.txt', encoding='utf-8'):
    m = re.match(r"'(.)'\s*=\s*([0-9A-Fa-f]{2})\s*$", l.rstrip('\n'))
    if m and m.group(1) not in CM: CM[m.group(1)] = int(m.group(2), 16)
CM["'"] = CM.get("'", 0xB4)
FONTS = {'normal': 'Normal', 'narrow': 'Narrow', 'narrower': 'Narrower', 'small': 'Small'}
def width(s, font='normal'):
    t = table(FONTS[font])
    return [sum(t[CM[ch]] for ch in line) for line in s.split('\n')]
if __name__ == '__main__':
    f = sys.argv[2] if len(sys.argv) > 2 else 'normal'
    for line, w in zip(sys.argv[1].split('\\n'), width(sys.argv[1].replace('\\n', '\n'), f)): print(w, repr(line))
