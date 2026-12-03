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
	goto_if_set FLAG_DR_SLIP_INTRO_DONE, DR_Slip_OnTransition_7
DR_Slip_OnTransition_6:
# 30 "data/maps/AncientCormoriaSlip/scripts.pory"
	goto_if_set FLAG_DR_SLIP_SILENT, DR_Slip_OnTransition_10
# 34 "data/maps/AncientCormoriaSlip/scripts.pory"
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
# 26 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_TEMP_19
# 27 "data/maps/AncientCormoriaSlip/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 28 "data/maps/AncientCormoriaSlip/scripts.pory"
	setobjectxyperm 1, VAR_TEMP_0, VAR_TEMP_1
	goto DR_Slip_OnTransition_6

DR_Slip_OnTransition_10:
# 31 "data/maps/AncientCormoriaSlip/scripts.pory"
	setweather WEATHER_NONE
# 32 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_TEMP_3, 1
	goto DR_Slip_OnTransition_9


DR_Slip_Intro::
# 41 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_TEMP_4, 1
# 42 "data/maps/AncientCormoriaSlip/scripts.pory"
	goto_if_set FLAG_DR_SLIP_INTRO_DONE, DR_Slip_Intro_2
# 42 "data/maps/AncientCormoriaSlip/scripts.pory"
	goto_if_unset FLAG_DR_MM_SUMMIT_DONE, DR_Slip_Intro_2
# 45 "data/maps/AncientCormoriaSlip/scripts.pory"
	lockall
# 46 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 40
# 47 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 2, DR_Slip_Intro_Movement_0
# 48 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 49 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_NEGATIVE
# 50 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Intro_Text_0
# 51 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Intro_Text_1
# 52 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 53 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 54 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 55 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_NEUTRAL
# 56 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Intro_Text_0
# 57 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Intro_Text_2
# 58 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 59 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 60 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 61 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Slip_Intro_Movement_1
# 62 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 63 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_NEUTRAL
# 64 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Intro_Text_0
# 65 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Intro_Text_3
# 66 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 67 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 68 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 69 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 2, DR_Slip_Intro_Movement_2
# 70 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 71 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 2
# 72 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_TEMP_19
# 73 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Slip_Intro_Movement_0
# 74 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 75 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 1, DR_Slip_Intro_Movement_1
# 76 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 77 "data/maps/AncientCormoriaSlip/scripts.pory"
	playse SE_SELECT
# 78 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Intro_Text_4
# 79 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 80 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Slip_Intro_Movement_3
# 81 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 82 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_DR_SLIP_INTRO_DONE
# 83 "data/maps/AncientCormoriaSlip/scripts.pory"
	releaseall
	end

DR_Slip_Intro_2:
	end


DR_Slip_Eden::
# 88 "data/maps/AncientCormoriaSlip/scripts.pory"
	lock
# 89 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Eden_Text_0
# 90 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 91 "data/maps/AncientCormoriaSlip/scripts.pory"
	release
	end


DR_Slip_Kimaris::
	end


DR_Slip_Silence::
# 101 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_TEMP_3, 1
# 102 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_DR_SLIP_SILENT
# 103 "data/maps/AncientCormoriaSlip/scripts.pory"
	special DrSlipFadeOutMusic
# 104 "data/maps/AncientCormoriaSlip/scripts.pory"
	setweather WEATHER_NONE
# 105 "data/maps/AncientCormoriaSlip/scripts.pory"
	doweather
	end


DR_Slip_Storm::
# 110 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_TEMP_3, 0
# 111 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_DR_SLIP_SILENT
# 112 "data/maps/AncientCormoriaSlip/scripts.pory"
	setweather WEATHER_SANDSTORM
# 113 "data/maps/AncientCormoriaSlip/scripts.pory"
	doweather
# 114 "data/maps/AncientCormoriaSlip/scripts.pory"
	playbgm MUS_ROUTE113, FALSE
	end


DR_Slip_Ambush::
# 120 "data/maps/AncientCormoriaSlip/scripts.pory"
	lockall
# 121 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_TEMP_2, 1
# 122 "data/maps/AncientCormoriaSlip/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 123 "data/maps/AncientCormoriaSlip/scripts.pory"
	setobjectxyperm 3, VAR_TEMP_0, 9
# 124 "data/maps/AncientCormoriaSlip/scripts.pory"
	setobjectxyperm 4, VAR_TEMP_0, 9
# 125 "data/maps/AncientCormoriaSlip/scripts.pory"
	setobjectxyperm 6, VAR_TEMP_0, 9
# 126 "data/maps/AncientCormoriaSlip/scripts.pory"
	setobjectxyperm 5, VAR_TEMP_0, 12
# 127 "data/maps/AncientCormoriaSlip/scripts.pory"
	setobjectxyperm 10, VAR_TEMP_0, 12
# 128 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Slip_Intro_Movement_3
# 129 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 130 "data/maps/AncientCormoriaSlip/scripts.pory"
	playse SE_M_ROCK_THROW
# 131 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_11
# 132 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 3
# 133 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 3, DR_Slip_Ambush_Movement_0
# 134 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 135 "data/maps/AncientCormoriaSlip/scripts.pory"
	playmoncry SPECIES_ARMALDO, CRY_MODE_ENCOUNTER
# 136 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmoncry
# 137 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Slip_Ambush_Movement_1
# 138 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 139 "data/maps/AncientCormoriaSlip/scripts.pory"
	playse SE_M_DETECT
# 140 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_0
# 141 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 142 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 3
# 143 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_12
# 144 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 4
# 145 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 12
# 146 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 4
# 147 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_11
# 148 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 3
# 149 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 12
# 150 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 3
# 151 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_12
# 152 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 4
# 153 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 10
# 154 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 4
# 155 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_11
# 156 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 3
# 157 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 10
# 158 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 3
# 159 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_12
# 160 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 4
# 161 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 8
# 162 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 4
# 163 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_11
# 164 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 3
# 165 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 8
# 166 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 3
# 167 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_12
# 168 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 4
# 169 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 6
# 170 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 4
# 171 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_11
# 172 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 3
# 173 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 6
# 174 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 3
# 175 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_12
# 176 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 4
# 177 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 4
# 178 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 4
# 179 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_11
# 180 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 3
# 181 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 4
# 182 "data/maps/AncientCormoriaSlip/scripts.pory"
	playse SE_M_TELEPORT
# 183 "data/maps/AncientCormoriaSlip/scripts.pory"
	fadescreenspeed FADE_TO_WHITE, 2
# 184 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 3
# 185 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_TEMP_11
# 186 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_14
# 187 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 6
# 188 "data/maps/AncientCormoriaSlip/scripts.pory"
	fadescreenspeed FADE_FROM_WHITE, 2
# 189 "data/maps/AncientCormoriaSlip/scripts.pory"
	playmoncry SPECIES_ARMALDO_PRIMAL, CRY_MODE_ROAR_1
# 190 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8004, 2
# 191 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8005, 2
# 192 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8006, 16
# 193 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8007, 3
# 194 "data/maps/AncientCormoriaSlip/scripts.pory"
	special ShakeCamera
# 195 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitstate
# 196 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmoncry
# 197 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 6, DR_Slip_Ambush_Movement_2
# 198 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 199 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 1, DR_Slip_Intro_Movement_3
# 200 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 201 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 1, DR_Slip_Ambush_Movement_1
# 202 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 203 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_EDEN, PORTRAIT_EXPR_NEGATIVE
# 204 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Ambush_Text_1
# 205 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_2
# 206 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 207 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 208 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 209 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_EDEN, PORTRAIT_EXPR_ANGER
# 210 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Ambush_Text_1
# 211 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_3
# 212 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 213 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 214 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 215 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_4
# 216 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 220 "data/maps/AncientCormoriaSlip/scripts.pory"
	setwildbattle SPECIES_ARMALDO_PRIMAL, 28
# 221 "data/maps/AncientCormoriaSlip/scripts.pory"
	createmon 1, 0, SPECIES_ARMALDO_PRIMAL, 28, ITEM_NONE, ITEM_POKE_BALL, NATURE_ADAMANT, 0, MON_MALE, 0, 0, 0, 0, 0, 0, 31, 31, 31, 31, 31, 31, MOVE_ROCK_SLIDE, MOVE_X_SCISSOR, MOVE_CRUSH_CLAW, MOVE_PROTECT
# 222 "data/maps/AncientCormoriaSlip/scripts.pory"
	settotemboost B_POSITION_OPPONENT_LEFT, 0, 0, 1
# 223 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_BATTLE_NO_RUNNING_CATCHING
# 224 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_DR_STORY_BATTLE
# 225 "data/maps/AncientCormoriaSlip/scripts.pory"
	specialvar VAR_RESULT, CountPartyNonEggMons
# 226 "data/maps/AncientCormoriaSlip/scripts.pory"
	compare VAR_RESULT, 3
	goto_if_gt DR_Slip_Ambush_2
# 246 "data/maps/AncientCormoriaSlip/scripts.pory"
	compare VAR_UNUSED_0x4083, 2
	goto_if_eq DR_Slip_Ambush_12
# 248 "data/maps/AncientCormoriaSlip/scripts.pory"
	compare VAR_UNUSED_0x4083, 3
	goto_if_eq DR_Slip_Ambush_13
# 251 "data/maps/AncientCormoriaSlip/scripts.pory"
	multi_fixed_wild PARTNER_DR_EDEN_SLIP_1
DR_Slip_Ambush_1:
# 254 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_BATTLE_NO_RUNNING_CATCHING
# 255 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_DR_STORY_BATTLE
# 256 "data/maps/AncientCormoriaSlip/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 257 "data/maps/AncientCormoriaSlip/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_ne DR_Slip_Ambush_6
DR_Slip_Ambush_5:
# 260 "data/maps/AncientCormoriaSlip/scripts.pory"
	lockall
# 261 "data/maps/AncientCormoriaSlip/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 262 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 6
# 263 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_TEMP_14
# 264 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_13
# 265 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 5
# 266 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 30
# 267 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 5, DR_Slip_Ambush_Movement_3
# 268 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 269 "data/maps/AncientCormoriaSlip/scripts.pory"
	playmoncry SPECIES_ARMALDO_PRIMAL, CRY_MODE_ROAR_2
# 270 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 5, DR_Slip_Ambush_Movement_0
# 271 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 272 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmoncry
# 273 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Slip_Ambush_Movement_1
# 274 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 275 "data/maps/AncientCormoriaSlip/scripts.pory"
	playbgm MUS_DR_KIMARIS, FALSE
# 276 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_ANGER
# 277 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Intro_Text_0
# 278 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_5
# 279 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 280 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 281 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 282 "data/maps/AncientCormoriaSlip/scripts.pory"
	playse SE_M_TELEPORT
# 283 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_15
# 284 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 7
# 285 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_16
# 286 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 8
# 287 "data/maps/AncientCormoriaSlip/scripts.pory"
	playmoncry SPECIES_SPIRITOMB, CRY_MODE_NORMAL
# 288 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 20
# 289 "data/maps/AncientCormoriaSlip/scripts.pory"
	playse SE_M_SACRED_FIRE
# 290 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_17
# 291 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 9
# 292 "data/maps/AncientCormoriaSlip/scripts.pory"
	switch VAR_TEMP_0
# 293 "data/maps/AncientCormoriaSlip/scripts.pory"
	case 23, DR_Slip_Ambush_19
# 295 "data/maps/AncientCormoriaSlip/scripts.pory"
	case 24, DR_Slip_Ambush_20
# 298 "data/maps/AncientCormoriaSlip/scripts.pory"
	case 25, DR_Slip_Ambush_21
# 301 "data/maps/AncientCormoriaSlip/scripts.pory"
	case 26, DR_Slip_Ambush_22
DR_Slip_Ambush_17:
# 305 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 9
# 306 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_TEMP_17
# 307 "data/maps/AncientCormoriaSlip/scripts.pory"
	playse SE_M_EXPLOSION
# 308 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_18
# 309 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 10
# 310 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8004, 2
# 311 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8005, 2
# 312 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8006, 12
# 313 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8007, 4
# 314 "data/maps/AncientCormoriaSlip/scripts.pory"
	special ShakeCamera
# 315 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitstate
# 316 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 10
# 317 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_TEMP_18
# 318 "data/maps/AncientCormoriaSlip/scripts.pory"
	playmoncry SPECIES_ARMALDO_PRIMAL, CRY_MODE_FAINT
# 319 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 5, DR_Slip_Ambush_Movement_7
# 320 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 321 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 5
# 322 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_TEMP_13
# 323 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmoncry
# 324 "data/maps/AncientCormoriaSlip/scripts.pory"
	playse SE_M_STRENGTH
# 325 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8004, 2
# 326 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8005, 2
# 327 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8006, 6
# 328 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8007, 2
# 329 "data/maps/AncientCormoriaSlip/scripts.pory"
	special ShakeCamera
# 330 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitstate
# 331 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Slip_Intro_Movement_0
# 332 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 333 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_SMILE
# 334 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Intro_Text_0
# 335 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_6
# 336 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 337 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 338 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 339 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_NEUTRAL
# 340 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Intro_Text_0
# 341 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_7
# 342 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 343 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 344 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 345 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 1, DR_Slip_Ambush_Movement_3
# 346 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 347 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_EDEN, PORTRAIT_EXPR_NEGATIVE
# 348 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Ambush_Text_1
# 349 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_8
# 350 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 351 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 352 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 353 "data/maps/AncientCormoriaSlip/scripts.pory"
	playse SE_FALL
# 354 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_9
# 355 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 356 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEGATIVE
# 357 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Ambush_Text_10
# 358 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_11
# 359 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 360 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 361 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 362 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_NEUTRAL
# 363 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Intro_Text_0
# 364 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_12
# 365 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 366 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 367 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 368 "data/maps/AncientCormoriaSlip/scripts.pory"
	fadescreen FADE_TO_BLACK
# 369 "data/maps/AncientCormoriaSlip/scripts.pory"
	switch VAR_TEMP_0
# 370 "data/maps/AncientCormoriaSlip/scripts.pory"
	case 23, DR_Slip_Ambush_32
# 373 "data/maps/AncientCormoriaSlip/scripts.pory"
	case 24, DR_Slip_Ambush_33
# 376 "data/maps/AncientCormoriaSlip/scripts.pory"
	case 25, DR_Slip_Ambush_34
# 379 "data/maps/AncientCormoriaSlip/scripts.pory"
	case 26, DR_Slip_Ambush_35
DR_Slip_Ambush_30:
# 383 "data/maps/AncientCormoriaSlip/scripts.pory"
	setobjectxy 1, 23, 7
# 384 "data/maps/AncientCormoriaSlip/scripts.pory"
	setobjectxy 7, 25, 7
# 385 "data/maps/AncientCormoriaSlip/scripts.pory"
	setobjectxy 8, 26, 7
# 386 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 1, DR_Slip_Intro_Movement_3
# 387 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 388 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 7, DR_Slip_Intro_Movement_3
# 389 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 390 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 8, DR_Slip_Intro_Movement_3
# 391 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 392 "data/maps/AncientCormoriaSlip/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 393 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_13
# 394 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 395 "data/maps/AncientCormoriaSlip/scripts.pory"
	playse SE_M_DETECT
# 396 "data/maps/AncientCormoriaSlip/scripts.pory"
	fadescreenspeed FADE_TO_WHITE, 4
# 397 "data/maps/AncientCormoriaSlip/scripts.pory"
	fadescreenspeed FADE_FROM_WHITE, 4
# 398 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_14
# 399 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 400 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 7, DR_Slip_Intro_Movement_0
# 401 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 402 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_NEGATIVE
# 403 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Intro_Text_0
# 404 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_15
# 405 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 406 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 407 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 408 "data/maps/AncientCormoriaSlip/scripts.pory"
	playse SE_M_TELEPORT
# 409 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8004, 2
# 410 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8005, 2
# 411 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8006, 20
# 412 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8007, 3
# 413 "data/maps/AncientCormoriaSlip/scripts.pory"
	special ShakeCamera
# 414 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitstate
# 415 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_DR_SLIP_DONE
# 416 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_DR_SLIP_SILENT
# 417 "data/maps/AncientCormoriaSlip/scripts.pory"
	savebgm MUS_DUMMY
# 418 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 40
# 419 "data/maps/AncientCormoriaSlip/scripts.pory"
	warpwhitefade MAP_PELLUCA_TEMPLAR_HALL, 8, 13
# 420 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitstate
# 421 "data/maps/AncientCormoriaSlip/scripts.pory"
	releaseall
	end

DR_Slip_Ambush_2:
# 227 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_RESULT, 0
DR_Slip_Ambush_9:
# 228 "data/maps/AncientCormoriaSlip/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq DR_Slip_Ambush_10
# 238 "data/maps/AncientCormoriaSlip/scripts.pory"
	compare VAR_UNUSED_0x4083, 2
	goto_if_eq DR_Slip_Ambush_23
# 240 "data/maps/AncientCormoriaSlip/scripts.pory"
	compare VAR_UNUSED_0x4083, 3
	goto_if_eq DR_Slip_Ambush_24
# 243 "data/maps/AncientCormoriaSlip/scripts.pory"
	multi_wild PARTNER_DR_EDEN_SLIP_1
	goto DR_Slip_Ambush_1

DR_Slip_Ambush_6:
# 258 "data/maps/AncientCormoriaSlip/scripts.pory"
	goto DR_Slip_Retry
	goto DR_Slip_Ambush_5

DR_Slip_Ambush_10:
# 229 "data/maps/AncientCormoriaSlip/scripts.pory"
	special SavePlayerParty
# 230 "data/maps/AncientCormoriaSlip/scripts.pory"
	fadescreen FADE_TO_BLACK
# 231 "data/maps/AncientCormoriaSlip/scripts.pory"
	special ChooseHalfPartyForBattle
# 232 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitstate
# 233 "data/maps/AncientCormoriaSlip/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq DR_Slip_Ambush_28
	goto DR_Slip_Ambush_9

DR_Slip_Ambush_12:
# 247 "data/maps/AncientCormoriaSlip/scripts.pory"
	multi_fixed_wild PARTNER_DR_EDEN_SLIP_2
	goto DR_Slip_Ambush_1

DR_Slip_Ambush_13:
# 249 "data/maps/AncientCormoriaSlip/scripts.pory"
	multi_fixed_wild PARTNER_DR_EDEN_SLIP_3
	goto DR_Slip_Ambush_1

DR_Slip_Ambush_19:
# 294 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 4
	goto DR_Slip_Ambush_17

DR_Slip_Ambush_20:
# 296 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 9, DR_Slip_Ambush_Movement_4
# 297 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
	goto DR_Slip_Ambush_17

DR_Slip_Ambush_21:
# 299 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 9, DR_Slip_Ambush_Movement_5
# 300 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
	goto DR_Slip_Ambush_17

DR_Slip_Ambush_22:
# 302 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 9, DR_Slip_Ambush_Movement_6
# 303 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
	goto DR_Slip_Ambush_17

DR_Slip_Ambush_23:
# 239 "data/maps/AncientCormoriaSlip/scripts.pory"
	multi_wild PARTNER_DR_EDEN_SLIP_2
	goto DR_Slip_Ambush_1

DR_Slip_Ambush_24:
# 241 "data/maps/AncientCormoriaSlip/scripts.pory"
	multi_wild PARTNER_DR_EDEN_SLIP_3
	goto DR_Slip_Ambush_1

DR_Slip_Ambush_28:
# 234 "data/maps/AncientCormoriaSlip/scripts.pory"
	special LoadPlayerParty
# 235 "data/maps/AncientCormoriaSlip/scripts.pory"
	fadescreen FADE_FROM_BLACK
	goto DR_Slip_Ambush_9

DR_Slip_Ambush_32:
# 371 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Slip_Ambush_Movement_8
# 372 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
	goto DR_Slip_Ambush_30

DR_Slip_Ambush_33:
# 374 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Slip_Ambush_Movement_9
# 375 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
	goto DR_Slip_Ambush_30

DR_Slip_Ambush_34:
# 377 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Slip_Ambush_Movement_10
# 378 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
	goto DR_Slip_Ambush_30

DR_Slip_Ambush_35:
# 380 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Slip_Ambush_Movement_11
# 381 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
	goto DR_Slip_Ambush_30


DR_Slip_Retry::
# 428 "data/maps/AncientCormoriaSlip/scripts.pory"
	lockall
# 429 "data/maps/AncientCormoriaSlip/scripts.pory"
	fadescreen FADE_TO_BLACK
# 430 "data/maps/AncientCormoriaSlip/scripts.pory"
	special HealPlayerParty
# 431 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 6
# 432 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_TEMP_14
# 433 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 5
# 434 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_TEMP_13
# 435 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Slip_Retry_Movement_0
# 436 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 437 "data/maps/AncientCormoriaSlip/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 438 "data/maps/AncientCormoriaSlip/scripts.pory"
	setobjectxy 1, VAR_TEMP_0, VAR_TEMP_1
# 439 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 1, DR_Slip_Intro_Movement_3
# 440 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 441 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_TEMP_2, 0
# 442 "data/maps/AncientCormoriaSlip/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 443 "data/maps/AncientCormoriaSlip/scripts.pory"
	releaseall
	end


# 47 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Intro_Movement_0:
# 47 "data/maps/AncientCormoriaSlip/scripts.pory"
	face_left
	step_end

# 61 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Intro_Movement_1:
# 61 "data/maps/AncientCormoriaSlip/scripts.pory"
	face_right
	step_end

# 69 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Intro_Movement_2:
# 69 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_up
# 69 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_up
# 69 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_up
# 69 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_up
# 69 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_up
# 69 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_up
# 69 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_up
# 69 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_up
	step_end

# 80 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Intro_Movement_3:
# 80 "data/maps/AncientCormoriaSlip/scripts.pory"
	face_up
	step_end

# 133 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_0:
# 133 "data/maps/AncientCormoriaSlip/scripts.pory"
	jump_in_place_down
	step_end

# 137 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_1:
# 137 "data/maps/AncientCormoriaSlip/scripts.pory"
	emote_exclamation_mark
	step_end

# 197 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_2:
# 197 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_faster_down
# 197 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_faster_down
# 197 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_faster_down
	step_end

# 267 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_3:
# 267 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_in_place_slow_down
	step_end

# 296 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_4:
# 296 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_faster_right
	step_end

# 299 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_5:
# 299 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_faster_right
# 299 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_faster_right
	step_end

# 302 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_6:
# 302 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_faster_right
# 302 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_faster_right
# 302 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_faster_right
	step_end

# 319 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_7:
# 319 "data/maps/AncientCormoriaSlip/scripts.pory"
	lock_facing_direction
# 319 "data/maps/AncientCormoriaSlip/scripts.pory"
	jump_2_right
# 319 "data/maps/AncientCormoriaSlip/scripts.pory"
	jump_2_right
	step_end

# 371 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_8:
# 371 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_right
# 371 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 371 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 371 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 371 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 371 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 371 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 371 "data/maps/AncientCormoriaSlip/scripts.pory"
	face_up
	step_end

# 374 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_9:
# 374 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 374 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 374 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 374 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 374 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 374 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 374 "data/maps/AncientCormoriaSlip/scripts.pory"
	face_up
	step_end

# 377 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_10:
# 377 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_left
# 377 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 377 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 377 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 377 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 377 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 377 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 377 "data/maps/AncientCormoriaSlip/scripts.pory"
	face_up
	step_end

# 380 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_11:
# 380 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_left
# 380 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_left
# 380 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 380 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 380 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 380 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 380 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 380 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 380 "data/maps/AncientCormoriaSlip/scripts.pory"
	face_up
	step_end

# 435 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Retry_Movement_0:
# 435 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_down
# 435 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_down
# 435 "data/maps/AncientCormoriaSlip/scripts.pory"
	face_up
	step_end

DR_Slip_Intro_Text_0:
# 50 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Kimaris$"

DR_Slip_Intro_Text_1:
# 51 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Easy, Rainhawk, stay where you are a\n"
	.string "moment. The ground is steady and the\l"
	.string "air is warm, yet I know not one stone of\l"
	.string "this place.$"

DR_Slip_Intro_Text_2:
# 57 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "That shard of yours is humming like a\n"
	.string "struck bell, and something to the north\l"
	.string "hums back. I'll go ahead and see what\l"
	.string "waits for us there.$"

DR_Slip_Intro_Text_3:
# 65 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "The girl can barely stand. Keep hold of\n"
	.string "her and follow me north.$"

DR_Slip_Intro_Text_4:
# 78 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "{PLAYER} took Eden by the hand. She\n"
	.string "could barely keep her feet.$"

DR_Slip_Eden_Text_0:
# 89 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Eden's breathing is laboured... She's\n"
	.string "barely conscious. You need to do\l"
	.string "something soon.$"

DR_Slip_Ambush_Text_0:
# 140 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "The Dreamstone Shard flared in\n"
	.string "{PLAYER}'s pack!$"

DR_Slip_Ambush_Text_1:
# 204 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Eden$"

DR_Slip_Ambush_Text_2:
# 205 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Nomad...? What in the world is that\n"
	.string "thing?$"

DR_Slip_Ambush_Text_3:
# 211 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Let go of my hand, I can still fight.\n"
	.string "Pilfer, out you come!$"

DR_Slip_Ambush_Text_4:
# 215 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Choose three of your Pokémon to fight\n"
	.string "beside Eden.$"

DR_Slip_Ambush_Text_5:
# 278 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Crowley! Burn it!$"

DR_Slip_Ambush_Text_6:
# 335 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Ohhh, who's the fiercest, most\n"
	.string "wonderful little legion of spooksters\l"
	.string "in all creation? You are, Crowley! Yes,\l"
	.string "you are!$"

DR_Slip_Ambush_Text_7:
# 341 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Are you both all right? I saw that beast\n"
	.string "drink in the shard's light and change\l"
	.string "before my eyes. Forgive me for leaving\l"
	.string "you to face it.$"

DR_Slip_Ambush_Text_8:
# 349 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "I'm fine... I'm only... tired...$"

DR_Slip_Ambush_Text_9:
# 354 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Eden's legs gave way beneath her.$"

DR_Slip_Ambush_Text_10:
# 357 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Nomad$"

DR_Slip_Ambush_Text_11:
# 358 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "We need to get out of here. I don't know\n"
	.string "how much longer she can stay out here.$"

DR_Slip_Ambush_Text_12:
# 364 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Agreed. Crowley and I can feel a pull\n"
	.string "from the altar ahead, the same as your\l"
	.string "shard's. Bring the shard out, Rainhawk.$"

DR_Slip_Ambush_Text_13:
# 393 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "{PLAYER} held the Dreamstone Shard\n"
	.string "out toward the altar.$"

DR_Slip_Ambush_Text_14:
# 398 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "The altar blazed with the Shard's light!$"

DR_Slip_Ambush_Text_15:
# 404 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Here it comes again! Rainhawk, grab the\n"
	.string "girl and hold on to me!$"
