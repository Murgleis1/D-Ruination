"""Walk the lab's storage room and the tunnel to Umbra's house, both ways (user 2026-12-19; built by
tools/art/umbra_tunnel/build_annex.py). Boots a new game to the harbour, then:
  lab: up into the new doorway -> the storage room; the hatch while barred (a message, no warp); FLAG_DR_UMBRA_MANOR_OPEN
  set -> the hatch: yes -> the tunnel's lower ladder; west along the lower corridor, the stair -> the upper corridor;
  east, up the ladder -> the manor beside the trapdoor; the trapdoor: yes -> the tunnel's upper ladder; back west, down
  the stair, east, up the lower ladder -> the storage room beside the hatch; down onto the mat -> the lab's doorway.
Every leg checks the map and tile reached; a screenshot at each stop (assets/pelluca_reference/walk_annex_*.png).
Usage: python3 -I umbra_tunnel_walk.py"""
import sys, struct, os
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from gba_harness import GBA, save_checkpoint, load_checkpoint
import dr_warp as W, dr_consts as DC
from PIL import Image
ROM = os.path.join(DC.C, 'pokeemerald.gba')
OUT = os.path.join(DC.C, '..', 'assets', 'pelluca_reference')
MAPS = W.map_ids()
g = GBA(ROM)
KF = DC.saveblock1_offsets()[0] if isinstance(DC.saveblock1_offsets(), tuple) else DC.saveblock1_offsets()['flags']


def sb1():
    st = bytes(g.state()); return struct.unpack_from('<I', st, W._addr(W._sym('gSaveBlock1Ptr')))[0]


def where():
    st = bytes(g.state()); b = W._addr(sb1())
    pos = struct.unpack_from('<hh', st, b); grp, num = struct.unpack_from('<bb', st, b + 4)
    name = [k for k, v in MAPS.items() if v == (grp, num)]
    return (name[0] if name else (grp, num)), pos


def set_flag(name):
    f = DC.const(name); st = bytearray(g.state()); o = W._addr(sb1()) + KF + f // 8
    st[o] |= 1 << (f % 8); g.restore(bytes(st)); g.run(2)


def set_var(name, val):
    v = DC.const(name) - 0x4000; kv = DC.saveblock1_offsets()
    kv = kv[1] if isinstance(kv, tuple) else kv['vars']
    st = bytearray(g.state()); struct.pack_into('<H', st, W._addr(sb1()) + kv + v * 2, val); g.restore(bytes(st)); g.run(2)


def shot(tag):
    Image.fromarray(g.frame()).resize((480, 320), Image.NEAREST).save(os.path.join(OUT, 'walk_annex_%s.png' % tag))


def step(d, n=1):
    for _ in range(n):
        before = where()
        for _ in range(6):
            g.run(10, d); g.run(10)
            if where() != before: break
    g.run(30)


def expect(mapname, pos, tag):
    w = where(); ok = w[0] == mapname and tuple(w[1]) == pos
    print(('ok  ' if ok else 'FAIL'), tag, 'at', w, '' if ok else '(expected %s %s)' % (mapname, pos))
    shot(tag); return ok


def say(*buttons):                         # A through a message (and a yes/no's YES, the default)
    for b in buttons: g.tap(b); g.run(40)


def boot():
    ck = '/tmp/agm/harbour_boot_annex.gz'
    if os.path.exists(ck): load_checkpoint(g, ck); return
    g.run(700); g.tap('START'); g.run(120)
    for _ in range(2500):
        g.tap('A'); g.run(6)
        try:
            if where()[0] == 'PellucaHarbour': break
        except Exception: pass
    g.run(60); save_checkpoint(g, ck)


boot()
res = []
set_var('VAR_UNUSED_0x40A1', 4)                  # (the lab's story past its briefings: no scene on entry)
W.warp(g, 'PellucaUmbraLab', 2, 3)
res.append(expect('PellucaUmbraLab', (2, 3), '01_lab'))
step('UP', 2); g.run(60)
res.append(expect('PellucaUmbraStorage', (5, 7), '02_storage_arrive'))
step('UP', 2)                                                         # (5, 5): left of the hatch (6, 5)
step('RIGHT', 1)                                                      # face it (it is solid: a turn, no step)
say('A'); shot('03_hatch_barred'); say('A', 'A')
res.append(expect('PellucaUmbraStorage', (5, 5), '03b_still_here'))
set_flag('FLAG_DR_UMBRA_MANOR_OPEN')
step('RIGHT', 1); say('A'); shot('04_hatch_ask'); say('A', 'A'); g.run(120)
res.append(expect('PellucaUmbraTunnel', (24, 14), '05_tunnel_lower_ladder'))
step('DOWN', 1); step('LEFT', 22); step('LEFT', 1); g.run(10, 'LEFT'); g.run(90)
res.append(expect('PellucaUmbraTunnel', (1, 4), '06_tunnel_upper_stair'))
step('RIGHT', 23); step('UP', 1); g.run(90)
res.append(expect('PellucaUmbraManor', (2, 9), '07_manor_trapdoor'))
step('LEFT', 1); say('A'); shot('08_trapdoor_ask'); say('A', 'A'); g.run(120)
res.append(expect('PellucaUmbraTunnel', (24, 3), '09_tunnel_upper_ladder'))
step('DOWN', 1); step('LEFT', 23); g.run(10, 'LEFT'); g.run(90)
res.append(expect('PellucaUmbraTunnel', (1, 15), '10_tunnel_lower_stair'))
step('RIGHT', 23); step('UP', 1); g.run(90)
res.append(expect('PellucaUmbraStorage', (7, 5), '11_storage_from_tunnel'))
step('DOWN', 2); step('LEFT', 2); g.run(10, 'DOWN'); g.run(90)
res.append(expect('PellucaUmbraLab', (2, 2), '12_lab_doorway'))   # (a door sets the player one step out of it)
print('ALL OK' if all(res) else 'SOME FAILED', sum(res), '/', len(res))
