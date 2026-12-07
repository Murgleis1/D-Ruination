Route11_MapScripts::
# 9 "data/maps/Route11/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, Route11_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

Route11_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 10 "data/maps/Route11/scripts.pory"
	call DR_R11_TheftFlags
	return


DR_R11_TheftFlags::
# 23 "data/maps/Route11/scripts.pory"
	goto_if_unset FLAG_DR_R11_THEFT_SEEN, DR_R11_TheftFlags_2
DR_R11_TheftFlags_1:
# 26 "data/maps/Route11/scripts.pory"
	goto_if_set FLAG_DR_RUFFLET_RESCUED, DR_R11_TheftFlags_4
	return

DR_R11_TheftFlags_2:
# 24 "data/maps/Route11/scripts.pory"
	setvar VAR_TEMP_1, 1
	goto DR_R11_TheftFlags_1

DR_R11_TheftFlags_4:
# 27 "data/maps/Route11/scripts.pory"
	setflag FLAG_DR_HIDE_R11_LOULAN
	return


DR_R11_Theft::
# 32 "data/maps/Route11/scripts.pory"
	lockall
# 33 "data/maps/Route11/scripts.pory"
	setvar VAR_TEMP_1, 0
# 35 "data/maps/Route11/scripts.pory"
	getplayerxy VAR_0x8004, VAR_0x8005
DR_R11_Theft_2:
# 36 "data/maps/Route11/scripts.pory"
	compare VAR_0x8005, 20
	goto_if_lt DR_R11_Theft_3
DR_R11_Theft_6:
# 41 "data/maps/Route11/scripts.pory"
	compare VAR_0x8005, 20
	goto_if_gt DR_R11_Theft_7
# 46 "data/maps/Route11/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_R11_Theft_Movement_2
# 47 "data/maps/Route11/scripts.pory"
	waitmovement 0
# 48 "data/maps/Route11/scripts.pory"
	playbgm MUS_ENCOUNTER_AQUA, FALSE
# 49 "data/maps/Route11/scripts.pory"
	delay 20
# 50 "data/maps/Route11/scripts.pory"
	speakername DR_R11_Theft_Text_0
# 51 "data/maps/Route11/scripts.pory"
	msgbox DR_R11_Theft_Text_1
# 52 "data/maps/Route11/scripts.pory"
	speakername DR_R11_Theft_Text_2
# 53 "data/maps/Route11/scripts.pory"
	msgbox DR_R11_Theft_Text_3
# 54 "data/maps/Route11/scripts.pory"
	closemessage
# 55 "data/maps/Route11/scripts.pory"
	applymovement 10, DR_R11_Theft_Movement_3
# 56 "data/maps/Route11/scripts.pory"
	waitmovement 0
# 57 "data/maps/Route11/scripts.pory"
	speakername DR_R11_Theft_Text_4
# 58 "data/maps/Route11/scripts.pory"
	msgbox DR_R11_Theft_Text_5
# 59 "data/maps/Route11/scripts.pory"
	speakername NULL
# 60 "data/maps/Route11/scripts.pory"
	closemessage
# 62 "data/maps/Route11/scripts.pory"
	applymovement 12, DR_R11_Theft_Movement_4
# 63 "data/maps/Route11/scripts.pory"
	applymovement 10, DR_R11_Theft_Movement_5
# 64 "data/maps/Route11/scripts.pory"
	applymovement 11, DR_R11_Theft_Movement_6
# 65 "data/maps/Route11/scripts.pory"
	applymovement 8, DR_R11_Theft_Movement_5
# 66 "data/maps/Route11/scripts.pory"
	applymovement 9, DR_R11_Theft_Movement_6
# 67 "data/maps/Route11/scripts.pory"
	waitmovement 11
# 68 "data/maps/Route11/scripts.pory"
	waitmovement 9
# 69 "data/maps/Route11/scripts.pory"
	removeobject 12
# 70 "data/maps/Route11/scripts.pory"
	removeobject 10
# 71 "data/maps/Route11/scripts.pory"
	removeobject 11
# 72 "data/maps/Route11/scripts.pory"
	removeobject 8
# 73 "data/maps/Route11/scripts.pory"
	removeobject 9
# 74 "data/maps/Route11/scripts.pory"
	setflag FLAG_DR_R11_THEFT_SEEN
# 75 "data/maps/Route11/scripts.pory"
	fadedefaultbgm
# 76 "data/maps/Route11/scripts.pory"
	releaseall
	end

DR_R11_Theft_3:
# 37 "data/maps/Route11/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_R11_Theft_Movement_0
# 38 "data/maps/Route11/scripts.pory"
	waitmovement 0
# 39 "data/maps/Route11/scripts.pory"
	addvar VAR_0x8005, 1
	goto DR_R11_Theft_2

DR_R11_Theft_7:
# 42 "data/maps/Route11/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_R11_Theft_Movement_1
# 43 "data/maps/Route11/scripts.pory"
	waitmovement 0
# 44 "data/maps/Route11/scripts.pory"
	subvar VAR_0x8005, 1
	goto DR_R11_Theft_6


DR_R11_Loulan::
# 83 "data/maps/Route11/scripts.pory"
	lock
# 84 "data/maps/Route11/scripts.pory"
	faceplayer
# 85 "data/maps/Route11/scripts.pory"
	speakername DR_R11_Loulan_Text_0
# 86 "data/maps/Route11/scripts.pory"
	msgbox DR_R11_Loulan_Text_1
# 87 "data/maps/Route11/scripts.pory"
	speakername NULL
# 88 "data/maps/Route11/scripts.pory"
	closemessage
# 89 "data/maps/Route11/scripts.pory"
	getplayerxy VAR_0x8004, VAR_0x8005
# 90 "data/maps/Route11/scripts.pory"
	compare VAR_0x8005, 20
	goto_if_lt DR_R11_Loulan_2
# 94 "data/maps/Route11/scripts.pory"
	applymovement 6, DR_R11_Loulan_Movement_2
# 95 "data/maps/Route11/scripts.pory"
	applymovement 7, DR_R11_Loulan_Movement_3
DR_R11_Loulan_1:
# 97 "data/maps/Route11/scripts.pory"
	waitmovement 6
# 98 "data/maps/Route11/scripts.pory"
	waitmovement 7
# 99 "data/maps/Route11/scripts.pory"
	removeobject 6
# 100 "data/maps/Route11/scripts.pory"
	removeobject 7
# 101 "data/maps/Route11/scripts.pory"
	setflag FLAG_DR_HIDE_R11_LOULAN
# 102 "data/maps/Route11/scripts.pory"
	startquest QUEST_RETRIEVING_THE_RUFFLET
# 103 "data/maps/Route11/scripts.pory"
	release
	end

DR_R11_Loulan_2:
# 91 "data/maps/Route11/scripts.pory"
	applymovement 6, DR_R11_Loulan_Movement_0
# 92 "data/maps/Route11/scripts.pory"
	applymovement 7, DR_R11_Loulan_Movement_1
	goto DR_R11_Loulan_1


DR_R11_Eiscue::
# 108 "data/maps/Route11/scripts.pory"
	lock
# 109 "data/maps/Route11/scripts.pory"
	faceplayer
# 110 "data/maps/Route11/scripts.pory"
	playmoncry SPECIES_EISCUE, CRY_MODE_NORMAL
# 111 "data/maps/Route11/scripts.pory"
	waitmoncry
# 112 "data/maps/Route11/scripts.pory"
	release
	end


DR_R11_Farmer::
# 117 "data/maps/Route11/scripts.pory"
	msgbox DR_R11_Farmer_Text_0, MSGBOX_NPC
	end


DR_R11_FisherTam::
# 122 "data/maps/Route11/scripts.pory"
	checktrainerflag TRAINER_DR_R11_FISHER_TAM
	goto_if 0, DR_R11_FisherTam_2
DR_R11_FisherTam_1:
# 126 "data/maps/Route11/scripts.pory"
	trainerbattle_single TRAINER_DR_R11_FISHER_TAM, DR_R11_FisherTam_Text_0, DR_R11_FisherTam_Text_1
# 127 "data/maps/Route11/scripts.pory"
	msgbox DR_R11_FisherTam_Text_2, MSGBOX_AUTOCLOSE
	end

DR_R11_FisherTam_2:
# 123 "data/maps/Route11/scripts.pory"
	setvar VAR_0x8004, BATTLE_TERRAIN_DR_TROPICAL
# 124 "data/maps/Route11/scripts.pory"
	special DrSetBattleTerrain
	goto DR_R11_FisherTam_1


# 37 "data/maps/Route11/scripts.pory"
DR_R11_Theft_Movement_0:
# 37 "data/maps/Route11/scripts.pory"
	walk_down
	step_end

# 42 "data/maps/Route11/scripts.pory"
DR_R11_Theft_Movement_1:
# 42 "data/maps/Route11/scripts.pory"
	walk_up
	step_end

# 46 "data/maps/Route11/scripts.pory"
DR_R11_Theft_Movement_2:
# 46 "data/maps/Route11/scripts.pory"
	face_left
	step_end

# 55 "data/maps/Route11/scripts.pory"
DR_R11_Theft_Movement_3:
# 55 "data/maps/Route11/scripts.pory"
	emote_exclamation_mark
	step_end

# 62 "data/maps/Route11/scripts.pory"
DR_R11_Theft_Movement_4:
# 62 "data/maps/Route11/scripts.pory"
	face_left
# 62 "data/maps/Route11/scripts.pory"
	walk_fast_left
# 62 "data/maps/Route11/scripts.pory"
	walk_fast_left
# 62 "data/maps/Route11/scripts.pory"
	walk_fast_left
	step_end

# 63 "data/maps/Route11/scripts.pory"
DR_R11_Theft_Movement_5:
# 63 "data/maps/Route11/scripts.pory"
	face_left
# 63 "data/maps/Route11/scripts.pory"
	walk_fast_left
# 63 "data/maps/Route11/scripts.pory"
	walk_fast_left
# 63 "data/maps/Route11/scripts.pory"
	walk_fast_left
# 63 "data/maps/Route11/scripts.pory"
	walk_fast_left
	step_end

# 64 "data/maps/Route11/scripts.pory"
DR_R11_Theft_Movement_6:
# 64 "data/maps/Route11/scripts.pory"
	face_left
# 64 "data/maps/Route11/scripts.pory"
	walk_fast_left
# 64 "data/maps/Route11/scripts.pory"
	walk_fast_left
# 64 "data/maps/Route11/scripts.pory"
	walk_fast_left
# 64 "data/maps/Route11/scripts.pory"
	walk_fast_left
# 64 "data/maps/Route11/scripts.pory"
	walk_fast_left
	step_end

# 91 "data/maps/Route11/scripts.pory"
DR_R11_Loulan_Movement_0:
# 91 "data/maps/Route11/scripts.pory"
	walk_down
# 91 "data/maps/Route11/scripts.pory"
	walk_right
# 91 "data/maps/Route11/scripts.pory"
	walk_right
# 91 "data/maps/Route11/scripts.pory"
	walk_right
# 91 "data/maps/Route11/scripts.pory"
	walk_right
# 91 "data/maps/Route11/scripts.pory"
	walk_right
# 91 "data/maps/Route11/scripts.pory"
	walk_right
# 91 "data/maps/Route11/scripts.pory"
	walk_right
# 91 "data/maps/Route11/scripts.pory"
	walk_right
# 91 "data/maps/Route11/scripts.pory"
	walk_right
# 91 "data/maps/Route11/scripts.pory"
	walk_right
	step_end

# 92 "data/maps/Route11/scripts.pory"
DR_R11_Loulan_Movement_1:
# 92 "data/maps/Route11/scripts.pory"
	walk_right
# 92 "data/maps/Route11/scripts.pory"
	walk_down
# 92 "data/maps/Route11/scripts.pory"
	walk_right
# 92 "data/maps/Route11/scripts.pory"
	walk_right
# 92 "data/maps/Route11/scripts.pory"
	walk_right
# 92 "data/maps/Route11/scripts.pory"
	walk_right
# 92 "data/maps/Route11/scripts.pory"
	walk_right
# 92 "data/maps/Route11/scripts.pory"
	walk_right
# 92 "data/maps/Route11/scripts.pory"
	walk_right
# 92 "data/maps/Route11/scripts.pory"
	walk_right
# 92 "data/maps/Route11/scripts.pory"
	walk_right
	step_end

# 94 "data/maps/Route11/scripts.pory"
DR_R11_Loulan_Movement_2:
# 94 "data/maps/Route11/scripts.pory"
	walk_up
# 94 "data/maps/Route11/scripts.pory"
	walk_right
# 94 "data/maps/Route11/scripts.pory"
	walk_right
# 94 "data/maps/Route11/scripts.pory"
	walk_right
# 94 "data/maps/Route11/scripts.pory"
	walk_right
# 94 "data/maps/Route11/scripts.pory"
	walk_right
# 94 "data/maps/Route11/scripts.pory"
	walk_right
# 94 "data/maps/Route11/scripts.pory"
	walk_right
# 94 "data/maps/Route11/scripts.pory"
	walk_right
# 94 "data/maps/Route11/scripts.pory"
	walk_right
# 94 "data/maps/Route11/scripts.pory"
	walk_right
	step_end

# 95 "data/maps/Route11/scripts.pory"
DR_R11_Loulan_Movement_3:
# 95 "data/maps/Route11/scripts.pory"
	walk_right
# 95 "data/maps/Route11/scripts.pory"
	walk_up
# 95 "data/maps/Route11/scripts.pory"
	walk_right
# 95 "data/maps/Route11/scripts.pory"
	walk_right
# 95 "data/maps/Route11/scripts.pory"
	walk_right
# 95 "data/maps/Route11/scripts.pory"
	walk_right
# 95 "data/maps/Route11/scripts.pory"
	walk_right
# 95 "data/maps/Route11/scripts.pory"
	walk_right
# 95 "data/maps/Route11/scripts.pory"
	walk_right
# 95 "data/maps/Route11/scripts.pory"
	walk_right
# 95 "data/maps/Route11/scripts.pory"
	walk_right
	step_end

DR_R11_Theft_Text_0:
# 50 "data/maps/Route11/scripts.pory"
	.string "???$"

DR_R11_Theft_Text_1:
# 51 "data/maps/Route11/scripts.pory"
	.string "Give it back! That chick is in the\n"
	.string "Archbishop's own keeping!$"

DR_R11_Theft_Text_2:
# 52 "data/maps/Route11/scripts.pory"
	.string "Goon$"

DR_R11_Theft_Text_3:
# 53 "data/maps/Route11/scripts.pory"
	.string "Then the Archbishop ought to keep it\n"
	.string "better. Rip will pay well for a bird like\l"
	.string "this.$"

DR_R11_Theft_Text_4:
# 57 "data/maps/Route11/scripts.pory"
	.string "Bandit$"

DR_R11_Theft_Text_5:
# 58 "data/maps/Route11/scripts.pory"
	.string "A Templar and now a Rainhawk? Time we\n"
	.string "were gone.$"

DR_R11_Loulan_Text_0:
# 85 "data/maps/Route11/scripts.pory"
	.string "Loulan$"

DR_R11_Loulan_Text_1:
# 86 "data/maps/Route11/scripts.pory"
	.string "Rainhawk, thank Arceus. I am Loulan, a\n"
	.string "knight of the Arceus Templar. Those\l"
	.string "were Marauders, and they've taken a\l"
	.string "Rufflet chick unlike any other living,\l"
	.string "one I was raising for Archbishop\l"
	.string "Ambrose.\p"
	.string "I took a blow to the arm and can't give\n"
	.string "chase. Please, bring it back to me. I'll\l"
	.string "be waiting for you at the Templar\l"
	.string "Citadel, north of Mirroh.$"

DR_R11_Farmer_Text_0:
# 117 "data/maps/Route11/scripts.pory"
	.string "Marauders took two of my Mareep last\n"
	.string "moon. The drovers say their chief is a\l"
	.string "rogue called Rougehand.$"

DR_R11_FisherTam_Text_0:
# 126 "data/maps/Route11/scripts.pory"
	.string "The tide's out and the fish won't bite,\n"
	.string "so you'll have to do.$"

DR_R11_FisherTam_Text_1:
# 126 "data/maps/Route11/scripts.pory"
	.string "Bested by a man in a mask. My wife will\n"
	.string "never believe it.$"

DR_R11_FisherTam_Text_2:
# 127 "data/maps/Route11/scripts.pory"
	.string "Fishing's poor along this coast of late.\n"
	.string "Something big moves past the cove at\l"
	.string "night, and every fish with sense has\l"
	.string "fled it.$"
