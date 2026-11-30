"""The 2026-11-30 battle backgrounds seen in battle: the chapel vigil walked up to the cornered flame
(chapel_vigil_walk.py, its first four parts), then the cornered Litwick fought and run from once per map below, with the
player's location poked to that map for the battle's start only (the background is chosen from the location), and
restored before the battle ends. Pelluca's beach (TropicalLow) depends on the sand under the player: pelluca_bg_walk.py.
Writes assets/battle_bg/ingame_bg_set_2026-11-30.png."""
import os
P = os.path.dirname(os.path.abspath(__file__))
_src = open(os.path.join(P, 'chapel_vigil_walk.py')).read().split('# ---- 5. cornered')[0]
exec(compile(_src, 'chapel_vigil_walk', 'exec'))
OUT = '/home/claude/repo/assets/battle_bg/ingame_bg_set_2026-11-30.png'
shots.clear()
MAPS = [('Route13', 'Tundra'), ('MirrohUpper', 'Tundra'), ('MtMirrohExterior', 'Mountain'), ('MirrohPeak', 'Mountain'),
        ('TemplarCathedral', 'Eltanin, crystal hall'), ('MirrohTavern', 'Tavern'), ('TemplarCitadelTavern', 'Tavern'),
        ('PellucaCityPokemonCenter', 'Tavern (Seaside Tavern)'), ('MirrohInterior_1F', 'icy cave'), ('MirrohChapel', 'amber chapel')]
special = {'MtMirrohExterior': 'MAP_MT_MIRROH_EXTERIOR', 'MirrohInterior_1F': 'MAP_MIRROH_INTERIOR_1F'}
check('cornered: beside it', at((16, 4), 'UP'), where(g)[0])
for name, lab in MAPS:
    here = ram(sb(1) + 4, 2)
    poke(sb(1) + 4, bytes(GROUPS[special.get(name, 'MAP_' + re.sub(r'(?<!^)(?=[A-Z])', '_', name).upper())]))
    g.run(3, 'UP'); g.run(12); g.run(2, 'A'); g.run(10)
    for k in range(30):
        if cb2() == CB2_BATTLE: break
        g.run(60)
        if boxopen(g.frame()): g.run(2, 'A'); g.run(10)
    for k in range(40):
        if cb2() == CB2_BATTLE: break
        g.run(10)
    g.run(30); poke(sb(1) + 4, here)
    foe, lv = battle_until_over('%s: %s' % (name, lab), False)
    check('%s: a battle (%s), back in the chapel, still cornered' % (name, lab),
          foe == 'LITWICK' and where(g)[1] == mapid('MirrohChapel') and var() == 5, (foe, where(g)[1], var()))
sheet(OUT, cols=4)
print('ALL OK' if ok_all else 'PROBLEMS')
