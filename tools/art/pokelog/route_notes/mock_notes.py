import sys, os
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from gbafont import text, width
from PIL import Image, ImageDraw
G='/home/claude/repo/codebase/graphics/pokemon/'
VEL=(248,232,208); INK=(48,24,16); PAN=(224,200,152); PAN2=(208,184,136); LEA=(160,104,64); LEA2=(96,56,32); RED=(152,40,32); SH=(208,184,136); GREY=(176,152,120)
def icon(path):
    im=Image.open(G+path+'/icon.png'); f=im.crop((0,0,32,32)); rgba=Image.new('RGBA',(32,32),(0,0,0,0))
    pal=f.getpalette()
    for y in range(32):
        for x in range(32):
            v=f.getpixel((x,y))
            if v: rgba.putpixel((x,y),tuple(pal[v*3:v*3+3])+(255,))
    return rgba
def rar(p): return 'Common' if p>=20 else 'Frequent' if p>=10 else 'Scarce' if p>=4 else 'Rare'
def page(place, tabs, cur, entries, sel=0):
    im=Image.new('RGB',(240,160),VEL); d=ImageDraw.Draw(im)
    d.rectangle((0,0,239,15),fill=PAN); d.line((0,15,239,15),fill=LEA2); d.line((0,14,239,14),fill=LEA)
    text(im,(4,0),place,'black',fg=RED)
    x=236
    for t in reversed(tabs):
        w=width(t,'black'); x-=w
        on = t==cur; avail = t in [e[0] for e in entries] or on
        text(im,(x,0),t,'black',fg=RED if on else (INK if avail else GREY))
        if on: d.line((x,13,x+w-2,13),fill=RED)
        x-=8
    rows=[e for e in entries if e[0]==cur]
    for i,(_,path,name,pct,lv,seen) in enumerate(rows):
        c,r=i%2,i//2; X=c*120; Y=16+r*24
        if i==sel: d.rectangle((X+1,Y+1,X+118,Y+22),fill=PAN,outline=LEA)
        ic=icon(path if seen else 'question_mark')
        im.paste(ic.crop((0,5,32,29)),(X+1,Y),ic.crop((0,5,32,29)))
        text(im,(X+31,Y-2),name if seen else '???','normal',fg=INK,sh=SH)
        sub=(rar(pct)+'  Lv '+lv) if seen else 'Rare  ?'
        text(im,(X+31,Y+10),sub,'small',fg=LEA2)
        if c==0: pass
    d.line((120,17,120,159),fill=PAN2)
    return im
R11=[('Land','lechonk','Lechonk',20,'6-8',1),('Land','taillow','Taillow',20,'6-8',1),('Land','poochyena','Poochyena',10,'7-9',1),
 ('Land','lillipup','Lillipup',10,'7-9',1),('Land','spritzee','Spritzee',10,'7-9',1),('Land','fletchling','Fletchling',10,'7-9',1),
 ('Land','snubbull','Snubbull',5,'8-10',1),('Land','seedot','Seedot',5,'7-9',1),('Land','nidoran_f','Nidoran♀',4,'8-10',1),
 ('Land','nidoran_m','Nidoran♂',4,'8-10',1),('Land','tauros/paldea_blaze','Tauros',1,'9-10',0),('Land','miltank','Miltank',1,'10',0),
 ('Rod','magikarp','Magikarp',40,'5-10',1),('Rod','wooper','Wooper',60,'5-10',1)]
a=page('Route 11',['Land','Water','Rod'],'Land',R11,sel=0)
R11b=[e if e[2]!='Tauros' else e[:5]+(1,) for e in R11]
b=page('Route 11',['Land','Water','Rod'],'Land',R11b,sel=10)
c=page('Route 11',['Land','Water','Rod'],'Rod',R11,sel=0)
m=Image.open('/home/claude/repo/assets/region_map/ingame_parchment_town_fly.png').convert('RGB').crop((0,0,480,320)).resize((240,160),Image.NEAREST)
W=Image.new('RGB',(2*240+10, 2*160+10+24),(40,30,24)); D=ImageDraw.Draw(W)
for k,(im,cap) in enumerate([(m,'1. The map page (the region map as built)'),(a,'2. A on Route 11: its notes, Land'),(b,'3. After meeting the Blaze Tauros wild'),(c,'4. The Rod tab')]):
    x=(k%2)*250; y=(k//2)*(160+22)
    W.paste(im,(x,y+12)); D.text((x+2,y),cap,fill=(240,230,210))
W=W.resize((W.width*2,W.height*2),Image.NEAREST)
os.makedirs('/home/claude/repo/assets/pokelog',exist_ok=True)
W.save('/home/claude/repo/assets/pokelog/route_notes_mockup_v1.png'); print(W.size)
