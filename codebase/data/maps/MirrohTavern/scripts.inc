MirrohTavern_MapScripts::
# 6 "data/maps/MirrohTavern/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, MirrohTavern_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

MirrohTavern_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 7 "data/maps/MirrohTavern/scripts.pory"
	setrespawn HEAL_LOCATION_MIRROH
	return


MirrohTavern_EventScript_Barkeep::
# 12 "data/maps/MirrohTavern/scripts.pory"
	lock
# 13 "data/maps/MirrohTavern/scripts.pory"
	faceplayer
# 14 "data/maps/MirrohTavern/scripts.pory"
	message MirrohTavern_EventScript_Barkeep_Text_0
# 15 "data/maps/MirrohTavern/scripts.pory"
	waitmessage
# 16 "data/maps/MirrohTavern/scripts.pory"
	pokemart MirrohTavern_Stock
# 17 "data/maps/MirrohTavern/scripts.pory"
	msgbox MirrohTavern_EventScript_Barkeep_Text_1
# 18 "data/maps/MirrohTavern/scripts.pory"
	closemessage
# 19 "data/maps/MirrohTavern/scripts.pory"
	release
	end


	.align 2
# 23 "data/maps/MirrohTavern/scripts.pory"
MirrohTavern_Stock:
# 24 "data/maps/MirrohTavern/scripts.pory"
	.2byte ITEM_POTION
# 25 "data/maps/MirrohTavern/scripts.pory"
	.2byte ITEM_SUPER_POTION
# 26 "data/maps/MirrohTavern/scripts.pory"
	.2byte ITEM_POKE_BALL
# 27 "data/maps/MirrohTavern/scripts.pory"
	.2byte ITEM_ANTIDOTE
# 28 "data/maps/MirrohTavern/scripts.pory"
	.2byte ITEM_PARALYZE_HEAL
# 29 "data/maps/MirrohTavern/scripts.pory"
	.2byte ITEM_BURN_HEAL
# 30 "data/maps/MirrohTavern/scripts.pory"
	.2byte ITEM_ICE_HEAL
# 31 "data/maps/MirrohTavern/scripts.pory"
	.2byte ITEM_AWAKENING
	.2byte ITEM_NONE

DR_Spar_Board_MirrohTavern::
# 37 "data/maps/MirrohTavern/scripts.pory"
	msgbox DR_Spar_Board_MirrohTavern_Text_0, MSGBOX_SIGN
	end


DR_Spar_Wendel::
# 42 "data/maps/MirrohTavern/scripts.pory"
	lock
# 43 "data/maps/MirrohTavern/scripts.pory"
	faceplayer
# 44 "data/maps/MirrohTavern/scripts.pory"
	goto_if_set FLAG_DAILY_DR_SPAR_WENDEL, DR_Spar_Wendel_2
# 49 "data/maps/MirrohTavern/scripts.pory"
	msgbox DR_Spar_Wendel_Text_1, MSGBOX_YESNO
# 50 "data/maps/MirrohTavern/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq DR_Spar_Wendel_5
# 55 "data/maps/MirrohTavern/scripts.pory"
	closemessage
# 56 "data/maps/MirrohTavern/scripts.pory"
	setflag FLAG_DR_STORY_BATTLE
# 57 "data/maps/MirrohTavern/scripts.pory"
	goto_if_set FLAG_BADGE01_GET, DR_Spar_Wendel_8
# 61 "data/maps/MirrohTavern/scripts.pory"
	cleartrainerflag TRAINER_DR_SPAR_WENDEL_1
# 62 "data/maps/MirrohTavern/scripts.pory"
	trainerbattle_no_intro TRAINER_DR_SPAR_WENDEL_1, DR_Spar_Text_Wendel_Beaten
DR_Spar_Wendel_7:
# 64 "data/maps/MirrohTavern/scripts.pory"
	clearflag FLAG_DR_STORY_BATTLE
# 65 "data/maps/MirrohTavern/scripts.pory"
	lock
# 66 "data/maps/MirrohTavern/scripts.pory"
	faceplayer
# 67 "data/maps/MirrohTavern/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 68 "data/maps/MirrohTavern/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_eq DR_Spar_Wendel_12
# 71 "data/maps/MirrohTavern/scripts.pory"
	msgbox DR_Spar_Wendel_Text_3
# 72 "data/maps/MirrohTavern/scripts.pory"
	call DR_Spar_Heal_MirrohTavern
DR_Spar_Wendel_11:
# 74 "data/maps/MirrohTavern/scripts.pory"
	release
	end

DR_Spar_Wendel_2:
# 45 "data/maps/MirrohTavern/scripts.pory"
	msgbox DR_Spar_Wendel_Text_0
# 46 "data/maps/MirrohTavern/scripts.pory"
	release
	end

DR_Spar_Wendel_5:
# 51 "data/maps/MirrohTavern/scripts.pory"
	msgbox DR_Spar_Wendel_Text_2
# 52 "data/maps/MirrohTavern/scripts.pory"
	release
	end

DR_Spar_Wendel_8:
# 58 "data/maps/MirrohTavern/scripts.pory"
	cleartrainerflag TRAINER_DR_SPAR_WENDEL_2
# 59 "data/maps/MirrohTavern/scripts.pory"
	trainerbattle_no_intro TRAINER_DR_SPAR_WENDEL_2, DR_Spar_Text_Wendel_Beaten
	goto DR_Spar_Wendel_7

DR_Spar_Wendel_12:
# 69 "data/maps/MirrohTavern/scripts.pory"
	setflag FLAG_DAILY_DR_SPAR_WENDEL
	goto DR_Spar_Wendel_11


DR_Spar_Hale::
# 83 "data/maps/MirrohTavern/scripts.pory"
	lock
# 84 "data/maps/MirrohTavern/scripts.pory"
	faceplayer
# 85 "data/maps/MirrohTavern/scripts.pory"
	goto_if_set FLAG_DAILY_DR_SPAR_HALE, DR_Spar_Hale_2
# 90 "data/maps/MirrohTavern/scripts.pory"
	msgbox DR_Spar_Hale_Text_1, MSGBOX_YESNO
# 91 "data/maps/MirrohTavern/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq DR_Spar_Hale_5
# 96 "data/maps/MirrohTavern/scripts.pory"
	closemessage
# 97 "data/maps/MirrohTavern/scripts.pory"
	setflag FLAG_DR_STORY_BATTLE
# 98 "data/maps/MirrohTavern/scripts.pory"
	goto_if_set FLAG_BADGE01_GET, DR_Spar_Hale_8
# 102 "data/maps/MirrohTavern/scripts.pory"
	cleartrainerflag TRAINER_DR_SPAR_HALE_1
# 103 "data/maps/MirrohTavern/scripts.pory"
	trainerbattle_no_intro TRAINER_DR_SPAR_HALE_1, DR_Spar_Text_Hale_Beaten
DR_Spar_Hale_7:
# 105 "data/maps/MirrohTavern/scripts.pory"
	clearflag FLAG_DR_STORY_BATTLE
# 106 "data/maps/MirrohTavern/scripts.pory"
	lock
# 107 "data/maps/MirrohTavern/scripts.pory"
	faceplayer
# 108 "data/maps/MirrohTavern/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 109 "data/maps/MirrohTavern/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_eq DR_Spar_Hale_12
# 112 "data/maps/MirrohTavern/scripts.pory"
	msgbox DR_Spar_Hale_Text_3
# 113 "data/maps/MirrohTavern/scripts.pory"
	call DR_Spar_Heal_MirrohTavern
DR_Spar_Hale_11:
# 115 "data/maps/MirrohTavern/scripts.pory"
	release
	end

DR_Spar_Hale_2:
# 86 "data/maps/MirrohTavern/scripts.pory"
	msgbox DR_Spar_Hale_Text_0
# 87 "data/maps/MirrohTavern/scripts.pory"
	release
	end

DR_Spar_Hale_5:
# 92 "data/maps/MirrohTavern/scripts.pory"
	msgbox DR_Spar_Hale_Text_2
# 93 "data/maps/MirrohTavern/scripts.pory"
	release
	end

DR_Spar_Hale_8:
# 99 "data/maps/MirrohTavern/scripts.pory"
	cleartrainerflag TRAINER_DR_SPAR_HALE_2
# 100 "data/maps/MirrohTavern/scripts.pory"
	trainerbattle_no_intro TRAINER_DR_SPAR_HALE_2, DR_Spar_Text_Hale_Beaten
	goto DR_Spar_Hale_7

DR_Spar_Hale_12:
# 110 "data/maps/MirrohTavern/scripts.pory"
	setflag FLAG_DAILY_DR_SPAR_HALE
	goto DR_Spar_Hale_11


DR_Spar_Heal_MirrohTavern::
# 124 "data/maps/MirrohTavern/scripts.pory"
	closemessage
# 125 "data/maps/MirrohTavern/scripts.pory"
	fadescreen FADE_TO_BLACK
# 126 "data/maps/MirrohTavern/scripts.pory"
	playfanfare MUS_HEAL
# 127 "data/maps/MirrohTavern/scripts.pory"
	waitfanfare
# 128 "data/maps/MirrohTavern/scripts.pory"
	special HealPlayerParty
# 129 "data/maps/MirrohTavern/scripts.pory"
	fadescreen FADE_FROM_BLACK
	return


MirrohTavern_EventScript_Barkeep_Text_0:
# 14 "data/maps/MirrohTavern/scripts.pory"
	.string "Mirroh's cold invades the flesh and\n"
	.string "chills the bones. Stock up before you\l"
	.string "head for the Necropolis.$"

MirrohTavern_EventScript_Barkeep_Text_1:
# 17 "data/maps/MirrohTavern/scripts.pory"
	.string "Stay warm, Rainhawk.$"

DR_Spar_Board_MirrohTavern_Text_0:
# 37 "data/maps/MirrohTavern/scripts.pory"
	.string "SPARRING FOR COIN. These trainers keep\n"
	.string "their Pokémon sharp in this Tavern, and\l"
	.string "each will meet one challenger a day.\l"
	.string "Winner takes the purse.\p"
	.string "Wendel, traveller. Hale, of the gate\n"
	.string "watch.$"

DR_Spar_Wendel_Text_0:
# 45 "data/maps/MirrohTavern/scripts.pory"
	.string "Once a day's my limit, friend. Any more\n"
	.string "and I'd be begging at the gate.$"

DR_Spar_Wendel_Text_1:
# 49 "data/maps/MirrohTavern/scripts.pory"
	.string "I came up the mountain for the Trials\n"
	.string "and stayed for the ale. A practice bout\l"
	.string "keeps a trainer honest. Will you?$"

DR_Spar_Wendel_Text_2:
# 51 "data/maps/MirrohTavern/scripts.pory"
	.string "Then I'll keep drinking. It's cheaper\n"
	.string "than losing.$"

DR_Spar_Wendel_Text_3:
# 71 "data/maps/MirrohTavern/scripts.pory"
	.string "Ha! Buy yourself a hot cider and try me\n"
	.string "again.$"

DR_Spar_Hale_Text_0:
# 86 "data/maps/MirrohTavern/scripts.pory"
	.string "One bout is my ration, and the night\n"
	.string "watch starts at dusk. Tomorrow.$"

DR_Spar_Hale_Text_1:
# 90 "data/maps/MirrohTavern/scripts.pory"
	.string "Off duty, and the gate is another man's\n"
	.string "worry tonight. My Pokémon have gone\l"
	.string "soft on guard work. A bout, for coin?$"

DR_Spar_Hale_Text_2:
# 92 "data/maps/MirrohTavern/scripts.pory"
	.string "As you like. I've ale to finish.$"

DR_Spar_Hale_Text_3:
# 112 "data/maps/MirrohTavern/scripts.pory"
	.string "Not so soft after all. Again, when\n"
	.string "you've caught your breath.$"

DR_Spar_Text_Wendel_Beaten::
# 78 "data/maps/MirrohTavern/scripts.pory"
	.string "Well, that settles who pays for supper.$"

DR_Spar_Text_Hale_Beaten::
# 119 "data/maps/MirrohTavern/scripts.pory"
	.string "Soft indeed. The purse is yours.$"
