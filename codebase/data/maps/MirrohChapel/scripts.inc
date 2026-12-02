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
# 84 "data/maps/MirrohChapel/scripts.pory"
	goto_if_unset FLAG_TEMP_13, DR_MP_Priest_5
DR_MP_Priest_4:
# 88 "data/maps/MirrohChapel/scripts.pory"
	msgbox DR_MP_Priest_Text_2, MSGBOX_YESNO
# 89 "data/maps/MirrohChapel/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq DR_MP_Priest_8
# 94 "data/maps/MirrohChapel/scripts.pory"
	msgbox DR_MP_Priest_Text_4
# 95 "data/maps/MirrohChapel/scripts.pory"
	closemessage
# 96 "data/maps/MirrohChapel/scripts.pory"
	fadescreen FADE_TO_BLACK
# 97 "data/maps/MirrohChapel/scripts.pory"
	setvar VAR_DR_CHAPEL_VIGIL, 1
# 98 "data/maps/MirrohChapel/scripts.pory"
	warpsilent MAP_MIRROH_CHAPEL, 8, 10
# 99 "data/maps/MirrohChapel/scripts.pory"
	waitstate
# 100 "data/maps/MirrohChapel/scripts.pory"
	release
	end

DR_MP_Priest_2:
# 80 "data/maps/MirrohChapel/scripts.pory"
	msgbox DR_MP_Priest_Text_0
# 81 "data/maps/MirrohChapel/scripts.pory"
	release
	end

DR_MP_Priest_5:
# 85 "data/maps/MirrohChapel/scripts.pory"
	msgbox DR_MP_Priest_Text_1
# 86 "data/maps/MirrohChapel/scripts.pory"
	setflag FLAG_TEMP_13
	goto DR_MP_Priest_4

DR_MP_Priest_8:
# 90 "data/maps/MirrohChapel/scripts.pory"
	msgbox DR_MP_Priest_Text_3
# 91 "data/maps/MirrohChapel/scripts.pory"
	release
	end


DR_MC_NightFalls::
# 106 "data/maps/MirrohChapel/scripts.pory"
	lockall
# 107 "data/maps/MirrohChapel/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_MC_NightFalls_Movement_0
# 108 "data/maps/MirrohChapel/scripts.pory"
	waitmovement 0
# 109 "data/maps/MirrohChapel/scripts.pory"
	delay 40
# 110 "data/maps/MirrohChapel/scripts.pory"
	msgbox DR_MC_NightFalls_Text_0
# 111 "data/maps/MirrohChapel/scripts.pory"
	closemessage
# 112 "data/maps/MirrohChapel/scripts.pory"
	special SpawnCameraObject
# 113 "data/maps/MirrohChapel/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, DR_MC_NightFalls_Movement_1
# 114 "data/maps/MirrohChapel/scripts.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 115 "data/maps/MirrohChapel/scripts.pory"
	delay 30
# 116 "data/maps/MirrohChapel/scripts.pory"
	playse SE_M_MIST
# 117 "data/maps/MirrohChapel/scripts.pory"
	setmetatile 4, 1, 0x268, TRUE
# 118 "data/maps/MirrohChapel/scripts.pory"
	special DrawWholeMapView
# 119 "data/maps/MirrohChapel/scripts.pory"
	delay 45
# 120 "data/maps/MirrohChapel/scripts.pory"
	playse SE_M_MIST
# 121 "data/maps/MirrohChapel/scripts.pory"
	setmetatile 12, 1, 0x268, TRUE
# 122 "data/maps/MirrohChapel/scripts.pory"
	special DrawWholeMapView
# 123 "data/maps/MirrohChapel/scripts.pory"
	delay 45
# 124 "data/maps/MirrohChapel/scripts.pory"
	playse SE_M_MIST
# 125 "data/maps/MirrohChapel/scripts.pory"
	setmetatile 4, 5, 0x269, FALSE
# 126 "data/maps/MirrohChapel/scripts.pory"
	special DrawWholeMapView
# 127 "data/maps/MirrohChapel/scripts.pory"
	delay 35
# 128 "data/maps/MirrohChapel/scripts.pory"
	playse SE_M_MIST
# 129 "data/maps/MirrohChapel/scripts.pory"
	setmetatile 6, 5, 0x26B, FALSE
# 130 "data/maps/MirrohChapel/scripts.pory"
	setmetatile 6, 6, 0x26D, TRUE
# 131 "data/maps/MirrohChapel/scripts.pory"
	special DrawWholeMapView
# 132 "data/maps/MirrohChapel/scripts.pory"
	delay 30
# 133 "data/maps/MirrohChapel/scripts.pory"
	playse SE_M_MIST
# 134 "data/maps/MirrohChapel/scripts.pory"
	setmetatile 10, 5, 0x26C, FALSE
# 135 "data/maps/MirrohChapel/scripts.pory"
	setmetatile 9, 6, 0x26E, TRUE
# 136 "data/maps/MirrohChapel/scripts.pory"
	special DrawWholeMapView
# 137 "data/maps/MirrohChapel/scripts.pory"
	delay 60
# 138 "data/maps/MirrohChapel/scripts.pory"
	playse SE_M_MIST
# 139 "data/maps/MirrohChapel/scripts.pory"
	setmetatile 12, 5, 0x26A, FALSE
# 140 "data/maps/MirrohChapel/scripts.pory"
	clearflag FLAG_TEMP_12
# 141 "data/maps/MirrohChapel/scripts.pory"
	addobject 4
# 142 "data/maps/MirrohChapel/scripts.pory"
	special DrawWholeMapView
# 143 "data/maps/MirrohChapel/scripts.pory"
	waitse
# 144 "data/maps/MirrohChapel/scripts.pory"
	playse SE_M_CONFUSE_RAY
# 145 "data/maps/MirrohChapel/scripts.pory"
	delay 50
# 146 "data/maps/MirrohChapel/scripts.pory"
	msgbox DR_MC_NightFalls_Text_1
# 147 "data/maps/MirrohChapel/scripts.pory"
	closemessage
# 148 "data/maps/MirrohChapel/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, DR_MC_NightFalls_Movement_2
# 149 "data/maps/MirrohChapel/scripts.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 150 "data/maps/MirrohChapel/scripts.pory"
	special RemoveCameraObject
# 151 "data/maps/MirrohChapel/scripts.pory"
	setvar VAR_DR_CHAPEL_VIGIL, 2
# 152 "data/maps/MirrohChapel/scripts.pory"
	releaseall
	end


DR_MC_Flame::
# 158 "data/maps/MirrohChapel/scripts.pory"
	lock
# 159 "data/maps/MirrohChapel/scripts.pory"
	compare VAR_DR_CHAPEL_VIGIL, 5
	goto_if_eq DR_MC_Flame_2
# 179 "data/maps/MirrohChapel/scripts.pory"
	msgbox DR_MC_Flame_Text_1
# 180 "data/maps/MirrohChapel/scripts.pory"
	closemessage
# 181 "data/maps/MirrohChapel/scripts.pory"
	playse SE_M_FAINT_ATTACK
# 182 "data/maps/MirrohChapel/scripts.pory"
	switch VAR_DR_CHAPEL_VIGIL
# 183 "data/maps/MirrohChapel/scripts.pory"
	case 2, DR_MC_Flame_6
# 187 "data/maps/MirrohChapel/scripts.pory"
	case 3, DR_MC_Flame_7
# 191 "data/maps/MirrohChapel/scripts.pory"
	case 4, DR_MC_Flame_8
DR_MC_Flame_4:
# 196 "data/maps/MirrohChapel/scripts.pory"
	addvar VAR_DR_CHAPEL_VIGIL, 1
# 197 "data/maps/MirrohChapel/scripts.pory"
	release
	end

DR_MC_Flame_2:
# 160 "data/maps/MirrohChapel/scripts.pory"
	msgbox DR_MC_Flame_Text_0
# 161 "data/maps/MirrohChapel/scripts.pory"
	closemessage
# 162 "data/maps/MirrohChapel/scripts.pory"
	playmoncry SPECIES_LITWICK, CRY_MODE_ENCOUNTER
# 163 "data/maps/MirrohChapel/scripts.pory"
	waitmoncry
# 164 "data/maps/MirrohChapel/scripts.pory"
	setwildbattle SPECIES_LITWICK, 15
# 165 "data/maps/MirrohChapel/scripts.pory"
	dowildbattle
# 166 "data/maps/MirrohChapel/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 167 "data/maps/MirrohChapel/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_eq DR_MC_Flame_10
# 167 "data/maps/MirrohChapel/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_CAUGHT
	goto_if_eq DR_MC_Flame_10
DR_MC_Flame_9:
# 176 "data/maps/MirrohChapel/scripts.pory"
	release
	end

DR_MC_Flame_6:
# 184 "data/maps/MirrohChapel/scripts.pory"
	applymovement 4, DR_MC_Flame_Movement_0
# 185 "data/maps/MirrohChapel/scripts.pory"
	waitmovement 4
# 186 "data/maps/MirrohChapel/scripts.pory"
	setobjectxyperm 4, 1, 12
	goto DR_MC_Flame_4

DR_MC_Flame_7:
# 188 "data/maps/MirrohChapel/scripts.pory"
	applymovement 4, DR_MC_Flame_Movement_1
# 189 "data/maps/MirrohChapel/scripts.pory"
	waitmovement 4
# 190 "data/maps/MirrohChapel/scripts.pory"
	setobjectxyperm 4, 15, 17
	goto DR_MC_Flame_4

DR_MC_Flame_8:
# 192 "data/maps/MirrohChapel/scripts.pory"
	applymovement 4, DR_MC_Flame_Movement_2
# 193 "data/maps/MirrohChapel/scripts.pory"
	waitmovement 4
# 194 "data/maps/MirrohChapel/scripts.pory"
	setobjectxyperm 4, 16, 3
	goto DR_MC_Flame_4

DR_MC_Flame_10:
# 168 "data/maps/MirrohChapel/scripts.pory"
	setflag FLAG_TEMP_12
# 169 "data/maps/MirrohChapel/scripts.pory"
	removeobject 4
# 170 "data/maps/MirrohChapel/scripts.pory"
	setvar VAR_DR_CHAPEL_VIGIL, 6
# 171 "data/maps/MirrohChapel/scripts.pory"
	fadescreen FADE_TO_BLACK
# 172 "data/maps/MirrohChapel/scripts.pory"
	delay 60
# 173 "data/maps/MirrohChapel/scripts.pory"
	warpsilent MAP_MIRROH_CHAPEL, 9, 9
# 174 "data/maps/MirrohChapel/scripts.pory"
	waitstate
	goto DR_MC_Flame_9


DR_MC_Morning::
# 203 "data/maps/MirrohChapel/scripts.pory"
	lockall
# 204 "data/maps/MirrohChapel/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_MC_NightFalls_Movement_0
# 205 "data/maps/MirrohChapel/scripts.pory"
	waitmovement 0
# 206 "data/maps/MirrohChapel/scripts.pory"
	delay 30
# 207 "data/maps/MirrohChapel/scripts.pory"
	msgbox DR_MC_Morning_Text_0
# 208 "data/maps/MirrohChapel/scripts.pory"
	closemessage
# 209 "data/maps/MirrohChapel/scripts.pory"
	setvar VAR_DR_CHAPEL_VIGIL, 7
# 210 "data/maps/MirrohChapel/scripts.pory"
	releaseall
	end


DR_MP_TemplarSister::
# 218 "data/maps/MirrohChapel/scripts.pory"
	msgbox DR_MP_TemplarSister_Text_0, MSGBOX_NPC
	end


DR_MP_Mourner::
# 223 "data/maps/MirrohChapel/scripts.pory"
	msgbox DR_MP_Mourner_Text_0, MSGBOX_NPC
	end


# 107 "data/maps/MirrohChapel/scripts.pory"
DR_MC_NightFalls_Movement_0:
# 107 "data/maps/MirrohChapel/scripts.pory"
	face_up
	step_end

# 113 "data/maps/MirrohChapel/scripts.pory"
DR_MC_NightFalls_Movement_1:
# 113 "data/maps/MirrohChapel/scripts.pory"
	walk_slow_up
# 113 "data/maps/MirrohChapel/scripts.pory"
	walk_slow_up
# 113 "data/maps/MirrohChapel/scripts.pory"
	walk_slow_up
# 113 "data/maps/MirrohChapel/scripts.pory"
	walk_slow_up
# 113 "data/maps/MirrohChapel/scripts.pory"
	walk_slow_up
	step_end

# 148 "data/maps/MirrohChapel/scripts.pory"
DR_MC_NightFalls_Movement_2:
# 148 "data/maps/MirrohChapel/scripts.pory"
	walk_slow_down
# 148 "data/maps/MirrohChapel/scripts.pory"
	walk_slow_down
# 148 "data/maps/MirrohChapel/scripts.pory"
	walk_slow_down
# 148 "data/maps/MirrohChapel/scripts.pory"
	walk_slow_down
# 148 "data/maps/MirrohChapel/scripts.pory"
	walk_slow_down
	step_end

# 184 "data/maps/MirrohChapel/scripts.pory"
DR_MC_Flame_Movement_0:
# 184 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_left
# 184 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_left
# 184 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_left
# 184 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_down
# 184 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_down
# 184 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_left
# 184 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_left
# 184 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_left
# 184 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_left
# 184 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_down
# 184 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_down
# 184 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_down
# 184 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_left
# 184 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_left
# 184 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_left
# 184 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_left
# 184 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_down
# 184 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_down
	step_end

# 188 "data/maps/MirrohChapel/scripts.pory"
DR_MC_Flame_Movement_1:
# 188 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_down
# 188 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_down
# 188 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_right
# 188 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_right
# 188 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_right
# 188 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_right
# 188 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_right
# 188 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_down
# 188 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_right
# 188 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_right
# 188 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_right
# 188 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_right
# 188 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_right
# 188 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_down
# 188 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_down
# 188 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_right
# 188 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_right
# 188 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_right
# 188 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_right
	step_end

# 192 "data/maps/MirrohChapel/scripts.pory"
DR_MC_Flame_Movement_2:
# 192 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_up
# 192 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_up
# 192 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_up
# 192 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_up
# 192 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_up
# 192 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_right
# 192 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_up
# 192 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_up
# 192 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_up
# 192 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_up
# 192 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_up
# 192 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_up
# 192 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_up
# 192 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_up
# 192 "data/maps/MirrohChapel/scripts.pory"
	walk_faster_up
	step_end

DR_MP_Priest_Text_0:
# 80 "data/maps/MirrohChapel/scripts.pory"
	.string "The candles burn true now, Rainhawk.\n"
	.string "Last night a pilgrim came down off the\l"
	.string "north slope with frost in his beard and\l"
	.string "would not say what he saw. He prayed at\l"
	.string "the altar until dawn and was gone\l"
	.string "before the bells.$"

DR_MP_Priest_Text_1:
# 85 "data/maps/MirrohChapel/scripts.pory"
	.string "Peace be with you, Rainhawk. This chapel\n"
	.string "is a stronghold against the insidious\l"
	.string "malice that encroaches each night from\l"
	.string "Hollow Hill. Eerie happenings here are\l"
	.string "common. For instance, our candles have\l"
	.string "gone out on their own almost every\l"
	.string "night for weeks, and I don't know what\l"
	.string "to make of it.$"

DR_MP_Priest_Text_2:
# 88 "data/maps/MirrohChapel/scripts.pory"
	.string "Every night the flames die, and no\n"
	.string "current of air is strong enough within\l"
	.string "this chapel to do that. Would you keep\l"
	.string "vigil here tonight, Rainhawk? Whatever\l"
	.string "comes for the candles may show itself\l"
	.string "to a strong Trainer.$"

DR_MP_Priest_Text_3:
# 90 "data/maps/MirrohChapel/scripts.pory"
	.string "The candles will burn until they don't.\n"
	.string "Come back if you change your mind.$"

DR_MP_Priest_Text_4:
# 94 "data/maps/MirrohChapel/scripts.pory"
	.string "Bless you. I'll leave for the night and\n"
	.string "return for you at dawn.$"

DR_MC_NightFalls_Text_0:
# 110 "data/maps/MirrohChapel/scripts.pory"
	.string "A black night falls over Mirroh. The\n"
	.string "chapel grows still.$"

DR_MC_NightFalls_Text_1:
# 146 "data/maps/MirrohChapel/scripts.pory"
	.string "Every flame is extinguished but one...\n"
	.string "and it flickers an unnatural violet!$"

DR_MC_Flame_Text_0:
# 160 "data/maps/MirrohChapel/scripts.pory"
	.string "The purple flame has nowhere left to\n"
	.string "go!$"

DR_MC_Flame_Text_1:
# 179 "data/maps/MirrohChapel/scripts.pory"
	.string "The purple flame darts away from you!$"

DR_MC_Morning_Text_0:
# 207 "data/maps/MirrohChapel/scripts.pory"
	.string "So that Litwick was our candle thief.\n"
	.string "The flames will stay lit throughout the\l"
	.string "night from now on, Rainhawk. Bless you.$"

DR_MP_TemplarSister_Text_0:
# 218 "data/maps/MirrohChapel/scripts.pory"
	.string "Archbishop Ambrose sends two of us to\n"
	.string "Mirroh every winter to help Lord Kimaris\l"
	.string "with the dead. He holds Lord Kimaris in\l"
	.string "the highest regard of anyone in the\l"
	.string "empire. I'm grateful to be chosen.$"

DR_MP_Mourner_Text_0:
# 223 "data/maps/MirrohChapel/scripts.pory"
	.string "Every winter the Langerins read out the\n"
	.string "names of the dead. My father's epitaph\l"
	.string "will be at the end of the reading this\l"
	.string "year. I come here each day beforehand\l"
	.string "to sit with him a while.$"
