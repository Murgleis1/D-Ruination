AncientCormoriaSlip_MapScripts::
# 5 "data/maps/AncientCormoriaSlip/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, DR_Slip_OnTransition
# 6 "data/maps/AncientCormoriaSlip/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, AncientCormoriaSlip_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

AncientCormoriaSlip_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 7 "data/maps/AncientCormoriaSlip/scripts.pory"
	map_script_2 VAR_TEMP_4, 0, DR_Slip_Intro
	.2byte 0


DR_Slip_OnTransition::
# 12 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_DR_MM_HIDE_SLIP_PAIR
# 13 "data/maps/AncientCormoriaSlip/scripts.pory"
	goto_if_set FLAG_DR_MM_SUMMIT_DONE, DR_Slip_OnTransition_3
DR_Slip_OnTransition_1:
# 17 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_TEMP_11
# 18 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_TEMP_12
# 19 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_TEMP_13
# 20 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_TEMP_14
# 21 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_TEMP_15
# 22 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_TEMP_16
# 23 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_TEMP_17
# 24 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_TEMP_18
# 25 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_TEMP_1A
# 26 "data/maps/AncientCormoriaSlip/scripts.pory"
	goto_if_set FLAG_DR_SLIP_INTRO_DONE, DR_Slip_OnTransition_7
DR_Slip_OnTransition_6:
# 31 "data/maps/AncientCormoriaSlip/scripts.pory"
	goto_if_set FLAG_DR_SLIP_SILENT, DR_Slip_OnTransition_10
# 35 "data/maps/AncientCormoriaSlip/scripts.pory"
	setweather WEATHER_SANDSTORM
DR_Slip_OnTransition_9:
	end

DR_Slip_OnTransition_2:
# 14 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_DR_MM_HIDE_SLIP_PAIR
# 15 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_TEMP_HIDE_FOLLOWER
	goto DR_Slip_OnTransition_1

DR_Slip_OnTransition_3:
# 13 "data/maps/AncientCormoriaSlip/scripts.pory"
	goto_if_unset FLAG_DR_SLIP_DONE, DR_Slip_OnTransition_2
	goto DR_Slip_OnTransition_1

DR_Slip_OnTransition_7:
# 27 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_TEMP_19
# 28 "data/maps/AncientCormoriaSlip/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 29 "data/maps/AncientCormoriaSlip/scripts.pory"
	setobjectxyperm 1, VAR_TEMP_0, VAR_TEMP_1
	goto DR_Slip_OnTransition_6

DR_Slip_OnTransition_10:
# 32 "data/maps/AncientCormoriaSlip/scripts.pory"
	setweather WEATHER_NONE
# 33 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_TEMP_3, 1
	goto DR_Slip_OnTransition_9


DR_Slip_Intro::
# 42 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_TEMP_4, 1
# 43 "data/maps/AncientCormoriaSlip/scripts.pory"
	goto_if_set FLAG_DR_SLIP_INTRO_DONE, DR_Slip_Intro_2
# 43 "data/maps/AncientCormoriaSlip/scripts.pory"
	goto_if_unset FLAG_DR_MM_SUMMIT_DONE, DR_Slip_Intro_2
# 46 "data/maps/AncientCormoriaSlip/scripts.pory"
	lockall
# 47 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 40
# 48 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 2, DR_Slip_Intro_Movement_0
# 49 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 50 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_NEGATIVE
# 51 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Intro_Text_0
# 52 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Intro_Text_1
# 53 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 54 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 55 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 56 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_NEUTRAL
# 57 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Intro_Text_0
# 58 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Intro_Text_2
# 59 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 60 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 61 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 62 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Slip_Intro_Movement_1
# 63 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 64 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_NEUTRAL
# 65 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Intro_Text_0
# 66 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Intro_Text_3
# 67 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 68 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 69 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 70 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 2, DR_Slip_Intro_Movement_2
# 71 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 72 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 2
# 73 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_TEMP_19
# 74 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Slip_Intro_Movement_0
# 75 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 76 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 1, DR_Slip_Intro_Movement_1
# 77 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 78 "data/maps/AncientCormoriaSlip/scripts.pory"
	playse SE_SELECT
# 79 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Intro_Text_4
# 80 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 81 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Slip_Intro_Movement_3
# 82 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 83 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_DR_SLIP_INTRO_DONE
# 84 "data/maps/AncientCormoriaSlip/scripts.pory"
	releaseall
	end

DR_Slip_Intro_2:
	end


DR_Slip_Eden::
# 89 "data/maps/AncientCormoriaSlip/scripts.pory"
	lock
# 90 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Eden_Text_0
# 91 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 92 "data/maps/AncientCormoriaSlip/scripts.pory"
	release
	end


DR_Slip_Kimaris::
	end


DR_Slip_Silence::
# 102 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_TEMP_3, 1
# 103 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_DR_SLIP_SILENT
# 104 "data/maps/AncientCormoriaSlip/scripts.pory"
	special DrSlipFadeOutMusic
# 105 "data/maps/AncientCormoriaSlip/scripts.pory"
	setweather WEATHER_NONE
# 106 "data/maps/AncientCormoriaSlip/scripts.pory"
	doweather
	end


DR_Slip_Storm::
# 111 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_TEMP_3, 0
# 112 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_DR_SLIP_SILENT
# 113 "data/maps/AncientCormoriaSlip/scripts.pory"
	setweather WEATHER_SANDSTORM
# 114 "data/maps/AncientCormoriaSlip/scripts.pory"
	doweather
# 115 "data/maps/AncientCormoriaSlip/scripts.pory"
	playbgm MUS_ROUTE113, FALSE
	end


DR_Slip_Ambush::
# 121 "data/maps/AncientCormoriaSlip/scripts.pory"
	lockall
# 122 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_TEMP_2, 1
# 123 "data/maps/AncientCormoriaSlip/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 124 "data/maps/AncientCormoriaSlip/scripts.pory"
	setobjectxyperm 3, VAR_TEMP_0, 9
# 125 "data/maps/AncientCormoriaSlip/scripts.pory"
	setobjectxyperm 4, VAR_TEMP_0, 9
# 126 "data/maps/AncientCormoriaSlip/scripts.pory"
	setobjectxyperm 6, VAR_TEMP_0, 9
# 127 "data/maps/AncientCormoriaSlip/scripts.pory"
	setobjectxyperm 5, VAR_TEMP_0, 12
# 128 "data/maps/AncientCormoriaSlip/scripts.pory"
	setobjectxyperm 10, VAR_TEMP_0, 12
# 129 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Slip_Intro_Movement_3
# 130 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 131 "data/maps/AncientCormoriaSlip/scripts.pory"
	playse SE_M_ROCK_THROW
# 132 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_11
# 133 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 3
# 134 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 3, DR_Slip_Ambush_Movement_0
# 135 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 136 "data/maps/AncientCormoriaSlip/scripts.pory"
	playmoncry SPECIES_ARMALDO, CRY_MODE_ENCOUNTER
# 137 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmoncry
# 138 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Slip_Ambush_Movement_1
# 139 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 140 "data/maps/AncientCormoriaSlip/scripts.pory"
	playse SE_M_DETECT
# 141 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_0
# 142 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 143 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 3
# 144 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_12
# 145 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 4
# 146 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 12
# 147 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 4
# 148 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_11
# 149 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 3
# 150 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 12
# 151 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 3
# 152 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_12
# 153 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 4
# 154 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 10
# 155 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 4
# 156 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_11
# 157 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 3
# 158 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 10
# 159 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 3
# 160 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_12
# 161 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 4
# 162 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 8
# 163 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 4
# 164 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_11
# 165 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 3
# 166 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 8
# 167 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 3
# 168 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_12
# 169 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 4
# 170 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 6
# 171 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 4
# 172 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_11
# 173 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 3
# 174 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 6
# 175 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 3
# 176 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_12
# 177 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 4
# 178 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 4
# 179 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 4
# 180 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_11
# 181 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 3
# 182 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 4
# 183 "data/maps/AncientCormoriaSlip/scripts.pory"
	playse SE_M_TELEPORT
# 184 "data/maps/AncientCormoriaSlip/scripts.pory"
	fadescreenspeed FADE_TO_WHITE, 2
# 185 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 3
# 186 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_TEMP_11
# 187 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_14
# 188 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 6
# 189 "data/maps/AncientCormoriaSlip/scripts.pory"
	fadescreenspeed FADE_FROM_WHITE, 2
# 190 "data/maps/AncientCormoriaSlip/scripts.pory"
	playmoncry SPECIES_ARMALDO_PRIMAL, CRY_MODE_ROAR_1
# 191 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8004, 2
# 192 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8005, 2
# 193 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8006, 16
# 194 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8007, 3
# 195 "data/maps/AncientCormoriaSlip/scripts.pory"
	special ShakeCamera
# 196 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitstate
# 197 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmoncry
# 198 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 6, DR_Slip_Ambush_Movement_2
# 199 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 200 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 1, DR_Slip_Intro_Movement_3
# 201 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 202 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 1, DR_Slip_Ambush_Movement_1
# 203 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 204 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_EDEN, PORTRAIT_EXPR_NEGATIVE
# 205 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Ambush_Text_1
# 206 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_2
# 207 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 208 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 209 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 210 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_EDEN, PORTRAIT_EXPR_ANGER
# 211 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Ambush_Text_1
# 212 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_3
# 213 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 214 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 215 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 216 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_4
# 217 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 221 "data/maps/AncientCormoriaSlip/scripts.pory"
	setwildbattle SPECIES_ARMALDO_PRIMAL, 28
# 222 "data/maps/AncientCormoriaSlip/scripts.pory"
	createmon 1, 0, SPECIES_ARMALDO_PRIMAL, 28, ITEM_NONE, ITEM_POKE_BALL, NATURE_ADAMANT, 0, MON_MALE, 0, 0, 0, 0, 0, 0, 31, 31, 31, 31, 31, 31, MOVE_ROCK_SLIDE, MOVE_X_SCISSOR, MOVE_CRUSH_CLAW, MOVE_PROTECT
# 223 "data/maps/AncientCormoriaSlip/scripts.pory"
	settotemboost B_POSITION_OPPONENT_LEFT, 0, 0, 1
# 224 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_BATTLE_NO_RUNNING_CATCHING
# 225 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_DR_STORY_BATTLE
# 226 "data/maps/AncientCormoriaSlip/scripts.pory"
	specialvar VAR_RESULT, CountPartyNonEggMons
# 227 "data/maps/AncientCormoriaSlip/scripts.pory"
	compare VAR_RESULT, 3
	goto_if_gt DR_Slip_Ambush_2
# 247 "data/maps/AncientCormoriaSlip/scripts.pory"
	compare VAR_UNUSED_0x4083, 2
	goto_if_eq DR_Slip_Ambush_12
# 249 "data/maps/AncientCormoriaSlip/scripts.pory"
	compare VAR_UNUSED_0x4083, 3
	goto_if_eq DR_Slip_Ambush_13
# 252 "data/maps/AncientCormoriaSlip/scripts.pory"
	multi_fixed_wild PARTNER_DR_EDEN_SLIP_1
DR_Slip_Ambush_1:
# 255 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_BATTLE_NO_RUNNING_CATCHING
# 256 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_DR_STORY_BATTLE
# 257 "data/maps/AncientCormoriaSlip/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 258 "data/maps/AncientCormoriaSlip/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_ne DR_Slip_Ambush_6
DR_Slip_Ambush_5:
# 261 "data/maps/AncientCormoriaSlip/scripts.pory"
	lockall
# 262 "data/maps/AncientCormoriaSlip/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 263 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 6
# 264 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_TEMP_14
# 265 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_13
# 266 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 5
# 267 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 30
# 268 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 5, DR_Slip_Ambush_Movement_3
# 269 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 270 "data/maps/AncientCormoriaSlip/scripts.pory"
	playmoncry SPECIES_ARMALDO_PRIMAL, CRY_MODE_ROAR_2
# 271 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 5, DR_Slip_Ambush_Movement_0
# 272 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 273 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmoncry
# 274 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Slip_Ambush_Movement_1
# 275 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 276 "data/maps/AncientCormoriaSlip/scripts.pory"
	playbgm MUS_DR_KIMARIS, FALSE
# 277 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_ANGER
# 278 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Intro_Text_0
# 279 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_5
# 280 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 281 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 282 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 283 "data/maps/AncientCormoriaSlip/scripts.pory"
	playse SE_M_TELEPORT
# 284 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_15
# 285 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 7
# 286 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_16
# 287 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 8
# 288 "data/maps/AncientCormoriaSlip/scripts.pory"
	playmoncry SPECIES_SPIRITOMB, CRY_MODE_NORMAL
# 289 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 20
# 290 "data/maps/AncientCormoriaSlip/scripts.pory"
	playse SE_M_SACRED_FIRE
# 291 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_17
# 292 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 9
# 293 "data/maps/AncientCormoriaSlip/scripts.pory"
	switch VAR_TEMP_0
# 294 "data/maps/AncientCormoriaSlip/scripts.pory"
	case 23, DR_Slip_Ambush_19
# 296 "data/maps/AncientCormoriaSlip/scripts.pory"
	case 24, DR_Slip_Ambush_20
# 299 "data/maps/AncientCormoriaSlip/scripts.pory"
	case 25, DR_Slip_Ambush_21
# 302 "data/maps/AncientCormoriaSlip/scripts.pory"
	case 26, DR_Slip_Ambush_22
DR_Slip_Ambush_17:
# 306 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 9
# 307 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_TEMP_17
# 308 "data/maps/AncientCormoriaSlip/scripts.pory"
	playse SE_M_EXPLOSION
# 309 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_18
# 310 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 10
# 311 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8004, 2
# 312 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8005, 2
# 313 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8006, 12
# 314 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8007, 4
# 315 "data/maps/AncientCormoriaSlip/scripts.pory"
	special ShakeCamera
# 316 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitstate
# 317 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 10
# 318 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_TEMP_18
# 319 "data/maps/AncientCormoriaSlip/scripts.pory"
	playmoncry SPECIES_ARMALDO_PRIMAL, CRY_MODE_FAINT
# 320 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 5, DR_Slip_Ambush_Movement_7
# 321 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 322 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 5
# 323 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_TEMP_13
# 324 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmoncry
# 325 "data/maps/AncientCormoriaSlip/scripts.pory"
	playse SE_M_STRENGTH
# 326 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8004, 2
# 327 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8005, 2
# 328 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8006, 6
# 329 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8007, 2
# 330 "data/maps/AncientCormoriaSlip/scripts.pory"
	special ShakeCamera
# 331 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitstate
# 332 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Slip_Intro_Movement_0
# 333 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 334 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_SMILE
# 335 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Intro_Text_0
# 336 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_6
# 337 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 338 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 339 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 340 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_NEUTRAL
# 341 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Intro_Text_0
# 342 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_7
# 343 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 344 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 345 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 346 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 1, DR_Slip_Ambush_Movement_3
# 347 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 348 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_EDEN, PORTRAIT_EXPR_NEGATIVE
# 349 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Ambush_Text_1
# 350 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_8
# 351 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 352 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 353 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 354 "data/maps/AncientCormoriaSlip/scripts.pory"
	copyvar VAR_TEMP_5, VAR_TEMP_1
# 355 "data/maps/AncientCormoriaSlip/scripts.pory"
	addvar VAR_TEMP_5, 1
# 356 "data/maps/AncientCormoriaSlip/scripts.pory"
	setobjectxyperm 11, VAR_TEMP_0, VAR_TEMP_5
# 357 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 1
# 358 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_1A
# 359 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 11
# 360 "data/maps/AncientCormoriaSlip/scripts.pory"
	playse SE_FALL
# 361 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_9
# 362 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 363 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEGATIVE
# 364 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Ambush_Text_10
# 365 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_11
# 366 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 367 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 368 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 369 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_NEUTRAL
# 370 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Intro_Text_0
# 371 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_12
# 372 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 373 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 374 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 375 "data/maps/AncientCormoriaSlip/scripts.pory"
	fadescreen FADE_TO_BLACK
# 376 "data/maps/AncientCormoriaSlip/scripts.pory"
	switch VAR_TEMP_0
# 377 "data/maps/AncientCormoriaSlip/scripts.pory"
	case 23, DR_Slip_Ambush_32
# 380 "data/maps/AncientCormoriaSlip/scripts.pory"
	case 24, DR_Slip_Ambush_33
# 383 "data/maps/AncientCormoriaSlip/scripts.pory"
	case 25, DR_Slip_Ambush_34
# 386 "data/maps/AncientCormoriaSlip/scripts.pory"
	case 26, DR_Slip_Ambush_35
DR_Slip_Ambush_30:
# 390 "data/maps/AncientCormoriaSlip/scripts.pory"
	setobjectxy 11, 23, 7
# 391 "data/maps/AncientCormoriaSlip/scripts.pory"
	setobjectxy 7, 25, 7
# 392 "data/maps/AncientCormoriaSlip/scripts.pory"
	setobjectxy 8, 26, 7
# 393 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 7, DR_Slip_Intro_Movement_3
# 394 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 395 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 8, DR_Slip_Intro_Movement_3
# 396 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 397 "data/maps/AncientCormoriaSlip/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 398 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_13
# 399 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 400 "data/maps/AncientCormoriaSlip/scripts.pory"
	playse SE_M_DETECT
# 401 "data/maps/AncientCormoriaSlip/scripts.pory"
	fadescreenspeed FADE_TO_WHITE, 4
# 402 "data/maps/AncientCormoriaSlip/scripts.pory"
	fadescreenspeed FADE_FROM_WHITE, 4
# 403 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_14
# 404 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 405 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 7, DR_Slip_Intro_Movement_0
# 406 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 407 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_NEGATIVE
# 408 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Intro_Text_0
# 409 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_15
# 410 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 411 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 412 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 413 "data/maps/AncientCormoriaSlip/scripts.pory"
	playse SE_M_TELEPORT
# 414 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8004, 2
# 415 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8005, 2
# 416 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8006, 20
# 417 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8007, 3
# 418 "data/maps/AncientCormoriaSlip/scripts.pory"
	special ShakeCamera
# 419 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitstate
# 420 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_DR_SLIP_DONE
# 421 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_DR_SLIP_SILENT
# 422 "data/maps/AncientCormoriaSlip/scripts.pory"
	savebgm MUS_DUMMY
# 423 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 40
# 424 "data/maps/AncientCormoriaSlip/scripts.pory"
	warpwhitefade MAP_PELLUCA_TEMPLAR_HALL, 8, 13
# 425 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitstate
# 426 "data/maps/AncientCormoriaSlip/scripts.pory"
	releaseall
	end

DR_Slip_Ambush_2:
# 228 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_RESULT, 0
DR_Slip_Ambush_9:
# 229 "data/maps/AncientCormoriaSlip/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq DR_Slip_Ambush_10
# 239 "data/maps/AncientCormoriaSlip/scripts.pory"
	compare VAR_UNUSED_0x4083, 2
	goto_if_eq DR_Slip_Ambush_23
# 241 "data/maps/AncientCormoriaSlip/scripts.pory"
	compare VAR_UNUSED_0x4083, 3
	goto_if_eq DR_Slip_Ambush_24
# 244 "data/maps/AncientCormoriaSlip/scripts.pory"
	multi_wild PARTNER_DR_EDEN_SLIP_1
	goto DR_Slip_Ambush_1

DR_Slip_Ambush_6:
# 259 "data/maps/AncientCormoriaSlip/scripts.pory"
	goto DR_Slip_Retry
	goto DR_Slip_Ambush_5

DR_Slip_Ambush_10:
# 230 "data/maps/AncientCormoriaSlip/scripts.pory"
	special SavePlayerParty
# 231 "data/maps/AncientCormoriaSlip/scripts.pory"
	fadescreen FADE_TO_BLACK
# 232 "data/maps/AncientCormoriaSlip/scripts.pory"
	special ChooseHalfPartyForBattle
# 233 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitstate
# 234 "data/maps/AncientCormoriaSlip/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq DR_Slip_Ambush_28
	goto DR_Slip_Ambush_9

DR_Slip_Ambush_12:
# 248 "data/maps/AncientCormoriaSlip/scripts.pory"
	multi_fixed_wild PARTNER_DR_EDEN_SLIP_2
	goto DR_Slip_Ambush_1

DR_Slip_Ambush_13:
# 250 "data/maps/AncientCormoriaSlip/scripts.pory"
	multi_fixed_wild PARTNER_DR_EDEN_SLIP_3
	goto DR_Slip_Ambush_1

DR_Slip_Ambush_19:
# 295 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 4
	goto DR_Slip_Ambush_17

DR_Slip_Ambush_20:
# 297 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 9, DR_Slip_Ambush_Movement_4
# 298 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
	goto DR_Slip_Ambush_17

DR_Slip_Ambush_21:
# 300 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 9, DR_Slip_Ambush_Movement_5
# 301 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
	goto DR_Slip_Ambush_17

DR_Slip_Ambush_22:
# 303 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 9, DR_Slip_Ambush_Movement_6
# 304 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
	goto DR_Slip_Ambush_17

DR_Slip_Ambush_23:
# 240 "data/maps/AncientCormoriaSlip/scripts.pory"
	multi_wild PARTNER_DR_EDEN_SLIP_2
	goto DR_Slip_Ambush_1

DR_Slip_Ambush_24:
# 242 "data/maps/AncientCormoriaSlip/scripts.pory"
	multi_wild PARTNER_DR_EDEN_SLIP_3
	goto DR_Slip_Ambush_1

DR_Slip_Ambush_28:
# 235 "data/maps/AncientCormoriaSlip/scripts.pory"
	special LoadPlayerParty
# 236 "data/maps/AncientCormoriaSlip/scripts.pory"
	fadescreen FADE_FROM_BLACK
	goto DR_Slip_Ambush_9

DR_Slip_Ambush_32:
# 378 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Slip_Ambush_Movement_8
# 379 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
	goto DR_Slip_Ambush_30

DR_Slip_Ambush_33:
# 381 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Slip_Ambush_Movement_9
# 382 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
	goto DR_Slip_Ambush_30

DR_Slip_Ambush_34:
# 384 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Slip_Ambush_Movement_10
# 385 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
	goto DR_Slip_Ambush_30

DR_Slip_Ambush_35:
# 387 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Slip_Ambush_Movement_11
# 388 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
	goto DR_Slip_Ambush_30


DR_Slip_Retry::
# 433 "data/maps/AncientCormoriaSlip/scripts.pory"
	lockall
# 434 "data/maps/AncientCormoriaSlip/scripts.pory"
	fadescreen FADE_TO_BLACK
# 435 "data/maps/AncientCormoriaSlip/scripts.pory"
	special HealPlayerParty
# 436 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 6
# 437 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_TEMP_14
# 438 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 5
# 439 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_TEMP_13
# 440 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Slip_Retry_Movement_0
# 441 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 442 "data/maps/AncientCormoriaSlip/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 443 "data/maps/AncientCormoriaSlip/scripts.pory"
	setobjectxy 1, VAR_TEMP_0, VAR_TEMP_1
# 444 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 1, DR_Slip_Intro_Movement_3
# 445 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 446 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_TEMP_2, 0
# 447 "data/maps/AncientCormoriaSlip/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 448 "data/maps/AncientCormoriaSlip/scripts.pory"
	releaseall
	end


# 48 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Intro_Movement_0:
# 48 "data/maps/AncientCormoriaSlip/scripts.pory"
	face_left
	step_end

# 62 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Intro_Movement_1:
# 62 "data/maps/AncientCormoriaSlip/scripts.pory"
	face_right
	step_end

# 70 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Intro_Movement_2:
# 70 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_up
# 70 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_up
# 70 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_up
# 70 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_up
# 70 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_up
# 70 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_up
# 70 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_up
# 70 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_up
	step_end

# 81 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Intro_Movement_3:
# 81 "data/maps/AncientCormoriaSlip/scripts.pory"
	face_up
	step_end

# 134 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_0:
# 134 "data/maps/AncientCormoriaSlip/scripts.pory"
	jump_in_place_down
	step_end

# 138 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_1:
# 138 "data/maps/AncientCormoriaSlip/scripts.pory"
	emote_exclamation_mark
	step_end

# 198 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_2:
# 198 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_faster_down
# 198 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_faster_down
# 198 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_faster_down
	step_end

# 268 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_3:
# 268 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_in_place_slow_down
	step_end

# 297 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_4:
# 297 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_faster_right
	step_end

# 300 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_5:
# 300 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_faster_right
# 300 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_faster_right
	step_end

# 303 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_6:
# 303 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_faster_right
# 303 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_faster_right
# 303 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_faster_right
	step_end

# 320 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_7:
# 320 "data/maps/AncientCormoriaSlip/scripts.pory"
	lock_facing_direction
# 320 "data/maps/AncientCormoriaSlip/scripts.pory"
	jump_2_right
# 320 "data/maps/AncientCormoriaSlip/scripts.pory"
	jump_2_right
	step_end

# 378 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_8:
# 378 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_right
# 378 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 378 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 378 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 378 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 378 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 378 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 378 "data/maps/AncientCormoriaSlip/scripts.pory"
	face_up
	step_end

# 381 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_9:
# 381 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 381 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 381 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 381 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 381 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 381 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 381 "data/maps/AncientCormoriaSlip/scripts.pory"
	face_up
	step_end

# 384 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_10:
# 384 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_left
# 384 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 384 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 384 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 384 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 384 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 384 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 384 "data/maps/AncientCormoriaSlip/scripts.pory"
	face_up
	step_end

# 387 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_11:
# 387 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_left
# 387 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_left
# 387 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 387 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 387 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 387 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 387 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 387 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 387 "data/maps/AncientCormoriaSlip/scripts.pory"
	face_up
	step_end

# 440 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Retry_Movement_0:
# 440 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_down
# 440 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_down
# 440 "data/maps/AncientCormoriaSlip/scripts.pory"
	face_up
	step_end

DR_Slip_Intro_Text_0:
# 51 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Kimaris$"

DR_Slip_Intro_Text_1:
# 52 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Easy, Rainhawk, stay where you are a\n"
	.string "moment. The ground is steady and the\l"
	.string "air is warm, yet I know not one stone of\l"
	.string "this place.$"

DR_Slip_Intro_Text_2:
# 58 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "That shard of yours is humming like a\n"
	.string "struck bell, and something to the north\l"
	.string "hums back. I'll go ahead and see what\l"
	.string "waits for us there.$"

DR_Slip_Intro_Text_3:
# 66 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "The girl can barely stand. Keep hold of\n"
	.string "her and follow me north.$"

DR_Slip_Intro_Text_4:
# 79 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "{PLAYER} took Eden by the hand. She\n"
	.string "could barely keep her feet.$"

DR_Slip_Eden_Text_0:
# 90 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Eden's breathing is laboured... She's\n"
	.string "barely conscious. You need to do\l"
	.string "something soon.$"

DR_Slip_Ambush_Text_0:
# 141 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "The Dreamstone Shard flared in\n"
	.string "{PLAYER}'s pack!$"

DR_Slip_Ambush_Text_1:
# 205 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Eden$"

DR_Slip_Ambush_Text_2:
# 206 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Nomad...? What in the world is that\n"
	.string "thing?$"

DR_Slip_Ambush_Text_3:
# 212 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Let go of my hand, I can still fight.\n"
	.string "Pilfer, out you come!$"

DR_Slip_Ambush_Text_4:
# 216 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Choose three of your Pokémon to fight\n"
	.string "beside Eden.$"

DR_Slip_Ambush_Text_5:
# 279 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Crowley! Burn it!$"

DR_Slip_Ambush_Text_6:
# 336 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Ohhh, who's the fiercest, most\n"
	.string "wonderful little legion of spooksters\l"
	.string "in all creation? You are, Crowley! Yes,\l"
	.string "you are!$"

DR_Slip_Ambush_Text_7:
# 342 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Are you both all right? I saw that beast\n"
	.string "drink in the shard's light and change\l"
	.string "before my eyes. Forgive me for leaving\l"
	.string "you to face it.$"

DR_Slip_Ambush_Text_8:
# 350 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "I'm fine... I'm only... tired...$"

DR_Slip_Ambush_Text_9:
# 361 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Eden's legs gave way beneath her.$"

DR_Slip_Ambush_Text_10:
# 364 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Nomad$"

DR_Slip_Ambush_Text_11:
# 365 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "We need to get out of here. I don't know\n"
	.string "how much longer she can stay out here.$"

DR_Slip_Ambush_Text_12:
# 371 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Agreed. Crowley and I can feel a pull\n"
	.string "from the altar ahead, the same as your\l"
	.string "shard's. Bring the shard out, Rainhawk.$"

DR_Slip_Ambush_Text_13:
# 398 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "{PLAYER} held the Dreamstone Shard\n"
	.string "out toward the altar.$"

DR_Slip_Ambush_Text_14:
# 403 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "The altar blazed with the Shard's light!$"

DR_Slip_Ambush_Text_15:
# 409 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Here it comes again! Rainhawk, grab the\n"
	.string "girl and hold on to me!$"
