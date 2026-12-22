#ifndef GUARD_TRAINERS_H
#define GUARD_TRAINERS_H

#include "constants/opponents.h"
#include "constants/battle_frontier_trainers.h"

// Special Trainer Ids.
//      0-299 are frontier trainers
#define TRAINER_RECORD_MIXING_FRIEND        FRONTIER_TRAINERS_COUNT
#define TRAINER_RECORD_MIXING_APPRENTICE    400
#define TRAINER_EREADER                     500
#define TRAINER_FRONTIER_BRAIN              1022
#define TRAINER_PLAYER                      1023
#define TRAINER_SECRET_BASE                 1024
#define TRAINER_LINK_OPPONENT               2048
#define TRAINER_UNION_ROOM                  3072

#define TRAINER_PIC_HIKER                  0
#define TRAINER_PIC_AQUA_GRUNT_M           1
#define TRAINER_PIC_POKEMON_BREEDER_F      2
#define TRAINER_PIC_COOLTRAINER_M          3
#define TRAINER_PIC_BIRD_KEEPER            4
#define TRAINER_PIC_COLLECTOR              5
#define TRAINER_PIC_AQUA_GRUNT_F           6
#define TRAINER_PIC_SWIMMER_M              7
#define TRAINER_PIC_MAGMA_GRUNT_M          8
#define TRAINER_PIC_EXPERT_M               9
#define TRAINER_PIC_AQUA_ADMIN_M          10
#define TRAINER_PIC_BLACK_BELT            11
#define TRAINER_PIC_AQUA_ADMIN_F          12
#define TRAINER_PIC_AQUA_LEADER_ARCHIE    13
#define TRAINER_PIC_HEX_MANIAC            14
#define TRAINER_PIC_AROMA_LADY            15
#define TRAINER_PIC_RUIN_MANIAC           16
#define TRAINER_PIC_INTERVIEWER           17
#define TRAINER_PIC_TUBER_F               18
#define TRAINER_PIC_TUBER_M               19
#define TRAINER_PIC_COOLTRAINER_F         20
#define TRAINER_PIC_LADY                  21
#define TRAINER_PIC_BEAUTY                22
#define TRAINER_PIC_RICH_BOY              23
#define TRAINER_PIC_EXPERT_F              24
#define TRAINER_PIC_POKEMANIAC            25
#define TRAINER_PIC_MAGMA_GRUNT_F         26
#define TRAINER_PIC_GUITARIST             27
#define TRAINER_PIC_KINDLER               28
#define TRAINER_PIC_CAMPER                29
#define TRAINER_PIC_PICNICKER             30
#define TRAINER_PIC_BUG_MANIAC            31
#define TRAINER_PIC_POKEMON_BREEDER_M     32
#define TRAINER_PIC_PSYCHIC_M             33
#define TRAINER_PIC_PSYCHIC_F             34
#define TRAINER_PIC_GENTLEMAN             35
#define TRAINER_PIC_ELITE_FOUR_SIDNEY     36
#define TRAINER_PIC_ELITE_FOUR_PHOEBE     37
#define TRAINER_PIC_ELITE_FOUR_GLACIA     38
#define TRAINER_PIC_ELITE_FOUR_DRAKE      39
#define TRAINER_PIC_LEADER_ROXANNE        40
#define TRAINER_PIC_LEADER_BRAWLY         41
#define TRAINER_PIC_LEADER_WATTSON        42
#define TRAINER_PIC_LEADER_FLANNERY       43
#define TRAINER_PIC_LEADER_NORMAN         44
#define TRAINER_PIC_LEADER_WINONA         45
#define TRAINER_PIC_LEADER_TATE_AND_LIZA  46
#define TRAINER_PIC_LEADER_JUAN           47
#define TRAINER_PIC_SCHOOL_KID_M          48
#define TRAINER_PIC_SCHOOL_KID_F          49
#define TRAINER_PIC_SR_AND_JR             50
#define TRAINER_PIC_POKEFAN_M             51
#define TRAINER_PIC_POKEFAN_F             52
#define TRAINER_PIC_YOUNGSTER             53
#define TRAINER_PIC_CHAMPION_WALLACE      54
#define TRAINER_PIC_FISHERMAN             55
#define TRAINER_PIC_CYCLING_TRIATHLETE_M  56
#define TRAINER_PIC_CYCLING_TRIATHLETE_F  57
#define TRAINER_PIC_RUNNING_TRIATHLETE_M  58
#define TRAINER_PIC_RUNNING_TRIATHLETE_F  59
#define TRAINER_PIC_SWIMMING_TRIATHLETE_M 60
#define TRAINER_PIC_SWIMMING_TRIATHLETE_F 61
#define TRAINER_PIC_DRAGON_TAMER          62
#define TRAINER_PIC_NINJA_BOY             63
#define TRAINER_PIC_BATTLE_GIRL           64
#define TRAINER_PIC_PARASOL_LADY          65
#define TRAINER_PIC_SWIMMER_F             66
#define TRAINER_PIC_TWINS                 67
#define TRAINER_PIC_SAILOR                68
#define TRAINER_PIC_MAGMA_ADMIN           69
#define TRAINER_PIC_WALLY                 70
#define TRAINER_PIC_BRENDAN               71
#define TRAINER_PIC_MAY                   72
#define TRAINER_PIC_BUG_CATCHER           73
#define TRAINER_PIC_POKEMON_RANGER_M      74
#define TRAINER_PIC_POKEMON_RANGER_F      75
#define TRAINER_PIC_MAGMA_LEADER_MAXIE    76
#define TRAINER_PIC_LASS                  77
#define TRAINER_PIC_YOUNG_COUPLE          78
#define TRAINER_PIC_OLD_COUPLE            79
#define TRAINER_PIC_SIS_AND_BRO           80
#define TRAINER_PIC_STEVEN                81
#define TRAINER_PIC_SALON_MAIDEN_ANABEL   82
#define TRAINER_PIC_DOME_ACE_TUCKER       83
#define TRAINER_PIC_PALACE_MAVEN_SPENSER  84
#define TRAINER_PIC_ARENA_TYCOON_GRETA    85
#define TRAINER_PIC_FACTORY_HEAD_NOLAND   86
#define TRAINER_PIC_PIKE_QUEEN_LUCY       87
#define TRAINER_PIC_PYRAMID_KING_BRANDON  88
#define TRAINER_PIC_RED                   89
#define TRAINER_PIC_LEAF                  90
#define TRAINER_PIC_RS_BRENDAN            91
#define TRAINER_PIC_RS_MAY                92

//My pics I AM GOING TO USE THEM ONE BY ONE
//Custom trainers
#define TRAINER_PIC_MUNUCU                93    //gold
#define TRAINER_PIC_SHUBUBU               94    //teal bun dude
#define TRAINER_PIC_GUBUKING              95    //leaf
#define TRAINER_PIC_SOMBER_GRUNT_F        96
#define TRAINER_PIC_SOMBER_GRUNT_M        97
#define TRAINER_PIC_SOMBER_GRUNT_DUO      98
#define TRAINER_PIC_SOMBER_ADMIN_MELEA    99
#define TRAINER_PIC_SOMBER_ADMIN_MOXIE    100
#define TRAINER_PIC_CADET_F               101
#define TRAINER_PIC_CADET_M               102
#define TRAINER_PIC_BURGLAR               103
#define TRAINER_PIC_BUILDER               104
#define TRAINER_PIC_EMPLOYEE              105
#define TRAINER_PIC_BUG_CATCHER_F         106
#define TRAINER_PIC_ELECTRICIAN           107

#define TRAINER_PIC_LEADER_INGER          108
#define TRAINER_PIC_LEADER_ARIANA         109
#define TRAINER_PIC_LEADER_GLORIA         110
#define TRAINER_PIC_LEADER_CARONA         111
#define TRAINER_PIC_LEADER_VINIEL         112
#define TRAINER_PIC_LEADER_JANIA          113
#define TRAINER_PIC_LEADER_RAAZI          114

#define TRAINER_PIC_MODEL                 115
#define TRAINER_PIC_SKIIER_F              116
#define TRAINER_PIC_KIMONO_GIRL           117

#define TRAINER_PIC_BACKPACKER            118
#define TRAINER_PIC_FIREFIGHTER           119
#define TRAINER_PIC_FAIRY_LADY            120
#define TRAINER_PIC_COOL_GIRL             121
#define TRAINER_PIC_WAITRESS              122
#define TRAINER_PIC_COOL_GUY              123
#define TRAINER_PIC_JANIA_ARTIST          124
#define TRAINER_PIC_RUE                   125
#define TRAINER_PIC_QWILSQUAD_BOSS        126
#define TRAINER_PIC_CHAMPION_LYNCH        127

// --- Dreamstone Ruination Chapter 1 cast ---
#define TRAINER_PIC_OSRID                 128
#define TRAINER_PIC_CADMUS                129
#define TRAINER_PIC_EDEN                  130
#define TRAINER_PIC_GLAIVE                131
#define TRAINER_PIC_BARADUS               132
#define TRAINER_PIC_KIMARIS               133
#define TRAINER_PIC_AMBROSE               134
#define TRAINER_PIC_TEMPLAR               135
#define TRAINER_PIC_TEMPLAR_MALE          136
// DR_CAST begin [defineTRAINER_PIC_TEMPLAR_MALE]
#define TRAINER_PIC_DR_OLD_MAN              137
#define TRAINER_PIC_DR_OLD_WOMAN            138
#define TRAINER_PIC_DR_FARMER               139
#define TRAINER_PIC_DR_WOODSMAN             140
#define TRAINER_PIC_DR_MERCHANT             141
#define TRAINER_PIC_DR_TEMPLAR_PRIEST       142
#define TRAINER_PIC_DR_ROYAL_OFFICER        143
#define TRAINER_PIC_DR_MINSTREL             144
#define TRAINER_PIC_DR_WITCH                145
#define TRAINER_PIC_DR_REVENANT             146
#define TRAINER_PIC_DR_ADVENTURER           147
#define TRAINER_PIC_DR_MARINER              148
#define TRAINER_PIC_DR_CORSAIR              149
#define TRAINER_PIC_DR_FISHER               150
#define TRAINER_PIC_DR_GOON                 151
#define TRAINER_PIC_DR_BANDIT               152
#define TRAINER_PIC_DR_MARAUDER             153
#define TRAINER_PIC_DR_LOGAN                154
// DR_CAST end [defineTRAINER_PIC_TEMPLAR_MALE]
#define TRAINER_PIC_DR_BURGLAR              155   // Burglar Fenwick (Odyssey's ragged hooded thief, recoloured)
#define TRAINER_PIC_DR_SCHOLAR             156   // Scholar Edric (Fantasma field scholar, medieval brown with a beret; tools/art/mirroh/scholar)
#define TRAINER_PIC_DR_ANSELM              157   // Brother Anselm: the Templar priest with a russet lower robe (tools/art/necropolis/anselm)
#define TRAINER_PIC_DR_LUGH               158   // Lugh, the Servitor twin: dark brown hair, black suit (tools/art/necropolis/twins)
#define TRAINER_PIC_DR_FELIX              159   // Felix, the Servitor twin: pale brown hair, purple suit (tools/art/necropolis/twins)
#define TRAINER_PIC_DR_DALE               160   // Dale Langerin, Necromancer: Kimaris's hair, black robe trimmed violet (tools/art/necropolis/dale)
#define TRAINER_PIC_DR_GRAM               161   // Gram Langerin, Necromancer: Kimaris's hair, violet wizard's robe (tools/art/necropolis/gram)
#define TRAINER_PIC_DR_ACOLYTE            162   // Sword Cult acolyte (user 2026-12-01)
#define TRAINER_PIC_DR_CARDINAL           163   // Sword Cult Cardinal (user 2026-12-01)
#define TRAINER_PIC_DR_ACOLYTE_M          164   // Sword Cult acolyte, male (user 2026-12-01)
#define TRAINER_PIC_DR_BEADS_M            165   // Beads Cult cultist, male (user 2026-12-01)
#define TRAINER_PIC_DR_BEADS_F            166   // Beads Cult cultist, female (user 2026-12-01)
#define TRAINER_PIC_DR_BEADS_CARDINAL     167   // Beads Cult Cardinal, a woman (user 2026-12-08; MonoMyth's Bug Punk reworked, flaps A)
#define TRAINER_PIC_DR_KNIGHT             168   // Knight: the gold tabard (Cormorian knights (user 2026-12-21; Gaia Elder Knights recoloured, tools/art/knights))
#define TRAINER_PIC_DR_SQUIRE_F           169   // Squire, female: the lilac-purple tabard (Cormorian knights (user 2026-12-21; Gaia Elder Knights recoloured, tools/art/knights))
#define TRAINER_PIC_DR_SQUIRE_M           170   // Squire, male: the deep plum tabard (Cormorian knights (user 2026-12-21; Gaia Elder Knights recoloured, tools/art/knights))
#define TRAINER_PIC_DR_CLEO               171   // Cleo Zedras (user 2026-12-22; MonoMyth timeskip Willow made into Cleo, tools/art/cleo)
#define TRAINER_PIC_COUNT                 172

// The player back pics are assumed to alternate according to the gender values (MALE/FEMALE)
#define TRAINER_BACK_PIC_BRENDAN                0
#define TRAINER_BACK_PIC_MAY                    1

//custom characters
#define TRAINER_BACK_PIC_MUNUCU                  2
#define TRAINER_BACK_PIC_SHUBUBU                 3
#define TRAINER_BACK_PIC_GUBUKING                4

//Back to normal
#define TRAINER_BACK_PIC_RED                    5
#define TRAINER_BACK_PIC_LEAF                   6
#define TRAINER_BACK_PIC_RUBY_SAPPHIRE_BRENDAN  7
#define TRAINER_BACK_PIC_RUBY_SAPPHIRE_MAY      8
#define TRAINER_BACK_PIC_WALLY                  9
#define TRAINER_BACK_PIC_GABRIELLE              10
#define TRAINER_BACK_PIC_STEVEN                 11
#define TRAINER_BACK_PIC_OSRID                  12
#define TRAINER_BACK_PIC_EDEN                   13   // Dreamstone Ruination: Eden beside the player (the slip's double; user's sprite recoloured, tools/art/eden_back)
#define TRAINER_BACK_PIC_DR_CLEO                14   // Cleo Zedras (user 2026-12-22; MonoMyth timeskip Willow made into Cleo, tools/art/cleo): beside the player in partner battles


#define FACILITY_CLASS_HIKER                 0x0
#define FACILITY_CLASS_AQUA_GRUNT_M          0x1
#define FACILITY_CLASS_PKMN_BREEDER_F        0x2
#define FACILITY_CLASS_COOLTRAINER_M         0x3
#define FACILITY_CLASS_BIRD_KEEPER           0x4
#define FACILITY_CLASS_COLLECTOR             0x5
#define FACILITY_CLASS_AQUA_GRUNT_F          0x6
#define FACILITY_CLASS_SWIMMER_M             0x7
#define FACILITY_CLASS_MAGMA_GRUNT_M         0x8
#define FACILITY_CLASS_EXPERT_M              0x9
#define FACILITY_CLASS_BLACK_BELT            0xa
#define FACILITY_CLASS_AQUA_LEADER_ARCHIE    0xb
#define FACILITY_CLASS_HEX_MANIAC            0xc
#define FACILITY_CLASS_AROMA_LADY            0xd
#define FACILITY_CLASS_RUIN_MANIAC           0xe
#define FACILITY_CLASS_INTERVIEWER           0xf
#define FACILITY_CLASS_TUBER_F               0x10
#define FACILITY_CLASS_TUBER_M               0x11
#define FACILITY_CLASS_COOLTRAINER_F         0x12
#define FACILITY_CLASS_LADY                  0x13
#define FACILITY_CLASS_BEAUTY                0x14
#define FACILITY_CLASS_RICH_BOY              0x15
#define FACILITY_CLASS_EXPERT_F              0x16
#define FACILITY_CLASS_POKEMANIAC            0x17
#define FACILITY_CLASS_MAGMA_GRUNT_F         0x18
#define FACILITY_CLASS_GUITARIST             0x19
#define FACILITY_CLASS_KINDLER               0x1a
#define FACILITY_CLASS_CAMPER                0x1b
#define FACILITY_CLASS_PICNICKER             0x1c
#define FACILITY_CLASS_BUG_MANIAC            0x1d
#define FACILITY_CLASS_PSYCHIC_M             0x1e
#define FACILITY_CLASS_PSYCHIC_F             0x1f
#define FACILITY_CLASS_GENTLEMAN             0x20
#define FACILITY_CLASS_ELITE_FOUR_SIDNEY     0x21
#define FACILITY_CLASS_ELITE_FOUR_PHOEBE     0x22
#define FACILITY_CLASS_LEADER_ROXANNE        0x23
#define FACILITY_CLASS_LEADER_BRAWLY         0x24
#define FACILITY_CLASS_LEADER_TATE_AND_LIZA  0x25
#define FACILITY_CLASS_SCHOOL_KID_M          0x26
#define FACILITY_CLASS_SCHOOL_KID_F          0x27
#define FACILITY_CLASS_SR_AND_JR             0x28
#define FACILITY_CLASS_POKEFAN_M             0x29
#define FACILITY_CLASS_POKEFAN_F             0x2a
#define FACILITY_CLASS_YOUNGSTER             0x2b
#define FACILITY_CLASS_CHAMPION_WALLACE      0x2c
#define FACILITY_CLASS_FISHERMAN             0x2d
#define FACILITY_CLASS_CYCLING_TRIATHLETE_M  0x2e
#define FACILITY_CLASS_CYCLING_TRIATHLETE_F  0x2f
#define FACILITY_CLASS_RUNNING_TRIATHLETE_M  0x30
#define FACILITY_CLASS_RUNNING_TRIATHLETE_F  0x31
#define FACILITY_CLASS_SWIMMING_TRIATHLETE_M 0x32
#define FACILITY_CLASS_SWIMMING_TRIATHLETE_F 0x33
#define FACILITY_CLASS_DRAGON_TAMER          0x34
#define FACILITY_CLASS_NINJA_BOY             0x35
#define FACILITY_CLASS_BATTLE_GIRL           0x36
#define FACILITY_CLASS_PARASOL_LADY          0x37
#define FACILITY_CLASS_SWIMMER_F             0x38
#define FACILITY_CLASS_TWINS                 0x39
#define FACILITY_CLASS_SAILOR                0x3a
#define FACILITY_CLASS_WALLY                 0x3b
#define FACILITY_CLASS_BRENDAN               0x3c
#define FACILITY_CLASS_BRENDAN_2             0x3d
#define FACILITY_CLASS_BRENDAN_3             0x3e
#define FACILITY_CLASS_MAY                   0x3f
#define FACILITY_CLASS_MAY_2                 0x40
#define FACILITY_CLASS_MAY_3                 0x41
#define FACILITY_CLASS_PKMN_BREEDER_M        0x42
#define FACILITY_CLASS_BUG_CATCHER           0x43
#define FACILITY_CLASS_PKMN_RANGER_M         0x44
#define FACILITY_CLASS_PKMN_RANGER_F         0x45
#define FACILITY_CLASS_MAGMA_LEADER_MAXIE    0x46
#define FACILITY_CLASS_LASS                  0x47
#define FACILITY_CLASS_YOUNG_COUPLE          0x48
#define FACILITY_CLASS_OLD_COUPLE            0x49
#define FACILITY_CLASS_SIS_AND_BRO           0x4a
#define FACILITY_CLASS_STEVEN                0x4b
#define FACILITY_CLASS_SALON_MAIDEN_ANABEL   0x4c
#define FACILITY_CLASS_DOME_ACE_TUCKER       0x4d
#define FACILITY_CLASS_RED                   0x4e
#define FACILITY_CLASS_LEAF                  0x4f
#define FACILITY_CLASS_RS_BRENDAN            0x50
#define FACILITY_CLASS_RS_MAY                0x51

//MY CUSTOM FACILITY CLASSES (I AM GOING TO USE THESE)
#define FACILITY_CLASS_MUNUCU                0x52
#define FACILITY_CLASS_SHUBUBU               0x53
#define FACILITY_CLASS_GUBUKING              0x54

#define FACILITY_CLASSES_COUNT               0x55

#define RS_FACILITY_CLASS_AQUA_LEADER_ARCHIE    0x0
#define RS_FACILITY_CLASS_AQUA_GRUNT_M          0x1
#define RS_FACILITY_CLASS_AQUA_GRUNT_F          0x2
#define RS_FACILITY_CLASS_AROMA_LADY            0x3
#define RS_FACILITY_CLASS_RUIN_MANIAC           0x4
#define RS_FACILITY_CLASS_INTERVIEWER           0x5
#define RS_FACILITY_CLASS_TUBER_F               0x6
#define RS_FACILITY_CLASS_TUBER_M               0x7
#define RS_FACILITY_CLASS_COOLTRAINER_M         0x8
#define RS_FACILITY_CLASS_COOLTRAINER_F         0x9
#define RS_FACILITY_CLASS_HEX_MANIAC            0xA
#define RS_FACILITY_CLASS_LADY                  0xB
#define RS_FACILITY_CLASS_BEAUTY                0xC
#define RS_FACILITY_CLASS_RICH_BOY              0xD
#define RS_FACILITY_CLASS_POKEMANIAC            0xE
#define RS_FACILITY_CLASS_SWIMMER_M             0xF
#define RS_FACILITY_CLASS_BLACK_BELT            0x10
#define RS_FACILITY_CLASS_GUITARIST             0x11
#define RS_FACILITY_CLASS_KINDLER               0x12
#define RS_FACILITY_CLASS_CAMPER                0x13
#define RS_FACILITY_CLASS_BUG_MANIAC            0x14
#define RS_FACILITY_CLASS_PSYCHIC_M             0x15
#define RS_FACILITY_CLASS_PSYCHIC_F             0x16
#define RS_FACILITY_CLASS_GENTLEMAN             0x17
#define RS_FACILITY_CLASS_ELITE_FOUR_M          0x18
#define RS_FACILITY_CLASS_ELITE_FOUR_F          0x19
#define RS_FACILITY_CLASS_LEADER_F              0x1A
#define RS_FACILITY_CLASS_LEADER_M              0x1B
#define RS_FACILITY_CLASS_LEADER_MF             0x1C
#define RS_FACILITY_CLASS_SCHOOL_KID_M          0x1D
#define RS_FACILITY_CLASS_SCHOOL_KID_F          0x1E
#define RS_FACILITY_CLASS_SR_AND_JR             0x1F
#define RS_FACILITY_CLASS_POKEFAN_M             0x20
#define RS_FACILITY_CLASS_POKEFAN_F             0x21
#define RS_FACILITY_CLASS_EXPERT_M              0x22
#define RS_FACILITY_CLASS_EXPERT_F              0x23
#define RS_FACILITY_CLASS_YOUNGSTER             0x24
#define RS_FACILITY_CLASS_CHAMPION              0x25
#define RS_FACILITY_CLASS_FISHERMAN             0x26
#define RS_FACILITY_CLASS_CYCLING_TRIATHLETE_M  0x27
#define RS_FACILITY_CLASS_CYCLING_TRIATHLETE_F  0x28
#define RS_FACILITY_CLASS_RUNNING_TRIATHLETE_M  0x29
#define RS_FACILITY_CLASS_RUNNING_TRIATHLETE_F  0x2A
#define RS_FACILITY_CLASS_SWIMMING_TRIATHLETE_M 0x2B
#define RS_FACILITY_CLASS_SWIMMING_TRIATHLETE_F 0x2C
#define RS_FACILITY_CLASS_DRAGON_TAMER          0x2D
#define RS_FACILITY_CLASS_BIRD_KEEPER           0x2E
#define RS_FACILITY_CLASS_NINJA_BOY             0x2F
#define RS_FACILITY_CLASS_BATTLE_GIRL           0x30
#define RS_FACILITY_CLASS_PARASOL_LADY          0x31
#define RS_FACILITY_CLASS_SWIMMER_F             0x32
#define RS_FACILITY_CLASS_PICNICKER             0x33
#define RS_FACILITY_CLASS_TWINS                 0x34
#define RS_FACILITY_CLASS_SAILOR                0x35
#define RS_FACILITY_CLASS_BOARDER_1             0x36
#define RS_FACILITY_CLASS_BOARDER_2             0x37
#define RS_FACILITY_CLASS_COLLECTOR             0x38
#define RS_FACILITY_CLASS_WALLY                 0x39
#define RS_FACILITY_CLASS_BRENDAN_1             0x3A
#define RS_FACILITY_CLASS_BRENDAN_2             0x3B
#define RS_FACILITY_CLASS_BRENDAN_3             0x3C
#define RS_FACILITY_CLASS_MAY_1                 0x3D
#define RS_FACILITY_CLASS_MAY_2                 0x3E
#define RS_FACILITY_CLASS_MAY_3                 0x3F
#define RS_FACILITY_CLASS_PKMN_BREEDER_M        0x40
#define RS_FACILITY_CLASS_PKMN_BREEDER_F        0x41
#define RS_FACILITY_CLASS_PKMN_RANGER_M         0x42
#define RS_FACILITY_CLASS_PKMN_RANGER_F         0x43
#define RS_FACILITY_CLASS_MAGMA_LEADER          0x44
#define RS_FACILITY_CLASS_MAGMA_GRUNT_M         0x45
#define RS_FACILITY_CLASS_MAGMA_GRUNT_F         0x46
#define RS_FACILITY_CLASS_LASS                  0x47
#define RS_FACILITY_CLASS_BUG_CATCHER           0x48
#define RS_FACILITY_CLASS_HIKER                 0x49
#define RS_FACILITY_CLASS_YOUNG_COUPLE          0x4A
#define RS_FACILITY_CLASS_OLD_COUPLE            0x4B
#define RS_FACILITY_CLASS_SIS_AND_BRO           0x4C

#define RS_FACILITY_CLASSES_COUNT               0x4D

#define TRAINER_CLASS_PKMN_TRAINER_1 0x0  // Unused
#define TRAINER_CLASS_PKMN_TRAINER_2 0x1  // Unused
#define TRAINER_CLASS_HIKER          0x2
#define TRAINER_CLASS_TEAM_AQUA      0x3
#define TRAINER_CLASS_PKMN_BREEDER   0x4
#define TRAINER_CLASS_COOLTRAINER    0x5
#define TRAINER_CLASS_BIRD_KEEPER    0x6
#define TRAINER_CLASS_COLLECTOR      0x7
#define TRAINER_CLASS_SWIMMER_M      0x8
#define TRAINER_CLASS_TEAM_MAGMA     0x9
#define TRAINER_CLASS_EXPERT         0xa
#define TRAINER_CLASS_AQUA_ADMIN     0xb
#define TRAINER_CLASS_BLACK_BELT     0xc
#define TRAINER_CLASS_AQUA_LEADER    0xd
#define TRAINER_CLASS_HEX_MANIAC     0xe
#define TRAINER_CLASS_AROMA_LADY     0xf
#define TRAINER_CLASS_RUIN_MANIAC    0x10
#define TRAINER_CLASS_INTERVIEWER    0x11
#define TRAINER_CLASS_TUBER_F        0x12
#define TRAINER_CLASS_TUBER_M        0x13
#define TRAINER_CLASS_LADY           0x14
#define TRAINER_CLASS_BEAUTY         0x15
#define TRAINER_CLASS_RICH_BOY       0x16
#define TRAINER_CLASS_POKEMANIAC     0x17
#define TRAINER_CLASS_GUITARIST      0x18
#define TRAINER_CLASS_KINDLER        0x19
#define TRAINER_CLASS_CAMPER         0x1a
#define TRAINER_CLASS_PICNICKER      0x1b
#define TRAINER_CLASS_BUG_MANIAC     0x1c
#define TRAINER_CLASS_PSYCHIC        0x1d
#define TRAINER_CLASS_GENTLEMAN      0x1e
#define TRAINER_CLASS_ELITE_FOUR     0x1f
#define TRAINER_CLASS_LEADER         0x20
#define TRAINER_CLASS_SCHOOL_KID     0x21
#define TRAINER_CLASS_SR_AND_JR      0x22
#define TRAINER_CLASS_WINSTRATE      0x23
#define TRAINER_CLASS_POKEFAN        0x24
#define TRAINER_CLASS_YOUNGSTER      0x25
#define TRAINER_CLASS_CHAMPION       0x26
#define TRAINER_CLASS_FISHERMAN      0x27
#define TRAINER_CLASS_TRIATHLETE     0x28
#define TRAINER_CLASS_DRAGON_TAMER   0x29
#define TRAINER_CLASS_NINJA_BOY      0x2a
#define TRAINER_CLASS_BATTLE_GIRL    0x2b
#define TRAINER_CLASS_PARASOL_LADY   0x2c
#define TRAINER_CLASS_SWIMMER_F      0x2d
#define TRAINER_CLASS_TWINS          0x2e
#define TRAINER_CLASS_SAILOR         0x2f
#define TRAINER_CLASS_COOLTRAINER_2  0x30 // Used for only one trainer.
#define TRAINER_CLASS_MAGMA_ADMIN    0x31
#define TRAINER_CLASS_RIVAL          0x32
#define TRAINER_CLASS_BUG_CATCHER    0x33
#define TRAINER_CLASS_PKMN_RANGER    0x34
#define TRAINER_CLASS_MAGMA_LEADER   0x35
#define TRAINER_CLASS_LASS           0x36
#define TRAINER_CLASS_YOUNG_COUPLE   0x37
#define TRAINER_CLASS_OLD_COUPLE     0x38
#define TRAINER_CLASS_SIS_AND_BRO    0x39
#define TRAINER_CLASS_SALON_MAIDEN   0x3a
#define TRAINER_CLASS_DOME_ACE       0x3b
#define TRAINER_CLASS_PALACE_MAVEN   0x3c
#define TRAINER_CLASS_ARENA_TYCOON   0x3d
#define TRAINER_CLASS_FACTORY_HEAD   0x3e
#define TRAINER_CLASS_PIKE_QUEEN     0x3f
#define TRAINER_CLASS_PYRAMID_KING   0x40
#define TRAINER_CLASS_RS_PROTAG      0x41
#define TRAINER_CLASS_ACE_ROOKIE     0x42
#define TRAINER_CLASS_TEAM_SOMBER    0x43
#define TRAINER_CLASS_SOMBER_ADMIN   0x44
#define TRAINER_CLASS_CADET          0x45
#define TRAINER_CLASS_BURGLAR        0x46
#define TRAINER_CLASS_BUILDER        0x47
#define TRAINER_CLASS_EMPLOYEE       0x48
#define TRAINER_CLASS_BUG_CATCHER_F  0x49
#define TRAINER_CLASS_ELECTRICIAN    0x50
#define TRAINER_CLASS_MODEL          0x51
#define TRAINER_CLASS_SKIIER         0x52
#define TRAINER_CLASS_KIMONO_GIRL    0x53
#define TRAINER_CLASS_BACKPACKER     0x54
#define TRAINER_CLASS_FIREFIGHTER    0x55
#define TRAINER_CLASS_FAIRY_LADY     0x56
#define TRAINER_CLASS_COOL_GIRL      0x57
#define TRAINER_CLASS_WAITRESS       0x58
#define TRAINER_CLASS_COOL_GUY       0x59
#define TRAINER_CLASS_ARTIST         0x60
#define TRAINER_CLASS_RUE            0x61

//championship trainers
#define TRAINER_CLASS_KOHLA_FINAL    0x62
#define TRAINER_CLASS_CONTENDER      0x63
// --- Dreamstone Ruination Chapter 1 cast ---
#define TRAINER_CLASS_OSRID            0x64
#define TRAINER_CLASS_CADMUS           0x65
#define TRAINER_CLASS_EDEN             0x66
#define TRAINER_CLASS_GLAIVE           0x67
#define TRAINER_CLASS_HARBINGER        0x68
#define TRAINER_CLASS_KIMARIS          0x69
#define TRAINER_CLASS_AMBROSE          0x6A
#define TRAINER_CLASS_TEMPLAR          0x6B
#define TRAINER_CLASS_BRIGAND          0x6C
// DR_CAST begin [defineTRAINER_CLASS_BRIGAND]
#define TRAINER_CLASS_REVENANT        0x6D
#define TRAINER_CLASS_ADVENTURER      0x6E
#define TRAINER_CLASS_FISHER          0x6F
#define TRAINER_CLASS_CORSAIR         0x70
#define TRAINER_CLASS_MARINER         0x71
#define TRAINER_CLASS_WOODSMAN        0x72
#define TRAINER_CLASS_MERCHANT        0x73
#define TRAINER_CLASS_GOON            0x74
#define TRAINER_CLASS_BANDIT          0x75
#define TRAINER_CLASS_MARAUDER        0x76
#define TRAINER_CLASS_SCHOLAR         0x77
#define TRAINER_CLASS_WITCH           0x78
#define TRAINER_CLASS_MINSTREL        0x79
#define TRAINER_CLASS_ROYAL_OFFICER   0x7A
// DR_CAST end [defineTRAINER_CLASS_BRIGAND]
#define TRAINER_CLASS_ROBBER          0x7B   // Burglar Fenwick (user 2026-11-27)
#define TRAINER_CLASS_SERVITOR        0x7C   // the Necropolis Trial: the twins Lugh and Felix (user 2026-11-29)
#define TRAINER_CLASS_NECROMANCER     0x7D   // the Necropolis Trial: Dale and Gram Langerin (user 2026-11-29)
#define TRAINER_CLASS_ACOLYTE         0x7E   // the Sword Cult's rank and file, Mt. Mirroh (user 2026-12-01)
#define TRAINER_CLASS_CARDINAL        0x7F   // a masked Cardinal of the Sword Cult: Urbanus, Mt. Mirroh's summit (user 2026-12-01)
#define TRAINER_CLASS_BEADS_CARDINAL  0x80   // a Cardinal of the Beads Cult, a woman (user 2026-12-08)
#define TRAINER_CLASS_SQUIRE            0x81   // the knighthood's lowest rank: most city guards (user 2026-12-21)
#define TRAINER_CLASS_KNIGHT            0x82   // the knighthood, below Royal Officer (user 2026-12-21)
#define TRAINER_CLASS_GRAND_MASTER      0x83   // the knighthood's highest rank: the villain who serves Moray, later Cleo (user 2026-12-21)

#define TRAINER_CLASS_COUNT          0x84

#define TRAINER_ENCOUNTER_MUSIC_MALE         0 // standard male encounter music
#define TRAINER_ENCOUNTER_MUSIC_FEMALE       1 // standard female encounter music
#define TRAINER_ENCOUNTER_MUSIC_GIRL         2 // used for male Tubers and Young Couples too
#define TRAINER_ENCOUNTER_MUSIC_SUSPICIOUS   3
#define TRAINER_ENCOUNTER_MUSIC_INTENSE      4
#define TRAINER_ENCOUNTER_MUSIC_COOL         5
#define TRAINER_ENCOUNTER_MUSIC_AQUA         6
#define TRAINER_ENCOUNTER_MUSIC_MAGMA        7
#define TRAINER_ENCOUNTER_MUSIC_SWIMMER      8
#define TRAINER_ENCOUNTER_MUSIC_TWINS        9 // used for other trainer classes too
#define TRAINER_ENCOUNTER_MUSIC_ELITE_FOUR  10
#define TRAINER_ENCOUNTER_MUSIC_HIKER       11 // used for other trainer classes too
#define TRAINER_ENCOUNTER_MUSIC_INTERVIEWER 12
#define TRAINER_ENCOUNTER_MUSIC_RICH        13 // Rich Boys and Gentlemen
#define TRAINER_ENCOUNTER_MUSIC_KOHLA       14
#define TRAINER_ENCOUNTER_MUSIC_FINAL       15
#define TRAINER_ENCOUNTER_MUSIC_SWORD_CULT  16 // Dreamstone Ruination: the Sword Cult spots you (user 2026-12-09)
#define TRAINER_ENCOUNTER_MUSIC_BEADS_CULT  17 // Dreamstone Ruination: the Beads Cult spots you (user 2026-12-09)

#define F_TRAINER_FEMALE (1 << 7)

// Trainer party defines
#define TRAINER_MON_MALE          1
#define TRAINER_MON_FEMALE        2
#define TRAINER_MON_RANDOM_GENDER 3

#endif  // GUARD_TRAINERS_H
