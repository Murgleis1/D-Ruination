"""Mt. Mirroh: where the trainers and the scene's people stand (v1, 2026-12-01, for the user's approval).
Lines and teams: docs/mt_mirroh_trainers_draft.md v3. (id, who, gfx without OBJ_EVENT_GFX_ or None for a sprite
still needed, x, y, facing, sight).
Male acolytes (user 2026-12-01: "i agree with these choices"): the lookout, the upper-level acolyte (A2), Lonnie
(T1) and the switchback acolyte (P1); the rest female."""
P = {
    'MtMirrohExterior': [
        ('L', 'The lookout, in the cave mouth (flees inside when beaten)', 'DR_ACOLYTE_M', 13, 11, 'D', 3),
    ],
    'MirrohInterior_1F': [
        ('A1', 'Acolyte, past the rest stop', 'DR_ACOLYTE', 44, 40, 'R', 2),
        ('S', 'Scholar, in the crystal maze', 'DR_SCHOLAR', 49, 31, 'L', 3),
        ('V', 'Adventurer, by the frozen river', 'DR_ADVENTURER', 16, 25, 'D', 2),
        ('A2', 'Acolyte, on the upper level by the great crystal', 'DR_ACOLYTE_M', 29, 14, 'D', 1),
        ('T1', 'Lonnie, torturer (8a)', 'DR_ACOLYTE_M', 45, 3, 'R', 0),
        ('B', 'The Beads cultist, on his knees (8a)', 'DR_BEADS_M_KNEEL', 46, 3, 'D', 0),
        ('T2', 'Torturer 2 (8a)', 'DR_ACOLYTE', 47, 3, 'L', 0),
    ],
    'MirrohPeak': [
        ('P1', 'Strong acolyte, on the switchbacks', 'DR_ACOLYTE_M', 21, 46, 'D', 1),
        ('P2', 'Strong acolyte, at the foot of the summit stair', 'DR_ACOLYTE', 23, 19, 'R', 1),
        ('C', 'Cardinal Urbanus, at the ruin door, facing it (user 2026-12-02)', 'DR_CARDINAL', 25, 12, 'U', 0),
        ('E', 'Eden, battered, on his right, in the snow', 'EDEN', 27, 12, 'L', 0),
    ],
}
# the paths the mock checks stay open: (map, from, to)
PATHS = [('MtMirrohExterior', (15, 14), (13, 12)), ('MirrohInterior_1F', (55, 57), (54, 2)),
         ('MirrohPeak', (26, 100), (24, 13))]
