"""Mirroh stage 2: who stands where (docs/mirroh_people_draft.md, lines final 2026-11-29). One entry per person:
(number, who, graphics, x, y, facing). The mock (mock.py) draws them on the maps and checks every cell.
Facing: D, U, L, R. Trainers carry their sight in the who field ("... (sight N)")."""
P = {
    'MirrohGate': [
        (1, 'Scholar Edric (trainer, sight 5)', 'DR_SCHOLAR', 25, 13, 'R'),
    ],
    'MirrohSouthGatehouse': [
        (2, 'Guard: "State your business..."', 'DR_MIRROH_GUARD', 3, 6, 'R'),
        (3, 'Guard: "...more vigilant on gate duty..."', 'DR_MIRROH_GUARD', 6, 6, 'L'),
    ],
    'MirrohLower': [
        (4, 'Old woman at the reflecting ice', 'DR_OLD_WOMAN', 48, 13, 'R'),
        (5, 'Child skating (spinning)', 'DR_KID_A', 51, 13, 'D'),
        (6, 'Gardener', 'DR_FARMER', 25, 14, 'D'),
        (7, 'Woodsman', 'DR_WOODSMAN', 5, 18, 'R'),
        (8, 'Townsman', 'DR_COMMONER_MAN_B', 35, 17, 'D'),
    ],
    'MirrohUpper': [
        (9, 'Minstrel (with the Nomad exchange)', 'DR_MINSTREL', 30, 21, 'D'),
        (10, 'Stallholder', 'DR_COMMONER_MAN_A', 37, 30, 'D'),
        (11, 'Royal Officer', 'DR_ROYAL_OFFICER', 40, 19, 'D'),
        (12, 'Gravedigger', 'DR_COMMONER_MAN_C', 41, 11, 'D'),
        (13, 'Child by the graveyard', 'DR_KID_C', 36, 12, 'R'),
        (14, 'Langerin herald', 'DR_STUDENT_A', 46, 27, 'D'),
    ],
    'MirrohNWGatehouse': [
        (15, 'Guard: "The road north forks..."', 'DR_MIRROH_GUARD', 3, 6, 'R'),
        (16, 'Guard: "A Templar patrol rides..."', 'DR_MIRROH_GUARD', 6, 6, 'L'),
    ],
    'MirrohTavern': [
        (17, 'Healer (DR sprite, was a placeholder)', 'DR_HEALER', 4, 3, 'D'),
        (18, 'Barkeep (DR sprite)', 'DR_BARKEEP', 9, 3, 'D'),
        (19, 'Sage (DR sprite)', 'DR_OLD_MAN', 3, 7, 'R'),
        (20, 'Caretaker (DR sprite)', 'DR_COMMONER_WOMAN_B', 13, 4, 'D'),
    ],
    'MirrohChapel': [
        (21, 'Priest (the clergyman)', 'DR_TEMPLAR_CLERIC', 9, 8, 'D'),
        (22, 'Templar sister', 'TEMPLAR', 13, 9, 'L'),
        (23, 'Mourner, kneeling at a pew', 'DR_COMMONER_WOMAN_A', 6, 13, 'L'),
    ],
    'MirrohLangerinHall': [
        (24, 'Steward', 'DR_OLD_MAN', 5, 4, 'D'),
        (25, 'Maid', 'DR_COMMONER_WOMAN_B', 7, 11, 'L'),
    ],
    'MirrohSpecialtyShop': [
        (26, 'Shopkeeper (the mart), behind the counter', 'DR_MERCHANT', 2, 3, 'D'),
    ],
    'MirrohCottage': [
        (27, 'Widow', 'DR_OLD_WOMAN', 8, 3, 'L'),
    ],
    'MirrohSnowyHouse': [
        (28, 'Woodsman, the father', 'DR_WOODSMAN', 7, 3, 'D'),
        (29, 'His child', 'DR_KID_E', 3, 6, 'R'),
        (35, 'His wife, seated at the table (user 2026-12-01)', 'DR_COMMONER_WOMAN_A', 3, 2, 'L'),
    ],
    'MirrohTownhouse': [
        (30, 'Old soldier', 'DR_OLD_MAN', 10, 4, 'D'),
    ],
    'NecropolisGrounds': [
        (31, 'Langerin keeper', 'DR_COMMONER_MAN_C', 23, 17, 'L'),
        (32, 'Pilgrim at a grave', 'DR_COMMONER_WOMAN_A', 6, 21, 'U'),
        (33, 'Witch Morwen (trainer, sight 5)', 'DR_WITCH', 14, 31, 'R'),
        (34, 'Templar Brother Anselm (trainer, sight 5)', 'DR_ANSELM', 29, 31, 'L'),
    ],
}
