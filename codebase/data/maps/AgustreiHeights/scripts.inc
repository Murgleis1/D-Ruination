# 3 "data/maps/AgustreiHeights/scripts.pory"

# 4 "data/maps/AgustreiHeights/scripts.pory"
    .set LOCALID_AG_BRAVIARY, 1     // the Templar's Braviary on the deck (src/dr_finale.c's LOCALID_AG_BRAVIARY)
# 5 "data/maps/AgustreiHeights/scripts.pory"
    .set LOCALID_AG_HOBB, 2         // the north-gate scene (Chapter 2 opening; docs/ch2_opening_dialogue_draft.md, approved)
# 6 "data/maps/AgustreiHeights/scripts.pory"
    .set LOCALID_AG_GERRIT, 3
# 7 "data/maps/AgustreiHeights/scripts.pory"
    .set LOCALID_AG_CLEO, 4
# 8 "data/maps/AgustreiHeights/scripts.pory"
    .set LOCALID_AG_SQUIRE_F, 5
# 9 "data/maps/AgustreiHeights/scripts.pory"
    .set LOCALID_AG_SQUIRE_M, 6
# 10 "data/maps/AgustreiHeights/scripts.pory"
    .set LOCALID_AG_EARS, 7
# 11 "data/maps/AgustreiHeights/scripts.pory"
    .set LOCALID_AG_GUARD_E, 8
# 12 "data/maps/AgustreiHeights/scripts.pory"
    .set LOCALID_AG_GUARD_W, 9
# 13 "data/maps/AgustreiHeights/scripts.pory"
    .set LOCALID_AG_CLEO_MANOR, 10  // Cleo waiting at the manor's door after the scene

AgustreiHeights_MapScripts::
# 17 "data/maps/AgustreiHeights/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 18 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_VISITED_GASTREE_CITY
# 20 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_11
# 21 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_12
# 22 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_13
# 23 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_14
# 24 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_15
# 25 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_16
# 27 "data/maps/AgustreiHeights/scripts.pory"
	goto_if_unset FLAG_DR_AGUSTREI_NORTH_GATE_SHUT, AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_2
AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 31 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_DR_CH2_STATE, 2
	goto_if_ne AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_4
	return

AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_2:
# 28 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_17
	goto AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_1

AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_4:
# 32 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_18
	return


AgustreiHeights_EventScript_DoorManor::
# 38 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_DoorManor_Text_0, MSGBOX_SIGN
	end


AgustreiHeights_EventScript_DoorMansion::
# 43 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_DoorMansion_Text_0, MSGBOX_SIGN
	end


AgustreiHeights_EventScript_DoorGuardhouse::
# 48 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_DoorGuardhouse_Text_0, MSGBOX_SIGN
	end


AgustreiHeights_EventScript_DoorTavern::
# 53 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_DoorTavern_Text_0, MSGBOX_SIGN
	end


AgustreiHeights_EventScript_DoorAuctionHouse::
# 58 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_DoorAuctionHouse_Text_0, MSGBOX_SIGN
	end


AgustreiHeights_EventScript_DoorHouse::
# 63 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_DoorHouse_Text_0, MSGBOX_SIGN
	end


AgustreiHeights_EventScript_Breach::
# 68 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Breach_Text_0, MSGBOX_SIGN
	end


AgustreiHeights_EventScript_Arrival::
# 75 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 76 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_Arrival_Movement_0
# 77 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 78 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 79 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 80 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Arrival_Text_1
# 81 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 82 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 83 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 84 "data/maps/AgustreiHeights/scripts.pory"
	playmoncry SPECIES_BRAVIARY, CRY_MODE_NORMAL
# 85 "data/maps/AgustreiHeights/scripts.pory"
	waitmoncry
# 86 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_0x8004, LOCALID_AG_BRAVIARY
# 87 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_0x8005, 1
# 88 "data/maps/AgustreiHeights/scripts.pory"
	special DrBraviaryFlyOff
# 89 "data/maps/AgustreiHeights/scripts.pory"
	waitstate
# 90 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_BRAVIARY
# 91 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_DR_HIDE_AGUSTREI_BRAVIARY
# 92 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_DR_CH2_STATE, 1
# 93 "data/maps/AgustreiHeights/scripts.pory"
	releaseall
	end


AgustreiHeights_EventScript_Braviary::
# 98 "data/maps/AgustreiHeights/scripts.pory"
	lock
# 99 "data/maps/AgustreiHeights/scripts.pory"
	faceplayer
# 100 "data/maps/AgustreiHeights/scripts.pory"
	playmoncry SPECIES_BRAVIARY, CRY_MODE_NORMAL
# 101 "data/maps/AgustreiHeights/scripts.pory"
	waitmoncry
# 102 "data/maps/AgustreiHeights/scripts.pory"
	release
	end


AgustreiHeights_EventScript_GateScene::
# 114 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 115 "data/maps/AgustreiHeights/scripts.pory"
	hidefollower
# 116 "data/maps/AgustreiHeights/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 117 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_TEMP_0, 6
	goto_if_eq AgustreiHeights_EventScript_GateScene_2
# 119 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_TEMP_0, 8
	goto_if_eq AgustreiHeights_EventScript_GateScene_3
AgustreiHeights_EventScript_GateScene_1:
# 122 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 123 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_TEMP_0, 0
# 126 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_0
# 127 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_1
# 128 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 129 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 130 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateScene_Movement_2
# 131 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 132 "data/maps/AgustreiHeights/scripts.pory"
	playbgm MUS_ENCOUNTER_SUSPICIOUS, FALSE
# 135 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_11
# 136 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_HOBB
# 137 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_12
# 138 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_GERRIT
# 139 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_HOBB, AgustreiHeights_EventScript_GateScene_Movement_3
# 140 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_GERRIT, AgustreiHeights_EventScript_GateScene_Movement_4
# 141 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 142 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_HOBB, AgustreiHeights_EventScript_GateScene_Movement_5
# 143 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 146 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_2
# 147 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_3
# 148 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_4
# 149 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_5
# 150 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 151 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 154 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_13
# 155 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_CLEO
# 156 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_GateScene_Movement_6
# 157 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 158 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_HOBB, AgustreiHeights_EventScript_GateScene_Movement_2
# 159 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_GERRIT, AgustreiHeights_EventScript_GateScene_Movement_2
# 160 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 163 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 164 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_0
# 165 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_6
# 166 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 167 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 168 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_7
# 169 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 170 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 171 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 174 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_HOBB, AgustreiHeights_EventScript_GateScene_Movement_7
# 175 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 176 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_2
# 177 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_8
# 178 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 179 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 180 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_HOBB, AgustreiHeights_EventScript_GateScene_Movement_2
# 181 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 184 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 185 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_0
# 186 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_9
# 187 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 188 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 189 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_10
# 190 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 191 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 192 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 196 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_DR_STORY_BATTLE
# 197 "data/maps/AgustreiHeights/scripts.pory"
	specialvar VAR_RESULT, CountPartyNonEggMons
# 198 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_RESULT, 3
	goto_if_gt AgustreiHeights_EventScript_GateScene_7
# 214 "data/maps/AgustreiHeights/scripts.pory"
	multi_fixed_2_vs_2 TRAINER_DR_GATE_ROBBER_HOBB, AgustreiHeights_EventScript_GateScene_Text_12, TRAINER_DR_GATE_ROBBER_GERRIT, AgustreiHeights_EventScript_GateScene_Text_13, PARTNER_DR_CLEO_GATE
AgustreiHeights_EventScript_GateScene_6:
# 216 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_DR_STORY_BATTLE
# 217 "data/maps/AgustreiHeights/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 218 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_ne AgustreiHeights_EventScript_GateScene_11
AgustreiHeights_EventScript_GateScene_10:
# 221 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 222 "data/maps/AgustreiHeights/scripts.pory"
	hidefollower
# 225 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_15
# 226 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_SQUIRE_M
# 227 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_14
# 228 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_SQUIRE_F
# 229 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_M, AgustreiHeights_EventScript_GateScene_Movement_8
# 230 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_F, AgustreiHeights_EventScript_GateScene_Movement_9
# 231 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 234 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 235 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_0
# 236 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_14
# 237 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 238 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 239 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_15
# 240 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_16
# 241 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_M, AgustreiHeights_EventScript_GateScene_Movement_10
# 242 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 243 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_17
# 244 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 245 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 248 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_F, AgustreiHeights_EventScript_GateScene_Movement_11
# 249 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_HOBB, AgustreiHeights_EventScript_GateScene_Movement_12
# 250 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_GERRIT, AgustreiHeights_EventScript_GateScene_Movement_13
# 251 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_M, AgustreiHeights_EventScript_GateScene_Movement_14
# 252 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 253 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_SQUIRE_F
# 254 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_HOBB
# 255 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_GERRIT
# 256 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_SQUIRE_M
# 257 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_11
# 258 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_12
# 259 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_14
# 260 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_15
# 261 "data/maps/AgustreiHeights/scripts.pory"
	fadedefaultbgm
# 264 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_GateScene_Movement_15
# 265 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 268 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_POSITIVE
# 269 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_0
# 270 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_18
# 271 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 272 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 273 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 276 "data/maps/AgustreiHeights/scripts.pory"
	playse SE_BALL_OPEN
# 277 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_16
# 278 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_EARS
# 279 "data/maps/AgustreiHeights/scripts.pory"
	playmoncry SPECIES_DIGGERSBY, CRY_MODE_NORMAL
# 280 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_EARS, AgustreiHeights_EventScript_GateScene_Movement_16
# 281 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 282 "data/maps/AgustreiHeights/scripts.pory"
	waitmoncry
# 285 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_Arrival_Movement_0
# 286 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 287 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_SMILE
# 288 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_0
# 289 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_19
# 290 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 291 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 292 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 293 "data/maps/AgustreiHeights/scripts.pory"
	playse SE_BALL_TRADE
# 294 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_EARS
# 295 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_16
# 296 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_GateScene_Movement_7
# 297 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 300 "data/maps/AgustreiHeights/scripts.pory"
	delay 20
# 301 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_GateScene_Movement_5
# 302 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 305 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 306 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_0
# 307 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_20
# 308 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 309 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 310 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_21
# 313 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_SMILE
# 314 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_22
# 315 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 316 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 317 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_23
# 318 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_POSITIVE
# 319 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_24
# 320 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 321 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 322 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_25
# 323 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 324 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 325 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 328 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_GateScene_Movement_17
# 329 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 330 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_CLEO
# 331 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_13
# 334 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_GUARD_E, 12, 11
# 335 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_GUARD_W, 12, 11
# 336 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_17
# 337 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_GUARD_E
# 338 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_GUARD_E, AgustreiHeights_EventScript_GateScene_Movement_18
# 339 "data/maps/AgustreiHeights/scripts.pory"
	delay 32
# 340 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_GUARD_W
# 341 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_GUARD_W, AgustreiHeights_EventScript_GateScene_Movement_19
# 342 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 343 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_GUARD_E, 8, 9
# 344 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_GUARD_W, 6, 9
# 346 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_DR_AGUSTREI_NORTH_GATE_SHUT
# 347 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_DR_CH2_STATE, 2
# 348 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_18
# 349 "data/maps/AgustreiHeights/scripts.pory"
	releaseall
	end

AgustreiHeights_EventScript_GateScene_2:
# 118 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateScene_Movement_0
	goto AgustreiHeights_EventScript_GateScene_1

AgustreiHeights_EventScript_GateScene_3:
# 120 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateScene_Movement_1
	goto AgustreiHeights_EventScript_GateScene_1

AgustreiHeights_EventScript_GateScene_7:
# 199 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_11
# 200 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 201 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_RESULT, 0
AgustreiHeights_EventScript_GateScene_14:
# 202 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq AgustreiHeights_EventScript_GateScene_15
# 212 "data/maps/AgustreiHeights/scripts.pory"
	multi_2_vs_2 TRAINER_DR_GATE_ROBBER_HOBB, AgustreiHeights_EventScript_GateScene_Text_12, TRAINER_DR_GATE_ROBBER_GERRIT, AgustreiHeights_EventScript_GateScene_Text_13, PARTNER_DR_CLEO_GATE
	goto AgustreiHeights_EventScript_GateScene_6

AgustreiHeights_EventScript_GateScene_11:
# 219 "data/maps/AgustreiHeights/scripts.pory"
	goto AgustreiHeights_EventScript_GateRetry
	goto AgustreiHeights_EventScript_GateScene_10

AgustreiHeights_EventScript_GateScene_15:
# 203 "data/maps/AgustreiHeights/scripts.pory"
	special SavePlayerParty
# 204 "data/maps/AgustreiHeights/scripts.pory"
	fadescreen FADE_TO_BLACK
# 205 "data/maps/AgustreiHeights/scripts.pory"
	special ChooseHalfPartyForBattle
# 206 "data/maps/AgustreiHeights/scripts.pory"
	waitstate
# 207 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq AgustreiHeights_EventScript_GateScene_17
	goto AgustreiHeights_EventScript_GateScene_14

AgustreiHeights_EventScript_GateScene_17:
# 208 "data/maps/AgustreiHeights/scripts.pory"
	special LoadPlayerParty
# 209 "data/maps/AgustreiHeights/scripts.pory"
	fadescreen FADE_FROM_BLACK
	goto AgustreiHeights_EventScript_GateScene_14


AgustreiHeights_EventScript_GateRetry::
# 356 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 357 "data/maps/AgustreiHeights/scripts.pory"
	fadescreen FADE_TO_BLACK
# 358 "data/maps/AgustreiHeights/scripts.pory"
	special HealPlayerParty
# 359 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_HOBB
# 360 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_GERRIT
# 361 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_CLEO
# 362 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_11
# 363 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_12
# 364 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_13
# 365 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateRetry_Movement_0
# 366 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 367 "data/maps/AgustreiHeights/scripts.pory"
	fadedefaultbgm
# 368 "data/maps/AgustreiHeights/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 369 "data/maps/AgustreiHeights/scripts.pory"
	releaseall
	end


AgustreiHeights_EventScript_GateShut::
# 375 "data/maps/AgustreiHeights/scripts.pory"
	goto_if_unset FLAG_DR_AGUSTREI_NORTH_GATE_SHUT, AgustreiHeights_EventScript_GateShut_2
# 378 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 379 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_GUARD_W, AgustreiHeights_EventScript_Arrival_Movement_0
# 380 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 381 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateShut_Text_0
# 382 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateShut_Text_1
# 383 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 384 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 385 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateShut_Movement_0
# 386 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 387 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_GUARD_W, AgustreiHeights_EventScript_GateScene_Movement_2
# 388 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 389 "data/maps/AgustreiHeights/scripts.pory"
	releaseall
	end

AgustreiHeights_EventScript_GateShut_2:
	end


AgustreiHeights_EventScript_GateGuard::
# 394 "data/maps/AgustreiHeights/scripts.pory"
	lock
# 395 "data/maps/AgustreiHeights/scripts.pory"
	faceplayer
# 396 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateShut_Text_0
# 397 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateShut_Text_1
# 398 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 399 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 400 "data/maps/AgustreiHeights/scripts.pory"
	release
	end


AgustreiHeights_EventScript_CleoAtManor::
# 407 "data/maps/AgustreiHeights/scripts.pory"
	lock
# 408 "data/maps/AgustreiHeights/scripts.pory"
	faceplayer
# 409 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 410 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_CleoAtManor_Text_0
# 411 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 412 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 413 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO_MANOR, AgustreiHeights_EventScript_GateScene_Movement_7
# 414 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 415 "data/maps/AgustreiHeights/scripts.pory"
	playse SE_DOOR
# 416 "data/maps/AgustreiHeights/scripts.pory"
	warp MAP_AGUSTREI_THULEMORE_MANOR, 9, 13
# 417 "data/maps/AgustreiHeights/scripts.pory"
	waitstate
# 418 "data/maps/AgustreiHeights/scripts.pory"
	release
	end


AgustreiHeights_EventScript_ManorShut::
# 425 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_DR_CH2_STATE, 3
	goto_if_ge AgustreiHeights_EventScript_ManorShut_2
# 428 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 429 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_DoorManor_Text_0
# 430 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 431 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateShut_Movement_0
# 432 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 433 "data/maps/AgustreiHeights/scripts.pory"
	releaseall
	end

AgustreiHeights_EventScript_ManorShut_2:
	end


# 76 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Arrival_Movement_0:
# 76 "data/maps/AgustreiHeights/scripts.pory"
	face_right
	step_end

# 118 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_0:
# 118 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
	step_end

# 120 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_1:
# 120 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
	step_end

# 130 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_2:
# 130 "data/maps/AgustreiHeights/scripts.pory"
	face_down
	step_end

# 139 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_3:
# 139 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 139 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 139 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 139 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 139 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 139 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 139 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 139 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 139 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 139 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 139 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
	step_end

# 140 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_4:
# 140 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 140 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 140 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 140 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 140 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 140 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 140 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 140 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 140 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 140 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 140 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 140 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 140 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
	step_end

# 142 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_5:
# 142 "data/maps/AgustreiHeights/scripts.pory"
	emote_exclamation_mark
	step_end

# 156 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_6:
# 156 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 156 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 156 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 156 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 156 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 156 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 156 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 156 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 156 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 156 "data/maps/AgustreiHeights/scripts.pory"
	face_up
	step_end

# 174 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_7:
# 174 "data/maps/AgustreiHeights/scripts.pory"
	face_up
	step_end

# 229 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_8:
# 229 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 229 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 229 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 229 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 229 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 229 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 229 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 229 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 229 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 229 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 229 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 229 "data/maps/AgustreiHeights/scripts.pory"
	face_up
	step_end

# 230 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_9:
# 230 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 230 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 230 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 230 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 230 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 230 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 230 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 230 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 230 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 230 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 230 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 230 "data/maps/AgustreiHeights/scripts.pory"
	face_left
	step_end

# 241 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_10:
# 241 "data/maps/AgustreiHeights/scripts.pory"
	face_left
	step_end

# 248 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_11:
# 248 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 248 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 248 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 248 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 248 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 248 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 248 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 248 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 248 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 248 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 248 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
	step_end

# 249 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_12:
# 249 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 249 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 249 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 249 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 249 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 249 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 249 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 249 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 249 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 249 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 249 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 249 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
	step_end

# 250 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_13:
# 250 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 250 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 250 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 250 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 250 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 250 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 250 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 250 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 250 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 250 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 250 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 250 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 250 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
	step_end

# 251 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_14:
# 251 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 251 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 251 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 251 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 251 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 251 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 251 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 251 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 251 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 251 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 251 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 251 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 251 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 251 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 251 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
	step_end

# 264 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_15:
# 264 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 264 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
	step_end

# 280 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_16:
# 280 "data/maps/AgustreiHeights/scripts.pory"
	jump_in_place_left
# 280 "data/maps/AgustreiHeights/scripts.pory"
	jump_in_place_up
# 280 "data/maps/AgustreiHeights/scripts.pory"
	face_down
# 280 "data/maps/AgustreiHeights/scripts.pory"
	jump_in_place_down
# 280 "data/maps/AgustreiHeights/scripts.pory"
	jump_in_place_left
	step_end

# 328 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_17:
# 328 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 328 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 328 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 328 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 328 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 328 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 328 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 328 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 328 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
	step_end

# 338 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_18:
# 338 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 338 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 338 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 338 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 338 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 338 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 338 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 338 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 338 "data/maps/AgustreiHeights/scripts.pory"
	face_down
	step_end

# 341 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_19:
# 341 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 341 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 341 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 341 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 341 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 341 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 341 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 341 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 341 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 341 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 341 "data/maps/AgustreiHeights/scripts.pory"
	face_down
	step_end

# 365 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateRetry_Movement_0:
# 365 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 365 "data/maps/AgustreiHeights/scripts.pory"
	face_up
	step_end

# 385 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateShut_Movement_0:
# 385 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
	step_end

AgustreiHeights_EventScript_DoorManor_Text_0:
# 38 "data/maps/AgustreiHeights/scripts.pory"
	.string "The Thulemore manor. The door is shut\n"
	.string "fast, and guarded from within.$"

AgustreiHeights_EventScript_DoorMansion_Text_0:
# 43 "data/maps/AgustreiHeights/scripts.pory"
	.string "A noble's house, high above the town.\n"
	.string "Nobody answers.$"

AgustreiHeights_EventScript_DoorGuardhouse_Text_0:
# 48 "data/maps/AgustreiHeights/scripts.pory"
	.string "The guardhouse. The door is barred.$"

AgustreiHeights_EventScript_DoorTavern_Text_0:
# 53 "data/maps/AgustreiHeights/scripts.pory"
	.string "The Tavern. Its door is shut for now.$"

AgustreiHeights_EventScript_DoorAuctionHouse_Text_0:
# 58 "data/maps/AgustreiHeights/scripts.pory"
	.string "The auction house. Its doors stay shut\n"
	.string "until the day of the sale.$"

AgustreiHeights_EventScript_DoorHouse_Text_0:
# 63 "data/maps/AgustreiHeights/scripts.pory"
	.string "The door is locked.$"

AgustreiHeights_EventScript_Breach_Text_0:
# 68 "data/maps/AgustreiHeights/scripts.pory"
	.string "Stones lie broken where the old wall\n"
	.string "gave way. Beyond the hole there is only\l"
	.string "darkness.$"

AgustreiHeights_EventScript_Arrival_Text_0:
# 79 "data/maps/AgustreiHeights/scripts.pory"
	.string "Nomad$"

AgustreiHeights_EventScript_Arrival_Text_1:
# 80 "data/maps/AgustreiHeights/scripts.pory"
	.string "Agustrei Heights at last. My thanks,\n"
	.string "friend. Fly safe back to Pelluca.$"

AgustreiHeights_EventScript_GateScene_Text_0:
# 126 "data/maps/AgustreiHeights/scripts.pory"
	.string "???$"

AgustreiHeights_EventScript_GateScene_Text_1:
# 127 "data/maps/AgustreiHeights/scripts.pory"
	.string "Stop those men! Thieves!$"

AgustreiHeights_EventScript_GateScene_Text_2:
# 146 "data/maps/AgustreiHeights/scripts.pory"
	.string "Hobb$"

AgustreiHeights_EventScript_GateScene_Text_3:
# 147 "data/maps/AgustreiHeights/scripts.pory"
	.string "Stand aside, mask! We have no quarrel\n"
	.string "with you.$"

AgustreiHeights_EventScript_GateScene_Text_4:
# 148 "data/maps/AgustreiHeights/scripts.pory"
	.string "Gerrit$"

AgustreiHeights_EventScript_GateScene_Text_5:
# 149 "data/maps/AgustreiHeights/scripts.pory"
	.string "He's not moving, Hobb. He's like a durned\n"
	.string "wall.$"

AgustreiHeights_EventScript_GateScene_Text_6:
# 165 "data/maps/AgustreiHeights/scripts.pory"
	.string "There is nowhere left to run! You there,\n"
	.string "by the gate! Are you a trainer?$"

AgustreiHeights_EventScript_GateScene_Text_7:
# 168 "data/maps/AgustreiHeights/scripts.pory"
	.string "I am. Need a hand?$"

AgustreiHeights_EventScript_GateScene_Text_8:
# 177 "data/maps/AgustreiHeights/scripts.pory"
	.string "So it's a fight the lady wants. Two\n"
	.string "against two, and we leave you both in\l"
	.string "the dirt!$"

AgustreiHeights_EventScript_GateScene_Text_9:
# 186 "data/maps/AgustreiHeights/scripts.pory"
	.string "Lend me your strength, stranger. We\n"
	.string "bring these two down together!$"

AgustreiHeights_EventScript_GateScene_Text_10:
# 189 "data/maps/AgustreiHeights/scripts.pory"
	.string "Fine with me.$"

AgustreiHeights_EventScript_GateScene_Text_11:
# 199 "data/maps/AgustreiHeights/scripts.pory"
	.string "Choose three of your Pokémon to fight\n"
	.string "beside her.$"

AgustreiHeights_EventScript_GateScene_Text_12:
# 212 "data/maps/AgustreiHeights/scripts.pory"
	.string "Bested by a filthy rabbit. A rabbit!$"

AgustreiHeights_EventScript_GateScene_Text_13:
# 212 "data/maps/AgustreiHeights/scripts.pory"
	.string "A pox on ye both!$"

AgustreiHeights_EventScript_GateScene_Text_14:
# 236 "data/maps/AgustreiHeights/scripts.pory"
	.string "Squires! Take these two in hand and\n"
	.string "bring them to the guardhouse for\l"
	.string "interrogation.$"

AgustreiHeights_EventScript_GateScene_Text_15:
# 239 "data/maps/AgustreiHeights/scripts.pory"
	.string "Squire$"

AgustreiHeights_EventScript_GateScene_Text_16:
# 240 "data/maps/AgustreiHeights/scripts.pory"
	.string "At once, Dame Claiomh. These are the two\n"
	.string "who set upon Lord Thulemore's\l"
	.string "attendant in the market. He is shaken,\l"
	.string "but unharmed, thanks to you.$"

AgustreiHeights_EventScript_GateScene_Text_17:
# 243 "data/maps/AgustreiHeights/scripts.pory"
	.string "His lordship will hear of this. Come\n"
	.string "along, you two.$"

AgustreiHeights_EventScript_GateScene_Text_18:
# 270 "data/maps/AgustreiHeights/scripts.pory"
	.string "My thanks, traveller. Those two are the\n"
	.string "latest culprits in the widespread\l"
	.string "marauding plaguing this city. Your\l"
	.string "Pokémon fought well beside mine, and\l"
	.string "Ears barely had to lift a foot.$"

AgustreiHeights_EventScript_GateScene_Text_19:
# 289 "data/maps/AgustreiHeights/scripts.pory"
	.string "Sorry, he's very excitable.$"

AgustreiHeights_EventScript_GateScene_Text_20:
# 307 "data/maps/AgustreiHeights/scripts.pory"
	.string "Hold on... that mask... You are the\n"
	.string "Rainhawk who saved all those men at\l"
	.string "Sevii, are you not?$"

AgustreiHeights_EventScript_GateScene_Text_21:
# 310 "data/maps/AgustreiHeights/scripts.pory"
	.string "...Yes. My name is Nomad Alban, and I\n"
	.string "have ventured out here on the business\l"
	.string "of Vizier Cadmus Umbra. I am also here\l"
	.string "to challenge the next Trial at Mt.\l"
	.string "Ceram.$"

AgustreiHeights_EventScript_GateScene_Text_22:
# 314 "data/maps/AgustreiHeights/scripts.pory"
	.string "The Rainhawk of Sevii, here in Agustrei!\n"
	.string "Forgive me, I forget my manners. I am\l"
	.string "Claiomh Zedras, Knight... and currently\l"
	.string "in the service of Lord Novan Thulemore.\l"
	.string "Call me Cleo.$"

AgustreiHeights_EventScript_GateScene_Text_23:
# 317 "data/maps/AgustreiHeights/scripts.pory"
	.string "A pleasure.$"

AgustreiHeights_EventScript_GateScene_Text_24:
# 319 "data/maps/AgustreiHeights/scripts.pory"
	.string "You are well met, Master Alban. Lord\n"
	.string "Thulemore has been the resident\l"
	.string "governor here in Agustrei for a few\l"
	.string "years now, and he will want to greet\l"
	.string "someone of your station himself.\p"
	.string "Come with me to his manor. It stands to\n"
	.string "the east, behind the walled garden.$"

AgustreiHeights_EventScript_GateScene_Text_25:
# 322 "data/maps/AgustreiHeights/scripts.pory"
	.string "Lead on.$"

AgustreiHeights_EventScript_GateShut_Text_0:
# 381 "data/maps/AgustreiHeights/scripts.pory"
	.string "Guard$"

AgustreiHeights_EventScript_GateShut_Text_1:
# 382 "data/maps/AgustreiHeights/scripts.pory"
	.string "By Lord Thulemore's order the north\n"
	.string "gate is shut until these thieves are\l"
	.string "caught. Forgive me, traveller.$"

AgustreiHeights_EventScript_CleoAtManor_Text_0:
# 410 "data/maps/AgustreiHeights/scripts.pory"
	.string "Lord Thulemore is with his attendants\n"
	.string "at the banquet hall. Let's go in, Master\l"
	.string "Alban.$"
