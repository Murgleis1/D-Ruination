MirrohLower_MapScripts::
# 9 "data/maps/MirrohLower/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, DR_ML_OnTransition
	.byte 0


DR_ML_OnTransition::
# 13 "data/maps/MirrohLower/scripts.pory"
	getplayerxy VAR_0x8004, VAR_0x8005
# 14 "data/maps/MirrohLower/scripts.pory"
	compare VAR_DR_DELIKLAWS, 2
	goto_if_eq DR_ML_OnTransition_3
DR_ML_OnTransition_1:
# 17 "data/maps/MirrohLower/scripts.pory"
	setflag FLAG_TEMP_14
# 18 "data/maps/MirrohLower/scripts.pory"
	compare VAR_DR_DELIKLAWS, 2
	goto_if_eq DR_ML_OnTransition_9
# 22 "data/maps/MirrohLower/scripts.pory"
	clearflag FLAG_TEMP_11
# 23 "data/maps/MirrohLower/scripts.pory"
	setflag FLAG_TEMP_12
DR_ML_OnTransition_8:
	end

DR_ML_OnTransition_2:
# 15 "data/maps/MirrohLower/scripts.pory"
	setvar VAR_DR_DELIKLAWS, 0
	goto DR_ML_OnTransition_1

DR_ML_OnTransition_3:
# 14 "data/maps/MirrohLower/scripts.pory"
	compare VAR_0x8004, 10
	goto_if_ne DR_ML_OnTransition_2
# 14 "data/maps/MirrohLower/scripts.pory"
	compare VAR_0x8005, 16
	goto_if_ne DR_ML_OnTransition_2
	goto DR_ML_OnTransition_1

DR_ML_OnTransition_9:
# 19 "data/maps/MirrohLower/scripts.pory"
	setflag FLAG_TEMP_11
# 20 "data/maps/MirrohLower/scripts.pory"
	clearflag FLAG_TEMP_12
	goto DR_ML_OnTransition_8


DR_ML_Delibird::
	end


DR_ML_Deliklaws::
	end


DR_ML_Glimpse::
# 38 "data/maps/MirrohLower/scripts.pory"
	hideobjectat 6, MAP_MIRROH_LOWER
# 39 "data/maps/MirrohLower/scripts.pory"
	showobjectat 7, MAP_MIRROH_LOWER
# 40 "data/maps/MirrohLower/scripts.pory"
	delay 4
# 41 "data/maps/MirrohLower/scripts.pory"
	hideobjectat 7, MAP_MIRROH_LOWER
# 42 "data/maps/MirrohLower/scripts.pory"
	showobjectat 6, MAP_MIRROH_LOWER
	return


DR_ML_Lunge::
# 47 "data/maps/MirrohLower/scripts.pory"
	lockall
# 48 "data/maps/MirrohLower/scripts.pory"
	fadeoutbgm 1
# 49 "data/maps/MirrohLower/scripts.pory"
	delay 70
# 50 "data/maps/MirrohLower/scripts.pory"
	applymovement 6, DR_ML_Lunge_Movement_0
# 51 "data/maps/MirrohLower/scripts.pory"
	waitmovement 6
# 52 "data/maps/MirrohLower/scripts.pory"
	delay 50
# 53 "data/maps/MirrohLower/scripts.pory"
	playmoncry SPECIES_DELIBIRD, CRY_MODE_GROWL_1
# 56 "data/maps/MirrohLower/scripts.pory"
	clearflag FLAG_TEMP_14
# 57 "data/maps/MirrohLower/scripts.pory"
	addobject 7
# 58 "data/maps/MirrohLower/scripts.pory"
	hideobjectat 7, MAP_MIRROH_LOWER
# 59 "data/maps/MirrohLower/scripts.pory"
	applymovement 7, DR_ML_Lunge_Movement_0
# 60 "data/maps/MirrohLower/scripts.pory"
	waitmovement 7
# 61 "data/maps/MirrohLower/scripts.pory"
	delay 20
# 62 "data/maps/MirrohLower/scripts.pory"
	call DR_ML_Glimpse
# 63 "data/maps/MirrohLower/scripts.pory"
	delay 24
# 64 "data/maps/MirrohLower/scripts.pory"
	call DR_ML_Glimpse
# 65 "data/maps/MirrohLower/scripts.pory"
	delay 16
# 66 "data/maps/MirrohLower/scripts.pory"
	special DrHorrorFlashRed
# 67 "data/maps/MirrohLower/scripts.pory"
	call DR_ML_Glimpse
# 68 "data/maps/MirrohLower/scripts.pory"
	special DrHorrorFlashClear
# 69 "data/maps/MirrohLower/scripts.pory"
	delay 10
# 70 "data/maps/MirrohLower/scripts.pory"
	call DR_ML_Glimpse
# 71 "data/maps/MirrohLower/scripts.pory"
	delay 6
# 72 "data/maps/MirrohLower/scripts.pory"
	special DrHorrorFlashRed
# 73 "data/maps/MirrohLower/scripts.pory"
	call DR_ML_Glimpse
# 74 "data/maps/MirrohLower/scripts.pory"
	delay 4
# 75 "data/maps/MirrohLower/scripts.pory"
	call DR_ML_Glimpse
# 76 "data/maps/MirrohLower/scripts.pory"
	special DrHorrorFlashClear
# 77 "data/maps/MirrohLower/scripts.pory"
	delay 3
# 78 "data/maps/MirrohLower/scripts.pory"
	call DR_ML_Glimpse
# 79 "data/maps/MirrohLower/scripts.pory"
	delay 2
# 80 "data/maps/MirrohLower/scripts.pory"
	special DrHorrorFlashBlack
# 81 "data/maps/MirrohLower/scripts.pory"
	call DR_ML_Glimpse
# 82 "data/maps/MirrohLower/scripts.pory"
	delay 2
# 83 "data/maps/MirrohLower/scripts.pory"
	special DrHorrorFlashRed
# 84 "data/maps/MirrohLower/scripts.pory"
	showobjectat 7, MAP_MIRROH_LOWER
# 85 "data/maps/MirrohLower/scripts.pory"
	removeobject 6
# 86 "data/maps/MirrohLower/scripts.pory"
	setflag FLAG_TEMP_12
# 87 "data/maps/MirrohLower/scripts.pory"
	delay 4
# 88 "data/maps/MirrohLower/scripts.pory"
	special DrHorrorFlashClear
# 89 "data/maps/MirrohLower/scripts.pory"
	delay 10
# 90 "data/maps/MirrohLower/scripts.pory"
	special DrHorrorFlashRed
# 91 "data/maps/MirrohLower/scripts.pory"
	delay 4
# 92 "data/maps/MirrohLower/scripts.pory"
	special DrHorrorFlashClear
# 93 "data/maps/MirrohLower/scripts.pory"
	waitmoncry
# 94 "data/maps/MirrohLower/scripts.pory"
	playse SE_M_BITE
# 95 "data/maps/MirrohLower/scripts.pory"
	getplayerxy VAR_0x8004, VAR_0x8005
# 96 "data/maps/MirrohLower/scripts.pory"
	compare VAR_0x8005, 14
	goto_if_gt DR_ML_Lunge_2
# 98 "data/maps/MirrohLower/scripts.pory"
	compare VAR_0x8005, 14
	goto_if_lt DR_ML_Lunge_3
# 100 "data/maps/MirrohLower/scripts.pory"
	compare VAR_0x8004, 5
	goto_if_gt DR_ML_Lunge_4
# 103 "data/maps/MirrohLower/scripts.pory"
	applymovement 7, DR_ML_Lunge_Movement_4
DR_ML_Lunge_1:
# 105 "data/maps/MirrohLower/scripts.pory"
	setvar VAR_0x8004, 4
# 106 "data/maps/MirrohLower/scripts.pory"
	setvar VAR_0x8005, 4
# 107 "data/maps/MirrohLower/scripts.pory"
	setvar VAR_0x8006, 10
# 108 "data/maps/MirrohLower/scripts.pory"
	setvar VAR_0x8007, 2
# 109 "data/maps/MirrohLower/scripts.pory"
	special ShakeCamera
# 110 "data/maps/MirrohLower/scripts.pory"
	waitstate
# 111 "data/maps/MirrohLower/scripts.pory"
	waitmovement 7
# 112 "data/maps/MirrohLower/scripts.pory"
	setvar VAR_DR_DELIKLAWS, 5
# 113 "data/maps/MirrohLower/scripts.pory"
	setflag FLAG_TEMP_13
# 114 "data/maps/MirrohLower/scripts.pory"
	random 8
# 115 "data/maps/MirrohLower/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq DR_ML_Lunge_10
DR_ML_Lunge_9:
# 118 "data/maps/MirrohLower/scripts.pory"
	setwildbattle SPECIES_DELIBIRD_EMERGENT, 25
# 119 "data/maps/MirrohLower/scripts.pory"
	setvar VAR_0x8004, BATTLE_TERRAIN_DR_TUNDRA_NIGHT
# 120 "data/maps/MirrohLower/scripts.pory"
	special DrSetBattleTerrain
# 121 "data/maps/MirrohLower/scripts.pory"
	clearflag FLAG_FORCE_SHINY
# 122 "data/maps/MirrohLower/scripts.pory"
	special BattleSetup_StartLegendaryBattle
# 123 "data/maps/MirrohLower/scripts.pory"
	waitstate
# 124 "data/maps/MirrohLower/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 125 "data/maps/MirrohLower/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_CAUGHT
	goto_if_eq DR_ML_Lunge_13
# 127 "data/maps/MirrohLower/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_eq DR_ML_Lunge_14
DR_ML_Lunge_12:
# 130 "data/maps/MirrohLower/scripts.pory"
	setflag FLAG_TEMP_14
# 131 "data/maps/MirrohLower/scripts.pory"
	removeobject 7
# 132 "data/maps/MirrohLower/scripts.pory"
	fadescreen FADE_TO_BLACK
# 133 "data/maps/MirrohLower/scripts.pory"
	delay 60
# 134 "data/maps/MirrohLower/scripts.pory"
	warpsilent MAP_MIRROH_SNOWY_HOUSE, 7, 4
# 135 "data/maps/MirrohLower/scripts.pory"
	waitstate
# 136 "data/maps/MirrohLower/scripts.pory"
	releaseall
	end

DR_ML_Lunge_2:
# 97 "data/maps/MirrohLower/scripts.pory"
	applymovement 7, DR_ML_Lunge_Movement_1
	goto DR_ML_Lunge_1

DR_ML_Lunge_3:
# 99 "data/maps/MirrohLower/scripts.pory"
	applymovement 7, DR_ML_Lunge_Movement_2
	goto DR_ML_Lunge_1

DR_ML_Lunge_4:
# 101 "data/maps/MirrohLower/scripts.pory"
	applymovement 7, DR_ML_Lunge_Movement_3
	goto DR_ML_Lunge_1

DR_ML_Lunge_10:
# 116 "data/maps/MirrohLower/scripts.pory"
	setflag FLAG_FORCE_SHINY
	goto DR_ML_Lunge_9

DR_ML_Lunge_13:
# 126 "data/maps/MirrohLower/scripts.pory"
	setvar VAR_DR_DELIKLAWS, 3
	goto DR_ML_Lunge_12

DR_ML_Lunge_14:
# 128 "data/maps/MirrohLower/scripts.pory"
	setvar VAR_DR_DELIKLAWS, 4
	goto DR_ML_Lunge_12


DR_MP_IceWidow::
# 144 "data/maps/MirrohLower/scripts.pory"
	msgbox DR_MP_IceWidow_Text_0, MSGBOX_NPC
	end


DR_MP_Skater::
# 149 "data/maps/MirrohLower/scripts.pory"
	lock
# 150 "data/maps/MirrohLower/scripts.pory"
	faceplayer
# 151 "data/maps/MirrohLower/scripts.pory"
	goto_if_set FLAG_DR_MITTEN_RETURNED, DR_MP_Skater_2
# 153 "data/maps/MirrohLower/scripts.pory"
	goto_if_set FLAG_DR_MITTEN_FOUND, DR_MP_Skater_3
# 161 "data/maps/MirrohLower/scripts.pory"
	msgbox DR_MP_Skater_Text_2
DR_MP_Skater_1:
# 163 "data/maps/MirrohLower/scripts.pory"
	closemessage
# 164 "data/maps/MirrohLower/scripts.pory"
	release
	end

DR_MP_Skater_2:
# 152 "data/maps/MirrohLower/scripts.pory"
	msgbox DR_MP_Skater_Text_0
	goto DR_MP_Skater_1

DR_MP_Skater_3:
# 155 "data/maps/MirrohLower/scripts.pory"
	msgbox DR_MP_Skater_Text_1
# 156 "data/maps/MirrohLower/scripts.pory"
	giveitem ITEM_POKE_BALL, 3
# 157 "data/maps/MirrohLower/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq DR_MP_Skater_7
	goto DR_MP_Skater_1

DR_MP_Skater_7:
# 158 "data/maps/MirrohLower/scripts.pory"
	setflag FLAG_DR_MITTEN_RETURNED
	goto DR_MP_Skater_1


DR_MP_Gardener::
# 169 "data/maps/MirrohLower/scripts.pory"
	lock
# 170 "data/maps/MirrohLower/scripts.pory"
	faceplayer
# 171 "data/maps/MirrohLower/scripts.pory"
	msgbox DR_MP_Gardener_Text_0
# 172 "data/maps/MirrohLower/scripts.pory"
	goto_if_unset FLAG_DR_GARDENER_THAWED, DR_MP_Gardener_2
DR_MP_Gardener_1:
# 188 "data/maps/MirrohLower/scripts.pory"
	closemessage
# 189 "data/maps/MirrohLower/scripts.pory"
	release
	end

DR_MP_Gardener_2:
# 173 "data/maps/MirrohLower/scripts.pory"
	setvar VAR_0x8004, TYPE_FIRE
# 174 "data/maps/MirrohLower/scripts.pory"
	special DR_PartyHasType
# 175 "data/maps/MirrohLower/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq DR_MP_Gardener_4
	goto DR_MP_Gardener_1

DR_MP_Gardener_4:
# 176 "data/maps/MirrohLower/scripts.pory"
	msgbox DR_MP_Gardener_Text_1, MSGBOX_YESNO
# 177 "data/maps/MirrohLower/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq DR_MP_Gardener_6
# 184 "data/maps/MirrohLower/scripts.pory"
	msgbox DR_MP_Gardener_Text_4
	goto DR_MP_Gardener_1

DR_MP_Gardener_6:
# 178 "data/maps/MirrohLower/scripts.pory"
	msgbox DR_MP_Gardener_Text_2
# 179 "data/maps/MirrohLower/scripts.pory"
	msgbox DR_MP_Gardener_Text_3
# 180 "data/maps/MirrohLower/scripts.pory"
	giveitem ITEM_RAWST_BERRY, 2
# 181 "data/maps/MirrohLower/scripts.pory"
	giveitem ITEM_LUM_BERRY
# 182 "data/maps/MirrohLower/scripts.pory"
	setflag FLAG_DR_GARDENER_THAWED
	goto DR_MP_Gardener_1


DR_MP_Woodsman::
# 194 "data/maps/MirrohLower/scripts.pory"
	msgbox DR_MP_Woodsman_Text_0, MSGBOX_NPC
	end


DR_MP_Townsman::
# 199 "data/maps/MirrohLower/scripts.pory"
	msgbox DR_MP_Townsman_Text_0, MSGBOX_NPC
	end


DR_ML_Swinub::
# 207 "data/maps/MirrohLower/scripts.pory"
	lock
# 208 "data/maps/MirrohLower/scripts.pory"
	playmoncry SPECIES_SWINUB, CRY_MODE_NORMAL
# 209 "data/maps/MirrohLower/scripts.pory"
	msgbox DR_ML_Swinub_Text_0
# 210 "data/maps/MirrohLower/scripts.pory"
	waitmoncry
# 211 "data/maps/MirrohLower/scripts.pory"
	release
	end


DR_ML_Cetoddle::
# 216 "data/maps/MirrohLower/scripts.pory"
	lock
# 217 "data/maps/MirrohLower/scripts.pory"
	playmoncry SPECIES_CETODDLE, CRY_MODE_NORMAL
# 218 "data/maps/MirrohLower/scripts.pory"
	msgbox DR_ML_Cetoddle_Text_0
# 219 "data/maps/MirrohLower/scripts.pory"
	waitmoncry
# 220 "data/maps/MirrohLower/scripts.pory"
	release
	end


# 50 "data/maps/MirrohLower/scripts.pory"
DR_ML_Lunge_Movement_0:
# 50 "data/maps/MirrohLower/scripts.pory"
	face_player
	step_end

# 97 "data/maps/MirrohLower/scripts.pory"
DR_ML_Lunge_Movement_1:
# 97 "data/maps/MirrohLower/scripts.pory"
	jump_in_place_down
	step_end

# 99 "data/maps/MirrohLower/scripts.pory"
DR_ML_Lunge_Movement_2:
# 99 "data/maps/MirrohLower/scripts.pory"
	jump_in_place_up
	step_end

# 101 "data/maps/MirrohLower/scripts.pory"
DR_ML_Lunge_Movement_3:
# 101 "data/maps/MirrohLower/scripts.pory"
	jump_in_place_right
	step_end

# 103 "data/maps/MirrohLower/scripts.pory"
DR_ML_Lunge_Movement_4:
# 103 "data/maps/MirrohLower/scripts.pory"
	jump_in_place_left
	step_end

DR_MP_IceWidow_Text_0:
# 144 "data/maps/MirrohLower/scripts.pory"
	.string "I come down to the ice every morning.\n"
	.string "Some days I see my boy's face in it... he\l"
	.string "perished in Kanto and his body was laid\l"
	.string "to rest here in town. The Langerins say\l"
	.string "the veil between the living and the\l"
	.string "dead runs thin in Mirroh. I believe it.$"

DR_MP_Skater_Text_0:
# 152 "data/maps/MirrohLower/scripts.pory"
	.string "Watch me spin! Mama won't let me skate\n"
	.string "on the ice by the graves. She's 'fraid\l"
	.string "something might reach out and grab me,\l"
	.string "she said. She worries too much!$"

DR_MP_Skater_Text_1:
# 155 "data/maps/MirrohLower/scripts.pory"
	.string "My mitten! You slid all that way? Mama\n"
	.string "gave me these for my birthday. You have\l"
	.string "them.$"

DR_MP_Skater_Text_2:
# 161 "data/maps/MirrohLower/scripts.pory"
	.string "My mitten blew right out onto the ice by\n"
	.string "the graves! Mama will skin me. You're\l"
	.string "brave, aren't you? Would you fetch it?$"

DR_MP_Gardener_Text_0:
# 171 "data/maps/MirrohLower/scripts.pory"
	.string "Frost took every cabbage in the row\n"
	.string "overnight. My grandfather kept a\l"
	.string "garden here for fifty winters and never\l"
	.string "lost a crop this early. The old folk\l"
	.string "blame the spirits of Hollow Hill and the\l"
	.string "young folk blame the bureaucrats who\l"
	.string "lead the Concordance, hah!$"

DR_MP_Gardener_Text_1:
# 176 "data/maps/MirrohLower/scripts.pory"
	.string "Is that a fire-breather at your heel?\n"
	.string "Would it warm my poor cabbages, just\l"
	.string "this once?$"

DR_MP_Gardener_Text_2:
# 178 "data/maps/MirrohLower/scripts.pory"
	.string "Osrid's Pokémon breathes over the\n"
	.string "frozen row. The cabbages steam and\l"
	.string "slump, then come back green.$"

DR_MP_Gardener_Text_3:
# 179 "data/maps/MirrohLower/scripts.pory"
	.string "Arceus bless the pair of you. Take\n"
	.string "these from the pantry, with my thanks.$"

DR_MP_Gardener_Text_4:
# 184 "data/maps/MirrohLower/scripts.pory"
	.string "Alas, I suppose I must get used to\n"
	.string "eating iced cabbage from now on.$"

DR_MP_Woodsman_Text_0:
# 194 "data/maps/MirrohLower/scripts.pory"
	.string "Nobody cuts timber on the north slope\n"
	.string "anymore. Strangers in grey robes have\l"
	.string "pitched camp among the pines and slink\l"
	.string "about the quarries in the dead of night.\l"
	.string "My wife calls them godless heretics.$"

DR_MP_Townsman_Text_0:
# 199 "data/maps/MirrohLower/scripts.pory"
	.string "You'll see violet and black hung from\n"
	.string "every window this month. The Langerins\l"
	.string "mourn their dead all winter, and the\l"
	.string "whole town mourns with them. Keep your\l"
	.string "voice low near the chapel.$"

DR_ML_Swinub_Text_0:
# 209 "data/maps/MirrohLower/scripts.pory"
	.string "Swinub is rooting through the frozen\n"
	.string "cabbage rows. It seems to be having a\l"
	.string "better morning than the gardener.$"

DR_ML_Cetoddle_Text_0:
# 218 "data/maps/MirrohLower/scripts.pory"
	.string "Cetoddle slides after the skating child\n"
	.string "on its belly, honking with delight.$"
