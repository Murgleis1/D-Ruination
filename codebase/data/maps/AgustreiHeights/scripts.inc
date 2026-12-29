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
# 14 "data/maps/AgustreiHeights/scripts.pory"
    .set LOCALID_AG_CLEO_GUARD, 11  // the three thieves (docs/ch2_three_thieves_draft.md, approved 2026-12-26)
# 15 "data/maps/AgustreiHeights/scripts.pory"
    .set LOCALID_AG_NIMA, 12
# 16 "data/maps/AgustreiHeights/scripts.pory"
    .set LOCALID_AG_DACOB, 13
# 17 "data/maps/AgustreiHeights/scripts.pory"
    .set LOCALID_AG_CORZO, 14
# 18 "data/maps/AgustreiHeights/scripts.pory"
    .set LOCALID_AG_ROBED_A, 15
# 19 "data/maps/AgustreiHeights/scripts.pory"
    .set LOCALID_AG_ROBED_B, 16

AgustreiHeights_MapScripts::
# 23 "data/maps/AgustreiHeights/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 24 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_VISITED_GASTREE_CITY
# 26 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_11
# 27 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_12
# 28 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_13
# 29 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_14
# 30 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_15
# 31 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_16
# 33 "data/maps/AgustreiHeights/scripts.pory"
	goto_if_unset FLAG_DR_AGUSTREI_NORTH_GATE_SHUT, AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_2
AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 37 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_DR_CH2_STATE, 2
	goto_if_ne AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_5
AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_4:
# 42 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_DR_CH2_STATE, 3
	goto_if_lt AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_8
# 42 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_DR_CH2_STATE, 6
	goto_if_gt AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_8
AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_7:
# 45 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_DR_CH2_STATE, 4
	goto_if_ne AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_13
AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_12:
# 48 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_DR_CH2_STATE, 5
	goto_if_ne AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_16
AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_15:
# 51 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_DR_CH2_STATE, 6
	goto_if_ne AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_19
AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_18:
# 54 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_1D
	return

AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_2:
# 34 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_17
	goto AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_1

AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_5:
# 38 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_18
	goto AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_4

AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_8:
# 43 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_19
	goto AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_7

AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_13:
# 46 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_1A
	goto AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_12

AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_16:
# 49 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_1B
	goto AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_15

AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_19:
# 52 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_1C
	goto AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_18


AgustreiHeights_EventScript_DoorManor::
# 59 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_DoorManor_Text_0, MSGBOX_SIGN
	end


AgustreiHeights_EventScript_DoorMansion::
# 64 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_DoorMansion_Text_0, MSGBOX_SIGN
	end


AgustreiHeights_EventScript_DoorGuardhouse::
# 69 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_DoorGuardhouse_Text_0, MSGBOX_SIGN
	end


AgustreiHeights_EventScript_DoorTavern::
# 74 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_DoorTavern_Text_0, MSGBOX_SIGN
	end


AgustreiHeights_EventScript_DoorAuctionHouse::
# 79 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_DoorAuctionHouse_Text_0, MSGBOX_SIGN
	end


AgustreiHeights_EventScript_DoorHouse::
# 84 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_DoorHouse_Text_0, MSGBOX_SIGN
	end


AgustreiHeights_EventScript_Breach::
# 89 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Breach_Text_0, MSGBOX_SIGN
	end


AgustreiHeights_EventScript_Arrival::
# 97 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 98 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_Arrival_Movement_0
# 99 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 100 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 101 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 102 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Arrival_Text_1
# 103 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 104 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 105 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 106 "data/maps/AgustreiHeights/scripts.pory"
	playmoncry SPECIES_BRAVIARY, CRY_MODE_NORMAL
# 107 "data/maps/AgustreiHeights/scripts.pory"
	waitmoncry
# 108 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_0x8004, LOCALID_AG_BRAVIARY
# 109 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_0x8005, 1
# 110 "data/maps/AgustreiHeights/scripts.pory"
	special DrBraviaryFlyOff
# 111 "data/maps/AgustreiHeights/scripts.pory"
	waitstate
# 112 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_BRAVIARY
# 113 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_DR_HIDE_AGUSTREI_BRAVIARY
# 114 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_DR_CH2_STATE, 1
# 115 "data/maps/AgustreiHeights/scripts.pory"
	releaseall
	end


AgustreiHeights_EventScript_Braviary::
# 120 "data/maps/AgustreiHeights/scripts.pory"
	lock
# 121 "data/maps/AgustreiHeights/scripts.pory"
	faceplayer
# 122 "data/maps/AgustreiHeights/scripts.pory"
	playmoncry SPECIES_BRAVIARY, CRY_MODE_NORMAL
# 123 "data/maps/AgustreiHeights/scripts.pory"
	waitmoncry
# 124 "data/maps/AgustreiHeights/scripts.pory"
	release
	end


AgustreiHeights_EventScript_GateScene::
# 136 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 137 "data/maps/AgustreiHeights/scripts.pory"
	hidefollower
# 138 "data/maps/AgustreiHeights/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 139 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_TEMP_0, 6
	goto_if_eq AgustreiHeights_EventScript_GateScene_2
# 141 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_TEMP_0, 8
	goto_if_eq AgustreiHeights_EventScript_GateScene_3
AgustreiHeights_EventScript_GateScene_1:
# 144 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 145 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_TEMP_0, 0
# 148 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_0
# 149 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_1
# 150 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 151 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 152 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateScene_Movement_2
# 153 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 154 "data/maps/AgustreiHeights/scripts.pory"
	playbgm MUS_ENCOUNTER_SUSPICIOUS, FALSE
# 157 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_11
# 158 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_HOBB
# 159 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_12
# 160 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_GERRIT
# 161 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_HOBB, AgustreiHeights_EventScript_GateScene_Movement_3
# 162 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_GERRIT, AgustreiHeights_EventScript_GateScene_Movement_4
# 163 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 164 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_HOBB, AgustreiHeights_EventScript_GateScene_Movement_5
# 165 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 168 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_2
# 169 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_3
# 170 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_4
# 171 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_5
# 172 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 173 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 177 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_13
# 178 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_CLEO
# 179 "data/maps/AgustreiHeights/scripts.pory"
	special SpawnCameraObject
# 180 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_GateScene_Movement_6
# 181 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, AgustreiHeights_EventScript_GateScene_Movement_7
# 182 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 183 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_HOBB, AgustreiHeights_EventScript_GateScene_Movement_2
# 184 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_GERRIT, AgustreiHeights_EventScript_GateScene_Movement_2
# 185 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 188 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 189 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_0
# 190 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_6
# 191 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 192 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 193 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_7
# 194 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 195 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 196 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 199 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_HOBB, AgustreiHeights_EventScript_GateScene_Movement_8
# 200 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 201 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_2
# 202 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_8
# 203 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 204 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 205 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_HOBB, AgustreiHeights_EventScript_GateScene_Movement_2
# 206 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 209 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 210 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_0
# 211 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_9
# 212 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 213 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 214 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_10
# 215 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 216 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 217 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 219 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, AgustreiHeights_EventScript_GateScene_Movement_9
# 220 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 221 "data/maps/AgustreiHeights/scripts.pory"
	special RemoveCameraObject
# 225 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_DR_STORY_BATTLE
# 226 "data/maps/AgustreiHeights/scripts.pory"
	specialvar VAR_RESULT, CountPartyNonEggMons
# 227 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_RESULT, 3
	goto_if_gt AgustreiHeights_EventScript_GateScene_7
# 243 "data/maps/AgustreiHeights/scripts.pory"
	multi_fixed_2_vs_2 TRAINER_DR_GATE_ROBBER_HOBB, AgustreiHeights_EventScript_GateScene_Text_12, TRAINER_DR_GATE_ROBBER_GERRIT, AgustreiHeights_EventScript_GateScene_Text_13, PARTNER_DR_CLEO_GATE
AgustreiHeights_EventScript_GateScene_6:
# 245 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_DR_STORY_BATTLE
# 246 "data/maps/AgustreiHeights/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 247 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_ne AgustreiHeights_EventScript_GateScene_11
AgustreiHeights_EventScript_GateScene_10:
# 250 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 251 "data/maps/AgustreiHeights/scripts.pory"
	hidefollower
# 254 "data/maps/AgustreiHeights/scripts.pory"
	special SpawnCameraObject
# 255 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, AgustreiHeights_EventScript_GateScene_Movement_10
# 256 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_15
# 257 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_SQUIRE_M
# 258 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_14
# 259 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_SQUIRE_F
# 260 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_M, AgustreiHeights_EventScript_GateScene_Movement_11
# 261 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_F, AgustreiHeights_EventScript_GateScene_Movement_12
# 262 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 265 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 266 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_0
# 267 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_14
# 268 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 269 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 270 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_15
# 271 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_16
# 272 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_M, AgustreiHeights_EventScript_GateScene_Movement_13
# 273 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 274 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_17
# 275 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 276 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 280 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_F, AgustreiHeights_EventScript_GateScene_Movement_14
# 281 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_HOBB, AgustreiHeights_EventScript_GateScene_Movement_15
# 282 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_GERRIT, AgustreiHeights_EventScript_GateScene_Movement_16
# 283 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_M, AgustreiHeights_EventScript_GateScene_Movement_17
# 284 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement LOCALID_AG_SQUIRE_F
# 285 "data/maps/AgustreiHeights/scripts.pory"
	playse SE_DOOR
# 286 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_SQUIRE_F
# 287 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement LOCALID_AG_HOBB
# 288 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_HOBB
# 289 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement LOCALID_AG_GERRIT
# 290 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_GERRIT
# 291 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement LOCALID_AG_SQUIRE_M
# 292 "data/maps/AgustreiHeights/scripts.pory"
	playse SE_DOOR
# 293 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_SQUIRE_M
# 294 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_11
# 295 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_12
# 296 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_14
# 297 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_15
# 298 "data/maps/AgustreiHeights/scripts.pory"
	fadedefaultbgm
# 301 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_GateScene_Movement_9
# 302 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, AgustreiHeights_EventScript_GateScene_Movement_9
# 303 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 304 "data/maps/AgustreiHeights/scripts.pory"
	special RemoveCameraObject
# 307 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_POSITIVE
# 308 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_0
# 309 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_18
# 310 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 311 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 312 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 315 "data/maps/AgustreiHeights/scripts.pory"
	playse SE_BALL_OPEN
# 316 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_16
# 317 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_EARS
# 318 "data/maps/AgustreiHeights/scripts.pory"
	playmoncry SPECIES_DIGGERSBY, CRY_MODE_NORMAL
# 319 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_EARS, AgustreiHeights_EventScript_GateScene_Movement_18
# 320 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 321 "data/maps/AgustreiHeights/scripts.pory"
	waitmoncry
# 324 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_Arrival_Movement_0
# 325 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 326 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_SMILE
# 327 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_0
# 328 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_19
# 329 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 330 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 331 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 332 "data/maps/AgustreiHeights/scripts.pory"
	playse SE_BALL_TRADE
# 333 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_EARS
# 334 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_16
# 335 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_GateScene_Movement_8
# 336 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 339 "data/maps/AgustreiHeights/scripts.pory"
	delay 20
# 340 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_GateScene_Movement_5
# 341 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 344 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 345 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_0
# 346 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_20
# 347 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 348 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 349 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_21
# 352 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_SMILE
# 353 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_22
# 354 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 355 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 356 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_23
# 357 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_POSITIVE
# 358 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_24
# 359 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 360 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 361 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_25
# 362 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 363 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 364 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 367 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_GateScene_Movement_19
# 368 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 369 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_CLEO
# 370 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_13
# 373 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_GUARD_E, 12, 11
# 374 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_GUARD_W, 12, 11
# 375 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_17
# 376 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_GUARD_E
# 377 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_GUARD_E, AgustreiHeights_EventScript_GateScene_Movement_20
# 378 "data/maps/AgustreiHeights/scripts.pory"
	delay 32
# 379 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_GUARD_W
# 380 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_GUARD_W, AgustreiHeights_EventScript_GateScene_Movement_21
# 381 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 382 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_GUARD_E, 8, 9
# 383 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_GUARD_W, 6, 9
# 385 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_DR_AGUSTREI_NORTH_GATE_SHUT
# 386 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_DR_CH2_STATE, 2
# 387 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_18
# 388 "data/maps/AgustreiHeights/scripts.pory"
	releaseall
	end

AgustreiHeights_EventScript_GateScene_2:
# 140 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateScene_Movement_0
	goto AgustreiHeights_EventScript_GateScene_1

AgustreiHeights_EventScript_GateScene_3:
# 142 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateScene_Movement_1
	goto AgustreiHeights_EventScript_GateScene_1

AgustreiHeights_EventScript_GateScene_7:
# 228 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_11
# 229 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 230 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_RESULT, 0
AgustreiHeights_EventScript_GateScene_14:
# 231 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq AgustreiHeights_EventScript_GateScene_15
# 241 "data/maps/AgustreiHeights/scripts.pory"
	multi_2_vs_2 TRAINER_DR_GATE_ROBBER_HOBB, AgustreiHeights_EventScript_GateScene_Text_12, TRAINER_DR_GATE_ROBBER_GERRIT, AgustreiHeights_EventScript_GateScene_Text_13, PARTNER_DR_CLEO_GATE
	goto AgustreiHeights_EventScript_GateScene_6

AgustreiHeights_EventScript_GateScene_11:
# 248 "data/maps/AgustreiHeights/scripts.pory"
	goto AgustreiHeights_EventScript_GateRetry
	goto AgustreiHeights_EventScript_GateScene_10

AgustreiHeights_EventScript_GateScene_15:
# 232 "data/maps/AgustreiHeights/scripts.pory"
	special SavePlayerParty
# 233 "data/maps/AgustreiHeights/scripts.pory"
	fadescreen FADE_TO_BLACK
# 234 "data/maps/AgustreiHeights/scripts.pory"
	special ChooseHalfPartyForBattle
# 235 "data/maps/AgustreiHeights/scripts.pory"
	waitstate
# 236 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq AgustreiHeights_EventScript_GateScene_17
	goto AgustreiHeights_EventScript_GateScene_14

AgustreiHeights_EventScript_GateScene_17:
# 237 "data/maps/AgustreiHeights/scripts.pory"
	special LoadPlayerParty
# 238 "data/maps/AgustreiHeights/scripts.pory"
	fadescreen FADE_FROM_BLACK
	goto AgustreiHeights_EventScript_GateScene_14


AgustreiHeights_EventScript_GateRetry::
# 395 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 396 "data/maps/AgustreiHeights/scripts.pory"
	fadescreen FADE_TO_BLACK
# 397 "data/maps/AgustreiHeights/scripts.pory"
	special HealPlayerParty
# 398 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_HOBB
# 399 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_GERRIT
# 400 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_CLEO
# 401 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_11
# 402 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_12
# 403 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_13
# 404 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateRetry_Movement_0
# 405 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 406 "data/maps/AgustreiHeights/scripts.pory"
	fadedefaultbgm
# 407 "data/maps/AgustreiHeights/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 408 "data/maps/AgustreiHeights/scripts.pory"
	releaseall
	end


AgustreiHeights_EventScript_GateShut::
# 414 "data/maps/AgustreiHeights/scripts.pory"
	goto_if_unset FLAG_DR_AGUSTREI_NORTH_GATE_SHUT, AgustreiHeights_EventScript_GateShut_2
# 417 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 418 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_GUARD_W, AgustreiHeights_EventScript_Arrival_Movement_0
# 419 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 420 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateShut_Text_0
# 421 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateShut_Text_1
# 422 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 423 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 424 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateShut_Movement_0
# 425 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 426 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_GUARD_W, AgustreiHeights_EventScript_GateScene_Movement_2
# 427 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 428 "data/maps/AgustreiHeights/scripts.pory"
	releaseall
	end

AgustreiHeights_EventScript_GateShut_2:
	end


AgustreiHeights_EventScript_GateGuard::
# 433 "data/maps/AgustreiHeights/scripts.pory"
	lock
# 434 "data/maps/AgustreiHeights/scripts.pory"
	faceplayer
# 435 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateShut_Text_0
# 436 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateShut_Text_1
# 437 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 438 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 439 "data/maps/AgustreiHeights/scripts.pory"
	release
	end


AgustreiHeights_EventScript_CleoAtManor::
# 446 "data/maps/AgustreiHeights/scripts.pory"
	lock
# 447 "data/maps/AgustreiHeights/scripts.pory"
	faceplayer
# 448 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 449 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_CleoAtManor_Text_0
# 450 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 451 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 452 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO_MANOR, AgustreiHeights_EventScript_GateScene_Movement_8
# 453 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 454 "data/maps/AgustreiHeights/scripts.pory"
	playse SE_DOOR
# 455 "data/maps/AgustreiHeights/scripts.pory"
	warp MAP_AGUSTREI_THULEMORE_MANOR, 9, 13
# 456 "data/maps/AgustreiHeights/scripts.pory"
	waitstate
# 457 "data/maps/AgustreiHeights/scripts.pory"
	release
	end


AgustreiHeights_EventScript_ManorShut::
# 464 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_DR_CH2_STATE, 3
	goto_if_ge AgustreiHeights_EventScript_ManorShut_2
# 467 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 468 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_DoorManor_Text_0
# 469 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 470 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateShut_Movement_0
# 471 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 472 "data/maps/AgustreiHeights/scripts.pory"
	releaseall
	end

AgustreiHeights_EventScript_ManorShut_2:
	end


AgustreiHeights_EventScript_CleoGuardhouse::
# 484 "data/maps/AgustreiHeights/scripts.pory"
	lock
# 485 "data/maps/AgustreiHeights/scripts.pory"
	faceplayer
# 486 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_DR_CH2_STATE, 3
	goto_if_eq AgustreiHeights_EventScript_CleoGuardhouse_2
# 501 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 502 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_DR_CH2_STATE, 4
	goto_if_eq AgustreiHeights_EventScript_CleoGuardhouse_6
# 504 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_DR_CH2_STATE, 5
	goto_if_eq AgustreiHeights_EventScript_CleoGuardhouse_7
# 507 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_CleoGuardhouse_Text_6
AgustreiHeights_EventScript_CleoGuardhouse_5:
# 509 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 510 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
AgustreiHeights_EventScript_CleoGuardhouse_1:
# 512 "data/maps/AgustreiHeights/scripts.pory"
	release
	end

AgustreiHeights_EventScript_CleoGuardhouse_2:
# 487 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_POSITIVE
# 488 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_CleoGuardhouse_Text_0
# 489 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 490 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_CleoGuardhouse_Text_1
# 491 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_CleoGuardhouse_Text_2
# 492 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 493 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 494 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_CleoGuardhouse_Text_3
# 495 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 496 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 497 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 498 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_DR_CH2_STATE, 4
# 499 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_1A
	goto AgustreiHeights_EventScript_CleoGuardhouse_1

AgustreiHeights_EventScript_CleoGuardhouse_6:
# 503 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_CleoGuardhouse_Text_4
	goto AgustreiHeights_EventScript_CleoGuardhouse_5

AgustreiHeights_EventScript_CleoGuardhouse_7:
# 505 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_CleoGuardhouse_Text_5
	goto AgustreiHeights_EventScript_CleoGuardhouse_5


AgustreiHeights_EventScript_ThiefRetry::
# 518 "data/maps/AgustreiHeights/scripts.pory"
	fadescreen FADE_TO_BLACK
# 519 "data/maps/AgustreiHeights/scripts.pory"
	special HealPlayerParty
# 520 "data/maps/AgustreiHeights/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 521 "data/maps/AgustreiHeights/scripts.pory"
	releaseall
	end


AgustreiHeights_EventScript_Nima::
# 527 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 528 "data/maps/AgustreiHeights/scripts.pory"
	faceplayer
# 529 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Nima_Text_0
# 530 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Nima_Text_1
# 531 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 532 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 533 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Nima_Text_2
# 534 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 535 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Nima_Text_0
# 536 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Nima_Text_3
# 537 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 538 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 539 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_DR_STORY_BATTLE
# 540 "data/maps/AgustreiHeights/scripts.pory"
	cleartrainerflag TRAINER_DR_ROBBER_NIMA
# 541 "data/maps/AgustreiHeights/scripts.pory"
	trainerbattle_no_intro TRAINER_DR_ROBBER_NIMA, AgustreiHeights_EventScript_Nima_Text_4
# 542 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_DR_STORY_BATTLE
# 543 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 544 "data/maps/AgustreiHeights/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 545 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_ne AgustreiHeights_EventScript_Nima_2
AgustreiHeights_EventScript_Nima_1:
# 548 "data/maps/AgustreiHeights/scripts.pory"
	hidefollower
# 550 "data/maps/AgustreiHeights/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 551 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_TEMP_0, 12
	goto_if_eq AgustreiHeights_EventScript_Nima_5
# 553 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_TEMP_0, 14
	goto_if_eq AgustreiHeights_EventScript_Nima_6
# 556 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateScene_Movement_8
AgustreiHeights_EventScript_Nima_4:
# 558 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_NIMA, AgustreiHeights_EventScript_GateScene_Movement_2
# 559 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 560 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_TEMP_0, 0
# 561 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_TEMP_1, 0
# 563 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_CLEO, 22, 24
# 564 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_SQUIRE_M, 22, 23
# 565 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_13
# 566 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_15
# 567 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_CLEO
# 568 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_SQUIRE_M
# 569 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_Nima_Movement_2
# 570 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_M, AgustreiHeights_EventScript_Nima_Movement_2
# 571 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 572 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_Arrival_Movement_0
# 573 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 574 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_POSITIVE
# 575 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Nima_Text_5
# 576 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 577 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 578 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_15
# 579 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Nima_Text_6
# 580 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 581 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 582 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_M, AgustreiHeights_EventScript_Nima_Movement_3
# 583 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_NIMA, AgustreiHeights_EventScript_Nima_Movement_4
# 584 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 585 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_SQUIRE_M
# 586 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_NIMA
# 587 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_15
# 588 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_1A
# 589 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 590 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Nima_Text_7
# 591 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 592 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 593 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_Nima_Movement_5
# 594 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 595 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_CLEO
# 596 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_13
# 597 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_DR_CH2_STATE, 5
# 598 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_1B
# 599 "data/maps/AgustreiHeights/scripts.pory"
	releaseall
	end

AgustreiHeights_EventScript_Nima_2:
# 546 "data/maps/AgustreiHeights/scripts.pory"
	goto AgustreiHeights_EventScript_ThiefRetry
	goto AgustreiHeights_EventScript_Nima_1

AgustreiHeights_EventScript_Nima_5:
# 552 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_Nima_Movement_0
	goto AgustreiHeights_EventScript_Nima_4

AgustreiHeights_EventScript_Nima_6:
# 554 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_Nima_Movement_1
	goto AgustreiHeights_EventScript_Nima_4


AgustreiHeights_EventScript_Dacob::
# 605 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 606 "data/maps/AgustreiHeights/scripts.pory"
	faceplayer
# 607 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Nima_Text_0
# 608 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Dacob_Text_0
# 609 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 610 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 611 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Dacob_Text_1
# 612 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 613 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Nima_Text_0
# 614 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Dacob_Text_2
# 615 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 616 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 617 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_DR_STORY_BATTLE
# 618 "data/maps/AgustreiHeights/scripts.pory"
	cleartrainerflag TRAINER_DR_ROBBER_DACOB
# 619 "data/maps/AgustreiHeights/scripts.pory"
	trainerbattle_no_intro TRAINER_DR_ROBBER_DACOB, AgustreiHeights_EventScript_Dacob_Text_3
# 620 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_DR_STORY_BATTLE
# 621 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 622 "data/maps/AgustreiHeights/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 623 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_ne AgustreiHeights_EventScript_Dacob_2
AgustreiHeights_EventScript_Dacob_1:
# 626 "data/maps/AgustreiHeights/scripts.pory"
	hidefollower
# 627 "data/maps/AgustreiHeights/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 628 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_TEMP_0, 22
	goto_if_eq AgustreiHeights_EventScript_Dacob_5
# 630 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_TEMP_0, 24
	goto_if_eq AgustreiHeights_EventScript_Dacob_6
# 633 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateScene_Movement_8
AgustreiHeights_EventScript_Dacob_4:
# 635 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_DACOB, AgustreiHeights_EventScript_GateScene_Movement_2
# 636 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 637 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_TEMP_0, 0
# 638 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_TEMP_1, 0
# 640 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_SQUIRE_F, 15, 49
# 641 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_CLEO, 14, 49
# 642 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_14
# 643 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_13
# 644 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_SQUIRE_F
# 645 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_CLEO
# 646 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_F, AgustreiHeights_EventScript_Dacob_Movement_0
# 647 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_Dacob_Movement_1
# 648 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 649 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateScene_Movement_13
# 650 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 651 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_SMILE
# 652 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Dacob_Text_4
# 653 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 654 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 655 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_F, AgustreiHeights_EventScript_Dacob_Movement_2
# 656 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_DACOB, AgustreiHeights_EventScript_Dacob_Movement_3
# 657 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 658 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_SQUIRE_F
# 659 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_DACOB
# 660 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_14
# 661 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_1B
# 662 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 663 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Dacob_Text_5
# 664 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 665 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 666 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_Dacob_Movement_4
# 667 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 668 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_CLEO
# 669 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_13
# 670 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_DR_CH2_STATE, 6
# 671 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_1C
# 672 "data/maps/AgustreiHeights/scripts.pory"
	releaseall
	end

AgustreiHeights_EventScript_Dacob_2:
# 624 "data/maps/AgustreiHeights/scripts.pory"
	goto AgustreiHeights_EventScript_ThiefRetry
	goto AgustreiHeights_EventScript_Dacob_1

AgustreiHeights_EventScript_Dacob_5:
# 629 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_Nima_Movement_0
	goto AgustreiHeights_EventScript_Dacob_4

AgustreiHeights_EventScript_Dacob_6:
# 631 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_Nima_Movement_1
	goto AgustreiHeights_EventScript_Dacob_4


AgustreiHeights_EventScript_Corzo::
# 679 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 680 "data/maps/AgustreiHeights/scripts.pory"
	faceplayer
# 681 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Nima_Text_0
# 682 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Corzo_Text_0
# 683 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 684 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 685 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Corzo_Text_1
# 686 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 687 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Nima_Text_0
# 688 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Corzo_Text_2
# 689 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 690 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 691 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_DR_STORY_BATTLE
# 692 "data/maps/AgustreiHeights/scripts.pory"
	cleartrainerflag TRAINER_DR_ROBBER_CORZO
# 693 "data/maps/AgustreiHeights/scripts.pory"
	trainerbattle_no_intro TRAINER_DR_ROBBER_CORZO, AgustreiHeights_EventScript_Corzo_Text_3
# 694 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_DR_STORY_BATTLE
# 695 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 696 "data/maps/AgustreiHeights/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 697 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_ne AgustreiHeights_EventScript_Corzo_2
AgustreiHeights_EventScript_Corzo_1:
# 700 "data/maps/AgustreiHeights/scripts.pory"
	hidefollower
# 701 "data/maps/AgustreiHeights/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 702 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_TEMP_0, 48
	goto_if_eq AgustreiHeights_EventScript_Corzo_5
# 704 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_TEMP_1, 34
	goto_if_eq AgustreiHeights_EventScript_Corzo_6
# 707 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateScene_Movement_13
AgustreiHeights_EventScript_Corzo_4:
# 709 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CORZO, AgustreiHeights_EventScript_Arrival_Movement_0
# 710 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 711 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_TEMP_0, 0
# 712 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_TEMP_1, 0
# 714 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_CLEO, 42, 34
# 715 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_SQUIRE_M, 41, 34
# 716 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_13
# 717 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_15
# 718 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_CLEO
# 719 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_SQUIRE_M
# 720 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_Corzo_Movement_2
# 721 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_M, AgustreiHeights_EventScript_Corzo_Movement_3
# 722 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 723 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEGATIVE
# 724 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Corzo_Text_4
# 725 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 726 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 727 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_M, AgustreiHeights_EventScript_Corzo_Movement_4
# 728 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CORZO, AgustreiHeights_EventScript_Corzo_Movement_5
# 729 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 730 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_SQUIRE_M
# 731 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_CORZO
# 732 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_15
# 733 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_1C
# 739 "data/maps/AgustreiHeights/scripts.pory"
	delay 20
# 740 "data/maps/AgustreiHeights/scripts.pory"
	playse SE_CLICK
# 741 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_Corzo_Movement_6
# 742 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 743 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_Corzo_Movement_7
# 744 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_Corzo_Movement_8
# 745 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 747 "data/maps/AgustreiHeights/scripts.pory"
	special SpawnCameraObject
# 748 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, AgustreiHeights_EventScript_Corzo_Movement_9
# 749 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 750 "data/maps/AgustreiHeights/scripts.pory"
	delay 20
# 753 "data/maps/AgustreiHeights/scripts.pory"
	playse SE_DOOR
# 754 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_ROBED_A, 49, 32
# 755 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_ROBED_B, 49, 32
# 756 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_1D
# 757 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_ROBED_A
# 758 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_ROBED_A, AgustreiHeights_EventScript_Corzo_Movement_10
# 759 "data/maps/AgustreiHeights/scripts.pory"
	delay 16
# 760 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_ROBED_B
# 761 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_ROBED_B, AgustreiHeights_EventScript_Corzo_Movement_11
# 762 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement LOCALID_AG_ROBED_A
# 763 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement LOCALID_AG_ROBED_B
# 764 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 765 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Corzo_Text_5
# 766 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 767 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 768 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Corzo_Text_6
# 769 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 770 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEGATIVE
# 771 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Corzo_Text_7
# 772 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 773 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 775 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_ROBED_A, AgustreiHeights_EventScript_Corzo_Movement_12
# 776 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_ROBED_B, AgustreiHeights_EventScript_Corzo_Movement_13
# 777 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement LOCALID_AG_ROBED_A
# 778 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement LOCALID_AG_ROBED_B
# 779 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_ROBED_A
# 780 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_ROBED_B
# 781 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_1D
# 782 "data/maps/AgustreiHeights/scripts.pory"
	delay 20
# 783 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, AgustreiHeights_EventScript_Corzo_Movement_14
# 784 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 785 "data/maps/AgustreiHeights/scripts.pory"
	special RemoveCameraObject
# 786 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_GateScene_Movement_2
# 787 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateScene_Movement_8
# 788 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 789 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 790 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Corzo_Text_8
# 791 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 792 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 793 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Corzo_Text_9
# 794 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 795 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 796 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Corzo_Text_10
# 797 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 798 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 800 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_Corzo_Movement_15
# 801 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 802 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_CLEO
# 803 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_13
# 804 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_19
# 805 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_DR_CH2_STATE, 7
# 806 "data/maps/AgustreiHeights/scripts.pory"
	releaseall
	end

AgustreiHeights_EventScript_Corzo_2:
# 698 "data/maps/AgustreiHeights/scripts.pory"
	goto AgustreiHeights_EventScript_ThiefRetry
	goto AgustreiHeights_EventScript_Corzo_1

AgustreiHeights_EventScript_Corzo_5:
# 703 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_Corzo_Movement_0
	goto AgustreiHeights_EventScript_Corzo_4

AgustreiHeights_EventScript_Corzo_6:
# 705 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_Corzo_Movement_1
	goto AgustreiHeights_EventScript_Corzo_4


# 98 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Arrival_Movement_0:
# 98 "data/maps/AgustreiHeights/scripts.pory"
	face_right
	step_end

# 140 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_0:
# 140 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
	step_end

# 142 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_1:
# 142 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
	step_end

# 152 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_2:
# 152 "data/maps/AgustreiHeights/scripts.pory"
	face_down
	step_end

# 161 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_3:
# 161 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 161 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 161 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 161 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 161 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 161 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 161 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 161 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 161 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 161 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 161 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
	step_end

# 162 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_4:
# 162 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 162 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 162 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 162 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 162 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 162 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 162 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 162 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 162 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 162 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 162 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 162 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 162 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
	step_end

# 164 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_5:
# 164 "data/maps/AgustreiHeights/scripts.pory"
	emote_exclamation_mark
	step_end

# 180 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_6:
# 180 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 180 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 180 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 180 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 180 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 180 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 180 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 180 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 180 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 180 "data/maps/AgustreiHeights/scripts.pory"
	face_up
	step_end

# 181 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_7:
# 181 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 181 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 181 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
	step_end

# 199 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_8:
# 199 "data/maps/AgustreiHeights/scripts.pory"
	face_up
	step_end

# 219 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_9:
# 219 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 219 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
	step_end

# 255 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_10:
# 255 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 255 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
	step_end

# 260 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_11:
# 260 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 260 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 260 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 260 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 260 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 260 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 260 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 260 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 260 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 260 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 260 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 260 "data/maps/AgustreiHeights/scripts.pory"
	face_up
	step_end

# 261 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_12:
# 261 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 261 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 261 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 261 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 261 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 261 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 261 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 261 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 261 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 261 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 261 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 261 "data/maps/AgustreiHeights/scripts.pory"
	face_left
	step_end

# 272 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_13:
# 272 "data/maps/AgustreiHeights/scripts.pory"
	face_left
	step_end

# 280 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_14:
# 280 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 280 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 280 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 280 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 280 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 280 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
	step_end

# 281 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_15:
# 281 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 281 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 281 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 281 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 281 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 281 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 281 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
	step_end

# 282 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_16:
# 282 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 282 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 282 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 282 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 282 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 282 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 282 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 282 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
	step_end

# 283 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_17:
# 283 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 283 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 283 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 283 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 283 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 283 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 283 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 283 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 283 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 283 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
	step_end

# 319 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_18:
# 319 "data/maps/AgustreiHeights/scripts.pory"
	jump_in_place_left
# 319 "data/maps/AgustreiHeights/scripts.pory"
	jump_in_place_up
# 319 "data/maps/AgustreiHeights/scripts.pory"
	face_down
# 319 "data/maps/AgustreiHeights/scripts.pory"
	jump_in_place_down
# 319 "data/maps/AgustreiHeights/scripts.pory"
	jump_in_place_left
	step_end

# 367 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_19:
# 367 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 367 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 367 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 367 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 367 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 367 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 367 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 367 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 367 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
	step_end

# 377 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_20:
# 377 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 377 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 377 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 377 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 377 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 377 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 377 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 377 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 377 "data/maps/AgustreiHeights/scripts.pory"
	face_down
	step_end

# 380 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_21:
# 380 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 380 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 380 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 380 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 380 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 380 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 380 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 380 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 380 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 380 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 380 "data/maps/AgustreiHeights/scripts.pory"
	face_down
	step_end

# 404 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateRetry_Movement_0:
# 404 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 404 "data/maps/AgustreiHeights/scripts.pory"
	face_up
	step_end

# 424 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateShut_Movement_0:
# 424 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
	step_end

# 552 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Nima_Movement_0:
# 552 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 552 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 552 "data/maps/AgustreiHeights/scripts.pory"
	face_up
	step_end

# 554 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Nima_Movement_1:
# 554 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 554 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 554 "data/maps/AgustreiHeights/scripts.pory"
	face_up
	step_end

# 569 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Nima_Movement_2:
# 569 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 569 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 569 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 569 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 569 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 569 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 569 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 569 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 569 "data/maps/AgustreiHeights/scripts.pory"
	face_left
	step_end

# 582 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Nima_Movement_3:
# 582 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 582 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 582 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 582 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 582 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 582 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 582 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 582 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 582 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
	step_end

# 583 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Nima_Movement_4:
# 583 "data/maps/AgustreiHeights/scripts.pory"
	face_right
# 583 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 583 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 583 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 583 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 583 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 583 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 583 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 583 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 583 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 583 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
	step_end

# 593 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Nima_Movement_5:
# 593 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 593 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 593 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 593 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 593 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 593 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 593 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 593 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
	step_end

# 646 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Dacob_Movement_0:
# 646 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 646 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 646 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 646 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 646 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 646 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 646 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 646 "data/maps/AgustreiHeights/scripts.pory"
	face_right
	step_end

# 647 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Dacob_Movement_1:
# 647 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 647 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 647 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 647 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 647 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 647 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 647 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 647 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_down
# 647 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 647 "data/maps/AgustreiHeights/scripts.pory"
	face_right
	step_end

# 655 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Dacob_Movement_2:
# 655 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 655 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 655 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 655 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 655 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 655 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 655 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 655 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
	step_end

# 656 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Dacob_Movement_3:
# 656 "data/maps/AgustreiHeights/scripts.pory"
	face_left
# 656 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 656 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 656 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 656 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 656 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 656 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 656 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 656 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 656 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
	step_end

# 666 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Dacob_Movement_4:
# 666 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 666 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 666 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 666 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 666 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 666 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 666 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 666 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 666 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
	step_end

# 703 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_0:
# 703 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 703 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 703 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 703 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 703 "data/maps/AgustreiHeights/scripts.pory"
	face_left
	step_end

# 705 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_1:
# 705 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 705 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 705 "data/maps/AgustreiHeights/scripts.pory"
	face_left
	step_end

# 720 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_2:
# 720 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 720 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 720 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 720 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 720 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 720 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 720 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 720 "data/maps/AgustreiHeights/scripts.pory"
	face_up
	step_end

# 721 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_3:
# 721 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 721 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 721 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 721 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 721 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 721 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 721 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 721 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 721 "data/maps/AgustreiHeights/scripts.pory"
	face_right
	step_end

# 727 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_4:
# 727 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 727 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 727 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 727 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 727 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 727 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 727 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 727 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
	step_end

# 728 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_5:
# 728 "data/maps/AgustreiHeights/scripts.pory"
	face_left
# 728 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 728 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 728 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 728 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 728 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 728 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 728 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 728 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 728 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
	step_end

# 741 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_6:
# 741 "data/maps/AgustreiHeights/scripts.pory"
	face_up
# 741 "data/maps/AgustreiHeights/scripts.pory"
	emote_exclamation_mark
	step_end

# 743 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_7:
# 743 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 743 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 743 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 743 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 743 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 743 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 743 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 743 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 743 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 743 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 743 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 743 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 743 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 743 "data/maps/AgustreiHeights/scripts.pory"
	face_down
	step_end

# 744 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_8:
# 744 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_down
# 744 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 744 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 744 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 744 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 744 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 744 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 744 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 744 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 744 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 744 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 744 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 744 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 744 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 744 "data/maps/AgustreiHeights/scripts.pory"
	face_right
	step_end

# 748 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_9:
# 748 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 748 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 748 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 748 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 748 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 748 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 748 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
	step_end

# 758 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_10:
# 758 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 758 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 758 "data/maps/AgustreiHeights/scripts.pory"
	face_left
# 758 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 758 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 758 "data/maps/AgustreiHeights/scripts.pory"
	face_down
# 758 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 758 "data/maps/AgustreiHeights/scripts.pory"
	face_right
	step_end

# 761 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_11:
# 761 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 761 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 761 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 761 "data/maps/AgustreiHeights/scripts.pory"
	face_left
# 761 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 761 "data/maps/AgustreiHeights/scripts.pory"
	face_right
	step_end

# 775 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_12:
# 775 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 775 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 775 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 775 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 775 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 775 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 775 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 775 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 775 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 775 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 775 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 775 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 775 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 775 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
	step_end

# 776 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_13:
# 776 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 776 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 776 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 776 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 776 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 776 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 776 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 776 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 776 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 776 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 776 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 776 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 776 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 776 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 776 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 776 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
	step_end

# 783 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_14:
# 783 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 783 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 783 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 783 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 783 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 783 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 783 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
	step_end

# 800 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_15:
# 800 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 800 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 800 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 800 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 800 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 800 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 800 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 800 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 800 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 800 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 800 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 800 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 800 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 800 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 800 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 800 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 800 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 800 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 800 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 800 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 800 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 800 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 800 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 800 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 800 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 800 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 800 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
	step_end

AgustreiHeights_EventScript_DoorManor_Text_0:
# 59 "data/maps/AgustreiHeights/scripts.pory"
	.string "The Thulemore manor. The door is shut\n"
	.string "fast, and guarded from within.$"

AgustreiHeights_EventScript_DoorMansion_Text_0:
# 64 "data/maps/AgustreiHeights/scripts.pory"
	.string "A noble's house, high above the town.\n"
	.string "Nobody answers.$"

AgustreiHeights_EventScript_DoorGuardhouse_Text_0:
# 69 "data/maps/AgustreiHeights/scripts.pory"
	.string "The guardhouse. The door is barred.$"

AgustreiHeights_EventScript_DoorTavern_Text_0:
# 74 "data/maps/AgustreiHeights/scripts.pory"
	.string "The Tavern. Its door is shut for now.$"

AgustreiHeights_EventScript_DoorAuctionHouse_Text_0:
# 79 "data/maps/AgustreiHeights/scripts.pory"
	.string "The auction house. Its doors stay shut\n"
	.string "until the day of the sale.$"

AgustreiHeights_EventScript_DoorHouse_Text_0:
# 84 "data/maps/AgustreiHeights/scripts.pory"
	.string "The door is locked.$"

AgustreiHeights_EventScript_Breach_Text_0:
# 89 "data/maps/AgustreiHeights/scripts.pory"
	.string "Stones lie broken where the old wall\n"
	.string "gave way. Beyond the hole there is only\l"
	.string "darkness.$"

AgustreiHeights_EventScript_Arrival_Text_0:
# 101 "data/maps/AgustreiHeights/scripts.pory"
	.string "Nomad$"

AgustreiHeights_EventScript_Arrival_Text_1:
# 102 "data/maps/AgustreiHeights/scripts.pory"
	.string "Agustrei Heights at last. My thanks,\n"
	.string "friend. Fly safe back to Pelluca.$"

AgustreiHeights_EventScript_GateScene_Text_0:
# 148 "data/maps/AgustreiHeights/scripts.pory"
	.string "???$"

AgustreiHeights_EventScript_GateScene_Text_1:
# 149 "data/maps/AgustreiHeights/scripts.pory"
	.string "Stop those men! Thieves!$"

AgustreiHeights_EventScript_GateScene_Text_2:
# 168 "data/maps/AgustreiHeights/scripts.pory"
	.string "Hobb$"

AgustreiHeights_EventScript_GateScene_Text_3:
# 169 "data/maps/AgustreiHeights/scripts.pory"
	.string "Stand aside, mask! We have no quarrel\n"
	.string "with you.$"

AgustreiHeights_EventScript_GateScene_Text_4:
# 170 "data/maps/AgustreiHeights/scripts.pory"
	.string "Gerrit$"

AgustreiHeights_EventScript_GateScene_Text_5:
# 171 "data/maps/AgustreiHeights/scripts.pory"
	.string "He's not moving, Hobb. He's like a durned\n"
	.string "wall.$"

AgustreiHeights_EventScript_GateScene_Text_6:
# 190 "data/maps/AgustreiHeights/scripts.pory"
	.string "There is nowhere left to run! You there,\n"
	.string "by the gate! Are you a trainer?$"

AgustreiHeights_EventScript_GateScene_Text_7:
# 193 "data/maps/AgustreiHeights/scripts.pory"
	.string "I am. Need a hand?$"

AgustreiHeights_EventScript_GateScene_Text_8:
# 202 "data/maps/AgustreiHeights/scripts.pory"
	.string "So it's a fight the lady wants. Two\n"
	.string "against two, and we leave you both in\l"
	.string "the dirt!$"

AgustreiHeights_EventScript_GateScene_Text_9:
# 211 "data/maps/AgustreiHeights/scripts.pory"
	.string "Lend me your strength, stranger. We\n"
	.string "bring these two down together!$"

AgustreiHeights_EventScript_GateScene_Text_10:
# 214 "data/maps/AgustreiHeights/scripts.pory"
	.string "Fine with me.$"

AgustreiHeights_EventScript_GateScene_Text_11:
# 228 "data/maps/AgustreiHeights/scripts.pory"
	.string "Choose three of your Pokémon to fight\n"
	.string "beside her.$"

AgustreiHeights_EventScript_GateScene_Text_12:
# 241 "data/maps/AgustreiHeights/scripts.pory"
	.string "Bested by a filthy rabbit. A rabbit!$"

AgustreiHeights_EventScript_GateScene_Text_13:
# 241 "data/maps/AgustreiHeights/scripts.pory"
	.string "A pox on ye both!$"

AgustreiHeights_EventScript_GateScene_Text_14:
# 267 "data/maps/AgustreiHeights/scripts.pory"
	.string "Squires! Take these two in hand and\n"
	.string "bring them to the guardhouse for\l"
	.string "interrogation.$"

AgustreiHeights_EventScript_GateScene_Text_15:
# 270 "data/maps/AgustreiHeights/scripts.pory"
	.string "Squire$"

AgustreiHeights_EventScript_GateScene_Text_16:
# 271 "data/maps/AgustreiHeights/scripts.pory"
	.string "At once, Dame Claiomh. These are the two\n"
	.string "who set upon Lord Thulemore's\l"
	.string "attendant in the market. He is shaken,\l"
	.string "but unharmed, thanks to you.$"

AgustreiHeights_EventScript_GateScene_Text_17:
# 274 "data/maps/AgustreiHeights/scripts.pory"
	.string "His lordship will hear of this. Come\n"
	.string "along, you two.$"

AgustreiHeights_EventScript_GateScene_Text_18:
# 309 "data/maps/AgustreiHeights/scripts.pory"
	.string "My thanks, traveller. Those two are the\n"
	.string "latest culprits in the widespread\l"
	.string "marauding plaguing this city. Your\l"
	.string "Pokémon fought well beside mine, and\l"
	.string "Ears barely had to lift a foot.$"

AgustreiHeights_EventScript_GateScene_Text_19:
# 328 "data/maps/AgustreiHeights/scripts.pory"
	.string "Sorry, he's very excitable.$"

AgustreiHeights_EventScript_GateScene_Text_20:
# 346 "data/maps/AgustreiHeights/scripts.pory"
	.string "Hold on... that mask... You are the\n"
	.string "Rainhawk who saved all those men at\l"
	.string "Sevii, are you not?$"

AgustreiHeights_EventScript_GateScene_Text_21:
# 349 "data/maps/AgustreiHeights/scripts.pory"
	.string "...Yes. My name is Nomad Alban, and I\n"
	.string "have ventured out here on the business\l"
	.string "of Vizier Cadmus Umbra. I am also here\l"
	.string "to challenge the next Trial at Mt.\l"
	.string "Ceram.$"

AgustreiHeights_EventScript_GateScene_Text_22:
# 353 "data/maps/AgustreiHeights/scripts.pory"
	.string "The Rainhawk of Sevii, here in Agustrei!\n"
	.string "Forgive me, I forget my manners. I am\l"
	.string "Claiomh Zedras, Knight... and currently\l"
	.string "in the service of Lord Novan Thulemore.\l"
	.string "Call me Cleo.$"

AgustreiHeights_EventScript_GateScene_Text_23:
# 356 "data/maps/AgustreiHeights/scripts.pory"
	.string "A pleasure.$"

AgustreiHeights_EventScript_GateScene_Text_24:
# 358 "data/maps/AgustreiHeights/scripts.pory"
	.string "You are well met, Master Alban. Lord\n"
	.string "Thulemore has been the resident\l"
	.string "governor here in Agustrei for a few\l"
	.string "years now, and he will want to greet\l"
	.string "someone of your station himself.\p"
	.string "Come with me to his manor. It stands to\n"
	.string "the east, behind the walled garden.$"

AgustreiHeights_EventScript_GateScene_Text_25:
# 361 "data/maps/AgustreiHeights/scripts.pory"
	.string "Lead on.$"

AgustreiHeights_EventScript_GateShut_Text_0:
# 420 "data/maps/AgustreiHeights/scripts.pory"
	.string "Guard$"

AgustreiHeights_EventScript_GateShut_Text_1:
# 421 "data/maps/AgustreiHeights/scripts.pory"
	.string "By Lord Thulemore's order the north\n"
	.string "gate is shut until these thieves are\l"
	.string "caught. Forgive me, traveller.$"

AgustreiHeights_EventScript_CleoAtManor_Text_0:
# 449 "data/maps/AgustreiHeights/scripts.pory"
	.string "Lord Thulemore is with his attendants\n"
	.string "at the banquet hall. Let's go in, Master\l"
	.string "Alban.$"

AgustreiHeights_EventScript_CleoGuardhouse_Text_0:
# 488 "data/maps/AgustreiHeights/scripts.pory"
	.string "Rainhawk! You came. The watch has three\n"
	.string "fresh reports from this morning alone,\l"
	.string "and every one of them in broad daylight.$"

AgustreiHeights_EventScript_CleoGuardhouse_Text_1:
# 490 "data/maps/AgustreiHeights/scripts.pory"
	.string "A cutpurse was seen working the stalls\n"
	.string "in the market, and a fence selling\l"
	.string "stolen plate down on the docks... and\l"
	.string "then a break-in at the houses by the\l"
	.string "east bridge, on top of it all!$"

AgustreiHeights_EventScript_CleoGuardhouse_Text_2:
# 491 "data/maps/AgustreiHeights/scripts.pory"
	.string "We take them one at a time, starting\n"
	.string "with the market. You corner him, and I\l"
	.string "will be right behind you with a Squire to\l"
	.string "clap him in irons.$"

AgustreiHeights_EventScript_CleoGuardhouse_Text_3:
# 494 "data/maps/AgustreiHeights/scripts.pory"
	.string "Understood. A sound stratagem.$"

AgustreiHeights_EventScript_CleoGuardhouse_Text_4:
# 503 "data/maps/AgustreiHeights/scripts.pory"
	.string "So, the market first. West of the\n"
	.string "square, among the stalls.$"

AgustreiHeights_EventScript_CleoGuardhouse_Text_5:
# 505 "data/maps/AgustreiHeights/scripts.pory"
	.string "The docks next. Take the stairs down\n"
	.string "past the houses on the south side.$"

AgustreiHeights_EventScript_CleoGuardhouse_Text_6:
# 507 "data/maps/AgustreiHeights/scripts.pory"
	.string "The houses by the east bridge. Mind\n"
	.string "yourself with this one.$"

AgustreiHeights_EventScript_Nima_Text_0:
# 529 "data/maps/AgustreiHeights/scripts.pory"
	.string "Robber$"

AgustreiHeights_EventScript_Nima_Text_1:
# 530 "data/maps/AgustreiHeights/scripts.pory"
	.string "Eh? I'm only browsing, mask. A man can\n"
	.string "browse, can't he?$"

AgustreiHeights_EventScript_Nima_Text_2:
# 533 "data/maps/AgustreiHeights/scripts.pory"
	.string "Then you will not mind emptying your\n"
	.string "sleeves.$"

AgustreiHeights_EventScript_Nima_Text_3:
# 536 "data/maps/AgustreiHeights/scripts.pory"
	.string "...Blast it all!$"

AgustreiHeights_EventScript_Nima_Text_4:
# 541 "data/maps/AgustreiHeights/scripts.pory"
	.string "Quick hands, slow Pokémon. The story of my life.$"

AgustreiHeights_EventScript_Nima_Text_5:
# 575 "data/maps/AgustreiHeights/scripts.pory"
	.string "Well caught! Four purses up one sleeve\n"
	.string "and a lady's brooch up the other.\l"
	.string "Squire, take him to the guardhouse.$"

AgustreiHeights_EventScript_Nima_Text_6:
# 579 "data/maps/AgustreiHeights/scripts.pory"
	.string "At once, Dame Claiomh!$"

AgustreiHeights_EventScript_Nima_Text_7:
# 590 "data/maps/AgustreiHeights/scripts.pory"
	.string "The docks next, Master Alban. The fence\n"
	.string "works the boardwalk by the crates, and\l"
	.string "he is likely assisting the other thieves\l"
	.string "with their own stolen wares as well.$"

AgustreiHeights_EventScript_Dacob_Text_0:
# 608 "data/maps/AgustreiHeights/scripts.pory"
	.string "Silver plates, as fine as any in the\n"
	.string "capital. Half price for a full set. What\l"
	.string "say you two?$"

AgustreiHeights_EventScript_Dacob_Text_1:
# 611 "data/maps/AgustreiHeights/scripts.pory"
	.string "One question. Where did you come by\n"
	.string "these plates?$"

AgustreiHeights_EventScript_Dacob_Text_2:
# 614 "data/maps/AgustreiHeights/scripts.pory"
	.string "You question my wares? Then a brawl is\n"
	.string "what you'll get!$"

AgustreiHeights_EventScript_Dacob_Text_3:
# 619 "data/maps/AgustreiHeights/scripts.pory"
	.string "I only sell it, I never steal it! Doesn't that count for something?$"

AgustreiHeights_EventScript_Dacob_Text_4:
# 652 "data/maps/AgustreiHeights/scripts.pory"
	.string "Lady Merrow's silver plates, unless I am\n"
	.string "much mistaken. She will be delighted\l"
	.string "they have been recovered, but will be\l"
	.string "quite insufferable about it\l"
	.string "nevertheless. Squire, if you please.$"

AgustreiHeights_EventScript_Dacob_Text_5:
# 663 "data/maps/AgustreiHeights/scripts.pory"
	.string "One incident left: a break-in at the\n"
	.string "houses by the east bridge. Mind\l"
	.string "yourself, Master Alban. By the watch's\l"
	.string "reports, this one is stronger than the\l"
	.string "rest.$"

AgustreiHeights_EventScript_Corzo_Text_0:
# 682 "data/maps/AgustreiHeights/scripts.pory"
	.string "Back off, freak. I've been paid for this\n"
	.string "job, and I mean to finish it.$"

AgustreiHeights_EventScript_Corzo_Text_1:
# 685 "data/maps/AgustreiHeights/scripts.pory"
	.string "Paid by whom?$"

AgustreiHeights_EventScript_Corzo_Text_2:
# 688 "data/maps/AgustreiHeights/scripts.pory"
	.string "By someone who pays better than your\n"
	.string "lord! Enough talk!$"

AgustreiHeights_EventScript_Corzo_Text_3:
# 693 "data/maps/AgustreiHeights/scripts.pory"
	.string "All right, all right! A woman in a hood paid me. That's all I know, I swear it!$"

AgustreiHeights_EventScript_Corzo_Text_4:
# 724 "data/maps/AgustreiHeights/scripts.pory"
	.string "A woman in a hood. The other two told\n"
	.string "the watch the very same thing. Squire,\l"
	.string "take him away.$"

AgustreiHeights_EventScript_Corzo_Text_5:
# 765 "data/maps/AgustreiHeights/scripts.pory"
	.string "Master Alban, look there. By the door.$"

AgustreiHeights_EventScript_Corzo_Text_6:
# 768 "data/maps/AgustreiHeights/scripts.pory"
	.string "Two of them, hooded and robed. Just as\n"
	.string "the thieves described.$"

AgustreiHeights_EventScript_Corzo_Text_7:
# 771 "data/maps/AgustreiHeights/scripts.pory"
	.string "...That house was ransacked four days\n"
	.string "ago. What business could they have\l"
	.string "there now?$"

AgustreiHeights_EventScript_Corzo_Text_8:
# 790 "data/maps/AgustreiHeights/scripts.pory"
	.string "They are making for the East End.\n"
	.string "Nobody goes there save those who live\l"
	.string "there... or those up to no good.$"

AgustreiHeights_EventScript_Corzo_Text_9:
# 793 "data/maps/AgustreiHeights/scripts.pory"
	.string "Then we follow them.$"

AgustreiHeights_EventScript_Corzo_Text_10:
# 796 "data/maps/AgustreiHeights/scripts.pory"
	.string "Quietly. There is a hole in the old wall\n"
	.string "past the bridge, and it is the only way\l"
	.string "in. I will meet you there.$"
