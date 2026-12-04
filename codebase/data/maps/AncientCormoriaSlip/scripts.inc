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
	setflag FLAG_TEMP_1B
# 27 "data/maps/AncientCormoriaSlip/scripts.pory"
	goto_if_set FLAG_DR_SLIP_INTRO_DONE, DR_Slip_OnTransition_7
DR_Slip_OnTransition_6:
# 32 "data/maps/AncientCormoriaSlip/scripts.pory"
	goto_if_set FLAG_DR_SLIP_SILENT, DR_Slip_OnTransition_10
# 36 "data/maps/AncientCormoriaSlip/scripts.pory"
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
# 28 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_TEMP_19
# 29 "data/maps/AncientCormoriaSlip/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 30 "data/maps/AncientCormoriaSlip/scripts.pory"
	setobjectxyperm 1, VAR_TEMP_0, VAR_TEMP_1
	goto DR_Slip_OnTransition_6

DR_Slip_OnTransition_10:
# 33 "data/maps/AncientCormoriaSlip/scripts.pory"
	setweather WEATHER_NONE
# 34 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_TEMP_3, 1
	goto DR_Slip_OnTransition_9


DR_Slip_Intro::
# 43 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_TEMP_4, 1
# 44 "data/maps/AncientCormoriaSlip/scripts.pory"
	goto_if_set FLAG_DR_SLIP_INTRO_DONE, DR_Slip_Intro_2
# 44 "data/maps/AncientCormoriaSlip/scripts.pory"
	goto_if_unset FLAG_DR_MM_SUMMIT_DONE, DR_Slip_Intro_2
# 47 "data/maps/AncientCormoriaSlip/scripts.pory"
	lockall
# 48 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 40
# 49 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 2, DR_Slip_Intro_Movement_0
# 50 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 51 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Slip_Intro_Movement_1
# 52 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 53 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_NEUTRAL
# 54 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Intro_Text_0
# 55 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Intro_Text_1
# 56 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 57 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 58 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 59 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 60 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Intro_Text_2
# 61 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Intro_Text_3
# 62 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 63 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 64 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 65 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_SMILE
# 66 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Intro_Text_0
# 67 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Intro_Text_4
# 68 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 69 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 70 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 71 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 72 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Intro_Text_2
# 73 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Intro_Text_5
# 74 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 75 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 76 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 77 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_NEUTRAL
# 78 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Intro_Text_0
# 79 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Intro_Text_6
# 80 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 81 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 82 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 83 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_NEGATIVE
# 84 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Intro_Text_0
# 85 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Intro_Text_7
# 86 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 87 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 88 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 89 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_NEUTRAL
# 90 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Intro_Text_0
# 91 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Intro_Text_8
# 92 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 93 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 94 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 95 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 2, DR_Slip_Intro_Movement_2
# 96 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 97 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 2
# 98 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_TEMP_19
# 99 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Slip_Intro_Movement_3
# 100 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 101 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEGATIVE
# 102 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Intro_Text_2
# 103 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Intro_Text_9
# 104 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 105 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 106 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 107 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 108 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Intro_Text_2
# 109 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Intro_Text_10
# 110 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 111 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 112 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 113 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Slip_Intro_Movement_0
# 114 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 115 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 1, DR_Slip_Intro_Movement_1
# 116 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 117 "data/maps/AncientCormoriaSlip/scripts.pory"
	playse SE_SELECT
# 118 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Intro_Text_11
# 119 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 120 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Slip_Intro_Movement_3
# 121 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 122 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_DR_SLIP_INTRO_DONE
# 123 "data/maps/AncientCormoriaSlip/scripts.pory"
	releaseall
	end

DR_Slip_Intro_2:
	end


DR_Slip_Eden::
# 128 "data/maps/AncientCormoriaSlip/scripts.pory"
	lock
# 129 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEGATIVE
# 130 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Intro_Text_2
# 131 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Eden_Text_0
# 132 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 133 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 134 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 135 "data/maps/AncientCormoriaSlip/scripts.pory"
	release
	end


DR_Slip_Kimaris::
	end


DR_Slip_Silence::
# 145 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_TEMP_3, 1
# 146 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_DR_SLIP_SILENT
# 147 "data/maps/AncientCormoriaSlip/scripts.pory"
	special DrSlipFadeOutMusic
# 148 "data/maps/AncientCormoriaSlip/scripts.pory"
	setweather WEATHER_NONE
# 149 "data/maps/AncientCormoriaSlip/scripts.pory"
	doweather
	end


DR_Slip_Storm::
# 154 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_TEMP_3, 0
# 155 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_DR_SLIP_SILENT
# 156 "data/maps/AncientCormoriaSlip/scripts.pory"
	setweather WEATHER_SANDSTORM
# 157 "data/maps/AncientCormoriaSlip/scripts.pory"
	doweather
# 158 "data/maps/AncientCormoriaSlip/scripts.pory"
	playbgm MUS_ROUTE113, FALSE
	end


DR_Slip_Ambush::
# 164 "data/maps/AncientCormoriaSlip/scripts.pory"
	lockall
# 165 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_TEMP_2, 1
# 166 "data/maps/AncientCormoriaSlip/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 167 "data/maps/AncientCormoriaSlip/scripts.pory"
	setobjectxyperm 3, VAR_TEMP_0, 9
# 168 "data/maps/AncientCormoriaSlip/scripts.pory"
	setobjectxyperm 4, VAR_TEMP_0, 9
# 169 "data/maps/AncientCormoriaSlip/scripts.pory"
	setobjectxyperm 6, VAR_TEMP_0, 9
# 170 "data/maps/AncientCormoriaSlip/scripts.pory"
	setobjectxyperm 5, VAR_TEMP_0, 12
# 171 "data/maps/AncientCormoriaSlip/scripts.pory"
	setobjectxyperm 10, VAR_TEMP_0, 12
# 172 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Slip_Intro_Movement_3
# 173 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 174 "data/maps/AncientCormoriaSlip/scripts.pory"
	playse SE_M_ROCK_THROW
# 175 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_11
# 176 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 3
# 177 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 3, DR_Slip_Ambush_Movement_0
# 178 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 179 "data/maps/AncientCormoriaSlip/scripts.pory"
	playmoncry SPECIES_ARMALDO, CRY_MODE_ENCOUNTER
# 180 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmoncry
# 181 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Slip_Ambush_Movement_1
# 182 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 183 "data/maps/AncientCormoriaSlip/scripts.pory"
	playse SE_M_DETECT
# 184 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_0
# 185 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 186 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEGATIVE
# 187 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Intro_Text_2
# 188 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_1
# 189 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 190 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 191 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 192 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 3
# 193 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_12
# 194 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 4
# 195 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 12
# 196 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 4
# 197 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_11
# 198 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 3
# 199 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 12
# 200 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 3
# 201 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_12
# 202 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 4
# 203 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 10
# 204 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 4
# 205 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_11
# 206 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 3
# 207 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 10
# 208 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 3
# 209 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_12
# 210 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 4
# 211 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 8
# 212 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 4
# 213 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_11
# 214 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 3
# 215 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 8
# 216 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 3
# 217 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_12
# 218 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 4
# 219 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 6
# 220 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 4
# 221 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_11
# 222 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 3
# 223 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 6
# 224 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 3
# 225 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_12
# 226 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 4
# 227 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 4
# 228 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 4
# 229 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_11
# 230 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 3
# 231 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 4
# 232 "data/maps/AncientCormoriaSlip/scripts.pory"
	playse SE_M_TELEPORT
# 233 "data/maps/AncientCormoriaSlip/scripts.pory"
	fadescreenspeed FADE_TO_WHITE, 2
# 234 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 3
# 235 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_TEMP_11
# 236 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_14
# 237 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 6
# 238 "data/maps/AncientCormoriaSlip/scripts.pory"
	fadescreenspeed FADE_FROM_WHITE, 2
# 239 "data/maps/AncientCormoriaSlip/scripts.pory"
	playmoncry SPECIES_ARMALDO_PRIMAL, CRY_MODE_ROAR_1
# 240 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8004, 2
# 241 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8005, 2
# 242 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8006, 16
# 243 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8007, 3
# 244 "data/maps/AncientCormoriaSlip/scripts.pory"
	special ShakeCamera
# 245 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitstate
# 246 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmoncry
# 247 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 6, DR_Slip_Ambush_Movement_2
# 248 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 249 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 1, DR_Slip_Intro_Movement_3
# 250 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 251 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 1, DR_Slip_Ambush_Movement_1
# 252 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 253 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_EDEN, PORTRAIT_EXPR_NEGATIVE
# 254 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Ambush_Text_2
# 255 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_3
# 256 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 257 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 258 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 259 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEGATIVE
# 260 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Intro_Text_2
# 261 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_4
# 262 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 263 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 264 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 265 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_EDEN, PORTRAIT_EXPR_ANGER
# 266 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Ambush_Text_2
# 267 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_5
# 268 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 269 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 270 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 271 "data/maps/AncientCormoriaSlip/scripts.pory"
	copyvar VAR_TEMP_5, VAR_TEMP_1
# 272 "data/maps/AncientCormoriaSlip/scripts.pory"
	addvar VAR_TEMP_5, 1
# 273 "data/maps/AncientCormoriaSlip/scripts.pory"
	switch VAR_TEMP_0
# 274 "data/maps/AncientCormoriaSlip/scripts.pory"
	case 23, DR_Slip_Ambush_3
# 276 "data/maps/AncientCormoriaSlip/scripts.pory"
	case 24, DR_Slip_Ambush_4
# 278 "data/maps/AncientCormoriaSlip/scripts.pory"
	case 25, DR_Slip_Ambush_5
# 280 "data/maps/AncientCormoriaSlip/scripts.pory"
	case 26, DR_Slip_Ambush_6
DR_Slip_Ambush_1:
# 283 "data/maps/AncientCormoriaSlip/scripts.pory"
	playse SE_BALL_OPEN
# 284 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_1B
# 285 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 12
# 286 "data/maps/AncientCormoriaSlip/scripts.pory"
	playmoncry SPECIES_THIEVUL, CRY_MODE_NORMAL
# 287 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmoncry
# 288 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_6
# 289 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 293 "data/maps/AncientCormoriaSlip/scripts.pory"
	setwildbattle SPECIES_ARMALDO_PRIMAL, 28
# 294 "data/maps/AncientCormoriaSlip/scripts.pory"
	createmon 1, 0, SPECIES_ARMALDO_PRIMAL, 28, ITEM_NONE, ITEM_POKE_BALL, NATURE_ADAMANT, 0, MON_MALE, 0, 0, 0, 0, 0, 0, 31, 31, 31, 31, 31, 31, MOVE_ROCK_SLIDE, MOVE_X_SCISSOR, MOVE_CRUSH_CLAW, MOVE_PROTECT
# 295 "data/maps/AncientCormoriaSlip/scripts.pory"
	settotemboost B_POSITION_OPPONENT_LEFT, 0, 0, 1
# 296 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_BATTLE_NO_RUNNING_CATCHING
# 297 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_DR_STORY_BATTLE
# 298 "data/maps/AncientCormoriaSlip/scripts.pory"
	specialvar VAR_RESULT, CountPartyNonEggMons
# 299 "data/maps/AncientCormoriaSlip/scripts.pory"
	compare VAR_RESULT, 3
	goto_if_gt DR_Slip_Ambush_8
# 319 "data/maps/AncientCormoriaSlip/scripts.pory"
	compare VAR_UNUSED_0x4083, 2
	goto_if_eq DR_Slip_Ambush_18
# 321 "data/maps/AncientCormoriaSlip/scripts.pory"
	compare VAR_UNUSED_0x4083, 3
	goto_if_eq DR_Slip_Ambush_19
# 324 "data/maps/AncientCormoriaSlip/scripts.pory"
	multi_fixed_wild PARTNER_DR_EDEN_SLIP_1
DR_Slip_Ambush_7:
# 327 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_BATTLE_NO_RUNNING_CATCHING
# 328 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_DR_STORY_BATTLE
# 329 "data/maps/AncientCormoriaSlip/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 330 "data/maps/AncientCormoriaSlip/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_ne DR_Slip_Ambush_12
DR_Slip_Ambush_11:
# 333 "data/maps/AncientCormoriaSlip/scripts.pory"
	lockall
# 334 "data/maps/AncientCormoriaSlip/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 335 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 6
# 336 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_TEMP_14
# 337 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_13
# 338 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 5
# 339 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 30
# 340 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 5, DR_Slip_Ambush_Movement_3
# 341 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 342 "data/maps/AncientCormoriaSlip/scripts.pory"
	playmoncry SPECIES_ARMALDO_PRIMAL, CRY_MODE_ROAR_2
# 343 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 5, DR_Slip_Ambush_Movement_0
# 344 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 345 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmoncry
# 346 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Slip_Ambush_Movement_1
# 347 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 348 "data/maps/AncientCormoriaSlip/scripts.pory"
	playbgm MUS_DR_KIMARIS, FALSE
# 349 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_ANGER
# 350 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Intro_Text_0
# 351 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_7
# 352 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 353 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 354 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 355 "data/maps/AncientCormoriaSlip/scripts.pory"
	playse SE_M_TELEPORT
# 356 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_15
# 357 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 7
# 358 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_16
# 359 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 8
# 360 "data/maps/AncientCormoriaSlip/scripts.pory"
	playmoncry SPECIES_SPIRITOMB, CRY_MODE_NORMAL
# 361 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 20
# 362 "data/maps/AncientCormoriaSlip/scripts.pory"
	playse SE_M_SACRED_FIRE
# 363 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_17
# 364 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 9
# 365 "data/maps/AncientCormoriaSlip/scripts.pory"
	switch VAR_TEMP_0
# 366 "data/maps/AncientCormoriaSlip/scripts.pory"
	case 23, DR_Slip_Ambush_25
# 368 "data/maps/AncientCormoriaSlip/scripts.pory"
	case 24, DR_Slip_Ambush_26
# 371 "data/maps/AncientCormoriaSlip/scripts.pory"
	case 25, DR_Slip_Ambush_27
# 374 "data/maps/AncientCormoriaSlip/scripts.pory"
	case 26, DR_Slip_Ambush_28
DR_Slip_Ambush_23:
# 378 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 9
# 379 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_TEMP_17
# 380 "data/maps/AncientCormoriaSlip/scripts.pory"
	playse SE_M_EXPLOSION
# 381 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_18
# 382 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 10
# 383 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8004, 2
# 384 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8005, 2
# 385 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8006, 12
# 386 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8007, 4
# 387 "data/maps/AncientCormoriaSlip/scripts.pory"
	special ShakeCamera
# 388 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitstate
# 389 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 10
# 390 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_TEMP_18
# 391 "data/maps/AncientCormoriaSlip/scripts.pory"
	playmoncry SPECIES_ARMALDO_PRIMAL, CRY_MODE_FAINT
# 392 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 5, DR_Slip_Ambush_Movement_7
# 393 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 394 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 5
# 395 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_TEMP_13
# 396 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmoncry
# 397 "data/maps/AncientCormoriaSlip/scripts.pory"
	playse SE_M_STRENGTH
# 398 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8004, 2
# 399 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8005, 2
# 400 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8006, 6
# 401 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8007, 2
# 402 "data/maps/AncientCormoriaSlip/scripts.pory"
	special ShakeCamera
# 403 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitstate
# 404 "data/maps/AncientCormoriaSlip/scripts.pory"
	switch VAR_TEMP_0
# 405 "data/maps/AncientCormoriaSlip/scripts.pory"
	case 23, DR_Slip_Ambush_38
# 410 "data/maps/AncientCormoriaSlip/scripts.pory"
	case 24, DR_Slip_Ambush_39
# 415 "data/maps/AncientCormoriaSlip/scripts.pory"
	case 25, DR_Slip_Ambush_40
# 420 "data/maps/AncientCormoriaSlip/scripts.pory"
	case 26, DR_Slip_Ambush_41
DR_Slip_Ambush_36:
# 426 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Slip_Intro_Movement_0
# 427 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 428 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_SMILE
# 429 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Intro_Text_0
# 430 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_8
# 431 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 432 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 433 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 434 "data/maps/AncientCormoriaSlip/scripts.pory"
	playmoncry SPECIES_SPIRITOMB, CRY_MODE_NORMAL
# 435 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 8, DR_Slip_Ambush_Movement_13
# 436 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 437 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmoncry
# 438 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_NEUTRAL
# 439 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Intro_Text_0
# 440 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_9
# 441 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 442 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 443 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 444 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 1, DR_Slip_Ambush_Movement_3
# 445 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 446 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_EDEN, PORTRAIT_EXPR_NEGATIVE
# 447 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Ambush_Text_2
# 448 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_10
# 449 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 450 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 451 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 452 "data/maps/AncientCormoriaSlip/scripts.pory"
	copyvar VAR_TEMP_5, VAR_TEMP_1
# 453 "data/maps/AncientCormoriaSlip/scripts.pory"
	addvar VAR_TEMP_5, 1
# 454 "data/maps/AncientCormoriaSlip/scripts.pory"
	setobjectxyperm 11, VAR_TEMP_0, VAR_TEMP_5
# 455 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 1
# 456 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_TEMP_1A
# 457 "data/maps/AncientCormoriaSlip/scripts.pory"
	addobject 11
# 458 "data/maps/AncientCormoriaSlip/scripts.pory"
	playse SE_FALL
# 459 "data/maps/AncientCormoriaSlip/scripts.pory"
	playse SE_BALL
# 460 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 12
# 461 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_TEMP_1B
# 462 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Slip_Ambush_Movement_14
# 463 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 464 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEGATIVE
# 465 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Intro_Text_2
# 466 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_11
# 467 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 468 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 469 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 470 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Slip_Intro_Movement_0
# 471 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 472 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEGATIVE
# 473 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Intro_Text_2
# 474 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_12
# 475 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 476 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 477 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 478 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_NEUTRAL
# 479 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Intro_Text_0
# 480 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_13
# 481 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 482 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 483 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 484 "data/maps/AncientCormoriaSlip/scripts.pory"
	fadescreen FADE_TO_BLACK
# 485 "data/maps/AncientCormoriaSlip/scripts.pory"
	switch VAR_TEMP_0
# 486 "data/maps/AncientCormoriaSlip/scripts.pory"
	case 23, DR_Slip_Ambush_44
# 489 "data/maps/AncientCormoriaSlip/scripts.pory"
	case 24, DR_Slip_Ambush_45
# 492 "data/maps/AncientCormoriaSlip/scripts.pory"
	case 25, DR_Slip_Ambush_46
# 495 "data/maps/AncientCormoriaSlip/scripts.pory"
	case 26, DR_Slip_Ambush_47
DR_Slip_Ambush_42:
# 499 "data/maps/AncientCormoriaSlip/scripts.pory"
	setobjectxy 11, 23, 7
# 500 "data/maps/AncientCormoriaSlip/scripts.pory"
	setobjectxy 7, 25, 7
# 501 "data/maps/AncientCormoriaSlip/scripts.pory"
	setobjectxy 8, 26, 7
# 502 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 7, DR_Slip_Intro_Movement_3
# 503 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 504 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 8, DR_Slip_Intro_Movement_3
# 505 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 506 "data/maps/AncientCormoriaSlip/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 507 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_14
# 508 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 509 "data/maps/AncientCormoriaSlip/scripts.pory"
	playse SE_M_DETECT
# 510 "data/maps/AncientCormoriaSlip/scripts.pory"
	fadescreenspeed FADE_TO_WHITE, 4
# 511 "data/maps/AncientCormoriaSlip/scripts.pory"
	fadescreenspeed FADE_FROM_WHITE, 4
# 512 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_15
# 513 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 514 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 7, DR_Slip_Intro_Movement_0
# 515 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 516 "data/maps/AncientCormoriaSlip/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_NEGATIVE
# 517 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername DR_Slip_Intro_Text_0
# 518 "data/maps/AncientCormoriaSlip/scripts.pory"
	msgbox DR_Slip_Ambush_Text_16
# 519 "data/maps/AncientCormoriaSlip/scripts.pory"
	closemessage
# 520 "data/maps/AncientCormoriaSlip/scripts.pory"
	hideportrait
# 521 "data/maps/AncientCormoriaSlip/scripts.pory"
	speakername NULL
# 522 "data/maps/AncientCormoriaSlip/scripts.pory"
	playse SE_M_TELEPORT
# 523 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8004, 2
# 524 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8005, 2
# 525 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8006, 20
# 526 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_0x8007, 3
# 527 "data/maps/AncientCormoriaSlip/scripts.pory"
	special ShakeCamera
# 528 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitstate
# 529 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_DR_SLIP_DONE
# 530 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_DR_SLIP_SILENT
# 531 "data/maps/AncientCormoriaSlip/scripts.pory"
	savebgm MUS_DUMMY
# 532 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 40
# 533 "data/maps/AncientCormoriaSlip/scripts.pory"
	warpwhitefade MAP_PELLUCA_TEMPLAR_HALL, 8, 13
# 534 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitstate
# 535 "data/maps/AncientCormoriaSlip/scripts.pory"
	releaseall
	end

DR_Slip_Ambush_3:
# 275 "data/maps/AncientCormoriaSlip/scripts.pory"
	setobjectxyperm 12, 24, VAR_TEMP_5
	goto DR_Slip_Ambush_1

DR_Slip_Ambush_4:
# 277 "data/maps/AncientCormoriaSlip/scripts.pory"
	setobjectxyperm 12, 25, VAR_TEMP_5
	goto DR_Slip_Ambush_1

DR_Slip_Ambush_5:
# 279 "data/maps/AncientCormoriaSlip/scripts.pory"
	setobjectxyperm 12, 26, VAR_TEMP_5
	goto DR_Slip_Ambush_1

DR_Slip_Ambush_6:
# 281 "data/maps/AncientCormoriaSlip/scripts.pory"
	setobjectxyperm 12, 25, VAR_TEMP_5
	goto DR_Slip_Ambush_1

DR_Slip_Ambush_8:
# 300 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_RESULT, 0
DR_Slip_Ambush_15:
# 301 "data/maps/AncientCormoriaSlip/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq DR_Slip_Ambush_16
# 311 "data/maps/AncientCormoriaSlip/scripts.pory"
	compare VAR_UNUSED_0x4083, 2
	goto_if_eq DR_Slip_Ambush_29
# 313 "data/maps/AncientCormoriaSlip/scripts.pory"
	compare VAR_UNUSED_0x4083, 3
	goto_if_eq DR_Slip_Ambush_30
# 316 "data/maps/AncientCormoriaSlip/scripts.pory"
	multi_wild PARTNER_DR_EDEN_SLIP_1
	goto DR_Slip_Ambush_7

DR_Slip_Ambush_12:
# 331 "data/maps/AncientCormoriaSlip/scripts.pory"
	goto DR_Slip_Retry
	goto DR_Slip_Ambush_11

DR_Slip_Ambush_16:
# 302 "data/maps/AncientCormoriaSlip/scripts.pory"
	special SavePlayerParty
# 303 "data/maps/AncientCormoriaSlip/scripts.pory"
	fadescreen FADE_TO_BLACK
# 304 "data/maps/AncientCormoriaSlip/scripts.pory"
	special ChooseHalfPartyForBattle
# 305 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitstate
# 306 "data/maps/AncientCormoriaSlip/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq DR_Slip_Ambush_34
	goto DR_Slip_Ambush_15

DR_Slip_Ambush_18:
# 320 "data/maps/AncientCormoriaSlip/scripts.pory"
	multi_fixed_wild PARTNER_DR_EDEN_SLIP_2
	goto DR_Slip_Ambush_7

DR_Slip_Ambush_19:
# 322 "data/maps/AncientCormoriaSlip/scripts.pory"
	multi_fixed_wild PARTNER_DR_EDEN_SLIP_3
	goto DR_Slip_Ambush_7

DR_Slip_Ambush_25:
# 367 "data/maps/AncientCormoriaSlip/scripts.pory"
	delay 4
	goto DR_Slip_Ambush_23

DR_Slip_Ambush_26:
# 369 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 9, DR_Slip_Ambush_Movement_4
# 370 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
	goto DR_Slip_Ambush_23

DR_Slip_Ambush_27:
# 372 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 9, DR_Slip_Ambush_Movement_5
# 373 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
	goto DR_Slip_Ambush_23

DR_Slip_Ambush_28:
# 375 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 9, DR_Slip_Ambush_Movement_6
# 376 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
	goto DR_Slip_Ambush_23

DR_Slip_Ambush_29:
# 312 "data/maps/AncientCormoriaSlip/scripts.pory"
	multi_wild PARTNER_DR_EDEN_SLIP_2
	goto DR_Slip_Ambush_7

DR_Slip_Ambush_30:
# 314 "data/maps/AncientCormoriaSlip/scripts.pory"
	multi_wild PARTNER_DR_EDEN_SLIP_3
	goto DR_Slip_Ambush_7

DR_Slip_Ambush_34:
# 307 "data/maps/AncientCormoriaSlip/scripts.pory"
	special LoadPlayerParty
# 308 "data/maps/AncientCormoriaSlip/scripts.pory"
	fadescreen FADE_FROM_BLACK
	goto DR_Slip_Ambush_15

DR_Slip_Ambush_38:
# 406 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 7, DR_Slip_Ambush_Movement_8
# 407 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 8, DR_Slip_Ambush_Movement_9
# 408 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 7
# 409 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 8
	goto DR_Slip_Ambush_36

DR_Slip_Ambush_39:
# 411 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 7, DR_Slip_Ambush_Movement_10
# 412 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 8, DR_Slip_Ambush_Movement_8
# 413 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 7
# 414 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 8
	goto DR_Slip_Ambush_36

DR_Slip_Ambush_40:
# 416 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 7, DR_Slip_Ambush_Movement_11
# 417 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 8, DR_Slip_Ambush_Movement_10
# 418 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 7
# 419 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 8
	goto DR_Slip_Ambush_36

DR_Slip_Ambush_41:
# 421 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 7, DR_Slip_Ambush_Movement_12
# 422 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 8, DR_Slip_Ambush_Movement_11
# 423 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 7
# 424 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 8
	goto DR_Slip_Ambush_36

DR_Slip_Ambush_44:
# 487 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Slip_Ambush_Movement_15
# 488 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
	goto DR_Slip_Ambush_42

DR_Slip_Ambush_45:
# 490 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Slip_Ambush_Movement_16
# 491 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
	goto DR_Slip_Ambush_42

DR_Slip_Ambush_46:
# 493 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Slip_Ambush_Movement_17
# 494 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
	goto DR_Slip_Ambush_42

DR_Slip_Ambush_47:
# 496 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Slip_Ambush_Movement_18
# 497 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
	goto DR_Slip_Ambush_42


DR_Slip_Retry::
# 542 "data/maps/AncientCormoriaSlip/scripts.pory"
	lockall
# 543 "data/maps/AncientCormoriaSlip/scripts.pory"
	fadescreen FADE_TO_BLACK
# 544 "data/maps/AncientCormoriaSlip/scripts.pory"
	special HealPlayerParty
# 545 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 6
# 546 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_TEMP_14
# 547 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 5
# 548 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_TEMP_13
# 549 "data/maps/AncientCormoriaSlip/scripts.pory"
	removeobject 12
# 550 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_TEMP_1B
# 551 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Slip_Retry_Movement_0
# 552 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 553 "data/maps/AncientCormoriaSlip/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 554 "data/maps/AncientCormoriaSlip/scripts.pory"
	setobjectxy 1, VAR_TEMP_0, VAR_TEMP_1
# 555 "data/maps/AncientCormoriaSlip/scripts.pory"
	applymovement 1, DR_Slip_Intro_Movement_3
# 556 "data/maps/AncientCormoriaSlip/scripts.pory"
	waitmovement 0
# 557 "data/maps/AncientCormoriaSlip/scripts.pory"
	setvar VAR_TEMP_2, 0
# 558 "data/maps/AncientCormoriaSlip/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 559 "data/maps/AncientCormoriaSlip/scripts.pory"
	releaseall
	end


# 49 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Intro_Movement_0:
# 49 "data/maps/AncientCormoriaSlip/scripts.pory"
	face_left
	step_end

# 51 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Intro_Movement_1:
# 51 "data/maps/AncientCormoriaSlip/scripts.pory"
	face_right
	step_end

# 95 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Intro_Movement_2:
# 95 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_faster_up
# 95 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_faster_up
# 95 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_faster_up
# 95 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_faster_up
# 95 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_faster_up
# 95 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_faster_up
# 95 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_faster_up
# 95 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_faster_up
	step_end

# 99 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Intro_Movement_3:
# 99 "data/maps/AncientCormoriaSlip/scripts.pory"
	face_up
	step_end

# 177 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_0:
# 177 "data/maps/AncientCormoriaSlip/scripts.pory"
	jump_in_place_down
	step_end

# 181 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_1:
# 181 "data/maps/AncientCormoriaSlip/scripts.pory"
	emote_exclamation_mark
	step_end

# 247 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_2:
# 247 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_faster_down
# 247 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_faster_down
# 247 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_faster_down
	step_end

# 340 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_3:
# 340 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_in_place_slow_down
	step_end

# 369 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_4:
# 369 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_faster_right
	step_end

# 372 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_5:
# 372 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_faster_right
# 372 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_faster_right
	step_end

# 375 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_6:
# 375 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_faster_right
# 375 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_faster_right
# 375 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_faster_right
	step_end

# 392 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_7:
# 392 "data/maps/AncientCormoriaSlip/scripts.pory"
	lock_facing_direction
# 392 "data/maps/AncientCormoriaSlip/scripts.pory"
	jump_2_right
# 392 "data/maps/AncientCormoriaSlip/scripts.pory"
	jump_2_right
	step_end

# 406 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_8:
# 406 "data/maps/AncientCormoriaSlip/scripts.pory"
	jump_2_right
# 406 "data/maps/AncientCormoriaSlip/scripts.pory"
	face_right
	step_end

# 407 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_9:
# 407 "data/maps/AncientCormoriaSlip/scripts.pory"
	jump_right
# 407 "data/maps/AncientCormoriaSlip/scripts.pory"
	face_right
	step_end

# 411 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_10:
# 411 "data/maps/AncientCormoriaSlip/scripts.pory"
	jump_2_right
# 411 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_right
# 411 "data/maps/AncientCormoriaSlip/scripts.pory"
	face_right
	step_end

# 416 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_11:
# 416 "data/maps/AncientCormoriaSlip/scripts.pory"
	jump_2_right
# 416 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_right
# 416 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_right
# 416 "data/maps/AncientCormoriaSlip/scripts.pory"
	face_right
	step_end

# 421 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_12:
# 421 "data/maps/AncientCormoriaSlip/scripts.pory"
	jump_2_right
# 421 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_right
# 421 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_right
# 421 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_right
# 421 "data/maps/AncientCormoriaSlip/scripts.pory"
	face_right
	step_end

# 435 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_13:
# 435 "data/maps/AncientCormoriaSlip/scripts.pory"
	jump_in_place_right
# 435 "data/maps/AncientCormoriaSlip/scripts.pory"
	jump_in_place_right
	step_end

# 462 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_14:
# 462 "data/maps/AncientCormoriaSlip/scripts.pory"
	face_down
	step_end

# 487 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_15:
# 487 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_right
# 487 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 487 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 487 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 487 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 487 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 487 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 487 "data/maps/AncientCormoriaSlip/scripts.pory"
	face_up
	step_end

# 490 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_16:
# 490 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 490 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 490 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 490 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 490 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 490 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 490 "data/maps/AncientCormoriaSlip/scripts.pory"
	face_up
	step_end

# 493 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_17:
# 493 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_left
# 493 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 493 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 493 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 493 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 493 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 493 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 493 "data/maps/AncientCormoriaSlip/scripts.pory"
	face_up
	step_end

# 496 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Ambush_Movement_18:
# 496 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_left
# 496 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_left
# 496 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 496 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 496 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 496 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 496 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 496 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_up
# 496 "data/maps/AncientCormoriaSlip/scripts.pory"
	face_up
	step_end

# 551 "data/maps/AncientCormoriaSlip/scripts.pory"
DR_Slip_Retry_Movement_0:
# 551 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_down
# 551 "data/maps/AncientCormoriaSlip/scripts.pory"
	walk_fast_down
# 551 "data/maps/AncientCormoriaSlip/scripts.pory"
	face_up
	step_end

DR_Slip_Intro_Text_0:
# 54 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Kimaris$"

DR_Slip_Intro_Text_1:
# 55 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Easy does it now, Master Alban. My\n"
	.string "instinct tells me we have slipped into\l"
	.string "Mt. Mirroh's distant past... though how\l"
	.string "far back exactly I could not tell you.\l"
	.string "But look at all this heat and sand... it\l"
	.string "must be more than a few centuries.$"

DR_Slip_Intro_Text_2:
# 60 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Nomad$"

DR_Slip_Intro_Text_3:
# 61 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Centuries? Your reckoning is off,\n"
	.string "necromancer. Mirroh was certainly a\l"
	.string "desert at one point... but it was\l"
	.string "hundreds of thousands of years ago.$"

DR_Slip_Intro_Text_4:
# 67 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Hmn. And how, pray tell, would you have\n"
	.string "knowledge of such things, Rainhawk?\l"
	.string "Was your previous occupation in life\l"
	.string "that of a time traveler?$"

DR_Slip_Intro_Text_5:
# 73 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "If only. I had... access, let's say, to\n"
	.string "many old books growing up. Especially\l"
	.string "the musings of naturalists who\l"
	.string "speculated greatly about the lands and\l"
	.string "beasts of Cormoria before the Empire,\l"
	.string "and what they were like.$"

DR_Slip_Intro_Text_6:
# 79 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Touché. You may be far better read than\n"
	.string "I. Unusual for a Nomad, even one with a\l"
	.string "military background...$"

DR_Slip_Intro_Text_7:
# 85 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Moving on to more pertinent matters.\n"
	.string "I've noticed that shard of yours is\l"
	.string "humming like a struck bell... and\l"
	.string "something around here is resonating\l"
	.string "with it. It reminds me of the sense I\l"
	.string "get when I commune with the souls of\l"
	.string "the departed.$"

DR_Slip_Intro_Text_8:
# 91 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "I'll scout around and see what waits for\n"
	.string "us in this area. I won't be long... and be\l"
	.string "careful with the girl. She's clearly\l"
	.string "hurt.$"

DR_Slip_Intro_Text_9:
# 103 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Hmn... I can make better time without\n"
	.string "him, I think. I'm worried about Eden.$"

DR_Slip_Intro_Text_10:
# 109 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "I can feel something too from this\n"
	.string "shard... it feels as though it is\l"
	.string "resonating with something to the north.\l"
	.string "I'll head up that way.$"

DR_Slip_Intro_Text_11:
# 118 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "{PLAYER} took Eden by the hand. She\n"
	.string "could barely keep her feet.$"

DR_Slip_Eden_Text_0:
# 131 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Eden's breathing is labored... She's\n"
	.string "barely conscious. I need to do\l"
	.string "something soon... or she may perish. I\l"
	.string "can't let that happen.$"

DR_Slip_Ambush_Text_0:
# 184 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "The Dreamstone Shard flared in\n"
	.string "{PLAYER}'s pack!$"

DR_Slip_Ambush_Text_1:
# 188 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "What's that... is it evolving? That isn't\n"
	.string "possible...!$"

DR_Slip_Ambush_Text_2:
# 254 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Eden$"

DR_Slip_Ambush_Text_3:
# 255 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Nomad...? What in the world is that\n"
	.string "thing?$"

DR_Slip_Ambush_Text_4:
# 261 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "I don't know, but I'll protect you. Just\n"
	.string "stand back-$"

DR_Slip_Ambush_Text_5:
# 267 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "NO, let go of my hand, I can fight.\n"
	.string "Pilfer, out you come!$"

DR_Slip_Ambush_Text_6:
# 288 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Choose three of your Pokémon to fight\n"
	.string "beside Eden.$"

DR_Slip_Ambush_Text_7:
# 351 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Crowley, burn it now! Infernal Parade!$"

DR_Slip_Ambush_Text_8:
# 430 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Ohhh, who's the fiercest, most\n"
	.string "wonderful little legion of spooksters\l"
	.string "in all creation? You are, Crowley! Yes,\l"
	.string "you are!$"

DR_Slip_Ambush_Text_9:
# 440 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Are you both all right? I saw that beast\n"
	.string "drink in the shard's light and change\l"
	.string "before my eyes. Forgive me for leaving\l"
	.string "you to face it.$"

DR_Slip_Ambush_Text_10:
# 448 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "I'm fine... I'm only... so tired...$"

DR_Slip_Ambush_Text_11:
# 466 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Eden...! Don't lie down here, you need to\n"
	.string "stay awake!$"

DR_Slip_Ambush_Text_12:
# 474 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "We need to get out of here right now. I\n"
	.string "don't know how much longer she can last.$"

DR_Slip_Ambush_Text_13:
# 480 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Agreed. Crowley and I can feel a pull\n"
	.string "from the altar just ahead, the same as\l"
	.string "your shard's. Bring the shard out,\l"
	.string "Rainhawk.$"

DR_Slip_Ambush_Text_14:
# 507 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "{PLAYER} held the Dreamstone Shard\n"
	.string "out toward the altar.$"

DR_Slip_Ambush_Text_15:
# 512 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "The altar blazed with the Shard's light!$"

DR_Slip_Ambush_Text_16:
# 518 "data/maps/AncientCormoriaSlip/scripts.pory"
	.string "Oh for Giratina's sake, here the blasted\n"
	.string "light comes again! Rainhawk, grab the\l"
	.string "girl tight and hold on to me!$"
