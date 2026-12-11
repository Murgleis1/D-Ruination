TemplarCitadel_MapScripts::
# 2 "data/maps/TemplarCitadel/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, TemplarCitadel_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

TemplarCitadel_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 3 "data/maps/TemplarCitadel/scripts.pory"
	call DR_Citadel_LoulanFlags
	return


TemplarCitadel_EventScript_ToRoute13_18::
# 8 "data/maps/TemplarCitadel/scripts.pory"
	setvar VAR_TEMP_1, 1
# 9 "data/maps/TemplarCitadel/scripts.pory"
	warp MAP_ROUTE13, 32, 1
	return


TemplarCitadel_EventScript_ToRoute13_19::
# 13 "data/maps/TemplarCitadel/scripts.pory"
	setvar VAR_TEMP_1, 1
# 14 "data/maps/TemplarCitadel/scripts.pory"
	warp MAP_ROUTE13, 33, 1
	return


TemplarCitadel_EventScript_ToRoute13_20::
# 18 "data/maps/TemplarCitadel/scripts.pory"
	setvar VAR_TEMP_1, 1
# 19 "data/maps/TemplarCitadel/scripts.pory"
	warp MAP_ROUTE13, 34, 1
	return


TemplarCitadel_EventScript_Route15Guard::
# 24 "data/maps/TemplarCitadel/scripts.pory"
	msgbox TemplarCitadel_EventScript_Route15Guard_Text_0, MSGBOX_NPC
	end


DR_Citadel_LoulanFlags::
# 32 "data/maps/TemplarCitadel/scripts.pory"
	setflag FLAG_DR_HIDE_HQ_LOULAN
# 34 "data/maps/TemplarCitadel/scripts.pory"
	goto_if_set FLAG_DR_R11_THEFT_SEEN, DR_Citadel_LoulanFlags_2
	return

DR_Citadel_LoulanFlags_1:
# 35 "data/maps/TemplarCitadel/scripts.pory"
	clearflag FLAG_DR_HIDE_HQ_LOULAN
	return

DR_Citadel_LoulanFlags_2:
# 34 "data/maps/TemplarCitadel/scripts.pory"
	goto_if_unset FLAG_DR_LOULAN_REWARD_GIVEN, DR_Citadel_LoulanFlags_1
	return


DR_Citadel_Loulan::
# 40 "data/maps/TemplarCitadel/scripts.pory"
	lock
# 41 "data/maps/TemplarCitadel/scripts.pory"
	faceplayer
# 42 "data/maps/TemplarCitadel/scripts.pory"
	speakername DR_Citadel_Loulan_Text_0
# 43 "data/maps/TemplarCitadel/scripts.pory"
	goto_if_set FLAG_DR_LOULAN_REWARD_GIVEN, DR_Citadel_Loulan_2
# 45 "data/maps/TemplarCitadel/scripts.pory"
	goto_if_set FLAG_DR_RUFFLET_RESCUED, DR_Citadel_Loulan_3
# 63 "data/maps/TemplarCitadel/scripts.pory"
	msgbox DR_Citadel_Loulan_Text_6
DR_Citadel_Loulan_1:
# 65 "data/maps/TemplarCitadel/scripts.pory"
	speakername NULL
# 66 "data/maps/TemplarCitadel/scripts.pory"
	release
	end

DR_Citadel_Loulan_2:
# 44 "data/maps/TemplarCitadel/scripts.pory"
	msgbox DR_Citadel_Loulan_Text_1
	goto DR_Citadel_Loulan_1

DR_Citadel_Loulan_3:
# 46 "data/maps/TemplarCitadel/scripts.pory"
	msgbox DR_Citadel_Loulan_Text_2
# 47 "data/maps/TemplarCitadel/scripts.pory"
	speakername DR_Citadel_Loulan_Text_0
# 48 "data/maps/TemplarCitadel/scripts.pory"
	message DR_Citadel_Loulan_Text_3
# 49 "data/maps/TemplarCitadel/scripts.pory"
	waitmessage
# 50 "data/maps/TemplarCitadel/scripts.pory"
	dynmultichoice 17, 6, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, DR_Citadel_Loulan_Text_4, DR_Citadel_Loulan_Text_5
# 51 "data/maps/TemplarCitadel/scripts.pory"
	speakername NULL
# 52 "data/maps/TemplarCitadel/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq DR_Citadel_Loulan_8
# 55 "data/maps/TemplarCitadel/scripts.pory"
	giveitem ITEM_QUICK_CLAW
DR_Citadel_Loulan_7:
# 57 "data/maps/TemplarCitadel/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq DR_Citadel_Loulan_11
	goto DR_Citadel_Loulan_1

DR_Citadel_Loulan_8:
# 53 "data/maps/TemplarCitadel/scripts.pory"
	giveitem ITEM_METRONOME
	goto DR_Citadel_Loulan_7

DR_Citadel_Loulan_11:
# 58 "data/maps/TemplarCitadel/scripts.pory"
	setflag FLAG_DR_LOULAN_REWARD_GIVEN
# 59 "data/maps/TemplarCitadel/scripts.pory"
	speakername NULL
# 60 "data/maps/TemplarCitadel/scripts.pory"
	completequest QUEST_RETRIEVING_THE_RUFFLET
	goto DR_Citadel_Loulan_1


DR_Citadel_Eiscue::
# 71 "data/maps/TemplarCitadel/scripts.pory"
	lock
# 72 "data/maps/TemplarCitadel/scripts.pory"
	faceplayer
# 73 "data/maps/TemplarCitadel/scripts.pory"
	playmoncry SPECIES_EISCUE, CRY_MODE_NORMAL
# 74 "data/maps/TemplarCitadel/scripts.pory"
	waitmoncry
# 75 "data/maps/TemplarCitadel/scripts.pory"
	release
	end


DR_Citadel_Spar::
# 81 "data/maps/TemplarCitadel/scripts.pory"
	msgbox DR_Citadel_Spar_Text_0
# 82 "data/maps/TemplarCitadel/scripts.pory"
	closemessage
# 83 "data/maps/TemplarCitadel/scripts.pory"
	trainerbattle_two_trainers TRAINER_DR_CITADEL_TEMPLAR_BRENNA, DR_Citadel_Spar_Text_1, TRAINER_DR_CITADEL_TEMPLAR_ALDOUS, DR_Citadel_Spar_Text_2
	return


DR_Citadel_SparPrize::
# 88 "data/maps/TemplarCitadel/scripts.pory"
	checktrainerflag TRAINER_DR_CITADEL_TEMPLAR_BRENNA
	goto_if 1, DR_Citadel_SparPrize_2
	return

DR_Citadel_SparPrize_1:
# 89 "data/maps/TemplarCitadel/scripts.pory"
	msgbox DR_Citadel_SparPrize_Text_0
# 90 "data/maps/TemplarCitadel/scripts.pory"
	giveitem ITEM_TM02
# 91 "data/maps/TemplarCitadel/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq DR_Citadel_SparPrize_5
	return

DR_Citadel_SparPrize_2:
# 88 "data/maps/TemplarCitadel/scripts.pory"
	goto_if_unset FLAG_DR_CITADEL_TM02_GIVEN, DR_Citadel_SparPrize_1
	return

DR_Citadel_SparPrize_5:
# 92 "data/maps/TemplarCitadel/scripts.pory"
	setflag FLAG_DR_CITADEL_TM02_GIVEN
	return


DR_Citadel_Brenna::
# 98 "data/maps/TemplarCitadel/scripts.pory"
	lock
# 99 "data/maps/TemplarCitadel/scripts.pory"
	faceplayer
# 100 "data/maps/TemplarCitadel/scripts.pory"
	checktrainerflag TRAINER_DR_CITADEL_TEMPLAR_BRENNA
	goto_if 0, DR_Citadel_Brenna_2
DR_Citadel_Brenna_1:
# 103 "data/maps/TemplarCitadel/scripts.pory"
	call DR_Citadel_SparPrize
# 104 "data/maps/TemplarCitadel/scripts.pory"
	msgbox DR_Citadel_Brenna_Text_0
# 105 "data/maps/TemplarCitadel/scripts.pory"
	release
	end

DR_Citadel_Brenna_2:
# 101 "data/maps/TemplarCitadel/scripts.pory"
	call DR_Citadel_Spar
	goto DR_Citadel_Brenna_1


DR_Citadel_Aldous::
# 110 "data/maps/TemplarCitadel/scripts.pory"
	lock
# 111 "data/maps/TemplarCitadel/scripts.pory"
	faceplayer
# 112 "data/maps/TemplarCitadel/scripts.pory"
	checktrainerflag TRAINER_DR_CITADEL_TEMPLAR_BRENNA
	goto_if 0, DR_Citadel_Aldous_2
DR_Citadel_Aldous_1:
# 115 "data/maps/TemplarCitadel/scripts.pory"
	call DR_Citadel_SparPrize
# 116 "data/maps/TemplarCitadel/scripts.pory"
	msgbox DR_Citadel_Aldous_Text_0
# 117 "data/maps/TemplarCitadel/scripts.pory"
	release
	end

DR_Citadel_Aldous_2:
# 113 "data/maps/TemplarCitadel/scripts.pory"
	call DR_Citadel_Spar
	goto DR_Citadel_Aldous_1


DR_Citadel_ArchGuardW::
# 123 "data/maps/TemplarCitadel/scripts.pory"
	lock
# 124 "data/maps/TemplarCitadel/scripts.pory"
	faceplayer
# 125 "data/maps/TemplarCitadel/scripts.pory"
	msgbox DR_Citadel_ArchGuardW_Text_0
# 126 "data/maps/TemplarCitadel/scripts.pory"
	release
	end


DR_Citadel_ArchGuardE::
# 132 "data/maps/TemplarCitadel/scripts.pory"
	lock
# 133 "data/maps/TemplarCitadel/scripts.pory"
	faceplayer
# 134 "data/maps/TemplarCitadel/scripts.pory"
	msgbox DR_Citadel_ArchGuardE_Text_0
# 135 "data/maps/TemplarCitadel/scripts.pory"
	release
	end


DR_Citadel_Handler::
# 141 "data/maps/TemplarCitadel/scripts.pory"
	lock
# 142 "data/maps/TemplarCitadel/scripts.pory"
	faceplayer
# 143 "data/maps/TemplarCitadel/scripts.pory"
	msgbox DR_Citadel_Handler_Text_0
# 144 "data/maps/TemplarCitadel/scripts.pory"
	release
	end


DR_Citadel_PadBraviary::
# 150 "data/maps/TemplarCitadel/scripts.pory"
	lock
# 151 "data/maps/TemplarCitadel/scripts.pory"
	faceplayer
# 152 "data/maps/TemplarCitadel/scripts.pory"
	playmoncry SPECIES_BRAVIARY, CRY_MODE_NORMAL
# 153 "data/maps/TemplarCitadel/scripts.pory"
	msgbox DR_Citadel_PadBraviary_Text_0
# 154 "data/maps/TemplarCitadel/scripts.pory"
	waitmoncry
# 155 "data/maps/TemplarCitadel/scripts.pory"
	release
	end


DR_Citadel_Pilgrim::
# 161 "data/maps/TemplarCitadel/scripts.pory"
	lock
# 162 "data/maps/TemplarCitadel/scripts.pory"
	faceplayer
# 163 "data/maps/TemplarCitadel/scripts.pory"
	msgbox DR_Citadel_Pilgrim_Text_0
# 164 "data/maps/TemplarCitadel/scripts.pory"
	release
	end


TemplarCitadel_EventScript_Route15Guard_Text_0:
# 24 "data/maps/TemplarCitadel/scripts.pory"
	.string "There's been an incident on Route 15.\n"
	.string "We're observing the situation.\p"
	.string "Until something changes, nobody is\n"
	.string "allowed in or out that way.$"

DR_Citadel_Loulan_Text_0:
# 42 "data/maps/TemplarCitadel/scripts.pory"
	.string "Loulan$"

DR_Citadel_Loulan_Text_1:
# 44 "data/maps/TemplarCitadel/scripts.pory"
	.string "It does my heart good to see that chick\n"
	.string "thriving at your side. The old\l"
	.string "rookery-keepers say such a bird\l"
	.string "chooses one master in its life, and\l"
	.string "never a second. Keep a hand on your\l"
	.string "purse besides; Rip and his sort turn up\l"
	.string "wherever coin travels.$"

DR_Citadel_Loulan_Text_2:
# 46 "data/maps/TemplarCitadel/scripts.pory"
	.string "You brought it back! And look at it,\n"
	.string "perched on your arm as if it were born\l"
	.string "there.$"

DR_Citadel_Loulan_Text_3:
# 48 "data/maps/TemplarCitadel/scripts.pory"
	.string "I'm certain of it now: it has chosen you,\n"
	.string "and it would only pine in our cages. Keep\l"
	.string "it, and take one of these for your\l"
	.string "trouble.$"

DR_Citadel_Loulan_Text_4:
# 50 "data/maps/TemplarCitadel/scripts.pory"
	.string "Metronome$"

DR_Citadel_Loulan_Text_5:
# 50 "data/maps/TemplarCitadel/scripts.pory"
	.string "Quick Claw$"

DR_Citadel_Loulan_Text_6:
# 63 "data/maps/TemplarCitadel/scripts.pory"
	.string "Any sign of the Rufflet? Those\n"
	.string "Marauders can't have gone far.$"

DR_Citadel_Spar_Text_0:
# 81 "data/maps/TemplarCitadel/scripts.pory"
	.string "A new face in the yard! This great\n"
	.string "lubber and I have been trading blows\l"
	.string "since matins. Stand there and we'll take\l"
	.string "you on together.$"

DR_Citadel_Spar_Text_1:
# 83 "data/maps/TemplarCitadel/scripts.pory"
	.string "Well fought, stranger.$"

DR_Citadel_Spar_Text_2:
# 83 "data/maps/TemplarCitadel/scripts.pory"
	.string "My shield arm has gone numb.$"

DR_Citadel_SparPrize_Text_0:
# 89 "data/maps/TemplarCitadel/scripts.pory"
	.string "The yard keeps a prize for anyone who\n"
	.string "bests the pair of us. Few ever claim it.\l"
	.string "Take it, and teach your Pokémon to bite\l"
	.string "with lightning in its teeth.$"

DR_Citadel_Brenna_Text_0:
# 104 "data/maps/TemplarCitadel/scripts.pory"
	.string "Every Templar trains for the field, the\n"
	.string "priests too. Loulan bested the pair of\l"
	.string "us last winter with only that Eiscue of\l"
	.string "hers. Go and tell her we said so.$"

DR_Citadel_Aldous_Text_0:
# 116 "data/maps/TemplarCitadel/scripts.pory"
	.string "Sister Brenna will have me running the\n"
	.string "wall at dawn for that. Twice round, in\l"
	.string "the snow. Arceus give me strength.$"

DR_Citadel_ArchGuardW_Text_0:
# 125 "data/maps/TemplarCitadel/scripts.pory"
	.string "Welcome to the Citadel of the Arceus\n"
	.string "Templar. The church stands at the top\l"
	.string "of the stair, and the Tavern keeps a\l"
	.string "warm hearth for travellers. Mind the\l"
	.string "Braviaries on the east pad. They land\l"
	.string "wherever they please.$"

DR_Citadel_ArchGuardE_Text_0:
# 134 "data/maps/TemplarCitadel/scripts.pory"
	.string "Hold there, knave, and let me look at\n"
	.string "you. Hm. No grey robe, no dagger up the\l"
	.string "sleeve. Pass, then, and Arceus keep you.$"

DR_Citadel_Handler_Text_0:
# 143 "data/maps/TemplarCitadel/scripts.pory"
	.string "Easy, girl. This one flew letters to the\n"
	.string "chapterhouse in Silversun and back in\l"
	.string "three days. The Archbishop keeps a\l"
	.string "dozen of them for messages the roads\l"
	.string "are too slow to carry.$"

DR_Citadel_PadBraviary_Text_0:
# 153 "data/maps/TemplarCitadel/scripts.pory"
	.string "Braviary: Kraaah!$"

DR_Citadel_Pilgrim_Text_0:
# 163 "data/maps/TemplarCitadel/scripts.pory"
	.string "I walked up from Mirroh to pray at the\n"
	.string "four statues. My knees will tell me\l"
	.string "about it for a week. They say the\l"
	.string "Archbishop himself blesses this water\l"
	.string "each spring.$"
