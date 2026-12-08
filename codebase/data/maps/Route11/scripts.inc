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
	goto_if_set FLAG_DR_RUFFLET_RESCUED, DR_R11_TheftFlags_5
DR_R11_TheftFlags_4:
# 29 "data/maps/Route11/scripts.pory"
	goto_if_set FLAG_DR_LOST_SHEEP_DONE, DR_R11_TheftFlags_7
# 32 "data/maps/Route11/scripts.pory"
	setflag FLAG_DR_HIDE_LS_R11_WOOLY
	return

DR_R11_TheftFlags_2:
# 24 "data/maps/Route11/scripts.pory"
	setvar VAR_TEMP_1, 1
	goto DR_R11_TheftFlags_1

DR_R11_TheftFlags_5:
# 27 "data/maps/Route11/scripts.pory"
	setflag FLAG_DR_HIDE_R11_LOULAN
	goto DR_R11_TheftFlags_4

DR_R11_TheftFlags_7:
# 30 "data/maps/Route11/scripts.pory"
	clearflag FLAG_DR_HIDE_LS_R11_WOOLY
	return


DR_R11_Theft::
# 37 "data/maps/Route11/scripts.pory"
	lockall
# 38 "data/maps/Route11/scripts.pory"
	setvar VAR_TEMP_1, 0
# 40 "data/maps/Route11/scripts.pory"
	getplayerxy VAR_0x8004, VAR_0x8005
DR_R11_Theft_2:
# 41 "data/maps/Route11/scripts.pory"
	compare VAR_0x8005, 20
	goto_if_lt DR_R11_Theft_3
DR_R11_Theft_6:
# 46 "data/maps/Route11/scripts.pory"
	compare VAR_0x8005, 20
	goto_if_gt DR_R11_Theft_7
# 51 "data/maps/Route11/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_R11_Theft_Movement_2
# 52 "data/maps/Route11/scripts.pory"
	waitmovement 0
# 53 "data/maps/Route11/scripts.pory"
	playbgm MUS_ENCOUNTER_AQUA, FALSE
# 54 "data/maps/Route11/scripts.pory"
	delay 20
# 55 "data/maps/Route11/scripts.pory"
	speakername DR_R11_Theft_Text_0
# 56 "data/maps/Route11/scripts.pory"
	msgbox DR_R11_Theft_Text_1
# 57 "data/maps/Route11/scripts.pory"
	speakername DR_R11_Theft_Text_2
# 58 "data/maps/Route11/scripts.pory"
	msgbox DR_R11_Theft_Text_3
# 59 "data/maps/Route11/scripts.pory"
	closemessage
# 60 "data/maps/Route11/scripts.pory"
	applymovement 10, DR_R11_Theft_Movement_3
# 61 "data/maps/Route11/scripts.pory"
	waitmovement 0
# 62 "data/maps/Route11/scripts.pory"
	speakername DR_R11_Theft_Text_4
# 63 "data/maps/Route11/scripts.pory"
	msgbox DR_R11_Theft_Text_5
# 64 "data/maps/Route11/scripts.pory"
	speakername NULL
# 65 "data/maps/Route11/scripts.pory"
	closemessage
# 67 "data/maps/Route11/scripts.pory"
	applymovement 12, DR_R11_Theft_Movement_4
# 68 "data/maps/Route11/scripts.pory"
	applymovement 10, DR_R11_Theft_Movement_5
# 69 "data/maps/Route11/scripts.pory"
	applymovement 11, DR_R11_Theft_Movement_6
# 70 "data/maps/Route11/scripts.pory"
	applymovement 8, DR_R11_Theft_Movement_5
# 71 "data/maps/Route11/scripts.pory"
	applymovement 9, DR_R11_Theft_Movement_6
# 72 "data/maps/Route11/scripts.pory"
	waitmovement 11
# 73 "data/maps/Route11/scripts.pory"
	waitmovement 9
# 74 "data/maps/Route11/scripts.pory"
	removeobject 12
# 75 "data/maps/Route11/scripts.pory"
	removeobject 10
# 76 "data/maps/Route11/scripts.pory"
	removeobject 11
# 77 "data/maps/Route11/scripts.pory"
	removeobject 8
# 78 "data/maps/Route11/scripts.pory"
	removeobject 9
# 79 "data/maps/Route11/scripts.pory"
	setflag FLAG_DR_R11_THEFT_SEEN
# 80 "data/maps/Route11/scripts.pory"
	fadedefaultbgm
# 81 "data/maps/Route11/scripts.pory"
	releaseall
	end

DR_R11_Theft_3:
# 42 "data/maps/Route11/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_R11_Theft_Movement_0
# 43 "data/maps/Route11/scripts.pory"
	waitmovement 0
# 44 "data/maps/Route11/scripts.pory"
	addvar VAR_0x8005, 1
	goto DR_R11_Theft_2

DR_R11_Theft_7:
# 47 "data/maps/Route11/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_R11_Theft_Movement_1
# 48 "data/maps/Route11/scripts.pory"
	waitmovement 0
# 49 "data/maps/Route11/scripts.pory"
	subvar VAR_0x8005, 1
	goto DR_R11_Theft_6


DR_R11_Loulan::
# 88 "data/maps/Route11/scripts.pory"
	lock
# 89 "data/maps/Route11/scripts.pory"
	faceplayer
# 90 "data/maps/Route11/scripts.pory"
	speakername DR_R11_Loulan_Text_0
# 91 "data/maps/Route11/scripts.pory"
	msgbox DR_R11_Loulan_Text_1
# 92 "data/maps/Route11/scripts.pory"
	speakername NULL
# 93 "data/maps/Route11/scripts.pory"
	closemessage
# 94 "data/maps/Route11/scripts.pory"
	getplayerxy VAR_0x8004, VAR_0x8005
# 95 "data/maps/Route11/scripts.pory"
	compare VAR_0x8005, 20
	goto_if_lt DR_R11_Loulan_2
# 99 "data/maps/Route11/scripts.pory"
	applymovement 6, DR_R11_Loulan_Movement_2
# 100 "data/maps/Route11/scripts.pory"
	applymovement 7, DR_R11_Loulan_Movement_3
DR_R11_Loulan_1:
# 102 "data/maps/Route11/scripts.pory"
	waitmovement 6
# 103 "data/maps/Route11/scripts.pory"
	waitmovement 7
# 104 "data/maps/Route11/scripts.pory"
	removeobject 6
# 105 "data/maps/Route11/scripts.pory"
	removeobject 7
# 106 "data/maps/Route11/scripts.pory"
	setflag FLAG_DR_HIDE_R11_LOULAN
# 107 "data/maps/Route11/scripts.pory"
	startquest QUEST_RETRIEVING_THE_RUFFLET
# 108 "data/maps/Route11/scripts.pory"
	release
	end

DR_R11_Loulan_2:
# 96 "data/maps/Route11/scripts.pory"
	applymovement 6, DR_R11_Loulan_Movement_0
# 97 "data/maps/Route11/scripts.pory"
	applymovement 7, DR_R11_Loulan_Movement_1
	goto DR_R11_Loulan_1


DR_R11_Eiscue::
# 113 "data/maps/Route11/scripts.pory"
	lock
# 114 "data/maps/Route11/scripts.pory"
	faceplayer
# 115 "data/maps/Route11/scripts.pory"
	playmoncry SPECIES_EISCUE, CRY_MODE_NORMAL
# 116 "data/maps/Route11/scripts.pory"
	waitmoncry
# 117 "data/maps/Route11/scripts.pory"
	release
	end


DR_R11_Farmer::
# 126 "data/maps/Route11/scripts.pory"
	lock
# 127 "data/maps/Route11/scripts.pory"
	faceplayer
# 128 "data/maps/Route11/scripts.pory"
	goto_if_set FLAG_DR_LOST_SHEEP_DONE, DR_R11_Farmer_2
# 130 "data/maps/Route11/scripts.pory"
	goto_if_set FLAG_DR_LOST_SHEEP_ASKED, DR_R11_Farmer_3
# 133 "data/maps/Route11/scripts.pory"
	msgbox DR_R11_Farmer_Text_2
# 134 "data/maps/Route11/scripts.pory"
	speakername DR_R11_Farmer_Text_3
# 135 "data/maps/Route11/scripts.pory"
	msgbox DR_R11_Farmer_Text_4
# 136 "data/maps/Route11/scripts.pory"
	speakername NULL
# 137 "data/maps/Route11/scripts.pory"
	msgbox DR_R11_Farmer_Text_5
# 138 "data/maps/Route11/scripts.pory"
	msgbox DR_R11_Farmer_Text_6
# 139 "data/maps/Route11/scripts.pory"
	msgbox DR_R11_Farmer_Text_7
# 140 "data/maps/Route11/scripts.pory"
	speakername DR_R11_Farmer_Text_3
# 141 "data/maps/Route11/scripts.pory"
	msgbox DR_R11_Farmer_Text_8
# 142 "data/maps/Route11/scripts.pory"
	speakername NULL
# 143 "data/maps/Route11/scripts.pory"
	setflag FLAG_DR_LOST_SHEEP_ASKED
# 144 "data/maps/Route11/scripts.pory"
	startquest QUEST_THE_LOST_SHEEP
DR_R11_Farmer_1:
# 146 "data/maps/Route11/scripts.pory"
	release
	end

DR_R11_Farmer_2:
# 129 "data/maps/Route11/scripts.pory"
	msgbox DR_R11_Farmer_Text_0
	goto DR_R11_Farmer_1

DR_R11_Farmer_3:
# 131 "data/maps/Route11/scripts.pory"
	msgbox DR_R11_Farmer_Text_1
	goto DR_R11_Farmer_1


DR_R11_Bluebell::
# 151 "data/maps/Route11/scripts.pory"
	lock
# 152 "data/maps/Route11/scripts.pory"
	playmoncry SPECIES_MILTANK, CRY_MODE_NORMAL
# 153 "data/maps/Route11/scripts.pory"
	msgbox DR_R11_Bluebell_Text_0
# 154 "data/maps/Route11/scripts.pory"
	waitmoncry
# 155 "data/maps/Route11/scripts.pory"
	release
	end


DR_R11_Tauros::
# 160 "data/maps/Route11/scripts.pory"
	lock
# 161 "data/maps/Route11/scripts.pory"
	playmoncry SPECIES_TAUROS, CRY_MODE_NORMAL
# 162 "data/maps/Route11/scripts.pory"
	msgbox DR_R11_Tauros_Text_0
# 163 "data/maps/Route11/scripts.pory"
	waitmoncry
# 164 "data/maps/Route11/scripts.pory"
	release
	end


DR_R11_Mareep::
# 169 "data/maps/Route11/scripts.pory"
	lock
# 170 "data/maps/Route11/scripts.pory"
	playmoncry SPECIES_MAREEP, CRY_MODE_NORMAL
# 171 "data/maps/Route11/scripts.pory"
	msgbox DR_R11_Mareep_Text_0
# 172 "data/maps/Route11/scripts.pory"
	waitmoncry
# 173 "data/maps/Route11/scripts.pory"
	release
	end


DR_R11_Wooly::
# 178 "data/maps/Route11/scripts.pory"
	lock
# 179 "data/maps/Route11/scripts.pory"
	faceplayer
# 180 "data/maps/Route11/scripts.pory"
	playmoncry SPECIES_MAREEP, CRY_MODE_NORMAL
# 181 "data/maps/Route11/scripts.pory"
	msgbox DR_R11_Wooly_Text_0
# 182 "data/maps/Route11/scripts.pory"
	waitmoncry
# 183 "data/maps/Route11/scripts.pory"
	release
	end


DR_R11_FisherTam::
# 188 "data/maps/Route11/scripts.pory"
	checktrainerflag TRAINER_DR_R11_FISHER_TAM
	goto_if 0, DR_R11_FisherTam_2
DR_R11_FisherTam_1:
# 192 "data/maps/Route11/scripts.pory"
	trainerbattle_single TRAINER_DR_R11_FISHER_TAM, DR_R11_FisherTam_Text_0, DR_R11_FisherTam_Text_1
# 193 "data/maps/Route11/scripts.pory"
	msgbox DR_R11_FisherTam_Text_2, MSGBOX_AUTOCLOSE
	end

DR_R11_FisherTam_2:
# 189 "data/maps/Route11/scripts.pory"
	setvar VAR_0x8004, BATTLE_TERRAIN_DR_TROPICAL
# 190 "data/maps/Route11/scripts.pory"
	special DrSetBattleTerrain
	goto DR_R11_FisherTam_1


# 42 "data/maps/Route11/scripts.pory"
DR_R11_Theft_Movement_0:
# 42 "data/maps/Route11/scripts.pory"
	walk_down
	step_end

# 47 "data/maps/Route11/scripts.pory"
DR_R11_Theft_Movement_1:
# 47 "data/maps/Route11/scripts.pory"
	walk_up
	step_end

# 51 "data/maps/Route11/scripts.pory"
DR_R11_Theft_Movement_2:
# 51 "data/maps/Route11/scripts.pory"
	face_left
	step_end

# 60 "data/maps/Route11/scripts.pory"
DR_R11_Theft_Movement_3:
# 60 "data/maps/Route11/scripts.pory"
	emote_exclamation_mark
	step_end

# 67 "data/maps/Route11/scripts.pory"
DR_R11_Theft_Movement_4:
# 67 "data/maps/Route11/scripts.pory"
	face_left
# 67 "data/maps/Route11/scripts.pory"
	walk_fast_left
# 67 "data/maps/Route11/scripts.pory"
	walk_fast_left
# 67 "data/maps/Route11/scripts.pory"
	walk_fast_left
	step_end

# 68 "data/maps/Route11/scripts.pory"
DR_R11_Theft_Movement_5:
# 68 "data/maps/Route11/scripts.pory"
	face_left
# 68 "data/maps/Route11/scripts.pory"
	walk_fast_left
# 68 "data/maps/Route11/scripts.pory"
	walk_fast_left
# 68 "data/maps/Route11/scripts.pory"
	walk_fast_left
# 68 "data/maps/Route11/scripts.pory"
	walk_fast_left
	step_end

# 69 "data/maps/Route11/scripts.pory"
DR_R11_Theft_Movement_6:
# 69 "data/maps/Route11/scripts.pory"
	face_left
# 69 "data/maps/Route11/scripts.pory"
	walk_fast_left
# 69 "data/maps/Route11/scripts.pory"
	walk_fast_left
# 69 "data/maps/Route11/scripts.pory"
	walk_fast_left
# 69 "data/maps/Route11/scripts.pory"
	walk_fast_left
# 69 "data/maps/Route11/scripts.pory"
	walk_fast_left
	step_end

# 96 "data/maps/Route11/scripts.pory"
DR_R11_Loulan_Movement_0:
# 96 "data/maps/Route11/scripts.pory"
	walk_down
# 96 "data/maps/Route11/scripts.pory"
	walk_right
# 96 "data/maps/Route11/scripts.pory"
	walk_right
# 96 "data/maps/Route11/scripts.pory"
	walk_right
# 96 "data/maps/Route11/scripts.pory"
	walk_right
# 96 "data/maps/Route11/scripts.pory"
	walk_right
# 96 "data/maps/Route11/scripts.pory"
	walk_right
# 96 "data/maps/Route11/scripts.pory"
	walk_right
# 96 "data/maps/Route11/scripts.pory"
	walk_right
# 96 "data/maps/Route11/scripts.pory"
	walk_right
# 96 "data/maps/Route11/scripts.pory"
	walk_right
	step_end

# 97 "data/maps/Route11/scripts.pory"
DR_R11_Loulan_Movement_1:
# 97 "data/maps/Route11/scripts.pory"
	walk_right
# 97 "data/maps/Route11/scripts.pory"
	walk_down
# 97 "data/maps/Route11/scripts.pory"
	walk_right
# 97 "data/maps/Route11/scripts.pory"
	walk_right
# 97 "data/maps/Route11/scripts.pory"
	walk_right
# 97 "data/maps/Route11/scripts.pory"
	walk_right
# 97 "data/maps/Route11/scripts.pory"
	walk_right
# 97 "data/maps/Route11/scripts.pory"
	walk_right
# 97 "data/maps/Route11/scripts.pory"
	walk_right
# 97 "data/maps/Route11/scripts.pory"
	walk_right
# 97 "data/maps/Route11/scripts.pory"
	walk_right
	step_end

# 99 "data/maps/Route11/scripts.pory"
DR_R11_Loulan_Movement_2:
# 99 "data/maps/Route11/scripts.pory"
	walk_up
# 99 "data/maps/Route11/scripts.pory"
	walk_right
# 99 "data/maps/Route11/scripts.pory"
	walk_right
# 99 "data/maps/Route11/scripts.pory"
	walk_right
# 99 "data/maps/Route11/scripts.pory"
	walk_right
# 99 "data/maps/Route11/scripts.pory"
	walk_right
# 99 "data/maps/Route11/scripts.pory"
	walk_right
# 99 "data/maps/Route11/scripts.pory"
	walk_right
# 99 "data/maps/Route11/scripts.pory"
	walk_right
# 99 "data/maps/Route11/scripts.pory"
	walk_right
# 99 "data/maps/Route11/scripts.pory"
	walk_right
	step_end

# 100 "data/maps/Route11/scripts.pory"
DR_R11_Loulan_Movement_3:
# 100 "data/maps/Route11/scripts.pory"
	walk_right
# 100 "data/maps/Route11/scripts.pory"
	walk_up
# 100 "data/maps/Route11/scripts.pory"
	walk_right
# 100 "data/maps/Route11/scripts.pory"
	walk_right
# 100 "data/maps/Route11/scripts.pory"
	walk_right
# 100 "data/maps/Route11/scripts.pory"
	walk_right
# 100 "data/maps/Route11/scripts.pory"
	walk_right
# 100 "data/maps/Route11/scripts.pory"
	walk_right
# 100 "data/maps/Route11/scripts.pory"
	walk_right
# 100 "data/maps/Route11/scripts.pory"
	walk_right
# 100 "data/maps/Route11/scripts.pory"
	walk_right
	step_end

DR_R11_Theft_Text_0:
# 55 "data/maps/Route11/scripts.pory"
	.string "???$"

DR_R11_Theft_Text_1:
# 56 "data/maps/Route11/scripts.pory"
	.string "Give it back! That chick is in the\n"
	.string "Archbishop's own keeping!$"

DR_R11_Theft_Text_2:
# 57 "data/maps/Route11/scripts.pory"
	.string "Goon$"

DR_R11_Theft_Text_3:
# 58 "data/maps/Route11/scripts.pory"
	.string "Then the Archbishop ought to keep it\n"
	.string "better. Rip will pay well for a bird like\l"
	.string "this.$"

DR_R11_Theft_Text_4:
# 62 "data/maps/Route11/scripts.pory"
	.string "Bandit$"

DR_R11_Theft_Text_5:
# 63 "data/maps/Route11/scripts.pory"
	.string "A Templar and now a Rainhawk? Time we\n"
	.string "were gone.$"

DR_R11_Loulan_Text_0:
# 90 "data/maps/Route11/scripts.pory"
	.string "Loulan$"

DR_R11_Loulan_Text_1:
# 91 "data/maps/Route11/scripts.pory"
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
# 129 "data/maps/Route11/scripts.pory"
	.string "Put the bridle on from your pack.\n"
	.string "There's Tauros out in the grass here, if\l"
	.string "you want a mount with some spirit.$"

DR_R11_Farmer_Text_1:
# 131 "data/maps/Route11/scripts.pory"
	.string "No sign of Wooly and Thistle? Mareep\n"
	.string "don't sleep well away from their home...\l"
	.string "woe to the bastards that took 'em!$"

DR_R11_Farmer_Text_2:
# 133 "data/maps/Route11/scripts.pory"
	.string "Good timing, Rainhawk. You were hired\n"
	.string "for security around here, no? Well, some\l"
	.string "Marauders took two of my Mareep this\l"
	.string "past night.$"

DR_R11_Farmer_Text_3:
# 134 "data/maps/Route11/scripts.pory"
	.string "Nomad$"

DR_R11_Farmer_Text_4:
# 135 "data/maps/Route11/scripts.pory"
	.string "Did you confirm that these men were the\n"
	.string "ones who took the Mareep?$"

DR_R11_Farmer_Text_5:
# 137 "data/maps/Route11/scripts.pory"
	.string "I mean, what else could it be? I\n"
	.string "followed some boot tracks as far as\l"
	.string "Hollow Hill, but I dare not go in there at\l"
	.string "night. I can't stand the ghosts, ya\l"
	.string "know.$"

DR_R11_Farmer_Text_6:
# 138 "data/maps/Route11/scripts.pory"
	.string "Who would watch over Bluebell? She's a\n"
	.string "shiny Miltank... if I left 'er alone, she'd\l"
	.string "get stolen too right under muh' nose!$"

DR_R11_Farmer_Text_7:
# 139 "data/maps/Route11/scripts.pory"
	.string "Please, Rainhawk. If you're going that\n"
	.string "way, keep an eye out for my girls, Wooly\l"
	.string "and Thistle.\p"
	.string "They've blue ribbons on their tails.\n"
	.string "Bring them back to me if ya run across\l"
	.string "them. I pray they are in one piece.$"

DR_R11_Farmer_Text_8:
# 141 "data/maps/Route11/scripts.pory"
	.string "Thank you, I'll watch for them in my\n"
	.string "travels ahead.$"

DR_R11_Bluebell_Text_0:
# 153 "data/maps/Route11/scripts.pory"
	.string "Bluebell lows softly and won't stray\n"
	.string "more than a step from the farmer.$"

DR_R11_Tauros_Text_0:
# 162 "data/maps/Route11/scripts.pory"
	.string "The Tauros snorts and paws at the\n"
	.string "earth. He is the farmer's bull, and he\l"
	.string "knows it.$"

DR_R11_Mareep_Text_0:
# 171 "data/maps/Route11/scripts.pory"
	.string "The Mareep bleats. Its wool crackles\n"
	.string "with static.$"

DR_R11_Wooly_Text_0:
# 181 "data/maps/Route11/scripts.pory"
	.string "Wooly bleats and pushes her nose into\n"
	.string "Osrid's hand.$"

DR_R11_FisherTam_Text_0:
# 192 "data/maps/Route11/scripts.pory"
	.string "The tide's out and the fish won't bite,\n"
	.string "so you'll have to do.$"

DR_R11_FisherTam_Text_1:
# 192 "data/maps/Route11/scripts.pory"
	.string "Bested by a man in a mask. My wife will\n"
	.string "never believe it.$"

DR_R11_FisherTam_Text_2:
# 193 "data/maps/Route11/scripts.pory"
	.string "Fishing's poor along this coast of late.\n"
	.string "Something big moves past the cove at\l"
	.string "night, and every fish with sense has\l"
	.string "fled it.$"
