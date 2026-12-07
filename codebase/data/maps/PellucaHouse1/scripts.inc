PellucaHouse1_MapScripts::
	.byte 0


DR_H1_Organist::
# 11 "data/maps/PellucaHouse1/scripts.pory"
	lock
# 12 "data/maps/PellucaHouse1/scripts.pory"
	faceplayer
# 13 "data/maps/PellucaHouse1/scripts.pory"
	goto_if_set FLAG_DR_VERSE_RECALLED, DR_H1_Organist_2
# 23 "data/maps/PellucaHouse1/scripts.pory"
	msgbox DR_H1_Organist_Text_2
# 24 "data/maps/PellucaHouse1/scripts.pory"
	startquest QUEST_THE_LOST_VERSE
# 25 "data/maps/PellucaHouse1/scripts.pory"
	release
	end

DR_H1_Organist_2:
# 14 "data/maps/PellucaHouse1/scripts.pory"
	questmenu QUEST_MENU_CHECK_COMPLETE, QUEST_THE_LOST_VERSE
# 15 "data/maps/PellucaHouse1/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq DR_H1_Organist_5
# 18 "data/maps/PellucaHouse1/scripts.pory"
	msgbox DR_H1_Organist_Text_1
DR_H1_Organist_4:
# 20 "data/maps/PellucaHouse1/scripts.pory"
	release
	end

DR_H1_Organist_5:
# 16 "data/maps/PellucaHouse1/scripts.pory"
	msgbox DR_H1_Organist_Text_0
	goto DR_H1_Organist_4


DR_H1_Granddaughter::
# 30 "data/maps/PellucaHouse1/scripts.pory"
	lock
# 31 "data/maps/PellucaHouse1/scripts.pory"
	faceplayer
# 32 "data/maps/PellucaHouse1/scripts.pory"
	msgbox DR_H1_Granddaughter_Text_0
# 33 "data/maps/PellucaHouse1/scripts.pory"
	release
	end


DR_H1_Kricketune::
# 38 "data/maps/PellucaHouse1/scripts.pory"
	lock
# 39 "data/maps/PellucaHouse1/scripts.pory"
	faceplayer
# 40 "data/maps/PellucaHouse1/scripts.pory"
	playmoncry SPECIES_KRICKETUNE, CRY_MODE_NORMAL
# 41 "data/maps/PellucaHouse1/scripts.pory"
	msgbox DR_H1_Kricketune_Text_0
# 42 "data/maps/PellucaHouse1/scripts.pory"
	waitmoncry
# 43 "data/maps/PellucaHouse1/scripts.pory"
	release
	end


DR_H1_Organ::
# 49 "data/maps/PellucaHouse1/scripts.pory"
	lockall
# 50 "data/maps/PellucaHouse1/scripts.pory"
	goto_if_set FLAG_DR_VERSE_RECALLED, DR_H1_Organ_2
# 55 "data/maps/PellucaHouse1/scripts.pory"
	msgbox DR_H1_Organ_Text_1, MSGBOX_YESNO
# 56 "data/maps/PellucaHouse1/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq DR_H1_Organ_5
# 60 "data/maps/PellucaHouse1/scripts.pory"
	startquest QUEST_THE_LOST_VERSE
# 61 "data/maps/PellucaHouse1/scripts.pory"
	setvar VAR_TEMP_3, 0
# 62 "data/maps/PellucaHouse1/scripts.pory"
	setvar VAR_TEMP_4, 0
# 63 "data/maps/PellucaHouse1/scripts.pory"
	message DR_H1_Organ_Text_2
# 64 "data/maps/PellucaHouse1/scripts.pory"
	waitmessage
DR_H1_Organ_8:
# 65 "data/maps/PellucaHouse1/scripts.pory"
	compare VAR_TEMP_3, 6
	goto_if_lt DR_H1_Organ_9
# 121 "data/maps/PellucaHouse1/scripts.pory"
	closemessage
# 122 "data/maps/PellucaHouse1/scripts.pory"
	compare VAR_TEMP_4, 0
	goto_if_ne DR_H1_Organ_12
# 127 "data/maps/PellucaHouse1/scripts.pory"
	delay 30
# 128 "data/maps/PellucaHouse1/scripts.pory"
	setflag FLAG_DR_VERSE_RECALLED
# 129 "data/maps/PellucaHouse1/scripts.pory"
	completesubquest QUEST_THE_LOST_VERSE, VERSE_STEP_PLAY
# 130 "data/maps/PellucaHouse1/scripts.pory"
	msgbox DR_H1_Organ_Text_13
# 131 "data/maps/PellucaHouse1/scripts.pory"
	releaseall
	end

DR_H1_Organ_2:
# 51 "data/maps/PellucaHouse1/scripts.pory"
	msgbox DR_H1_Organ_Text_0
# 52 "data/maps/PellucaHouse1/scripts.pory"
	releaseall
	end

DR_H1_Organ_5:
# 57 "data/maps/PellucaHouse1/scripts.pory"
	releaseall
	end

DR_H1_Organ_9:
# 66 "data/maps/PellucaHouse1/scripts.pory"
	dynmultipush DR_H1_Organ_Text_3, 0
# 67 "data/maps/PellucaHouse1/scripts.pory"
	dynmultipush DR_H1_Organ_Text_4, 1
# 68 "data/maps/PellucaHouse1/scripts.pory"
	dynmultipush DR_H1_Organ_Text_5, 2
# 69 "data/maps/PellucaHouse1/scripts.pory"
	dynmultipush DR_H1_Organ_Text_6, 3
# 70 "data/maps/PellucaHouse1/scripts.pory"
	dynmultipush DR_H1_Organ_Text_7, 4
# 71 "data/maps/PellucaHouse1/scripts.pory"
	dynmultipush DR_H1_Organ_Text_8, 5
# 72 "data/maps/PellucaHouse1/scripts.pory"
	dynmultipush DR_H1_Organ_Text_9, 6
# 73 "data/maps/PellucaHouse1/scripts.pory"
	dynmultipush DR_H1_Organ_Text_10, 7
# 74 "data/maps/PellucaHouse1/scripts.pory"
	dynmultistack 0, 0, FALSE, 5, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 75 "data/maps/PellucaHouse1/scripts.pory"
	compare VAR_RESULT, 7
	goto_if_gt DR_H1_Organ_15
# 81 "data/maps/PellucaHouse1/scripts.pory"
	copyvar VAR_TEMP_5, VAR_RESULT
# 82 "data/maps/PellucaHouse1/scripts.pory"
	switch VAR_TEMP_5
# 83 "data/maps/PellucaHouse1/scripts.pory"
	case 0, DR_H1_Organ_19
# 84 "data/maps/PellucaHouse1/scripts.pory"
	case 1, DR_H1_Organ_20
# 85 "data/maps/PellucaHouse1/scripts.pory"
	case 2, DR_H1_Organ_21
# 86 "data/maps/PellucaHouse1/scripts.pory"
	case 3, DR_H1_Organ_22
# 87 "data/maps/PellucaHouse1/scripts.pory"
	case 4, DR_H1_Organ_23
# 88 "data/maps/PellucaHouse1/scripts.pory"
	case 5, DR_H1_Organ_24
# 89 "data/maps/PellucaHouse1/scripts.pory"
	case 6, DR_H1_Organ_25
# 90 "data/maps/PellucaHouse1/scripts.pory"
	case 7, DR_H1_Organ_26
DR_H1_Organ_17:
# 92 "data/maps/PellucaHouse1/scripts.pory"
	waitse
# 93 "data/maps/PellucaHouse1/scripts.pory"
	switch VAR_TEMP_3
# 94 "data/maps/PellucaHouse1/scripts.pory"
	case 0, DR_H1_Organ_29
# 98 "data/maps/PellucaHouse1/scripts.pory"
	case 1, DR_H1_Organ_30
# 102 "data/maps/PellucaHouse1/scripts.pory"
	case 2, DR_H1_Organ_31
# 106 "data/maps/PellucaHouse1/scripts.pory"
	case 3, DR_H1_Organ_32
# 110 "data/maps/PellucaHouse1/scripts.pory"
	case 4, DR_H1_Organ_33
# 114 "data/maps/PellucaHouse1/scripts.pory"
	case 5, DR_H1_Organ_34
DR_H1_Organ_27:
# 119 "data/maps/PellucaHouse1/scripts.pory"
	addvar VAR_TEMP_3, 1
	goto DR_H1_Organ_8

DR_H1_Organ_12:
# 123 "data/maps/PellucaHouse1/scripts.pory"
	msgbox DR_H1_Organ_Text_12
# 124 "data/maps/PellucaHouse1/scripts.pory"
	releaseall
	end

DR_H1_Organ_15:
# 76 "data/maps/PellucaHouse1/scripts.pory"
	closemessage
# 77 "data/maps/PellucaHouse1/scripts.pory"
	msgbox DR_H1_Organ_Text_11
# 78 "data/maps/PellucaHouse1/scripts.pory"
	releaseall
	end

DR_H1_Organ_19:
# 83 "data/maps/PellucaHouse1/scripts.pory"
	playse SE_NOTE_C
	goto DR_H1_Organ_17

DR_H1_Organ_20:
# 84 "data/maps/PellucaHouse1/scripts.pory"
	playse SE_NOTE_D
	goto DR_H1_Organ_17

DR_H1_Organ_21:
# 85 "data/maps/PellucaHouse1/scripts.pory"
	playse SE_NOTE_E
	goto DR_H1_Organ_17

DR_H1_Organ_22:
# 86 "data/maps/PellucaHouse1/scripts.pory"
	playse SE_NOTE_F
	goto DR_H1_Organ_17

DR_H1_Organ_23:
# 87 "data/maps/PellucaHouse1/scripts.pory"
	playse SE_NOTE_G
	goto DR_H1_Organ_17

DR_H1_Organ_24:
# 88 "data/maps/PellucaHouse1/scripts.pory"
	playse SE_NOTE_A
	goto DR_H1_Organ_17

DR_H1_Organ_25:
# 89 "data/maps/PellucaHouse1/scripts.pory"
	playse SE_NOTE_B
	goto DR_H1_Organ_17

DR_H1_Organ_26:
# 90 "data/maps/PellucaHouse1/scripts.pory"
	playse SE_NOTE_C_HIGH
	goto DR_H1_Organ_17

DR_H1_Organ_29:
# 95 "data/maps/PellucaHouse1/scripts.pory"
	compare VAR_TEMP_5, 2
	goto_if_ne DR_H1_Organ_35
	goto DR_H1_Organ_27

DR_H1_Organ_30:
# 99 "data/maps/PellucaHouse1/scripts.pory"
	compare VAR_TEMP_5, 4
	goto_if_ne DR_H1_Organ_37
	goto DR_H1_Organ_27

DR_H1_Organ_31:
# 103 "data/maps/PellucaHouse1/scripts.pory"
	compare VAR_TEMP_5, 5
	goto_if_ne DR_H1_Organ_39
	goto DR_H1_Organ_27

DR_H1_Organ_32:
# 107 "data/maps/PellucaHouse1/scripts.pory"
	compare VAR_TEMP_5, 4
	goto_if_ne DR_H1_Organ_41
	goto DR_H1_Organ_27

DR_H1_Organ_33:
# 111 "data/maps/PellucaHouse1/scripts.pory"
	compare VAR_TEMP_5, 2
	goto_if_ne DR_H1_Organ_43
	goto DR_H1_Organ_27

DR_H1_Organ_34:
# 115 "data/maps/PellucaHouse1/scripts.pory"
	compare VAR_TEMP_5, 1
	goto_if_ne DR_H1_Organ_45
	goto DR_H1_Organ_27

DR_H1_Organ_35:
# 96 "data/maps/PellucaHouse1/scripts.pory"
	setvar VAR_TEMP_4, 1
	goto DR_H1_Organ_27

DR_H1_Organ_37:
# 100 "data/maps/PellucaHouse1/scripts.pory"
	setvar VAR_TEMP_4, 1
	goto DR_H1_Organ_27

DR_H1_Organ_39:
# 104 "data/maps/PellucaHouse1/scripts.pory"
	setvar VAR_TEMP_4, 1
	goto DR_H1_Organ_27

DR_H1_Organ_41:
# 108 "data/maps/PellucaHouse1/scripts.pory"
	setvar VAR_TEMP_4, 1
	goto DR_H1_Organ_27

DR_H1_Organ_43:
# 112 "data/maps/PellucaHouse1/scripts.pory"
	setvar VAR_TEMP_4, 1
	goto DR_H1_Organ_27

DR_H1_Organ_45:
# 116 "data/maps/PellucaHouse1/scripts.pory"
	setvar VAR_TEMP_4, 1
	goto DR_H1_Organ_27


DR_H1_Organist_Text_0:
# 16 "data/maps/PellucaHouse1/scripts.pory"
	.string "I heard him sing it in the square this\n"
	.string "morning, every verse of it. I wept like a\l"
	.string "child.$"

DR_H1_Organist_Text_1:
# 18 "data/maps/PellucaHouse1/scripts.pory"
	.string "Go on, now. The minstrel's waited a long\n"
	.string "time for those words.$"

DR_H1_Organist_Text_2:
# 23 "data/maps/PellucaHouse1/scripts.pory"
	.string "I played the organ at Pelluca's church\n"
	.string "for forty winters, till my hands turned\l"
	.string "to roots. There's a hymn in that book\l"
	.string "older than the Empire, so they say. I\l"
	.string "can't read the notes any more. Would\l"
	.string "you play them for me?$"

DR_H1_Granddaughter_Text_0:
# 32 "data/maps/PellucaHouse1/scripts.pory"
	.string "Grandpa hums when he thinks nobody's\n"
	.string "listening. It's always the same tune,\l"
	.string "and he never gets past the first bit.$"

DR_H1_Kricketune_Text_0:
# 41 "data/maps/PellucaHouse1/scripts.pory"
	.string "Kricketune scrapes out a tune of its\n"
	.string "own, a little off the organ's key.$"

DR_H1_Organ_Text_0:
# 51 "data/maps/PellucaHouse1/scripts.pory"
	.string "The hymn's last note still seems to hang\n"
	.string "in the air.$"

DR_H1_Organ_Text_1:
# 55 "data/maps/PellucaHouse1/scripts.pory"
	.string "The hymnbook lies open at its oldest\n"
	.string "page, the ink gone brown. Will you play\l"
	.string "the old tune?$"

DR_H1_Organ_Text_2:
# 63 "data/maps/PellucaHouse1/scripts.pory"
	.string "The notes read: E, G, A, G, E, D.$"

DR_H1_Organ_Text_3:
# 66 "data/maps/PellucaHouse1/scripts.pory"
	.string "C$"

DR_H1_Organ_Text_4:
# 67 "data/maps/PellucaHouse1/scripts.pory"
	.string "D$"

DR_H1_Organ_Text_5:
# 68 "data/maps/PellucaHouse1/scripts.pory"
	.string "E$"

DR_H1_Organ_Text_6:
# 69 "data/maps/PellucaHouse1/scripts.pory"
	.string "F$"

DR_H1_Organ_Text_7:
# 70 "data/maps/PellucaHouse1/scripts.pory"
	.string "G$"

DR_H1_Organ_Text_8:
# 71 "data/maps/PellucaHouse1/scripts.pory"
	.string "A$"

DR_H1_Organ_Text_9:
# 72 "data/maps/PellucaHouse1/scripts.pory"
	.string "B$"

DR_H1_Organ_Text_10:
# 73 "data/maps/PellucaHouse1/scripts.pory"
	.string "High C$"

DR_H1_Organ_Text_11:
# 77 "data/maps/PellucaHouse1/scripts.pory"
	.string "You take your hands from the keys.$"

DR_H1_Organ_Text_12:
# 123 "data/maps/PellucaHouse1/scripts.pory"
	.string "No, no... that isn't it. Try again, from\n"
	.string "the beginning.$"

DR_H1_Organ_Text_13:
# 130 "data/maps/PellucaHouse1/scripts.pory"
	.string "That's it... that's the very tune! I\n"
	.string "haven't heard it in sixty years. And the\l"
	.string "second verse, I remember how it began:\l"
	.string "“Four humble vessels on the edge of\l"
	.string "dreams.”\p"
	.string "That's all that's come back to me, I'm\n"
	.string "afraid. But whoever's been singing the\l"
	.string "first half might find the rest, once he\l"
	.string "hears it.$"
