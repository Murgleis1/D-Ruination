MirrohLower_MapScripts::
# 8 "data/maps/MirrohLower/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, DR_ML_OnTransition
	.byte 0


DR_ML_OnTransition::
# 12 "data/maps/MirrohLower/scripts.pory"
	getplayerxy VAR_0x8004, VAR_0x8005
# 13 "data/maps/MirrohLower/scripts.pory"
	compare VAR_DR_DELIKLAWS, 2
	goto_if_eq DR_ML_OnTransition_3
DR_ML_OnTransition_1:
# 16 "data/maps/MirrohLower/scripts.pory"
	setflag FLAG_TEMP_14
# 17 "data/maps/MirrohLower/scripts.pory"
	compare VAR_DR_DELIKLAWS, 2
	goto_if_eq DR_ML_OnTransition_9
# 21 "data/maps/MirrohLower/scripts.pory"
	clearflag FLAG_TEMP_11
# 22 "data/maps/MirrohLower/scripts.pory"
	setflag FLAG_TEMP_12
DR_ML_OnTransition_8:
	end

DR_ML_OnTransition_2:
# 14 "data/maps/MirrohLower/scripts.pory"
	setvar VAR_DR_DELIKLAWS, 0
	goto DR_ML_OnTransition_1

DR_ML_OnTransition_3:
# 13 "data/maps/MirrohLower/scripts.pory"
	compare VAR_0x8004, 9
	goto_if_ne DR_ML_OnTransition_2
# 13 "data/maps/MirrohLower/scripts.pory"
	compare VAR_0x8005, 16
	goto_if_ne DR_ML_OnTransition_2
	goto DR_ML_OnTransition_1

DR_ML_OnTransition_9:
# 18 "data/maps/MirrohLower/scripts.pory"
	setflag FLAG_TEMP_11
# 19 "data/maps/MirrohLower/scripts.pory"
	clearflag FLAG_TEMP_12
	goto DR_ML_OnTransition_8


DR_ML_Delibird::
	end


DR_ML_Deliklaws::
	end


DR_ML_Lunge::
# 36 "data/maps/MirrohLower/scripts.pory"
	lockall
# 37 "data/maps/MirrohLower/scripts.pory"
	fadeoutbgm 1
# 38 "data/maps/MirrohLower/scripts.pory"
	delay 70
# 39 "data/maps/MirrohLower/scripts.pory"
	applymovement 6, DR_ML_Lunge_Movement_0
# 40 "data/maps/MirrohLower/scripts.pory"
	waitmovement 6
# 41 "data/maps/MirrohLower/scripts.pory"
	delay 50
# 42 "data/maps/MirrohLower/scripts.pory"
	playmoncry SPECIES_DELIBIRD, CRY_MODE_GROWL_1
# 43 "data/maps/MirrohLower/scripts.pory"
	special DrHorrorFlashRed
# 44 "data/maps/MirrohLower/scripts.pory"
	delay 4
# 45 "data/maps/MirrohLower/scripts.pory"
	special DrHorrorFlashBlack
# 46 "data/maps/MirrohLower/scripts.pory"
	delay 3
# 47 "data/maps/MirrohLower/scripts.pory"
	special DrHorrorFlashClear
# 48 "data/maps/MirrohLower/scripts.pory"
	delay 8
# 49 "data/maps/MirrohLower/scripts.pory"
	special DrHorrorFlashRed
# 50 "data/maps/MirrohLower/scripts.pory"
	delay 4
# 51 "data/maps/MirrohLower/scripts.pory"
	special DrHorrorFlashBlack
# 52 "data/maps/MirrohLower/scripts.pory"
	removeobject 6
# 53 "data/maps/MirrohLower/scripts.pory"
	setflag FLAG_TEMP_12
# 54 "data/maps/MirrohLower/scripts.pory"
	clearflag FLAG_TEMP_14
# 55 "data/maps/MirrohLower/scripts.pory"
	addobject 7
# 56 "data/maps/MirrohLower/scripts.pory"
	applymovement 7, DR_ML_Lunge_Movement_0
# 57 "data/maps/MirrohLower/scripts.pory"
	waitmovement 7
# 58 "data/maps/MirrohLower/scripts.pory"
	delay 5
# 59 "data/maps/MirrohLower/scripts.pory"
	special DrHorrorFlashClear
# 60 "data/maps/MirrohLower/scripts.pory"
	delay 6
# 61 "data/maps/MirrohLower/scripts.pory"
	special DrHorrorFlashRed
# 62 "data/maps/MirrohLower/scripts.pory"
	delay 4
# 63 "data/maps/MirrohLower/scripts.pory"
	special DrHorrorFlashClear
# 64 "data/maps/MirrohLower/scripts.pory"
	waitmoncry
# 65 "data/maps/MirrohLower/scripts.pory"
	playse SE_M_BITE
# 66 "data/maps/MirrohLower/scripts.pory"
	getplayerxy VAR_0x8004, VAR_0x8005
# 67 "data/maps/MirrohLower/scripts.pory"
	compare VAR_0x8005, 14
	goto_if_gt DR_ML_Lunge_2
# 69 "data/maps/MirrohLower/scripts.pory"
	compare VAR_0x8005, 14
	goto_if_lt DR_ML_Lunge_3
# 72 "data/maps/MirrohLower/scripts.pory"
	applymovement 7, DR_ML_Lunge_Movement_3
DR_ML_Lunge_1:
# 74 "data/maps/MirrohLower/scripts.pory"
	setvar VAR_0x8004, 4
# 75 "data/maps/MirrohLower/scripts.pory"
	setvar VAR_0x8005, 4
# 76 "data/maps/MirrohLower/scripts.pory"
	setvar VAR_0x8006, 10
# 77 "data/maps/MirrohLower/scripts.pory"
	setvar VAR_0x8007, 2
# 78 "data/maps/MirrohLower/scripts.pory"
	special ShakeCamera
# 79 "data/maps/MirrohLower/scripts.pory"
	waitstate
# 80 "data/maps/MirrohLower/scripts.pory"
	waitmovement 7
# 81 "data/maps/MirrohLower/scripts.pory"
	setvar VAR_DR_DELIKLAWS, 5
# 82 "data/maps/MirrohLower/scripts.pory"
	setflag FLAG_TEMP_13
# 83 "data/maps/MirrohLower/scripts.pory"
	setwildbattle SPECIES_DELIBIRD_EMERGENT, 25
# 84 "data/maps/MirrohLower/scripts.pory"
	special BattleSetup_StartLegendaryBattle
# 85 "data/maps/MirrohLower/scripts.pory"
	waitstate
# 86 "data/maps/MirrohLower/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 87 "data/maps/MirrohLower/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_CAUGHT
	goto_if_eq DR_ML_Lunge_8
# 89 "data/maps/MirrohLower/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_eq DR_ML_Lunge_9
DR_ML_Lunge_7:
# 92 "data/maps/MirrohLower/scripts.pory"
	setflag FLAG_TEMP_14
# 93 "data/maps/MirrohLower/scripts.pory"
	removeobject 7
# 94 "data/maps/MirrohLower/scripts.pory"
	fadescreen FADE_TO_BLACK
# 95 "data/maps/MirrohLower/scripts.pory"
	delay 60
# 96 "data/maps/MirrohLower/scripts.pory"
	warpsilent MAP_MIRROH_SNOWY_HOUSE, 7, 4
# 97 "data/maps/MirrohLower/scripts.pory"
	waitstate
# 98 "data/maps/MirrohLower/scripts.pory"
	releaseall
	end

DR_ML_Lunge_2:
# 68 "data/maps/MirrohLower/scripts.pory"
	applymovement 7, DR_ML_Lunge_Movement_1
	goto DR_ML_Lunge_1

DR_ML_Lunge_3:
# 70 "data/maps/MirrohLower/scripts.pory"
	applymovement 7, DR_ML_Lunge_Movement_2
	goto DR_ML_Lunge_1

DR_ML_Lunge_8:
# 88 "data/maps/MirrohLower/scripts.pory"
	setvar VAR_DR_DELIKLAWS, 3
	goto DR_ML_Lunge_7

DR_ML_Lunge_9:
# 90 "data/maps/MirrohLower/scripts.pory"
	setvar VAR_DR_DELIKLAWS, 4
	goto DR_ML_Lunge_7


DR_MP_IceWidow::
# 106 "data/maps/MirrohLower/scripts.pory"
	msgbox DR_MP_IceWidow_Text_0, MSGBOX_NPC
	end


DR_MP_Skater::
# 111 "data/maps/MirrohLower/scripts.pory"
	msgbox DR_MP_Skater_Text_0, MSGBOX_NPC
	end


DR_MP_Gardener::
# 116 "data/maps/MirrohLower/scripts.pory"
	msgbox DR_MP_Gardener_Text_0, MSGBOX_NPC
	end


DR_MP_Woodsman::
# 121 "data/maps/MirrohLower/scripts.pory"
	msgbox DR_MP_Woodsman_Text_0, MSGBOX_NPC
	end


DR_MP_Townsman::
# 126 "data/maps/MirrohLower/scripts.pory"
	msgbox DR_MP_Townsman_Text_0, MSGBOX_NPC
	end


# 39 "data/maps/MirrohLower/scripts.pory"
DR_ML_Lunge_Movement_0:
# 39 "data/maps/MirrohLower/scripts.pory"
	face_player
	step_end

# 68 "data/maps/MirrohLower/scripts.pory"
DR_ML_Lunge_Movement_1:
# 68 "data/maps/MirrohLower/scripts.pory"
	jump_in_place_down
	step_end

# 70 "data/maps/MirrohLower/scripts.pory"
DR_ML_Lunge_Movement_2:
# 70 "data/maps/MirrohLower/scripts.pory"
	jump_in_place_up
	step_end

# 72 "data/maps/MirrohLower/scripts.pory"
DR_ML_Lunge_Movement_3:
# 72 "data/maps/MirrohLower/scripts.pory"
	jump_in_place_left
	step_end

DR_MP_IceWidow_Text_0:
# 106 "data/maps/MirrohLower/scripts.pory"
	.string "I come down to the ice every morning.\n"
	.string "Some days I see my boy's face in it... he\l"
	.string "perished in Kanto and his body was laid\l"
	.string "to rest here in town. The Langerins say\l"
	.string "the veil between the living and the\l"
	.string "dead runs thin in Mirroh. I believe it.$"

DR_MP_Skater_Text_0:
# 111 "data/maps/MirrohLower/scripts.pory"
	.string "Watch me spin! Mama won't let me skate\n"
	.string "on the ice by the graves. She's 'fraid\l"
	.string "something might reach out and grab me,\l"
	.string "she said. She worries too much!$"

DR_MP_Gardener_Text_0:
# 116 "data/maps/MirrohLower/scripts.pory"
	.string "Frost took every cabbage in the row\n"
	.string "overnight. My grandfather kept a\l"
	.string "garden here for fifty winters and never\l"
	.string "lost a crop this early. The old folk\l"
	.string "blame the spirits of Hollow Hill and the\l"
	.string "young folk blame the bureaucrats who\l"
	.string "lead the Concordance, hah!$"

DR_MP_Woodsman_Text_0:
# 121 "data/maps/MirrohLower/scripts.pory"
	.string "Nobody cuts timber on the north slope\n"
	.string "anymore. Strangers in grey robes have\l"
	.string "pitched camp among the pines and slink\l"
	.string "about the quarries in the dead of night.\l"
	.string "My wife calls them godless heretics.$"

DR_MP_Townsman_Text_0:
# 126 "data/maps/MirrohLower/scripts.pory"
	.string "You'll see violet and black hung from\n"
	.string "every window this month. The Langerins\l"
	.string "mourn their dead all winter, and the\l"
	.string "whole town mourns with them. Keep your\l"
	.string "voice low near the chapel.$"
