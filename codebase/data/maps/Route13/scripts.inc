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


# 30 "data/maps/Route13/scripts.pory"

# 31 "data/maps/Route13/scripts.pory"
    .set LOCALID_R13_TRAIL_GUARD, 1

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

DR_R13_TrailGuard_Text_0:
# 38 "data/maps/Route13/scripts.pory"
	.string "Lord Kimaris sent word down that you've\n"
	.string "earned his Wraith Badge. The trail to Mt.\l"
	.string "Mirroh is yours, Rainhawk. The grey\l"
	.string "robes have been seen above the\l"
	.string "switchbacks, so keep your Pokémon\l"
	.string "close.$"

DR_R13_TrailGuard_Text_1:
# 40 "data/maps/Route13/scripts.pory"
	.string "This trail climbs to Mt. Mirroh. Lord\n"
	.string "Kimaris has closed it to any Trainer who\l"
	.string "hasn't earned his Wraith Badge. The\l"
	.string "paved road east leads to Templar\l"
	.string "Citadel, and it's open to all.$"
