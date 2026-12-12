TemplarCitadelTavern_MapScripts::
# 5 "data/maps/TemplarCitadelTavern/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, TemplarCitadelTavern_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

TemplarCitadelTavern_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 6 "data/maps/TemplarCitadelTavern/scripts.pory"
	setrespawn HEAL_LOCATION_TEMPLAR_HQ
	return


TemplarCitadelTavern_EventScript_Barkeep::
# 11 "data/maps/TemplarCitadelTavern/scripts.pory"
	lock
# 12 "data/maps/TemplarCitadelTavern/scripts.pory"
	faceplayer
# 13 "data/maps/TemplarCitadelTavern/scripts.pory"
	message TemplarCitadelTavern_EventScript_Barkeep_Text_0
# 14 "data/maps/TemplarCitadelTavern/scripts.pory"
	waitmessage
# 15 "data/maps/TemplarCitadelTavern/scripts.pory"
	pokemart TemplarCitadelTavern_Stock
# 16 "data/maps/TemplarCitadelTavern/scripts.pory"
	msgbox TemplarCitadelTavern_EventScript_Barkeep_Text_1
# 17 "data/maps/TemplarCitadelTavern/scripts.pory"
	closemessage
# 18 "data/maps/TemplarCitadelTavern/scripts.pory"
	release
	end


	.align 2
# 22 "data/maps/TemplarCitadelTavern/scripts.pory"
TemplarCitadelTavern_Stock:
# 23 "data/maps/TemplarCitadelTavern/scripts.pory"
	.2byte ITEM_POTION
# 24 "data/maps/TemplarCitadelTavern/scripts.pory"
	.2byte ITEM_SUPER_POTION
# 25 "data/maps/TemplarCitadelTavern/scripts.pory"
	.2byte ITEM_POKE_BALL
# 26 "data/maps/TemplarCitadelTavern/scripts.pory"
	.2byte ITEM_GREAT_BALL
# 27 "data/maps/TemplarCitadelTavern/scripts.pory"
	.2byte ITEM_ANTIDOTE
# 28 "data/maps/TemplarCitadelTavern/scripts.pory"
	.2byte ITEM_PARALYZE_HEAL
# 29 "data/maps/TemplarCitadelTavern/scripts.pory"
	.2byte ITEM_BURN_HEAL
# 30 "data/maps/TemplarCitadelTavern/scripts.pory"
	.2byte ITEM_ICE_HEAL
# 31 "data/maps/TemplarCitadelTavern/scripts.pory"
	.2byte ITEM_AWAKENING
# 32 "data/maps/TemplarCitadelTavern/scripts.pory"
	.2byte ITEM_REPEL
	.2byte ITEM_NONE

DR_Spar_Board_TemplarCitadelTavern::
# 38 "data/maps/TemplarCitadelTavern/scripts.pory"
	msgbox DR_Spar_Board_TemplarCitadelTavern_Text_0, MSGBOX_SIGN
	end


DR_Spar_Corwin::
# 43 "data/maps/TemplarCitadelTavern/scripts.pory"
	lock
# 44 "data/maps/TemplarCitadelTavern/scripts.pory"
	faceplayer
# 45 "data/maps/TemplarCitadelTavern/scripts.pory"
	goto_if_set FLAG_DAILY_DR_SPAR_CORWIN, DR_Spar_Corwin_2
# 50 "data/maps/TemplarCitadelTavern/scripts.pory"
	msgbox DR_Spar_Corwin_Text_1, MSGBOX_YESNO
# 51 "data/maps/TemplarCitadelTavern/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq DR_Spar_Corwin_5
# 56 "data/maps/TemplarCitadelTavern/scripts.pory"
	closemessage
# 57 "data/maps/TemplarCitadelTavern/scripts.pory"
	setflag FLAG_DR_STORY_BATTLE
# 58 "data/maps/TemplarCitadelTavern/scripts.pory"
	goto_if_set FLAG_BADGE01_GET, DR_Spar_Corwin_8
# 62 "data/maps/TemplarCitadelTavern/scripts.pory"
	cleartrainerflag TRAINER_DR_SPAR_CORWIN_1
# 63 "data/maps/TemplarCitadelTavern/scripts.pory"
	trainerbattle_no_intro TRAINER_DR_SPAR_CORWIN_1, DR_Spar_Text_Corwin_Beaten
DR_Spar_Corwin_7:
# 65 "data/maps/TemplarCitadelTavern/scripts.pory"
	clearflag FLAG_DR_STORY_BATTLE
# 66 "data/maps/TemplarCitadelTavern/scripts.pory"
	lock
# 67 "data/maps/TemplarCitadelTavern/scripts.pory"
	faceplayer
# 68 "data/maps/TemplarCitadelTavern/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 69 "data/maps/TemplarCitadelTavern/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_eq DR_Spar_Corwin_12
# 72 "data/maps/TemplarCitadelTavern/scripts.pory"
	msgbox DR_Spar_Corwin_Text_3
# 73 "data/maps/TemplarCitadelTavern/scripts.pory"
	call DR_Spar_Heal_TemplarCitadelTavern
DR_Spar_Corwin_11:
# 75 "data/maps/TemplarCitadelTavern/scripts.pory"
	release
	end

DR_Spar_Corwin_2:
# 46 "data/maps/TemplarCitadelTavern/scripts.pory"
	msgbox DR_Spar_Corwin_Text_0
# 47 "data/maps/TemplarCitadelTavern/scripts.pory"
	release
	end

DR_Spar_Corwin_5:
# 52 "data/maps/TemplarCitadelTavern/scripts.pory"
	msgbox DR_Spar_Corwin_Text_2
# 53 "data/maps/TemplarCitadelTavern/scripts.pory"
	release
	end

DR_Spar_Corwin_8:
# 59 "data/maps/TemplarCitadelTavern/scripts.pory"
	cleartrainerflag TRAINER_DR_SPAR_CORWIN_2
# 60 "data/maps/TemplarCitadelTavern/scripts.pory"
	trainerbattle_no_intro TRAINER_DR_SPAR_CORWIN_2, DR_Spar_Text_Corwin_Beaten
	goto DR_Spar_Corwin_7

DR_Spar_Corwin_12:
# 70 "data/maps/TemplarCitadelTavern/scripts.pory"
	setflag FLAG_DAILY_DR_SPAR_CORWIN
	goto DR_Spar_Corwin_11


DR_Spar_Maelis::
# 84 "data/maps/TemplarCitadelTavern/scripts.pory"
	lock
# 85 "data/maps/TemplarCitadelTavern/scripts.pory"
	faceplayer
# 86 "data/maps/TemplarCitadelTavern/scripts.pory"
	goto_if_set FLAG_DAILY_DR_SPAR_MAELIS, DR_Spar_Maelis_2
# 91 "data/maps/TemplarCitadelTavern/scripts.pory"
	msgbox DR_Spar_Maelis_Text_1, MSGBOX_YESNO
# 92 "data/maps/TemplarCitadelTavern/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq DR_Spar_Maelis_5
# 97 "data/maps/TemplarCitadelTavern/scripts.pory"
	closemessage
# 98 "data/maps/TemplarCitadelTavern/scripts.pory"
	setflag FLAG_DR_STORY_BATTLE
# 99 "data/maps/TemplarCitadelTavern/scripts.pory"
	goto_if_set FLAG_BADGE01_GET, DR_Spar_Maelis_8
# 103 "data/maps/TemplarCitadelTavern/scripts.pory"
	cleartrainerflag TRAINER_DR_SPAR_MAELIS_1
# 104 "data/maps/TemplarCitadelTavern/scripts.pory"
	trainerbattle_no_intro TRAINER_DR_SPAR_MAELIS_1, DR_Spar_Text_Maelis_Beaten
DR_Spar_Maelis_7:
# 106 "data/maps/TemplarCitadelTavern/scripts.pory"
	clearflag FLAG_DR_STORY_BATTLE
# 107 "data/maps/TemplarCitadelTavern/scripts.pory"
	lock
# 108 "data/maps/TemplarCitadelTavern/scripts.pory"
	faceplayer
# 109 "data/maps/TemplarCitadelTavern/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 110 "data/maps/TemplarCitadelTavern/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_eq DR_Spar_Maelis_12
# 113 "data/maps/TemplarCitadelTavern/scripts.pory"
	msgbox DR_Spar_Maelis_Text_3
# 114 "data/maps/TemplarCitadelTavern/scripts.pory"
	call DR_Spar_Heal_TemplarCitadelTavern
DR_Spar_Maelis_11:
# 116 "data/maps/TemplarCitadelTavern/scripts.pory"
	release
	end

DR_Spar_Maelis_2:
# 87 "data/maps/TemplarCitadelTavern/scripts.pory"
	msgbox DR_Spar_Maelis_Text_0
# 88 "data/maps/TemplarCitadelTavern/scripts.pory"
	release
	end

DR_Spar_Maelis_5:
# 93 "data/maps/TemplarCitadelTavern/scripts.pory"
	msgbox DR_Spar_Maelis_Text_2
# 94 "data/maps/TemplarCitadelTavern/scripts.pory"
	release
	end

DR_Spar_Maelis_8:
# 100 "data/maps/TemplarCitadelTavern/scripts.pory"
	cleartrainerflag TRAINER_DR_SPAR_MAELIS_2
# 101 "data/maps/TemplarCitadelTavern/scripts.pory"
	trainerbattle_no_intro TRAINER_DR_SPAR_MAELIS_2, DR_Spar_Text_Maelis_Beaten
	goto DR_Spar_Maelis_7

DR_Spar_Maelis_12:
# 111 "data/maps/TemplarCitadelTavern/scripts.pory"
	setflag FLAG_DAILY_DR_SPAR_MAELIS
	goto DR_Spar_Maelis_11


DR_Spar_Heal_TemplarCitadelTavern::
# 125 "data/maps/TemplarCitadelTavern/scripts.pory"
	closemessage
# 126 "data/maps/TemplarCitadelTavern/scripts.pory"
	fadescreen FADE_TO_BLACK
# 127 "data/maps/TemplarCitadelTavern/scripts.pory"
	playfanfare MUS_HEAL
# 128 "data/maps/TemplarCitadelTavern/scripts.pory"
	waitfanfare
# 129 "data/maps/TemplarCitadelTavern/scripts.pory"
	special HealPlayerParty
# 130 "data/maps/TemplarCitadelTavern/scripts.pory"
	fadescreen FADE_FROM_BLACK
	return


TemplarCitadelTavern_EventScript_Barkeep_Text_0:
# 13 "data/maps/TemplarCitadelTavern/scripts.pory"
	.string "Mountain air works up a hunger. Need\n"
	.string "anything for the road?$"

TemplarCitadelTavern_EventScript_Barkeep_Text_1:
# 16 "data/maps/TemplarCitadelTavern/scripts.pory"
	.string "Arceus keep you.$"

DR_Spar_Board_TemplarCitadelTavern_Text_0:
# 38 "data/maps/TemplarCitadelTavern/scripts.pory"
	.string "SPARRING FOR COIN. These trainers keep\n"
	.string "their Pokémon sharp in this Tavern, and\l"
	.string "each will meet one challenger a day.\l"
	.string "Winner takes the purse.\p"
	.string "Brother Corwin. Sister Maelis.$"

DR_Spar_Corwin_Text_0:
# 46 "data/maps/TemplarCitadelTavern/scripts.pory"
	.string "My knees won't take a second bout\n"
	.string "today. Tomorrow, friend.$"

DR_Spar_Corwin_Text_1:
# 50 "data/maps/TemplarCitadelTavern/scripts.pory"
	.string "Brother Aldous has us spar every\n"
	.string "evening, and my winnings go to the alms\l"
	.string "box. Will you test me?$"

DR_Spar_Corwin_Text_2:
# 52 "data/maps/TemplarCitadelTavern/scripts.pory"
	.string "Then I'll go back to the yard. Arceus\n"
	.string "keep you.$"

DR_Spar_Corwin_Text_3:
# 72 "data/maps/TemplarCitadelTavern/scripts.pory"
	.string "Arceus favoured me this once. Rest, and\n"
	.string "come again.$"

DR_Spar_Maelis_Text_0:
# 87 "data/maps/TemplarCitadelTavern/scripts.pory"
	.string "One bout a day is plenty for me and\n"
	.string "mine. Tomorrow?$"

DR_Spar_Maelis_Text_1:
# 91 "data/maps/TemplarCitadelTavern/scripts.pory"
	.string "Sister Brenna says I fight with my\n"
	.string "heart and forget my head. Help me\l"
	.string "practise? There's coin in it for the\l"
	.string "winner.$"

DR_Spar_Maelis_Text_2:
# 93 "data/maps/TemplarCitadelTavern/scripts.pory"
	.string "Another evening, then. I'll be here.$"

DR_Spar_Maelis_Text_3:
# 113 "data/maps/TemplarCitadelTavern/scripts.pory"
	.string "My head remembered! Again, whenever\n"
	.string "you're ready.$"

DR_Spar_Text_Corwin_Beaten::
# 79 "data/maps/TemplarCitadelTavern/scripts.pory"
	.string "Well fought. The alms box will have to\n"
	.string "wait.$"

DR_Spar_Text_Maelis_Beaten::
# 120 "data/maps/TemplarCitadelTavern/scripts.pory"
	.string "My head forgot again. Take the purse,\n"
	.string "you've earned it.$"
