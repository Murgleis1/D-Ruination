# Mt. Mirroh's Peak and summit (exec'd by mt_mirroh_people_walk.py, after the climb onto the Peak):
#   Garrick and Rowena met in their sight; up the summit stair onto (24,15): the scene driven box by box; the
#   Cardinal's battle won (foes held at 1 HP); the Crabominable's lost on purpose (the lead at 1 HP, the rest of the
#   party fainted): the story battle carries on; the remains where Urbanus stood; the warp into the slip; Kimaris and
#   Eden by the south altar; the party healed; FLAG_DR_MM_SUMMIT_DONE.
PT = {'Garrick': ('P1', 21, 46, 'D', 1), 'Rowena': ('P2', 23, 18, 'R', 2)}
meet('MirrohPeak', 'Garrick', PT['Garrick'], [PT['Rowena']], [('SEALEO', 25), ('PILOSWINE', 25), ('CETODDLE', 25)])
pages('Garrick after'); g.run(40)
meet('MirrohPeak', 'Rowena', PT['Rowena'], [], [('VANILLISH', 25), ('SANDSLASH_ALOLA', 25), ('GLALIE', 26)])
pages('Rowena after'); g.run(40)
check('Garrick and Rowena beaten', tflag('TRAINER_DR_MIRROH_ACOLYTE_GARRICK') and tflag('TRAINER_DR_MIRROH_ACOLYTE_ROWENA'))

ok = go_wild('MirrohPeak', (24, 16)); check('on the summit stair (24,16)', ok, where(g))
o = objs(); check('Urbanus (25,12) and Eden (27,12) on the summit', {(25, 12), (27, 12)} <= set(o.values()), o)
check('Baradus, his Crabominable, Kimaris, Marshadow, the remains not yet there',
      not ({(24, 13), (26, 13), (26, 15), (24, 15)} & set(o.values())), o)
shot('the summit from the stair')

PARTY = MAPSYM['gPlayerParty']


def lose_setup():
    """the Crabominable's battle is to be lost: the rest of the party fainted, the lead at 1 HP"""
    for k in range(1, 6):
        poke(PARTY + 100 * k + 86, struct.pack('<H', 0))


def battle(label, win, expect=None):
    seen = []; tail = []
    for k in range(1500):
        if cb2() == CB2_OVERWORLD: break
        s = bmon(1)
        if s[0] and s[0] != 'NONE' and s[1] and s not in seen: seen.append(s); shot('%s: %s Lv %d' % (label, s[0], s[1]))
        b1, b0 = G_BMONS + BMON_SIZE, G_BMONS
        if win:
            if struct.unpack('<H', ram(b1 + BMON_HP, 2))[0] > 1: poke(b1 + BMON_HP, struct.pack('<H', 1))
            poke(b0 + BMON_HP, ram(b0 + BMON_MAXHP, 2)); poke(b0 + 2, struct.pack('<HHHHH', 999, 999, 999, 999, 999)); poke(b0 + 37, bytes([20, 20, 20, 20])); poke(b0 + 12, struct.pack('<H', 399))
        else:
            if struct.unpack('<H', ram(b0 + BMON_HP, 2))[0] > 1: poke(b0 + BMON_HP, struct.pack('<H', 1))
        tail.append(('%s end %d' % (label, k), g.frame().copy())); del tail[:-4]
        g.run(4, 'A'); g.run(30)
    shots.extend(tail[:-1])
    if expect is not None:
        check(label + ': ' + ', '.join('%s Lv %d' % x for x in seen), sorted(seen) == sorted(expect), expect)
    check(label + ': back in the overworld', cb2() == CB2_OVERWORLD, where(g))


g.walk('UP', 1); g.run(5)
battles = 0; boxes = 0; saw_remains = False; saw_kimaris = False; punch = 0; saved_punch = False
for step in range(900):
    if on('AncientCormoriaSlip'): break
    if cb2() == CB2_BATTLE:
        g.run(200); shot('battle %d' % (battles + 1))
        if battles == 0:
            battle('Cardinal Urbanus', True, [('FROSLASS', 26), ('CLOYSTER', 26), ('ABOMASNOW', 27), ('WEAVILE', 28)])
            lose_setup()
        else:
            battle("Baradus's Crabominable", False, [('CRABOMINABLE', 50)])
        battles += 1
        continue
    o = objs() if on('MirrohPeak') else {}
    f = g.frame().copy()
    if boxopen(f):
        boxes += 1; shots.append(('summit box %d' % boxes, f))
        if battles == 1 and not saw_remains:
            saw_remains = (25, 12) in o.values() and (26, 13) in o.values() and (24, 13) in o.values()
        if (26, 15) in o.values() and (24, 15) in o.values() and battles == 2: saw_kimaris = True
        if saw_kimaris and not saved_punch and (24, 13) in o.values():   # a state before the Mach Punch, for the GIF
            saved_punch = True; open('/tmp/pre_punch.state', 'wb').write(bytes(g.state()))
        g.run(2, 'A'); g.run(10)
    else:
        if saw_kimaris and punch < 40:           # the Mach Punch, frame by frame
            punch += 1; shots.append(('punch %d' % punch, f)); g.run(5)
        else:
            if step % 8 == 0: shots.append(('summit %d' % step, f))
            g.run(15)
    if len(shots) > 300: del shots[100:150]
check('two battles on the summit', battles == 2, battles)
check('the remains where Urbanus stood (25,12); Baradus (26,13) and the Crabominable (24,13) in the centre', saw_remains)
check('Kimaris (26,15) and Marshadow (24,15) up the south stairs', saw_kimaris)
g.run(120)
check('into the slip', on('AncientCormoriaSlip'), where(g))
check('FLAG_DR_MM_SUMMIT_DONE', flag('FLAG_DR_MM_SUMMIT_DONE'))
o = objs(); check('Kimaris and Eden by the south altar (26,50) (23,50)', {(26, 50), (23, 50)} <= set(o.values()), o)
check('the party healed', struct.unpack('<H', ram(PARTY + 86, 2))[0] == struct.unpack('<H', ram(PARTY + 88, 2))[0]
)
shot('awake in the slip')
