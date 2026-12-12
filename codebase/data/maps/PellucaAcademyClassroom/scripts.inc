PellucaAcademyClassroom_MapScripts::
	.byte 0


DR_Class_Logan::
# 10 "data/maps/PellucaAcademyClassroom/scripts.pory"
	lock
# 11 "data/maps/PellucaAcademyClassroom/scripts.pory"
	faceplayer
# 12 "data/maps/PellucaAcademyClassroom/scripts.pory"
	speakername DR_Class_Logan_Text_0
# 13 "data/maps/PellucaAcademyClassroom/scripts.pory"
	goto_if_unset FLAG_DR_LOGAN_MET, DR_Class_Logan_2
DR_Class_Logan_1:
# 22 "data/maps/PellucaAcademyClassroom/scripts.pory"
	goto_if_set FLAG_DR_LOGAN_EXAM1_PASSED, DR_Class_Logan_5
DR_Class_Logan_4:
# 28 "data/maps/PellucaAcademyClassroom/scripts.pory"
	msgbox DR_Class_Logan_Text_3, MSGBOX_YESNO
# 29 "data/maps/PellucaAcademyClassroom/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq DR_Class_Logan_10
DR_Class_Logan_9:
# 33 "data/maps/PellucaAcademyClassroom/scripts.pory"
	special DR_LoganQuizDraw
# 34 "data/maps/PellucaAcademyClassroom/scripts.pory"
	setvar VAR_0x8004, 0
# 35 "data/maps/PellucaAcademyClassroom/scripts.pory"
	msgbox DR_Class_Logan_Text_5
# 36 "data/maps/PellucaAcademyClassroom/scripts.pory"
	call DR_Class_Logan_Ask
# 37 "data/maps/PellucaAcademyClassroom/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq DR_Class_Logan_13
DR_Class_Logan_12:
# 38 "data/maps/PellucaAcademyClassroom/scripts.pory"
	setvar VAR_0x8004, 1
# 39 "data/maps/PellucaAcademyClassroom/scripts.pory"
	msgbox DR_Class_Logan_Text_6
# 40 "data/maps/PellucaAcademyClassroom/scripts.pory"
	call DR_Class_Logan_Ask
# 41 "data/maps/PellucaAcademyClassroom/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq DR_Class_Logan_16
DR_Class_Logan_15:
# 42 "data/maps/PellucaAcademyClassroom/scripts.pory"
	setvar VAR_0x8004, 2
# 43 "data/maps/PellucaAcademyClassroom/scripts.pory"
	msgbox DR_Class_Logan_Text_7
# 44 "data/maps/PellucaAcademyClassroom/scripts.pory"
	call DR_Class_Logan_Ask
# 45 "data/maps/PellucaAcademyClassroom/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq DR_Class_Logan_19
DR_Class_Logan_18:
# 46 "data/maps/PellucaAcademyClassroom/scripts.pory"
	msgbox DR_Class_Logan_Text_8
# 47 "data/maps/PellucaAcademyClassroom/scripts.pory"
	msgbox DR_Class_Logan_Text_9
# 48 "data/maps/PellucaAcademyClassroom/scripts.pory"
	call DR_Class_Logan_Heal
# 49 "data/maps/PellucaAcademyClassroom/scripts.pory"
	speakername NULL
# 50 "data/maps/PellucaAcademyClassroom/scripts.pory"
	cleartrainerflag TRAINER_DR_PELLUCA_LOGAN_1
# 51 "data/maps/PellucaAcademyClassroom/scripts.pory"
	setflag FLAG_DR_STORY_BATTLE
# 52 "data/maps/PellucaAcademyClassroom/scripts.pory"
	setflag FLAG_DR_LOGAN_NO_BAG
# 53 "data/maps/PellucaAcademyClassroom/scripts.pory"
	trainerbattle_no_intro TRAINER_DR_PELLUCA_LOGAN_1, DR_Class_Text_LoganDefeat
# 54 "data/maps/PellucaAcademyClassroom/scripts.pory"
	clearflag FLAG_DR_LOGAN_NO_BAG
# 55 "data/maps/PellucaAcademyClassroom/scripts.pory"
	clearflag FLAG_DR_STORY_BATTLE
# 56 "data/maps/PellucaAcademyClassroom/scripts.pory"
	lock
# 57 "data/maps/PellucaAcademyClassroom/scripts.pory"
	faceplayer
# 58 "data/maps/PellucaAcademyClassroom/scripts.pory"
	speakername DR_Class_Logan_Text_0
# 59 "data/maps/PellucaAcademyClassroom/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 60 "data/maps/PellucaAcademyClassroom/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_ne DR_Class_Logan_22
DR_Class_Logan_21:
# 65 "data/maps/PellucaAcademyClassroom/scripts.pory"
	special DR_PartyAnyFainted
# 66 "data/maps/PellucaAcademyClassroom/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq DR_Class_Logan_25
DR_Class_Logan_24:
# 70 "data/maps/PellucaAcademyClassroom/scripts.pory"
	msgbox DR_Class_Logan_Text_12
# 71 "data/maps/PellucaAcademyClassroom/scripts.pory"
	msgbox DR_Class_Logan_Text_13
# 72 "data/maps/PellucaAcademyClassroom/scripts.pory"
	speakername NULL
# 73 "data/maps/PellucaAcademyClassroom/scripts.pory"
	giveitem ITEM_LEFTOVERS
# 74 "data/maps/PellucaAcademyClassroom/scripts.pory"
	setflag FLAG_DR_LOGAN_EXAM1_PASSED
# 75 "data/maps/PellucaAcademyClassroom/scripts.pory"
	completesubquest QUEST_LOGAN_ORPHEL, LOGAN_STEP_FIRST
# 76 "data/maps/PellucaAcademyClassroom/scripts.pory"
	goto DR_Class_Logan_End
	return

DR_Class_Logan_2:
# 14 "data/maps/PellucaAcademyClassroom/scripts.pory"
	msgbox DR_Class_Logan_Text_1
# 15 "data/maps/PellucaAcademyClassroom/scripts.pory"
	setflag FLAG_DR_LOGAN_MET
# 17 "data/maps/PellucaAcademyClassroom/scripts.pory"
	questmenu QUEST_MENU_CHECK_UNLOCKED, QUEST_LOGAN_ORPHEL
# 18 "data/maps/PellucaAcademyClassroom/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq DR_Class_Logan_7
	goto DR_Class_Logan_1

DR_Class_Logan_5:
# 23 "data/maps/PellucaAcademyClassroom/scripts.pory"
	msgbox DR_Class_Logan_Text_2
# 24 "data/maps/PellucaAcademyClassroom/scripts.pory"
	goto DR_Class_Logan_End
	goto DR_Class_Logan_4

DR_Class_Logan_7:
# 19 "data/maps/PellucaAcademyClassroom/scripts.pory"
	startquest QUEST_LOGAN_ORPHEL
	goto DR_Class_Logan_1

DR_Class_Logan_10:
# 30 "data/maps/PellucaAcademyClassroom/scripts.pory"
	msgbox DR_Class_Logan_Text_4
# 31 "data/maps/PellucaAcademyClassroom/scripts.pory"
	goto DR_Class_Logan_End
	goto DR_Class_Logan_9

DR_Class_Logan_13:
# 37 "data/maps/PellucaAcademyClassroom/scripts.pory"
	goto DR_Class_Logan_Wrong
	goto DR_Class_Logan_12

DR_Class_Logan_16:
# 41 "data/maps/PellucaAcademyClassroom/scripts.pory"
	goto DR_Class_Logan_Wrong
	goto DR_Class_Logan_15

DR_Class_Logan_19:
# 45 "data/maps/PellucaAcademyClassroom/scripts.pory"
	goto DR_Class_Logan_Wrong
	goto DR_Class_Logan_18

DR_Class_Logan_22:
# 61 "data/maps/PellucaAcademyClassroom/scripts.pory"
	msgbox DR_Class_Logan_Text_10
# 62 "data/maps/PellucaAcademyClassroom/scripts.pory"
	call DR_Class_Logan_Heal
# 63 "data/maps/PellucaAcademyClassroom/scripts.pory"
	goto DR_Class_Logan_End
	goto DR_Class_Logan_21

DR_Class_Logan_25:
# 67 "data/maps/PellucaAcademyClassroom/scripts.pory"
	msgbox DR_Class_Logan_Text_11
# 68 "data/maps/PellucaAcademyClassroom/scripts.pory"
	goto DR_Class_Logan_End
	goto DR_Class_Logan_24


DR_Class_Logan_End::
# 80 "data/maps/PellucaAcademyClassroom/scripts.pory"
	speakername NULL
# 81 "data/maps/PellucaAcademyClassroom/scripts.pory"
	closemessage
# 82 "data/maps/PellucaAcademyClassroom/scripts.pory"
	release
	end


DR_Class_Logan_Wrong::
# 87 "data/maps/PellucaAcademyClassroom/scripts.pory"
	msgbox DR_Class_Logan_Wrong_Text_0
# 88 "data/maps/PellucaAcademyClassroom/scripts.pory"
	goto DR_Class_Logan_End
	return


DR_Class_Logan_Ask::
# 93 "data/maps/PellucaAcademyClassroom/scripts.pory"
	special DR_LoganQuizQuestion
# 94 "data/maps/PellucaAcademyClassroom/scripts.pory"
	message DR_Class_Logan_Ask_Text_0
# 95 "data/maps/PellucaAcademyClassroom/scripts.pory"
	waitmessage
# 96 "data/maps/PellucaAcademyClassroom/scripts.pory"
	special DR_LoganQuizAnswers
# 97 "data/maps/PellucaAcademyClassroom/scripts.pory"
	dynmultichoice 8, 4, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, DR_Class_Logan_Ask_Text_0, DR_Class_Logan_Ask_Text_1, DR_Class_Logan_Ask_Text_2
# 98 "data/maps/PellucaAcademyClassroom/scripts.pory"
	special DR_LoganQuizCheck
	return


DR_Class_Logan_Heal::
# 103 "data/maps/PellucaAcademyClassroom/scripts.pory"
	closemessage
# 104 "data/maps/PellucaAcademyClassroom/scripts.pory"
	fadescreen FADE_TO_BLACK
# 105 "data/maps/PellucaAcademyClassroom/scripts.pory"
	playfanfare MUS_HEAL
# 106 "data/maps/PellucaAcademyClassroom/scripts.pory"
	waitfanfare
# 107 "data/maps/PellucaAcademyClassroom/scripts.pory"
	special HealPlayerParty
# 108 "data/maps/PellucaAcademyClassroom/scripts.pory"
	fadescreen FADE_FROM_BLACK
	return


DR_Class_Squall::
# 118 "data/maps/PellucaAcademyClassroom/scripts.pory"
	lock
# 119 "data/maps/PellucaAcademyClassroom/scripts.pory"
	playmoncry SPECIES_TOGEDEMARU, CRY_MODE_NORMAL
# 120 "data/maps/PellucaAcademyClassroom/scripts.pory"
	msgbox DR_Class_Squall_Text_0
# 121 "data/maps/PellucaAcademyClassroom/scripts.pory"
	waitmoncry
# 122 "data/maps/PellucaAcademyClassroom/scripts.pory"
	release
	end


DR_Class_StudentA::
# 127 "data/maps/PellucaAcademyClassroom/scripts.pory"
	lock
# 128 "data/maps/PellucaAcademyClassroom/scripts.pory"
	msgbox DR_Class_StudentA_Text_0
# 129 "data/maps/PellucaAcademyClassroom/scripts.pory"
	closemessage
# 130 "data/maps/PellucaAcademyClassroom/scripts.pory"
	release
	end


DR_Class_StudentB::
# 135 "data/maps/PellucaAcademyClassroom/scripts.pory"
	lock
# 136 "data/maps/PellucaAcademyClassroom/scripts.pory"
	msgbox DR_Class_StudentB_Text_0
# 137 "data/maps/PellucaAcademyClassroom/scripts.pory"
	closemessage
# 138 "data/maps/PellucaAcademyClassroom/scripts.pory"
	release
	end


DR_Class_StudentC::
# 143 "data/maps/PellucaAcademyClassroom/scripts.pory"
	lock
# 144 "data/maps/PellucaAcademyClassroom/scripts.pory"
	msgbox DR_Class_StudentC_Text_0
# 145 "data/maps/PellucaAcademyClassroom/scripts.pory"
	closemessage
# 146 "data/maps/PellucaAcademyClassroom/scripts.pory"
	release
	end


DR_Class_Logan_Text_0:
# 12 "data/maps/PellucaAcademyClassroom/scripts.pory"
	.string "Logan$"

DR_Class_Logan_Text_1:
# 14 "data/maps/PellucaAcademyClassroom/scripts.pory"
	.string "You'll be the Rainhawk the Headmaster\n"
	.string "spoke of. Logan Orphel.\p"
	.string "The Headmaster built this school so\n"
	.string "trainers would know their Pokémon\l"
	.string "before they learn to win with them. I\l"
	.string "ask questions, and I remember who\l"
	.string "answers them.$"

DR_Class_Logan_Text_2:
# 23 "data/maps/PellucaAcademyClassroom/scripts.pory"
	.string "You'll be off to the Trials soon enough.\n"
	.string "Come and sit my second examination\l"
	.string "once you've four badges to your name.\l"
	.string "I'll have harder questions, and Squall\l"
	.string "will have grown.$"

DR_Class_Logan_Text_3:
# 28 "data/maps/PellucaAcademyClassroom/scripts.pory"
	.string "The Headmaster's library holds every\n"
	.string "answer I'll ask for. Three questions,\l"
	.string "each from a different book, then a\l"
	.string "battle against my own team. Will you sit\l"
	.string "the examination?$"

DR_Class_Logan_Text_4:
# 30 "data/maps/PellucaAcademyClassroom/scripts.pory"
	.string "Then read a while longer. The library is\n"
	.string "across the hall, and the books will keep.$"

DR_Class_Logan_Text_5:
# 35 "data/maps/PellucaAcademyClassroom/scripts.pory"
	.string "First question.$"

DR_Class_Logan_Text_6:
# 39 "data/maps/PellucaAcademyClassroom/scripts.pory"
	.string "Second question.$"

DR_Class_Logan_Text_7:
# 43 "data/maps/PellucaAcademyClassroom/scripts.pory"
	.string "Last question.$"

DR_Class_Logan_Text_8:
# 46 "data/maps/PellucaAcademyClassroom/scripts.pory"
	.string "Three for three. Now for the part no\n"
	.string "book can teach you.$"

DR_Class_Logan_Text_9:
# 47 "data/maps/PellucaAcademyClassroom/scripts.pory"
	.string "I'll see to your Pokémon first, and your\n"
	.string "bag stays shut until we're done. My\l"
	.string "prize goes only to a student who wins\l"
	.string "without a single Pokémon falling.$"

DR_Class_Logan_Text_10:
# 61 "data/maps/PellucaAcademyClassroom/scripts.pory"
	.string "Squall and I have the better of you\n"
	.string "today. Rest your team, read a little\l"
	.string "more, and come back when you're ready.$"

DR_Class_Logan_Text_11:
# 67 "data/maps/PellucaAcademyClassroom/scripts.pory"
	.string "You won, though not every Pokémon of\n"
	.string "yours was standing at the end. My prize\l"
	.string "waits for a cleaner win. Come back\l"
	.string "whenever you like, and we'll begin again\l"
	.string "from the books.$"

DR_Class_Logan_Text_12:
# 70 "data/maps/PellucaAcademyClassroom/scripts.pory"
	.string "Not one of your Pokémon fell, Rainhawk.\n"
	.string "You read my team before you'd seen half\l"
	.string "of it.$"

DR_Class_Logan_Text_13:
# 71 "data/maps/PellucaAcademyClassroom/scripts.pory"
	.string "Squall looked harmless to you at first,\n"
	.string "I'd wager. Most things worth fearing do.\l"
	.string "Take these Leftovers, and give them to\l"
	.string "whichever partner you trust to hold the\l"
	.string "line.$"

DR_Class_Logan_Wrong_Text_0:
# 87 "data/maps/PellucaAcademyClassroom/scripts.pory"
	.string "No. You'll find that in\n“{STR_VAR_1}”.\pRead it again, and come back\nwhen you have.$"

DR_Class_Logan_Ask_Text_0:
# 94 "data/maps/PellucaAcademyClassroom/scripts.pory"
	.string "{STR_VAR_1}$"

DR_Class_Logan_Ask_Text_1:
# 97 "data/maps/PellucaAcademyClassroom/scripts.pory"
	.string "{STR_VAR_2}$"

DR_Class_Logan_Ask_Text_2:
# 97 "data/maps/PellucaAcademyClassroom/scripts.pory"
	.string "{STR_VAR_3}$"

DR_Class_Squall_Text_0:
# 120 "data/maps/PellucaAcademyClassroom/scripts.pory"
	.string "Squall is curled up by Logan's desk like\n"
	.string "a pincushion. One spine twitches with a\l"
	.string "spark as you lean closer.$"

DR_Class_StudentA_Text_0:
# 128 "data/maps/PellucaAcademyClassroom/scripts.pory"
	.string "Master Orphel calls on whoever looks\n"
	.string "least ready. I make a point of always\l"
	.string "looking ready.$"

DR_Class_StudentB_Text_0:
# 136 "data/maps/PellucaAcademyClassroom/scripts.pory"
	.string "Master Orphel took top honours in the\n"
	.string "Headmaster's first class. He's the last\l"
	.string "of House Orphel, and all that old name\l"
	.string "rests on him alone.$"

DR_Class_StudentC_Text_0:
# 144 "data/maps/PellucaAcademyClassroom/scripts.pory"
	.string "I still can't see why a Ghost shrugs off\n"
	.string "a Normal blow.\p"
	.string "They say Baron Kimaris coos at his\n"
	.string "Spiritomb like a babe in swaddling. Can\l"
	.string "that be true of a Reserve Champion?$"

DR_Class_Text_LoganDefeat::
# 112 "data/maps/PellucaAcademyClassroom/scripts.pory"
	.string "Well fought. Now let's see what you took\n"
	.string "from it.$"
