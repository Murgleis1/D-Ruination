"""Templar Citadel, stage 2: where each person stands (v1, 2026-12-01; user: every Templar a warrior or a priest, no recolours; Loulan and Ambrose alone have their own). Numbers follow
docs/citadel_people_draft.md. (n, who, gfx without OBJ_EVENT_GFX_, x, y, facing). Built already: Brenna and Aldous
(the yard), the registry's Hisuian pair (build_people.py)."""
P = {
    'TemplarCitadel': [
        (1, 'Arch guard, west (Templar)', 'TEMPLAR', 17, 35, 'D'),
        (2, 'Arch guard, east (Templar)', 'TEMPLAR_MALE', 21, 35, 'D'),
        (4, 'Braviary handler, on the landing pad', 'TEMPLAR_MALE', 30, 17, 'R'),
        ('4b', 'his Braviary, mid-pad', 'SPECIES(BRAVIARY)', 31, 17, 'L'),
        (5, 'Pilgrim at the fountain (old woman)', 'DR_OLD_WOMAN', 22, 25, 'L'),
    ],
    'TemplarCitadelBarracks': [
        (6, 'Off-duty Templar, at an armour stand', 'TEMPLAR_MALE', 18, 4, 'U'),
        (7, 'Sleeping Templar, in a bunk', 'TEMPLAR', 12, 3, 'D'),
    ],
    'TemplarCitadelArmoury': [
        (8, 'Armourer, at the anvil', 'TEMPLAR_MALE', 6, 4, 'U'),
    ],
    'TemplarCitadelWatchHouse': [
        (9, 'Watch captain, behind the map table', 'TEMPLAR', 6, 3, 'D'),
    ],
    'TemplarCathedral': [
        (10, 'Priest, by the altar lectern', 'DR_TEMPLAR_PRIEST', 9, 10, 'D'),
        (11, 'Pilgrim in the pews (man)', 'DR_COMMONER_MAN_A', 6, 24, 'U'),
        (12, 'Cleric, by the west cloister doors', 'DR_TEMPLAR_CLERIC', 3, 22, 'D'),
    ],
    'TemplarCathedralStudy': [
        (13, 'Novice clerk, at the Archbishop\'s desk', 'DR_TEMPLAR_PRIEST', 8, 4, 'L'),
    ],
    'TemplarCathedralBishopsHall': [
        (14, 'Bishop, the elder, at the long table', 'DR_TEMPLAR_PRIEST', 11, 6, 'R'),
        (15, 'Bishop, the smiling one, across from him', 'DR_TEMPLAR_CLERIC', 16, 7, 'L'),
    ],
    'TemplarCathedralDormitory': [
        (16, 'Novice, by a bed', 'TEMPLAR_MALE', 3, 8, 'L'),
    ],
    'TemplarCathedralRegistry': [
        (17, 'Registry keeper, at the ledger desk', 'TEMPLAR', 3, 10, 'L'),
        ('17b', 'Old breeder, by the Hisuian pair', 'DR_TEMPLAR_PRIEST', 16, 8, 'R'),
    ],
    'TemplarCathedralKitchen': [
        (18, 'Cook, at the stove', 'DR_COOK', 1, 4, 'U'),
        (19, 'Scullion novice, at the counter\'s right end', 'TEMPLAR', 11, 5, 'L'),
    ],
    'TemplarCathedralStorehouse': [
        (20, 'Quartermaster, behind his desk', 'TEMPLAR_MALE', 11, 7, 'D'),
    ],
}
