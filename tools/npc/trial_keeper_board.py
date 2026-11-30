import sys; sys.path.insert(0,'tools/npc')
from board_src import *
from PIL import ImageDraw
FS={k:Image.open('/tmp/fs/%s.png'%k).convert('RGB') for k in ['odyssey_t2_0','pisces_t1_0']}
def fs(sheet,k):
    x,y=(k%16)*68,(k//16)*80; return FS[sheet].crop((x,y+14,x+64,y+78)).resize((128,128),Image.NEAREST)
od=lambda k: fs('odyssey_t2_0',k); pi=lambda k: fs('pisces_t1_0',k)
groups=[('Necromancer brothers (older, House Langerin)',[('MM 10',mm_front(10)),('MM 119',mm_front(119)),('MM 96',mm_front(96)),('MM 13',mm_front(13)),('Pisces 5',pi(5)),('Pisces 35',pi(35)),('Pisces 24',pi(24)),('Odyssey 37',od(37)),('Odyssey 45',od(45)),('Odyssey 26',od(26)),('FA 107',fa_front(107)),('FA 110',fa_front(110)),('FA 196',fa_front(196)),('FA 44',fa_front(44)),('FA 56',fa_front(56))]),
        ('Servitor twins (young junior necromancers)',[('MM 18',mm_front(18)),('MM 23',mm_front(23)),('MM 82',mm_front(82)),('MM 88',mm_front(88)),('MM 102',mm_front(102)),('Odyssey 25',od(25)),('FA 97',fa_front(97)),('FA 41',fa_front(41)),('FA 112',fa_front(112)),('Pisces 1',pi(1))])]
cols=8; rows=sum((len(g)+cols-1)//cols for _,g in groups)
S=Image.new('RGB',(cols*134,rows*150+len(groups)*24),(44,44,54)); d=ImageDraw.Draw(S); y=0
for title,items in groups:
    d.text((6,y+6),title,fill=(255,255,255)); y+=24
    for i,(lab,im) in enumerate(items):
        x=(i%cols)*134; yy=y+(i//cols)*150
        S.paste(im,(x+3,yy+18)); d.text((x+4,yy+3),lab,fill=(255,230,90))
    y+=((len(items)+cols-1)//cols)*150
S.save('/tmp/bb/trial_fronts.png'); print(S.size)
