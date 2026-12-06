"""Quest Log mock v2 (v1 + the Road of Trials' icon: the Empire's emblem) (user 2026-12-06: "the aesthetic of the QuestLog to look parchment like and sharing the same
aesthetics as our PokeLog, maps and nice textboxes"). The PokeLog route notes' vellum and leather page and red
blackletter header (tools/art/pokelog/route_notes/mock_notes.py), with the parchment dialogue box from the game for the
description. Three screens: the Main tab, the Side tab, a quest's steps. Writes assets/quest_log/mock_v2.png."""
import os, sys
sys.path.insert(0, '/home/claude/repo/tools/art/pokelog/route_notes')
from gbafont import text, width
from PIL import Image, ImageDraw
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from emblem import emblem_icon
R = '/home/claude/repo/'; G = R + 'codebase/graphics/'
VEL=(248,232,208); INK=(48,24,16); PAN=(224,200,152); PAN2=(208,184,136); LEA=(160,104,64); LEA2=(96,56,32)
RED=(152,40,32); SH=(208,184,136); GREY=(176,152,120)
BOX_INK=(52,40,34); BOX_SH=(222,214,200)

def ow(name, frame=0):
    im = Image.open(G + 'object_events/pics/people/%s.png' % name)
    pal = im.getpalette(); f = im.crop((frame*16, 0, frame*16+16, 32)); out = Image.new('RGBA', (16, 32), (0,0,0,0))
    for y in range(32):
        for x in range(16):
            v = f.getpixel((x, y))
            if v: out.putpixel((x, y), tuple(pal[v*3:v*3+3]) + (255,))
    return out

def item(name):
    im = Image.open(G + 'items/icons/%s.png' % name).convert('RGBA'); px = im.load(); bg = px[0, 0]
    for y in range(im.height):
        for x in range(im.width):
            if px[x, y][:3] == bg[:3]: px[x, y] = (0,0,0,0)
    return im

def box():
    """The parchment dialogue box as built (tools/art/textbox/build_textbox.frame), rows 112-159, on vellum."""
    sys.path.insert(0, R + 'tools/art/textbox')
    import build_textbox as BT
    idx = BT.frame(False); im = Image.new('RGB', (240, 160), VEL); px = im.load()
    for y in range(160):
        for x in range(240):
            v = int(idx[y, x])
            if v: px[x, y] = BT.PAL[v]
    return im.crop((0, 112, 240, 160))

def header(im, title, tabs=None, cur=None, right=None):
    d = ImageDraw.Draw(im)
    d.rectangle((0, 0, 239, 15), fill=PAN); d.line((0, 15, 239, 15), fill=LEA2); d.line((0, 14, 239, 14), fill=LEA)
    text(im, (4, 0), title, 'black', fg=RED)
    if tabs:
        x = 236
        for t in reversed(tabs):
            w = width(t, 'black'); x -= w
            text(im, (x, 0), t, 'black', fg=RED if t == cur else INK)
            if t == cur: d.line((x, 13, x+w-2, 13), fill=RED)
            x -= 8
    if right:
        text(im, (236 - width(right, 'normal'), 0), right, 'normal', fg=LEA2)

def seal(im, x, y, kind):
    d = ImageDraw.Draw(im)
    if kind == 'done':                                    # a red wax seal with a tick
        d.ellipse((x, y, x+10, y+10), fill=RED, outline=LEA2)
        d.line((x+2, y+5, x+4, y+7), fill=VEL); d.line((x+4, y+7, x+8, y+2), fill=VEL)
    elif kind == 'reward':                                # a gold seal with a "!"
        d.ellipse((x, y, x+10, y+10), fill=(216,168,56), outline=LEA2)
        d.line((x+5, y+2, x+5, y+6), fill=LEA2); d.point((x+5, y+8), fill=LEA2)

def list_page(tab, rows, sel, desc):
    im = Image.new('RGB', (240, 160), VEL); d = ImageDraw.Draw(im)
    header(im, 'Quests', ['Main', 'Side', 'Done'], tab)
    for i, (icon, name, place, status, state) in enumerate(rows[:4]):
        Y = 16 + i * 24
        if i == sel: d.rectangle((1, Y+1, 238, Y+22), fill=PAN, outline=LEA)
        if icon is not None:
            ic = icon.crop((0, 2, icon.width, min(icon.height, 26))) if icon.height == 32 else icon
            im.paste(ic, (3 + (24 - ic.width)//2, Y + (24 - ic.height)//2), ic)
        known = name != '??????'
        text(im, (30, Y-2), name, 'normal', fg=INK if known else GREY, sh=SH)
        if known:
            text(im, (30, Y+10), place, 'small', fg=LEA2)
            sw = width(status, 'small')
            text(im, (222 - sw, Y+10), status, 'small', fg=RED if state == 'reward' else LEA2)
            seal(im, 225, Y+11, state)
        d.line((28, Y+23, 236, Y+23), fill=PAN2)
    b = box(); im.paste(b, (0, 112))
    for k, line in enumerate(desc):
        text(im, (16, 120 + 2 + k*16), line, 'normal', fg=BOX_INK, sh=BOX_SH)
    return im

def steps_page(title, count, place, icon, steps, sel, desc):
    im = Image.new('RGB', (240, 160), VEL); d = ImageDraw.Draw(im)
    header(im, title, right=count)
    im.paste(icon, (216, 20), icon)
    text(im, (214 - width(place, 'small'), 22), place, 'small', fg=LEA2)
    for i, (name, state) in enumerate(steps):
        Y = 34 + i * 18
        if i == sel: d.rectangle((1, Y, 238, Y+16), fill=PAN, outline=LEA)
        d.rectangle((6, Y+4, 14, Y+12), outline=LEA2, fill=VEL)
        if state == 'done':
            d.line((7, Y+8, 9, Y+11), fill=RED, width=1); d.line((9, Y+11, 14, Y+3), fill=RED, width=1)
        elif state == 'now':
            d.rectangle((8, Y+6, 12, Y+10), fill=LEA)
        text(im, (20, Y-1), name if state != 'unknown' else '??????', 'normal',
             fg=INK if state != 'unknown' else GREY, sh=SH)
    b = box(); im.paste(b, (0, 112))
    for k, line in enumerate(desc):
        text(im, (16, 120 + 2 + k*16), line, 'normal', fg=BOX_INK, sh=BOX_SH)
    return im

def main():
    old, fisher, loulan, cleric, wood, logan = (ow(n) for n in ['dr_old_man','dr_fisher','dr_loulan','dr_templar_cleric','dr_woodsman','dr_logan'])
    kim = ow('kimaris'); shard = item('dreamstone_shard'); opal = item('sparkling_opal')
    a = list_page('Main', [
        (emblem_icon(), 'The Road of Trials', 'Mirroh Necropolis', '0/9', None),
        (shard, "Cormor’s Legacy", 'Mt. Mirroh', '0/9', None)], 0,
        ['As Nomad Alban, I must win all nine', 'Trials of the Champion Initiative.'])
    b = list_page('Side', [
        (old, 'Burglar in the Valley', 'Pelluca Harbour', 'Done', 'done'),
        (fisher, 'An Unexpected Catch', 'Pelluca Harbour', '2/3', None),
        (opal, 'The Frozen Altar', 'Pelluca Valley', '1/3', None),
        (loulan, 'Retrieving the Rufflet', 'Route 11', 'Reward!', 'reward')], 2,
        ['Beneath the ruined church, an altar of', 'Arceus lies sealed under the ice.'])
    c = steps_page('The Frozen Altar', '1/3', 'Pelluca Valley', ow('dr_templar_cleric'), [
        ('Cross the cracking ice', 'done'), ('Awaken the frozen altar', 'now'), ('Bring the Opal to the Archbishop', 'unknown')], 1,
        ['The altar is free of the ice. Something', 'in the stone still sleeps.'])
    W = Image.new('RGB', (3*240 + 20, 160 + 14), (40, 30, 24)); D = ImageDraw.Draw(W)
    for k, (im, cap) in enumerate([(a, '1. Main tab'), (b, '2. Side tab'), (c, '3. A on a quest: its steps')]):
        W.paste(im, (k*250, 14)); D.text((k*250 + 2, 1), cap, fill=(240,230,210))
    W = W.resize((W.width*2, W.height*2), Image.NEAREST)
    os.makedirs(R + 'assets/quest_log', exist_ok=True); W.save(R + 'assets/quest_log/mock_v2.png'); print(W.size)

if __name__ == '__main__':
    main()
