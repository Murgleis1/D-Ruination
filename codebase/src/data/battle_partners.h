//
// DO NOT MODIFY THIS FILE! It is auto-generated from src/data/battle_partners.party
//
// If you want to modify this file set COMPETITIVE_PARTY_SYNTAX to FALSE
// in include/config/general.h and remove this notice.
// Use sed -i '/^#line/d' 'src/data/battle_partners.h' to remove #line markers.
//

#line 1 "src/data/battle_partners.party"

#line 1
    [DIFFICULTY_NORMAL][PARTNER_NONE] =
    {
#line 3
        .trainerClass = TRAINER_CLASS_PKMN_TRAINER_1,
#line 4
        .trainerPic = TRAINER_BACK_PIC_BRENDAN,
        .encounterMusic_gender =
#line 6
            TRAINER_ENCOUNTER_MUSIC_MALE,
        .partySize = 0,
        .party = (const struct TrainerMon[])
        {
        },
    },
#line 8
    [DIFFICULTY_NORMAL][PARTNER_STEVEN] =
    {
#line 9
        .trainerName = _("STEVEN"),
#line 10
        .trainerClass = TRAINER_CLASS_RIVAL,
#line 11
        .trainerPic = TRAINER_BACK_PIC_STEVEN,
        .encounterMusic_gender =
#line 13
            TRAINER_ENCOUNTER_MUSIC_MALE,
        .partySize = 3,
        .party = (const struct TrainerMon[])
        {
            {
#line 15
            .species = SPECIES_METANG,
            .gender = TRAINER_MON_RANDOM_GENDER,
#line 19
            .ev = TRAINER_PARTY_EVS(0, 252, 252, 0, 6, 0),
#line 18
            .iv = TRAINER_PARTY_IVS(31, 31, 31, 31, 31, 31),
#line 17
            .lvl = 42,
#line 16
            .nature = NATURE_BRAVE,
            .dynamaxLevel = MAX_DYNAMAX_LEVEL,
            .moves = {
#line 20
                MOVE_LIGHT_SCREEN,
                MOVE_PSYCHIC,
                MOVE_REFLECT,
                MOVE_METAL_CLAW,
            },
            },
            {
#line 25
            .species = SPECIES_SKARMORY,
            .gender = TRAINER_MON_RANDOM_GENDER,
#line 29
            .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 6, 252),
#line 28
            .iv = TRAINER_PARTY_IVS(31, 31, 31, 31, 31, 31),
#line 27
            .lvl = 43,
#line 26
            .nature = NATURE_IMPISH,
            .dynamaxLevel = MAX_DYNAMAX_LEVEL,
            .moves = {
#line 30
                MOVE_TOXIC,
                MOVE_AERIAL_ACE,
                MOVE_PROTECT,
                MOVE_STEEL_WING,
            },
            },
            {
#line 35
            .species = SPECIES_AGGRON,
            .gender = TRAINER_MON_RANDOM_GENDER,
#line 39
            .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 6),
#line 38
            .iv = TRAINER_PARTY_IVS(31, 31, 31, 31, 31, 31),
#line 37
            .lvl = 44,
#line 36
            .nature = NATURE_ADAMANT,
            .dynamaxLevel = MAX_DYNAMAX_LEVEL,
            .moves = {
#line 40
                MOVE_THUNDER,
                MOVE_PROTECT,
                MOVE_SOLAR_BEAM,
                MOVE_DRAGON_CLAW,
            },
            },
        },
    },
#line 46
    [DIFFICULTY_NORMAL][PARTNER_ROUTE6_GAB] =
    {
#line 47
        .trainerName = _("Gabrielle"),
#line 48
        .trainerClass = TRAINER_CLASS_PKMN_TRAINER_2,
#line 49
        .trainerPic = TRAINER_BACK_PIC_GABRIELLE,
        .encounterMusic_gender =
#line 50
F_TRAINER_FEMALE | 
#line 51
            TRAINER_ENCOUNTER_MUSIC_FEMALE,
        .partySize = 3,
        .party = (const struct TrainerMon[])
        {
            {
#line 53
            .species = SPECIES_BALTOY,
            .gender = TRAINER_MON_RANDOM_GENDER,
#line 55
            .iv = TRAINER_PARTY_IVS(24, 24, 24, 24, 24, 24),
#line 54
            .lvl = 29,
            .nature = NATURE_HARDY,
            .dynamaxLevel = MAX_DYNAMAX_LEVEL,
            },
            {
#line 57
            .species = SPECIES_MAWILE,
            .gender = TRAINER_MON_RANDOM_GENDER,
#line 59
            .iv = TRAINER_PARTY_IVS(24, 24, 24, 24, 24, 24),
#line 58
            .lvl = 32,
            .nature = NATURE_HARDY,
            .dynamaxLevel = MAX_DYNAMAX_LEVEL,
            },
            {
#line 61
            .species = SPECIES_ZOROARK_HISUI,
            .gender = TRAINER_MON_RANDOM_GENDER,
#line 63
            .iv = TRAINER_PARTY_IVS(24, 24, 24, 24, 24, 24),
#line 62
            .lvl = 33,
            .nature = NATURE_HARDY,
            .dynamaxLevel = MAX_DYNAMAX_LEVEL,
            },
        },
    },
#line 66
    [DIFFICULTY_NORMAL][PARTNER_DR_EDEN_SLIP_1] =
    {
#line 67
        .trainerName = _("Eden"),
#line 68
        .trainerClass = TRAINER_CLASS_BRIGAND,
#line 69
        .trainerPic = TRAINER_BACK_PIC_EDEN,
        .encounterMusic_gender =
#line 70
F_TRAINER_FEMALE | 
#line 71
            TRAINER_ENCOUNTER_MUSIC_FEMALE,
        .partySize = 3,
        .party = (const struct TrainerMon[])
        {
            {
#line 73
            .nickname = COMPOUND_STRING("Pilfer"),
#line 73
            .species = SPECIES_THIEVUL,
#line 73
            .gender = TRAINER_MON_MALE,
#line 73
            .heldItem = ITEM_LIGHT_CLAY,
#line 77
            .iv = TRAINER_PARTY_IVS(31, 31, 31, 31, 31, 31),
#line 75
            .ability = ABILITY_PRANKSTER,
#line 74
            .lvl = 25,
            .nature = NATURE_HARDY,
#line 76
            .isShiny = TRUE,
            .dynamaxLevel = MAX_DYNAMAX_LEVEL,
            .moves = {
#line 77
                MOVE_BADDY_BAD,
                MOVE_GLARE,
                MOVE_HEX,
                MOVE_PARTING_SHOT,
            },
            },
            {
#line 82
            .species = SPECIES_TINKATINK,
#line 82
            .gender = TRAINER_MON_FEMALE,
#line 84
            .iv = TRAINER_PARTY_IVS(31, 31, 31, 31, 31, 31),
#line 83
            .lvl = 25,
            .nature = NATURE_HARDY,
            .dynamaxLevel = MAX_DYNAMAX_LEVEL,
            },
            {
#line 85
            .species = SPECIES_GLIMMET,
#line 85
            .gender = TRAINER_MON_FEMALE,
#line 88
            .iv = TRAINER_PARTY_IVS(31, 31, 31, 31, 31, 31),
#line 87
            .ability = ABILITY_CORROSION,
#line 86
            .lvl = 24,
            .nature = NATURE_HARDY,
            .dynamaxLevel = MAX_DYNAMAX_LEVEL,
            .moves = {
#line 88
                MOVE_TOXIC,
                MOVE_ANCIENT_POWER,
                MOVE_ACID_SPRAY,
                MOVE_MORTAL_SPIN,
            },
            },
        },
    },
#line 93
    [DIFFICULTY_NORMAL][PARTNER_DR_EDEN_SLIP_2] =
    {
#line 94
        .trainerName = _("Eden"),
#line 95
        .trainerClass = TRAINER_CLASS_BRIGAND,
#line 96
        .trainerPic = TRAINER_BACK_PIC_EDEN,
        .encounterMusic_gender =
#line 97
F_TRAINER_FEMALE | 
#line 98
            TRAINER_ENCOUNTER_MUSIC_FEMALE,
        .partySize = 3,
        .party = (const struct TrainerMon[])
        {
            {
#line 100
            .nickname = COMPOUND_STRING("Pilfer"),
#line 100
            .species = SPECIES_THIEVUL,
#line 100
            .gender = TRAINER_MON_MALE,
#line 100
            .heldItem = ITEM_LIGHT_CLAY,
#line 104
            .iv = TRAINER_PARTY_IVS(31, 31, 31, 31, 31, 31),
#line 102
            .ability = ABILITY_PRANKSTER,
#line 101
            .lvl = 25,
            .nature = NATURE_HARDY,
#line 103
            .isShiny = TRUE,
            .dynamaxLevel = MAX_DYNAMAX_LEVEL,
            .moves = {
#line 104
                MOVE_BADDY_BAD,
                MOVE_GLARE,
                MOVE_HEX,
                MOVE_PARTING_SHOT,
            },
            },
            {
#line 109
            .species = SPECIES_FRIGIBAX,
#line 109
            .gender = TRAINER_MON_FEMALE,
#line 111
            .iv = TRAINER_PARTY_IVS(31, 31, 31, 31, 31, 31),
#line 110
            .lvl = 25,
            .nature = NATURE_HARDY,
            .dynamaxLevel = MAX_DYNAMAX_LEVEL,
            },
            {
#line 112
            .species = SPECIES_GLIMMET,
#line 112
            .gender = TRAINER_MON_FEMALE,
#line 115
            .iv = TRAINER_PARTY_IVS(31, 31, 31, 31, 31, 31),
#line 114
            .ability = ABILITY_CORROSION,
#line 113
            .lvl = 24,
            .nature = NATURE_HARDY,
            .dynamaxLevel = MAX_DYNAMAX_LEVEL,
            .moves = {
#line 115
                MOVE_TOXIC,
                MOVE_ANCIENT_POWER,
                MOVE_ACID_SPRAY,
                MOVE_MORTAL_SPIN,
            },
            },
        },
    },
#line 120
    [DIFFICULTY_NORMAL][PARTNER_DR_EDEN_SLIP_3] =
    {
#line 121
        .trainerName = _("Eden"),
#line 122
        .trainerClass = TRAINER_CLASS_BRIGAND,
#line 123
        .trainerPic = TRAINER_BACK_PIC_EDEN,
        .encounterMusic_gender =
#line 124
F_TRAINER_FEMALE | 
#line 125
            TRAINER_ENCOUNTER_MUSIC_FEMALE,
        .partySize = 3,
        .party = (const struct TrainerMon[])
        {
            {
#line 127
            .nickname = COMPOUND_STRING("Pilfer"),
#line 127
            .species = SPECIES_THIEVUL,
#line 127
            .gender = TRAINER_MON_MALE,
#line 127
            .heldItem = ITEM_LIGHT_CLAY,
#line 131
            .iv = TRAINER_PARTY_IVS(31, 31, 31, 31, 31, 31),
#line 129
            .ability = ABILITY_PRANKSTER,
#line 128
            .lvl = 25,
            .nature = NATURE_HARDY,
#line 130
            .isShiny = TRUE,
            .dynamaxLevel = MAX_DYNAMAX_LEVEL,
            .moves = {
#line 131
                MOVE_BADDY_BAD,
                MOVE_GLARE,
                MOVE_HEX,
                MOVE_PARTING_SHOT,
            },
            },
            {
#line 136
            .species = SPECIES_TEDDIURSA,
#line 136
            .gender = TRAINER_MON_FEMALE,
#line 138
            .iv = TRAINER_PARTY_IVS(31, 31, 31, 31, 31, 31),
#line 137
            .lvl = 25,
            .nature = NATURE_HARDY,
            .dynamaxLevel = MAX_DYNAMAX_LEVEL,
            },
            {
#line 139
            .species = SPECIES_GLIMMET,
#line 139
            .gender = TRAINER_MON_FEMALE,
#line 142
            .iv = TRAINER_PARTY_IVS(31, 31, 31, 31, 31, 31),
#line 141
            .ability = ABILITY_CORROSION,
#line 140
            .lvl = 24,
            .nature = NATURE_HARDY,
            .dynamaxLevel = MAX_DYNAMAX_LEVEL,
            .moves = {
#line 142
                MOVE_TOXIC,
                MOVE_ANCIENT_POWER,
                MOVE_ACID_SPRAY,
                MOVE_MORTAL_SPIN,
            },
            },
        },
    },
#line 147
    [DIFFICULTY_NORMAL][PARTNER_DR_CLEO_GATE] =
    {
#line 148
        .trainerName = _("Cleo"),
#line 149
        .trainerClass = TRAINER_CLASS_KNIGHT,
#line 150
        .trainerPic = TRAINER_BACK_PIC_DR_CLEO,
        .encounterMusic_gender =
#line 151
F_TRAINER_FEMALE | 
#line 152
            TRAINER_ENCOUNTER_MUSIC_FEMALE,
        .partySize = 3,
        .party = (const struct TrainerMon[])
        {
            {
#line 154
            .nickname = COMPOUND_STRING("Ears"),
#line 154
            .species = SPECIES_DIGGERSBY,
#line 154
            .gender = TRAINER_MON_MALE,
#line 158
            .iv = TRAINER_PARTY_IVS(31, 31, 31, 31, 31, 31),
#line 156
            .ability = ABILITY_HUGE_POWER,
#line 155
            .lvl = 26,
            .nature = NATURE_HARDY,
#line 157
            .isShiny = TRUE,
            .dynamaxLevel = MAX_DYNAMAX_LEVEL,
            .moves = {
#line 158
                MOVE_QUICK_ATTACK,
                MOVE_MUD_SHOT,
                MOVE_DOUBLE_KICK,
                MOVE_TAKE_DOWN,
            },
            },
            {
#line 163
            .species = SPECIES_FARFETCHD_GALAR,
#line 163
            .gender = TRAINER_MON_MALE,
#line 163
            .heldItem = ITEM_LEEK,
#line 166
            .iv = TRAINER_PARTY_IVS(31, 31, 31, 31, 31, 31),
#line 165
            .ability = ABILITY_STEADFAST,
#line 164
            .lvl = 25,
            .nature = NATURE_HARDY,
            .dynamaxLevel = MAX_DYNAMAX_LEVEL,
            .moves = {
#line 166
                MOVE_BRICK_BREAK,
                MOVE_FURY_CUTTER,
                MOVE_DETECT,
                MOVE_LEER,
            },
            },
            {
#line 171
            .species = SPECIES_BRUXISH,
#line 171
            .gender = TRAINER_MON_FEMALE,
#line 174
            .iv = TRAINER_PARTY_IVS(31, 31, 31, 31, 31, 31),
#line 173
            .ability = ABILITY_STRONG_JAW,
#line 172
            .lvl = 25,
            .nature = NATURE_HARDY,
            .dynamaxLevel = MAX_DYNAMAX_LEVEL,
            .moves = {
#line 174
                MOVE_BITE,
                MOVE_AQUA_JET,
                MOVE_CONFUSION,
                MOVE_DISABLE,
            },
            },
        },
    },
