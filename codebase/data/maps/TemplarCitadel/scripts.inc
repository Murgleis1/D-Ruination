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
	speakername TemplarCitadel_EventScript_Route15Guard_Text_0
# 25 "data/maps/TemplarCitadel/scripts.pory"
	msgbox TemplarCitadel_EventScript_Route15Guard_Text_1, MSGBOX_NPC
	end


DR_Citadel_LoulanFlags::
# 33 "data/maps/TemplarCitadel/scripts.pory"
	setflag FLAG_DR_HIDE_HQ_LOULAN
# 34 "data/maps/TemplarCitadel/scripts.pory"
	goto_if_set FLAG_DR_R11_THEFT_SEEN, DR_Citadel_LoulanFlags_1
	return

DR_Citadel_LoulanFlags_1:
# 35 "data/maps/TemplarCitadel/scripts.pory"
	clearflag FLAG_DR_HIDE_HQ_LOULAN
	return


DR_Citadel_Loulan::
# 40 "data/maps/TemplarCitadel/scripts.pory"
	lock
# 41 "data/maps/TemplarCitadel/scripts.pory"
	faceplayer
# 42 "data/maps/TemplarCitadel/scripts.pory"
	speakername TemplarCitadel_EventScript_Route15Guard_Text_0
# 43 "data/maps/TemplarCitadel/scripts.pory"
	goto_if_set FLAG_DR_LOULAN_REWARD_GIVEN, DR_Citadel_Loulan_2
# 45 "data/maps/TemplarCitadel/scripts.pory"
	goto_if_set FLAG_DR_RUFFLET_RESCUED, DR_Citadel_Loulan_3
# 61 "data/maps/TemplarCitadel/scripts.pory"
	msgbox DR_Citadel_Loulan_Text_5
DR_Citadel_Loulan_1:
# 63 "data/maps/TemplarCitadel/scripts.pory"
	speakername NULL
# 64 "data/maps/TemplarCitadel/scripts.pory"
	release
	end

DR_Citadel_Loulan_2:
# 44 "data/maps/TemplarCitadel/scripts.pory"
	msgbox DR_Citadel_Loulan_Text_0
	goto DR_Citadel_Loulan_1

DR_Citadel_Loulan_3:
# 46 "data/maps/TemplarCitadel/scripts.pory"
	msgbox DR_Citadel_Loulan_Text_1
# 47 "data/maps/TemplarCitadel/scripts.pory"
	speakername TemplarCitadel_EventScript_Route15Guard_Text_0
# 48 "data/maps/TemplarCitadel/scripts.pory"
	message DR_Citadel_Loulan_Text_2
# 49 "data/maps/TemplarCitadel/scripts.pory"
	waitmessage
# 50 "data/maps/TemplarCitadel/scripts.pory"
	dynmultichoice 17, 6, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, DR_Citadel_Loulan_Text_3, DR_Citadel_Loulan_Text_4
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
	goto DR_Citadel_Loulan_1


DR_Citadel_Eiscue::
# 69 "data/maps/TemplarCitadel/scripts.pory"
	lock
# 70 "data/maps/TemplarCitadel/scripts.pory"
	faceplayer
# 71 "data/maps/TemplarCitadel/scripts.pory"
	playmoncry SPECIES_EISCUE, CRY_MODE_NORMAL
# 72 "data/maps/TemplarCitadel/scripts.pory"
	waitmoncry
# 73 "data/maps/TemplarCitadel/scripts.pory"
	release
	end


DR_Citadel_Spar::
# 79 "data/maps/TemplarCitadel/scripts.pory"
	speakername DR_Citadel_Spar_Text_0
# 80 "data/maps/TemplarCitadel/scripts.pory"
	msgbox DR_Citadel_Spar_Text_1
# 81 "data/maps/TemplarCitadel/scripts.pory"
	speakername NULL
# 82 "data/maps/TemplarCitadel/scripts.pory"
	closemessage
# 83 "data/maps/TemplarCitadel/scripts.pory"
	trainerbattle_two_trainers TRAINER_DR_CITADEL_TEMPLAR_BRENNA, DR_Citadel_Spar_Text_2, TRAINER_DR_CITADEL_TEMPLAR_ALDOUS, DR_Citadel_Spar_Text_3
	return


DR_Citadel_Brenna::
# 87 "data/maps/TemplarCitadel/scripts.pory"
	lock
# 88 "data/maps/TemplarCitadel/scripts.pory"
	faceplayer
# 89 "data/maps/TemplarCitadel/scripts.pory"
	checktrainerflag TRAINER_DR_CITADEL_TEMPLAR_BRENNA
	goto_if 0, DR_Citadel_Brenna_2
DR_Citadel_Brenna_1:
# 92 "data/maps/TemplarCitadel/scripts.pory"
	speakername DR_Citadel_Spar_Text_0
# 93 "data/maps/TemplarCitadel/scripts.pory"
	msgbox DR_Citadel_Brenna_Text_0
# 94 "data/maps/TemplarCitadel/scripts.pory"
	speakername NULL
# 95 "data/maps/TemplarCitadel/scripts.pory"
	release
	end

DR_Citadel_Brenna_2:
# 90 "data/maps/TemplarCitadel/scripts.pory"
	call DR_Citadel_Spar
	goto DR_Citadel_Brenna_1


DR_Citadel_Aldous::
# 100 "data/maps/TemplarCitadel/scripts.pory"
	lock
# 101 "data/maps/TemplarCitadel/scripts.pory"
	faceplayer
# 102 "data/maps/TemplarCitadel/scripts.pory"
	checktrainerflag TRAINER_DR_CITADEL_TEMPLAR_BRENNA
	goto_if 0, DR_Citadel_Aldous_2
DR_Citadel_Aldous_1:
# 105 "data/maps/TemplarCitadel/scripts.pory"
	speakername DR_Citadel_Aldous_Text_0
# 106 "data/maps/TemplarCitadel/scripts.pory"
	msgbox DR_Citadel_Aldous_Text_1
# 107 "data/maps/TemplarCitadel/scripts.pory"
	speakername NULL
# 108 "data/maps/TemplarCitadel/scripts.pory"
	release
	end

DR_Citadel_Aldous_2:
# 103 "data/maps/TemplarCitadel/scripts.pory"
	call DR_Citadel_Spar
	goto DR_Citadel_Aldous_1


DR_Citadel_ArchGuardW::
# 114 "data/maps/TemplarCitadel/scripts.pory"
	lock
# 115 "data/maps/TemplarCitadel/scripts.pory"
	faceplayer
# 116 "data/maps/TemplarCitadel/scripts.pory"
	speakername TemplarCitadel_EventScript_Route15Guard_Text_0
# 117 "data/maps/TemplarCitadel/scripts.pory"
	msgbox DR_Citadel_ArchGuardW_Text_0
# 118 "data/maps/TemplarCitadel/scripts.pory"
	speakername NULL
# 119 "data/maps/TemplarCitadel/scripts.pory"
	release
	end


DR_Citadel_ArchGuardE::
# 125 "data/maps/TemplarCitadel/scripts.pory"
	lock
# 126 "data/maps/TemplarCitadel/scripts.pory"
	faceplayer
# 127 "data/maps/TemplarCitadel/scripts.pory"
	speakername TemplarCitadel_EventScript_Route15Guard_Text_0
# 128 "data/maps/TemplarCitadel/scripts.pory"
	msgbox DR_Citadel_ArchGuardE_Text_0
# 129 "data/maps/TemplarCitadel/scripts.pory"
	speakername NULL
# 130 "data/maps/TemplarCitadel/scripts.pory"
	release
	end


DR_Citadel_Handler::
# 136 "data/maps/TemplarCitadel/scripts.pory"
	lock
# 137 "data/maps/TemplarCitadel/scripts.pory"
	faceplayer
# 138 "data/maps/TemplarCitadel/scripts.pory"
	speakername TemplarCitadel_EventScript_Route15Guard_Text_0
# 139 "data/maps/TemplarCitadel/scripts.pory"
	msgbox DR_Citadel_Handler_Text_0
# 140 "data/maps/TemplarCitadel/scripts.pory"
	speakername NULL
# 141 "data/maps/TemplarCitadel/scripts.pory"
	release
	end


DR_Citadel_PadBraviary::
# 147 "data/maps/TemplarCitadel/scripts.pory"
	lock
# 148 "data/maps/TemplarCitadel/scripts.pory"
	faceplayer
# 149 "data/maps/TemplarCitadel/scripts.pory"
	playmoncry SPECIES_BRAVIARY, CRY_MODE_NORMAL
# 150 "data/maps/TemplarCitadel/scripts.pory"
	msgbox DR_Citadel_PadBraviary_Text_0
# 151 "data/maps/TemplarCitadel/scripts.pory"
	waitmoncry
# 152 "data/maps/TemplarCitadel/scripts.pory"
	release
	end


DR_Citadel_Pilgrim::
# 158 "data/maps/TemplarCitadel/scripts.pory"
	lock
# 159 "data/maps/TemplarCitadel/scripts.pory"
	faceplayer
# 160 "data/maps/TemplarCitadel/scripts.pory"
	msgbox DR_Citadel_Pilgrim_Text_0
# 161 "data/maps/TemplarCitadel/scripts.pory"
	release
	end


TemplarCitadel_EventScript_Route15Guard_Text_0:
# 24 "data/maps/TemplarCitadel/scripts.pory"
	.string "Templar$"

TemplarCitadel_EventScript_Route15Guard_Text_1:
# 25 "data/maps/TemplarCitadel/scripts.pory"
	.string "There's been an incident on Route 15.\n"
	.string "We're observing the situation.\p"
	.string "Until something changes, nobody is\n"
	.string "allowed in or out that way.$"

DR_Citadel_Loulan_Text_0:
# 44 "data/maps/TemplarCitadel/scripts.pory"
	.string "It does my heart good to see that chick\n"
	.string "thriving at your side. The Archbishop\l"
	.string "says such a bird chooses one master in\l"
	.string "its life, and never a second. Keep a\l"
	.string "hand on your purse besides; Rip and his\l"
	.string "sort turn up wherever coin travels.$"

DR_Citadel_Loulan_Text_1:
# 46 "data/maps/TemplarCitadel/scripts.pory"
	.string "You brought it back! And look at it,\n"
	.string "perched on your arm as if it were born\l"
	.string "there.$"

DR_Citadel_Loulan_Text_2:
# 48 "data/maps/TemplarCitadel/scripts.pory"
	.string "The Archbishop and I are agreed: it has\n"
	.string "chosen you, and it would only pine in our\l"
	.string "cages. Keep it, and take one of these\l"
	.string "for your trouble.$"

DR_Citadel_Loulan_Text_3:
# 50 "data/maps/TemplarCitadel/scripts.pory"
	.string "Metronome$"

DR_Citadel_Loulan_Text_4:
# 50 "data/maps/TemplarCitadel/scripts.pory"
	.string "Quick Claw$"

DR_Citadel_Loulan_Text_5:
# 61 "data/maps/TemplarCitadel/scripts.pory"
	.string "Any sign of the Rufflet? Those\n"
	.string "Marauders can't have gone far.$"

DR_Citadel_Spar_Text_0:
# 79 "data/maps/TemplarCitadel/scripts.pory"
	.string "Brenna$"

DR_Citadel_Spar_Text_1:
# 80 "data/maps/TemplarCitadel/scripts.pory"
	.string "A new face in the yard! This great\n"
	.string "lubber and I have been trading blows\l"
	.string "since matins. Stand there and we'll take\l"
	.string "you on together.$"

DR_Citadel_Spar_Text_2:
# 83 "data/maps/TemplarCitadel/scripts.pory"
	.string "Well fought, stranger.$"

DR_Citadel_Spar_Text_3:
# 83 "data/maps/TemplarCitadel/scripts.pory"
	.string "My shield arm has gone numb.$"

DR_Citadel_Brenna_Text_0:
# 93 "data/maps/TemplarCitadel/scripts.pory"
	.string "Every Templar trains for the field, the\n"
	.string "priests too. Loulan bested the pair of\l"
	.string "us last winter with only that Eiscue of\l"
	.string "hers. Go and tell her we said so.$"

DR_Citadel_Aldous_Text_0:
# 105 "data/maps/TemplarCitadel/scripts.pory"
	.string "Aldous$"

DR_Citadel_Aldous_Text_1:
# 106 "data/maps/TemplarCitadel/scripts.pory"
	.string "Sister Brenna will have me running the\n"
	.string "wall at dawn for that. Twice round, in\l"
	.string "the snow. Arceus give me strength.$"

DR_Citadel_ArchGuardW_Text_0:
# 117 "data/maps/TemplarCitadel/scripts.pory"
	.string "Welcome to the Citadel of the Arceus\n"
	.string "Templar. The church stands at the top\l"
	.string "of the stair, and the Tavern keeps a\l"
	.string "warm hearth for travellers. Mind the\l"
	.string "Braviaries on the east pad. They land\l"
	.string "wherever they please.$"

DR_Citadel_ArchGuardE_Text_0:
# 128 "data/maps/TemplarCitadel/scripts.pory"
	.string "Hold there, knave, and let me look at\n"
	.string "you. Hm. No black robe, no dagger up the\l"
	.string "sleeve. Pass, then, and Arceus keep you.$"

DR_Citadel_Handler_Text_0:
# 139 "data/maps/TemplarCitadel/scripts.pory"
	.string "Easy, girl. This one flew letters to the\n"
	.string "chapterhouse in Silversun and back in\l"
	.string "three days. The Archbishop keeps a\l"
	.string "dozen of them for messages the roads\l"
	.string "are too slow to carry.$"

DR_Citadel_PadBraviary_Text_0:
# 150 "data/maps/TemplarCitadel/scripts.pory"
	.string "Braviary: Kraaah!$"

DR_Citadel_Pilgrim_Text_0:
# 160 "data/maps/TemplarCitadel/scripts.pory"
	.string "I walked up from Mirroh to pray at the\n"
	.string "four statues. My knees will tell me\l"
	.string "about it for a week. They say the\l"
	.string "Archbishop himself blesses this water\l"
	.string "each spring.$"
