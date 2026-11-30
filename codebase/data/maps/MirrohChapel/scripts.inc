MirrohChapel_MapScripts::
# 8 "data/maps/MirrohChapel/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, DR_MC_OnTransition
# 9 "data/maps/MirrohChapel/scripts.pory"
	map_script MAP_SCRIPT_ON_LOAD, DR_MC_OnLoad
# 10 "data/maps/MirrohChapel/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, MirrohChapel_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

MirrohChapel_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 11 "data/maps/MirrohChapel/scripts.pory"
	map_script_2 VAR_DR_CHAPEL_VIGIL, 1, DR_MC_NightFalls
# 12 "data/maps/MirrohChapel/scripts.pory"
	map_script_2 VAR_DR_CHAPEL_VIGIL, 6, DR_MC_Morning
	.2byte 0


DR_MC_OnTransition::
# 17 "data/maps/MirrohChapel/scripts.pory"
	getplayerxy VAR_0x8004, VAR_0x8005
# 18 "data/maps/MirrohChapel/scripts.pory"
	compare VAR_0x8005, 19
	goto_if_eq DR_MC_OnTransition_4
DR_MC_OnTransition_1:
# 21 "data/maps/MirrohChapel/scripts.pory"
	compare VAR_DR_CHAPEL_VIGIL, 1
	goto_if_ge DR_MC_OnTransition_11
DR_MC_OnTransition_10:
# 24 "data/maps/MirrohChapel/scripts.pory"
	clearflag FLAG_TEMP_11
DR_MC_OnTransition_8:
# 26 "data/maps/MirrohChapel/scripts.pory"
	setflag FLAG_TEMP_12
# 27 "data/maps/MirrohChapel/scripts.pory"
	switch VAR_DR_CHAPEL_VIGIL
# 28 "data/maps/MirrohChapel/scripts.pory"
	case 2, DR_MC_OnTransition_16
# 31 "data/maps/MirrohChapel/scripts.pory"
	case 3, DR_MC_OnTransition_17
# 34 "data/maps/MirrohChapel/scripts.pory"
	case 4, DR_MC_OnTransition_18
# 37 "data/maps/MirrohChapel/scripts.pory"
	case 5, DR_MC_OnTransition_19
DR_MC_OnTransition_14:
	end

DR_MC_OnTransition_2:
# 19 "data/maps/MirrohChapel/scripts.pory"
	setvar VAR_DR_CHAPEL_VIGIL, 0
	goto DR_MC_OnTransition_1

DR_MC_OnTransition_3:
# 18 "data/maps/MirrohChapel/scripts.pory"
	compare VAR_DR_CHAPEL_VIGIL, 5
	goto_if_le DR_MC_OnTransition_2
	goto DR_MC_OnTransition_1

DR_MC_OnTransition_4:
# 18 "data/maps/MirrohChapel/scripts.pory"
	compare VAR_DR_CHAPEL_VIGIL, 1
	goto_if_ge DR_MC_OnTransition_3
	goto DR_MC_OnTransition_1

DR_MC_OnTransition_9:
# 22 "data/maps/MirrohChapel/scripts.pory"
	setflag FLAG_TEMP_11
	goto DR_MC_OnTransition_8

DR_MC_OnTransition_11:
# 21 "data/maps/MirrohChapel/scripts.pory"
	compare VAR_DR_CHAPEL_VIGIL, 5
	goto_if_le DR_MC_OnTransition_9
	goto DR_MC_OnTransition_10

DR_MC_OnTransition_16:
# 29 "data/maps/MirrohChapel/scripts.pory"
	clearflag FLAG_TEMP_12
# 30 "data/maps/MirrohChapel/scripts.pory"
	setobjectxyperm 4, 12, 5
	goto DR_MC_OnTransition_14

DR_MC_OnTransition_17:
# 32 "data/maps/MirrohChapel/scripts.pory"
	clearflag FLAG_TEMP_12
# 33 "data/maps/MirrohChapel/scripts.pory"
	setobjectxyperm 4, 1, 12
	goto DR_MC_OnTransition_14

DR_MC_OnTransition_18:
# 35 "data/maps/MirrohChapel/scripts.pory"
	clearflag FLAG_TEMP_12
# 36 "data/maps/MirrohChapel/scripts.pory"
	setobjectxyperm 4, 15, 17
	goto DR_MC_OnTransition_14

DR_MC_OnTransition_19:
# 38 "data/maps/MirrohChapel/scripts.pory"
	clearflag FLAG_TEMP_12
# 39 "data/maps/MirrohChapel/scripts.pory"
	setobjectxyperm 4, 16, 3
	goto DR_MC_OnTransition_14


DR_MC_OnLoad::
# 46 "data/maps/MirrohChapel/scripts.pory"
	compare VAR_DR_CHAPEL_VIGIL, 1
	goto_if_eq DR_MC_OnLoad_2
# 48 "data/maps/MirrohChapel/scripts.pory"
	compare VAR_DR_CHAPEL_VIGIL, 2
	goto_if_ge DR_MC_OnLoad_4
DR_MC_OnLoad_1:
	end

DR_MC_OnLoad_2:
# 47 "data/maps/MirrohChapel/scripts.pory"
	call DR_MC_NightLit
	goto DR_MC_OnLoad_1

DR_MC_OnLoad_3:
# 49 "data/maps/MirrohChapel/scripts.pory"
	call DR_MC_AllOut
	goto DR_MC_OnLoad_1

DR_MC_OnLoad_4:
# 48 "data/maps/MirrohChapel/scripts.pory"
	compare VAR_DR_CHAPEL_VIGIL, 5
	goto_if_le DR_MC_OnLoad_3
	goto DR_MC_OnLoad_1


DR_MC_AllOut::
# 55 "data/maps/MirrohChapel/scripts.pory"
	setmetatile 4, 1, 0x268, TRUE
# 56 "data/maps/MirrohChapel/scripts.pory"
	setmetatile 12, 1, 0x268, TRUE
# 57 "data/maps/MirrohChapel/scripts.pory"
	setmetatile 4, 5, 0x269, FALSE
# 58 "data/maps/MirrohChapel/scripts.pory"
	setmetatile 6, 5, 0x26B, FALSE
# 59 "data/maps/MirrohChapel/scripts.pory"
	setmetatile 6, 6, 0x26D, TRUE
# 60 "data/maps/MirrohChapel/scripts.pory"
	setmetatile 10, 5, 0x26C, FALSE
# 61 "data/maps/MirrohChapel/scripts.pory"
	setmetatile 9, 6, 0x26E, TRUE
# 62 "data/maps/MirrohChapel/scripts.pory"
	setmetatile 12, 5, 0x26A, FALSE
	return


DR_MC_NightLit::
# 68 "data/maps/MirrohChapel/scripts.pory"
	setmetatile 4, 1, 0x26F, TRUE
# 69 "data/maps/MirrohChapel/scripts.pory"
	setmetatile 12, 1, 0x26F, TRUE
# 70 "data/maps/MirrohChapel/scripts.pory"
	setmetatile 4, 5, 0x270, FALSE
# 71 "data/maps/MirrohChapel/scripts.pory"
	setmetatile 12, 5, 0x271, FALSE
	return


DR_MP_Priest::
# 76 "data/maps/MirrohChapel/scripts.pory"
	lock
# 77 "data/maps/MirrohChapel/scripts.pory"
	faceplayer
# 78 "data/maps/MirrohChapel/scripts.pory"
	compare VAR_DR_CHAPEL_VIGIL, 6
	goto_if_ge DR_MP_Priest_2
# 83 "data/maps/MirrohChapel/scripts.pory"
	goto_if_unset FLAG_TEMP_13, DR_MP_Priest_5
DR_MP_Priest_4:
# 87 "data/maps/MirrohChapel/scripts.pory"
	msgbox DR_MP_Priest_Text_2, MSGBOX_YESNO
# 88 "data/maps/MirrohChapel/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq DR_MP_Priest_8
# 93 "data/maps/MirrohChapel/scripts.pory"
	msgbox DR_MP_Priest_Text_4
# 94 "data/maps/MirrohChapel/scripts.pory"
	closemessage
# 95 "data/maps/MirrohChapel/scripts.pory"
	fadescreen FADE_TO_BLACK
# 96 "data/maps/MirrohChapel/scripts.pory"
	setvar VAR_DR_CHAPEL_VIGIL, 1
# 97 "data/maps/MirrohChapel/scripts.pory"
	warpsilent MAP_MIRROH_CHAPEL, 8, 10
# 98 "data/maps/MirrohChapel/scripts.pory"
	waitstate
# 99 "data/maps/MirrohChapel/scripts.pory"
	release
	end

DR_MP_Priest_2:
# 79 "data/maps/MirrohChapel/scripts.pory"
	msgbox DR_MP_Priest_Text_0
# 80 "data/maps/MirrohChapel/scripts.pory"
	release
	end

DR_MP_Priest_5:
# 84 "data/maps/MirrohChapel/scripts.pory"
	msgbox DR_MP_Priest_Text_1
# 85 "data/maps/MirrohChapel/scripts.pory"
	setflag FLAG_TEMP_13
	goto DR_MP_Priest_4

DR_MP_Priest_8:
# 89 "data/maps/MirrohChapel/scripts.pory"
	msgbox DR_MP_Priest_Text_3
# 90 "data/maps/MirrohChapel/scripts.pory"
	release
	end


DR_MC_NightFalls::
# 105 "data/maps/MirrohChapel/scripts.pory"
	lockall
# 106 "data/maps/MirrohChapel/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_MC_NightFalls_Movement_0
# 107 "data/maps/MirrohChapel/scripts.pory"
	waitmovement 0
# 108 "data/maps/MirrohChapel/scripts.pory"
	delay 40
# 109 "data/maps/MirrohChapel/scripts.pory"
	msgbox DR_MC_NightFalls_Text_0
# 110 "data/maps/MirrohChapel/scripts.pory"
	closemessage
# 111 "data/maps/MirrohChapel/scripts.pory"
	special SpawnCameraObject
# 112 "data/maps/MirrohChapel/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, DR_MC_NightFalls_Movement_1
# 113 "data/maps/MirrohChapel/scripts.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 114 "data/maps/MirrohChapel/scripts.pory"
	delay 30
# 115 "data/maps/MirrohChapel/scripts.pory"
	playse SE_M_MIST
# 116 "data/maps/MirrohChapel/scripts.pory"
	setmetatile 4, 1, 0x268, TRUE
# 117 "data/maps/MirrohChapel/scripts.pory"
	special DrawWholeMapView
# 118 "data/maps/MirrohChapel/scripts.pory"
	delay 45
# 119 "data/maps/MirrohChapel/scripts.pory"
	playse SE_M_MIST
# 120 "data/maps/MirrohChapel/scripts.pory"
	setmetatile 12, 1, 0x268, TRUE
# 121 "data/maps/MirrohChapel/scripts.pory"
	special DrawWholeMapView
# 122 "data/maps/MirrohChapel/scripts.pory"
	delay 45
# 123 "data/maps/MirrohChapel/scripts.pory"
	playse SE_M_MIST
# 124 "data/maps/MirrohChapel/scripts.pory"
	setmetatile 4, 5, 0x269, FALSE
# 125 "data/maps/MirrohChapel/scripts.pory"
	special DrawWholeMapView
# 126 "data/maps/MirrohChapel/scripts.pory"
	delay 35
# 127 "data/maps/MirrohChapel/scripts.pory"
	playse SE_M_MIST
# 128 "data/maps/MirrohChapel/scripts.pory"
	setmetatile 6, 5, 0x26B, FALSE
# 129 "data/maps/MirrohChapel/scripts.pory"
	setmetatile 6, 6, 0x26D, TRUE
# 130 "data/maps/MirrohChapel/scripts.pory"
	special DrawWholeMapView
# 131 "data/maps/MirrohChapel/scripts.pory"
	delay 30
# 132 "data/maps/MirrohChapel/scripts.pory"
	playse SE_M_MIST
# 133 "data/maps/MirrohChapel/scripts.pory"
	setmetatile 10, 5, 0x26C, FALSE
# 134 "data/maps/MirrohChapel/scripts.pory"
	setmetatile 9, 6, 0x26E, TRUE
# 135 "data/maps/MirrohChapel/scripts.pory"
	special DrawWholeMapView
# 136 "data/maps/MirrohChapel/scripts.pory"
	delay 60
# 137 "data/maps/MirrohChapel/scripts.pory"
	playse SE_M_MIST
# 138 "data/maps/MirrohChapel/scripts.pory"
	setmetatile 12, 5, 0x26A, FALSE
# 139 "data/maps/MirrohChapel/scripts.pory"
	clearflag FLAG_TEMP_12
# 140 "data/maps/MirrohChapel/scripts.pory"
	addobject 4
# 141 "data/maps/MirrohChapel/scripts.pory"
	special DrawWholeMapView
# 142 "data/maps/MirrohChapel/scripts.pory"
	waitse
# 143 "data/maps/MirrohChapel/scripts.pory"
	playse SE_M_CONFUSE_RAY
# 144 "data/maps/MirrohChapel/scripts.pory"
	delay 50
# 145 "data/maps/MirrohChapel/scripts.pory"
	msgbox DR_MC_NightFalls_Text_1
# 146 "data/maps/MirrohChapel/scripts.pory"
	closemessage
# 147 "data/maps/MirrohChapel/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, DR_MC_NightFalls_Movement_2
# 148 "data/maps/MirrohChapel/scripts.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 149 "data/maps/MirrohChapel/scripts.pory"
	special RemoveCameraObject
# 150 "data/maps/MirrohChapel/scripts.pory"
	setvar VAR_DR_CHAPEL_VIGIL, 2
# 151 "data/maps/MirrohChapel/scripts.pory"
	releaseall
	end


DR_MC_Flame::
# 157 "data/maps/MirrohChapel/scripts.pory"
	lock
# 158 "data/maps/MirrohChapel/scripts.pory"
	compare VAR_DR_CHAPEL_VIGIL, 5
	goto_if_eq DR_MC_Flame_2
# 178 "data/maps/MirrohChapel/scripts.pory"
	msgbox DR_MC_Flame_Text_1
# 179 "data/maps/MirrohChapel/scripts.pory"
	closemessage
# 180 "data/maps/MirrohChapel/scripts.pory"
	playse SE_M_FAINT_ATTACK
# 181 "data/maps/MirrohChapel/scripts.pory"
	switch VAR_DR_CHAPEL_VIGIL
# 182 "data/maps/MirrohChapel/scripts.pory"
	case 2, DR_MC_Flame_6
# 186 "data/maps/MirrohChapel/scripts.pory"
	case 3, DR_MC_Flame_7
# 190 "data/maps/MirrohChapel/scripts.pory"
	case 4, DR_MC_Flame_8
DR_MC_Flame_4:
# 195 "data/maps/MirrohChapel/scripts.pory"
	addvar VAR_DR_CHAPEL_VIGIL, 1
# 196 "data/maps/MirrohChapel/scripts.pory"
	release
	end

DR_MC_Flame_2:
# 159 "data/maps/MirrohChapel/scripts.pory"
	msgbox DR_MC_Flame_Text_0
# 160 "data/maps/MirrohChapel/scripts.pory"
	closemessage
# 161 "data/maps/MirrohChapel/scripts.pory"
	playmoncry SPECIES_LITWICK, CRY_MODE_ENCOUNTER
# 162 "data/maps/MirrohChapel/scripts.pory"
	waitmoncry
# 163 "data/maps/MirrohChapel/scripts.pory"
	setwildbattle SPECIES_LITWICK, 15
# 164 "data/maps/MirrohChapel/scripts.pory"
	dowildbattle
# 165 "data/maps/MirrohChapel/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 166 "data/maps/MirrohChapel/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_eq DR_MC_Flame_10
# 166 "data/maps/MirrohChapel/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_CAUGHT
	goto_if_eq DR_MC_Flame_10
DR_MC_Flame_9:
# 175 "data/maps/MirrohChapel/scripts.pory"
	release
	end

DR_MC_Flame_6:
# 183 "data/maps/MirrohChapel/scripts.pory"
	applymovement 4, DR_MC_Flame_Movement_0
# 184 "data/maps/MirrohChapel/scripts.pory"
	waitmovement 4
# 185 "data/maps/MirrohChapel/scripts.pory"
	setobjectxyperm 4, 1, 12
	goto DR_MC_Flame_4

DR_MC_Flame_7:
# 187 "data/maps/MirrohChapel/scripts.pory"
	applymovement 4, DR_MC_Flame_Movement_1
# 188 "data/maps/MirrohChapel/scripts.pory"
	waitmovement 4
# 189 "data/maps/MirrohChapel/scripts.pory"
	setobjectxyperm 4, 15, 17
	goto DR_MC_Flame_4

DR_MC_Flame_8:
# 191 "data/maps/MirrohChapel/scripts.pory"
	applymovement 4, DR_MC_Flame_Movement_2
# 192 "data/maps/MirrohChapel/scripts.pory"
	waitmovement 4
# 193 "data/maps/MirrohChapel/scripts.pory"
	setobjectxyperm 4, 16, 3
	goto DR_MC_Flame_4

DR_MC_Flame_10:
# 167 "data/maps/MirrohChapel/scripts.pory"
	setflag FLAG_TEMP_12
# 168 "data/maps/MirrohChapel/scripts.pory"
	removeobject 4
# 169 "data/maps/MirrohChapel/scripts.pory"
	setvar VAR_DR_CHAPEL_VIGIL, 6
# 170 "data/maps/MirrohChapel/scripts.pory"
	fadescreen FADE_TO_BLACK
# 171 "data/maps/MirrohChapel/scripts.pory"
	delay 60
# 172 "data/maps/MirrohChapel/scripts.pory"
	warpsilent MAP_MIRROH_CHAPEL, 9, 9
# 173 "data/maps/MirrohChapel/scripts.pory"
	waitstate
	goto DR_MC_Flame_9


DR_MC_Morning::
# 202 "data/maps/MirrohChapel/scripts.pory"
	lockall
# 203 "data/maps/MirrohChapel/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_MC_NightFalls_Movement_0
# 204 "data/maps/MirrohChapel/scripts.pory"
	waitmovement 0
# 205 "data/maps/MirrohChapel/scripts.pory"
	delay 30
# 206 "data/maps/MirrohChapel/scripts.pory"
	msgbox DR_MP_Priest_Text_0
# 207 "data/maps/MirrohChapel/scripts.pory"
	closemessage
# 208 "data/maps/MirrohChapel/scripts.pory"
	setvar VAR_DR_CHAPEL_VIGIL, 7
# 209 "data/maps/MirrohChapel/scripts.pory"
	releaseall
	end


DR_MP_TemplarSister::
# 217 "data/maps/MirrohChapel/scripts.pory"
	msgbox DR_MP_TemplarSister_Text_0, MSGBOX_NPC
	end


DR_MP_Mourner::
# 222 "data/maps/MirrohChapel/scripts.pory"
	msgbox DR_MP_Mourner_Text_0, MSGBOX_NPC
	end


# 106 "data/maps/MirrohChapel/scripts.pory"
DR_MC_NightFalls_Movement_0:
# 106 "data/maps/MirrohChapel/scripts.pory"
	face_up
	step_end

# 112 "data/maps/MirrohChapel/scripts.pory"
DR_MC_NightFalls_Movement_1:
# 112 "data/maps/MirrohChapel/scripts.pory"
	walk_slow_up
# 112 "data/maps/MirrohChapel/scripts.pory"
	walk_slow_up
# 112 "data/maps/MirrohChapel/scripts.pory"
	walk_slow_up
# 112 "data/maps/MirrohChapel/scripts.pory"
	walk_slow_up
# 112 "data/maps/MirrohChapel/scripts.pory"
	walk_slow_up
	step_end

# 147 "data/maps/MirrohChapel/scripts.pory"
DR_MC_NightFalls_Movement_2:
# 147 "data/maps/MirrohChapel/scripts.pory"
	walk_slow_down
# 147 "data/maps/MirrohChapel/scripts.pory"
	walk_slow_down
# 147 "data/maps/MirrohChapel/scripts.pory"
	walk_slow_down
# 147 "data/maps/MirrohChapel/scripts.pory"
	walk_slow_down
# 147 "data/maps/MirrohChapel/scripts.pory"
	walk_slow_down
	step_end

# 183 "data/maps/MirrohChapel/scripts.pory"
DR_MC_Flame_Movement_0:
# 183 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_left
# 183 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_left
# 183 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_left
# 183 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_down
# 183 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_down
# 183 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_left
# 183 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_left
# 183 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_left
# 183 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_left
# 183 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_down
# 183 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_down
# 183 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_down
# 183 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_left
# 183 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_left
# 183 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_left
# 183 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_left
# 183 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_down
# 183 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_down
	step_end

# 187 "data/maps/MirrohChapel/scripts.pory"
DR_MC_Flame_Movement_1:
# 187 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_down
# 187 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_down
# 187 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_right
# 187 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_right
# 187 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_right
# 187 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_right
# 187 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_right
# 187 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_down
# 187 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_right
# 187 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_right
# 187 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_right
# 187 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_right
# 187 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_right
# 187 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_down
# 187 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_down
# 187 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_right
# 187 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_right
# 187 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_right
# 187 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_right
	step_end

# 191 "data/maps/MirrohChapel/scripts.pory"
DR_MC_Flame_Movement_2:
# 191 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_up
# 191 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_up
# 191 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_up
# 191 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_up
# 191 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_up
# 191 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_right
# 191 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_up
# 191 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_up
# 191 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_up
# 191 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_up
# 191 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_up
# 191 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_up
# 191 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_up
# 191 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_up
# 191 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_up
	step_end

DR_MP_Priest_Text_0:
# 79 "data/maps/MirrohChapel/scripts.pory"
	.string "So that Litwick was our candle thief.\n"
	.string "The flames will stay lit throughout the\l"
	.string "night from now on, Rainhawk. Bless you.$"

DR_MP_Priest_Text_1:
# 84 "data/maps/MirrohChapel/scripts.pory"
	.string "Peace be with you, Rainhawk. This chapel\n"
	.string "is a stronghold against the insidious\l"
	.string "malice that encroaches each night from\l"
	.string "Hollow Hill. Eerie happenings here are\l"
	.string "common. For instance, our candles have\l"
	.string "gone out on their own almost every\l"
	.string "night for weeks, and I don't know what\l"
	.string "to make of it.$"

DR_MP_Priest_Text_2:
# 87 "data/maps/MirrohChapel/scripts.pory"
	.string "Every night the flames die, and no\n"
	.string "current of air is strong enough within\l"
	.string "this chapel to do that. Would you keep\l"
	.string "vigil here tonight, Rainhawk? Whatever\l"
	.string "comes for the candles may show itself\l"
	.string "to a strong Trainer.$"

DR_MP_Priest_Text_3:
# 89 "data/maps/MirrohChapel/scripts.pory"
	.string "The candles will burn until they don't.\n"
	.string "Come back if you change your mind.$"

DR_MP_Priest_Text_4:
# 93 "data/maps/MirrohChapel/scripts.pory"
	.string "Bless you. I'll leave for the night and\n"
	.string "return for you at dawn.$"

DR_MC_NightFalls_Text_0:
# 109 "data/maps/MirrohChapel/scripts.pory"
	.string "A black night falls over Mirroh. The\n"
	.string "chapel grows still.$"

DR_MC_NightFalls_Text_1:
# 145 "data/maps/MirrohChapel/scripts.pory"
	.string "Every flame is extinguished but one...\n"
	.string "and it flickers an unnatural violet!$"

DR_MC_Flame_Text_0:
# 159 "data/maps/MirrohChapel/scripts.pory"
	.string "The purple flame has nowhere left to\n"
	.string "go!$"

DR_MC_Flame_Text_1:
# 178 "data/maps/MirrohChapel/scripts.pory"
	.string "The purple flame darts away from you!$"

DR_MP_TemplarSister_Text_0:
# 217 "data/maps/MirrohChapel/scripts.pory"
	.string "Archbishop Ambrose sends two of us to\n"
	.string "Mirroh every winter to help Lord Kimaris\l"
	.string "with the dead. He holds Lord Kimaris in\l"
	.string "the highest regard of anyone in the\l"
	.string "empire. I'm grateful to be chosen.$"

DR_MP_Mourner_Text_0:
# 222 "data/maps/MirrohChapel/scripts.pory"
	.string "Every winter the Langerins read out the\n"
	.string "names of the dead. My father's epitaph\l"
	.string "will be at the end of the reading this\l"
	.string "year. I come here each day beforehand\l"
	.string "to sit with him a while.$"
