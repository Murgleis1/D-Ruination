Route13_MapScripts::
	.byte 0


Route13_EventScript_ToCitadel32::
# 4 "data/maps/Route13/scripts.pory"
	setvar VAR_TEMP_1, 1
# 5 "data/maps/Route13/scripts.pory"
	warp MAP_TEMPLAR_CITADEL, 18, 38
	return


Route13_EventScript_ToCitadel33::
# 9 "data/maps/Route13/scripts.pory"
	setvar VAR_TEMP_1, 1
# 10 "data/maps/Route13/scripts.pory"
	warp MAP_TEMPLAR_CITADEL, 19, 38
	return


Route13_EventScript_ToCitadel34::
# 14 "data/maps/Route13/scripts.pory"
	setvar VAR_TEMP_1, 1
# 15 "data/maps/Route13/scripts.pory"
	warp MAP_TEMPLAR_CITADEL, 20, 38
	return


Route13_EventScript_ToMtMirroh8::
# 19 "data/maps/Route13/scripts.pory"
	setvar VAR_TEMP_1, 1
# 20 "data/maps/Route13/scripts.pory"
	warp MAP_MT_MIRROH_EXTERIOR, 38, 78
	return


Route13_EventScript_ToMtMirroh9::
# 24 "data/maps/Route13/scripts.pory"
	setvar VAR_TEMP_1, 1
# 25 "data/maps/Route13/scripts.pory"
	warp MAP_MT_MIRROH_EXTERIOR, 39, 78
	return


# 29 "data/maps/Route13/scripts.pory"

# 30 "data/maps/Route13/scripts.pory"
    .set LOCALID_R13_TRAIL_GUARD, 1
# 31 "data/maps/Route13/scripts.pory"
    .set LOCALID_R13_MIRROH_TEMPLAR, 4

DR_R13_TrailGuard::
# 35 "data/maps/Route13/scripts.pory"
	lock
# 36 "data/maps/Route13/scripts.pory"
	faceplayer
# 37 "data/maps/Route13/scripts.pory"
	goto_if_set FLAG_BADGE01_GET, DR_R13_TrailGuard_2
# 40 "data/maps/Route13/scripts.pory"
	msgbox DR_R13_TrailGuard_Text_1
DR_R13_TrailGuard_1:
# 42 "data/maps/Route13/scripts.pory"
	release
	end

DR_R13_TrailGuard_2:
# 38 "data/maps/Route13/scripts.pory"
	msgbox DR_R13_TrailGuard_Text_0
	goto DR_R13_TrailGuard_1


DR_R13_TrailGate::
# 47 "data/maps/Route13/scripts.pory"
	goto_if_set FLAG_BADGE01_GET, DR_R13_TrailGate_2
# 50 "data/maps/Route13/scripts.pory"
	lockall
# 51 "data/maps/Route13/scripts.pory"
	applymovement LOCALID_R13_TRAIL_GUARD, DR_R13_TrailGate_Movement_0
# 52 "data/maps/Route13/scripts.pory"
	waitmovement 0
# 53 "data/maps/Route13/scripts.pory"
	msgbox DR_R13_TrailGuard_Text_1
# 54 "data/maps/Route13/scripts.pory"
	closemessage
# 55 "data/maps/Route13/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_R13_TrailGate_Movement_1
# 56 "data/maps/Route13/scripts.pory"
	waitmovement 0
# 57 "data/maps/Route13/scripts.pory"
	releaseall
	end

DR_R13_TrailGate_2:
	end


DR_R13_Gareth::
# 65 "data/maps/Route13/scripts.pory"
	trainerbattle_single TRAINER_DR_R13_ADVENTURER_GARETH, DR_R13_Gareth_Text_0, DR_R13_Gareth_Text_1
# 66 "data/maps/Route13/scripts.pory"
	msgbox DR_R13_Gareth_Text_2
# 67 "data/maps/Route13/scripts.pory"
	goto_if_unset FLAG_DR_GARETH_COIN, DR_R13_Gareth_2
DR_R13_Gareth_1:
# 78 "data/maps/Route13/scripts.pory"
	closemessage
# 79 "data/maps/Route13/scripts.pory"
	release
	end

DR_R13_Gareth_2:
# 68 "data/maps/Route13/scripts.pory"
	msgbox DR_R13_Gareth_Text_3
# 69 "data/maps/Route13/scripts.pory"
	msgbox DR_R13_Gareth_Text_4
# 70 "data/maps/Route13/scripts.pory"
	speakername DR_R13_Gareth_Text_5
# 71 "data/maps/Route13/scripts.pory"
	msgbox DR_R13_Gareth_Text_6
# 72 "data/maps/Route13/scripts.pory"
	speakername NULL
# 73 "data/maps/Route13/scripts.pory"
	giveitem ITEM_RELIC_COPPER
# 74 "data/maps/Route13/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq DR_R13_Gareth_4
	goto DR_R13_Gareth_1

DR_R13_Gareth_4:
# 75 "data/maps/Route13/scripts.pory"
	setflag FLAG_DR_GARETH_COIN
	goto DR_R13_Gareth_1


DR_R13_Maud::
# 84 "data/maps/Route13/scripts.pory"
	trainerbattle_single TRAINER_DR_R13_BANDIT_MAUD, DR_R13_Maud_Text_0, DR_R13_Maud_Text_1
# 85 "data/maps/Route13/scripts.pory"
	msgbox DR_R13_Maud_Text_2, MSGBOX_AUTOCLOSE
	end


DR_R13_MirrohTemplar::
# 93 "data/maps/Route13/scripts.pory"
	lock
# 94 "data/maps/Route13/scripts.pory"
	faceplayer
# 95 "data/maps/Route13/scripts.pory"
	goto_if_set FLAG_DR_AMBROSE_MET, DR_R13_MirrohTemplar_2
# 98 "data/maps/Route13/scripts.pory"
	msgbox DR_R13_MirrohTemplar_Text_1
DR_R13_MirrohTemplar_1:
# 100 "data/maps/Route13/scripts.pory"
	release
	end

DR_R13_MirrohTemplar_2:
# 96 "data/maps/Route13/scripts.pory"
	msgbox DR_R13_MirrohTemplar_Text_0
	goto DR_R13_MirrohTemplar_1


DR_R13_MirrohTemplarGate::
# 105 "data/maps/Route13/scripts.pory"
	goto_if_set FLAG_DR_AMBROSE_MET, DR_R13_MirrohTemplarGate_2
# 108 "data/maps/Route13/scripts.pory"
	lockall
# 109 "data/maps/Route13/scripts.pory"
	applymovement LOCALID_R13_MIRROH_TEMPLAR, DR_R13_MirrohTemplarGate_Movement_0
# 110 "data/maps/Route13/scripts.pory"
	waitmovement 0
# 111 "data/maps/Route13/scripts.pory"
	msgbox DR_R13_MirrohTemplar_Text_1
# 112 "data/maps/Route13/scripts.pory"
	closemessage
# 113 "data/maps/Route13/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_R13_TrailGate_Movement_1
# 114 "data/maps/Route13/scripts.pory"
	waitmovement 0
# 115 "data/maps/Route13/scripts.pory"
	releaseall
	end

DR_R13_MirrohTemplarGate_2:
	end


DR_R13_Stantler::
# 122 "data/maps/Route13/scripts.pory"
	lock
# 123 "data/maps/Route13/scripts.pory"
	playmoncry SPECIES_STANTLER, CRY_MODE_NORMAL
# 124 "data/maps/Route13/scripts.pory"
	msgbox DR_R13_Stantler_Text_0
# 125 "data/maps/Route13/scripts.pory"
	waitmoncry
# 126 "data/maps/Route13/scripts.pory"
	release
	end


# 51 "data/maps/Route13/scripts.pory"
DR_R13_TrailGate_Movement_0:
# 51 "data/maps/Route13/scripts.pory"
	face_left
	step_end

# 55 "data/maps/Route13/scripts.pory"
DR_R13_TrailGate_Movement_1:
# 55 "data/maps/Route13/scripts.pory"
	walk_down
	step_end

# 109 "data/maps/Route13/scripts.pory"
DR_R13_MirrohTemplarGate_Movement_0:
# 109 "data/maps/Route13/scripts.pory"
	face_right
	step_end

DR_R13_TrailGuard_Text_0:
# 38 "data/maps/Route13/scripts.pory"
	.string "Lord Kimaris sent word down that you've\n"
	.string "earned his Wraith Badge. The trail to Mt.\l"
	.string "Mirroh is yours, Rainhawk. The grey\l"
	.string "robes have been seen above the\l"
	.string "switchbacks, so keep your Pokémon\l"
	.string "close and your wits about you.$"

DR_R13_TrailGuard_Text_1:
# 40 "data/maps/Route13/scripts.pory"
	.string "This trail climbs to Mt. Mirroh. Lord\n"
	.string "Kimaris has closed it to any Trainer who\l"
	.string "hasn't earned his Wraith Badge. The\l"
	.string "paved road east leads to Templar\l"
	.string "Citadel, and it's open to all.$"

DR_R13_Gareth_Text_0:
# 65 "data/maps/Route13/scripts.pory"
	.string "Well met, traveller! I came up this road\n"
	.string "to see the Templars' great church with\l"
	.string "my own eyes. My Meowth found a rusted\l"
	.string "coin back at the fork and has not let go\l"
	.string "of it since. Let us test our mettle while\l"
	.string "we catch our breath.$"

DR_R13_Gareth_Text_1:
# 65 "data/maps/Route13/scripts.pory"
	.string "Well struck! Geodude will be sulking all\n"
	.string "the way to the Citadel.$"

DR_R13_Gareth_Text_2:
# 66 "data/maps/Route13/scripts.pory"
	.string "The road forks a little higher up. The\n"
	.string "Templars' church lies to the east, and\l"
	.string "the mountain trail climbs north past a\l"
	.string "guard. I mean to see the church first\l"
	.string "and rest my feet.$"

DR_R13_Gareth_Text_3:
# 68 "data/maps/Route13/scripts.pory"
	.string "Meowth trots up and drops its rusted\n"
	.string "coin in Osrid's hand.$"

DR_R13_Gareth_Text_4:
# 69 "data/maps/Route13/scripts.pory"
	.string "Well! It never once let go of that for\n"
	.string "me.$"

DR_R13_Gareth_Text_5:
# 70 "data/maps/Route13/scripts.pory"
	.string "Nomad$"

DR_R13_Gareth_Text_6:
# 71 "data/maps/Route13/scripts.pory"
	.string "...Thank you.$"

DR_R13_Maud_Text_0:
# 84 "data/maps/Route13/scripts.pory"
	.string "You there, stop! I lost the rest of the\n"
	.string "gang somewhere below the pass, and I\l"
	.string "have not eaten since yesterday. Hand\l"
	.string "over your purse and nobody gets\l"
	.string "pecked.$"

DR_R13_Maud_Text_1:
# 84 "data/maps/Route13/scripts.pory"
	.string "Curse it all! Staravia, come back here.$"

DR_R13_Maud_Text_2:
# 85 "data/maps/Route13/scripts.pory"
	.string "Rip will have my hide for wandering off.\n"
	.string "Say nothing of me to the Marauders\l"
	.string "down the road. I'll find my own way back\l"
	.string "to them.$"

DR_R13_MirrohTemplar_Text_0:
# 96 "data/maps/Route13/scripts.pory"
	.string "So you've had your audience with the\n"
	.string "Archbishop. Mind the ice on the\l"
	.string "switchbacks; it's claimed better\l"
	.string "climbers than either of us.$"

DR_R13_MirrohTemplar_Text_1:
# 98 "data/maps/Route13/scripts.pory"
	.string "Hold there, Rainhawk. The Archbishop\n"
	.string "has asked to see you at the cathedral\l"
	.string "before anyone sets foot on Mt. Mirroh.\l"
	.string "Go and speak with him, and the trail will\l"
	.string "still be here when you come back.$"

DR_R13_Stantler_Text_0:
# 124 "data/maps/Route13/scripts.pory"
	.string "A Stantler stands in the snow, watching\n"
	.string "you pass. Its antlers shimmer strangely\l"
	.string "in the cold light.$"
