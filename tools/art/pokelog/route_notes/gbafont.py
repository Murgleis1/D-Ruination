import re
from PIL import Image
C='/home/claude/repo/codebase/'
cm={}
for l in open(C+'charmap.txt', encoding='utf-8'):
    m=re.match(r"^'(.)'\s*=\s*([0-9A-F]{2})\s*$", l)
    if m and m.group(1) not in cm: cm[m.group(1)]=int(m.group(2),16)
src=open(C+'src/fonts.c').read()
def widths(name):
    b=src[src.index(name):]; b=b[b.index('{')+1:b.index('};')]
    return [int(x,0) for x in re.findall(r'0x[0-9A-Fa-f]+|\d+', b)]
FONTS={'normal':('latin_normal','gFontNormalLatinGlyphWidths',16),
       'small':('latin_small','gFontSmallLatinGlyphWidths',16),
       'short':('latin_short','gFontShortLatinGlyphWidths',16),
       'narrow':('latin_narrow','gFontNarrowLatinGlyphWidths',16),
       'black':('latin_blackletter','gFontBlackletterLatinGlyphWidths',16)}
_cache={}
def font(k):
    if k not in _cache:
        f,w,h=FONTS[k]; _cache[k]=(Image.open(C+'graphics/fonts/%s.png'%f), widths(w), h)
    return _cache[k]
def text(im, xy, s, k='normal', fg=(64,48,32), sh=None):
    g,W,H=font(k); x,y=xy
    for ch in s:
        c=cm.get(ch, 0)
        gx,gy=(c%16)*16,(c//16)*16
        for yy in range(H):
            for xx in range(16):
                v=g.getpixel((gx+xx,gy+yy))
                if v==1 or (v==2 and sh is None and False): im.putpixel((x+xx,y+yy),fg)
                elif v==2 and sh: im.putpixel((x+xx,y+yy),sh)
        x+=W[c] if c < len(W) else 6
    return x
def width(s,k='normal'):
    g,W,H=font(k); return sum(W[cm.get(ch,0)] for ch in s)
