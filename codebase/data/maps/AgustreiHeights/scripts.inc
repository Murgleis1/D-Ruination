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
# 96 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 97 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_Arrival_Movement_0
# 98 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 99 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 100 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 101 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Arrival_Text_1
# 102 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 103 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 104 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 105 "data/maps/AgustreiHeights/scripts.pory"
	playmoncry SPECIES_BRAVIARY, CRY_MODE_NORMAL
# 106 "data/maps/AgustreiHeights/scripts.pory"
	waitmoncry
# 107 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_0x8004, LOCALID_AG_BRAVIARY
# 108 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_0x8005, 1
# 109 "data/maps/AgustreiHeights/scripts.pory"
	special DrBraviaryFlyOff
# 110 "data/maps/AgustreiHeights/scripts.pory"
	waitstate
# 111 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_BRAVIARY
# 112 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_DR_HIDE_AGUSTREI_BRAVIARY
# 113 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_DR_CH2_STATE, 1
# 114 "data/maps/AgustreiHeights/scripts.pory"
	releaseall
	end


AgustreiHeights_EventScript_Braviary::
# 119 "data/maps/AgustreiHeights/scripts.pory"
	lock
# 120 "data/maps/AgustreiHeights/scripts.pory"
	faceplayer
# 121 "data/maps/AgustreiHeights/scripts.pory"
	playmoncry SPECIES_BRAVIARY, CRY_MODE_NORMAL
# 122 "data/maps/AgustreiHeights/scripts.pory"
	waitmoncry
# 123 "data/maps/AgustreiHeights/scripts.pory"
	release
	end


AgustreiHeights_EventScript_GateScene::
# 135 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 136 "data/maps/AgustreiHeights/scripts.pory"
	hidefollower
# 137 "data/maps/AgustreiHeights/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 138 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_TEMP_0, 6
	goto_if_eq AgustreiHeights_EventScript_GateScene_2
# 140 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_TEMP_0, 8
	goto_if_eq AgustreiHeights_EventScript_GateScene_3
AgustreiHeights_EventScript_GateScene_1:
# 143 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 144 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_TEMP_0, 0
# 147 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_0
# 148 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_1
# 149 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 150 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 151 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateScene_Movement_2
# 152 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 153 "data/maps/AgustreiHeights/scripts.pory"
	playbgm MUS_ENCOUNTER_SUSPICIOUS, FALSE
# 156 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_11
# 157 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_HOBB
# 158 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_12
# 159 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_GERRIT
# 160 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_HOBB, AgustreiHeights_EventScript_GateScene_Movement_3
# 161 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_GERRIT, AgustreiHeights_EventScript_GateScene_Movement_4
# 162 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 163 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_HOBB, AgustreiHeights_EventScript_GateScene_Movement_5
# 164 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 167 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_2
# 168 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_3
# 169 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_4
# 170 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_5
# 171 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 172 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 176 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_13
# 177 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_CLEO
# 178 "data/maps/AgustreiHeights/scripts.pory"
	special SpawnCameraObject
# 179 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_GateScene_Movement_6
# 180 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, AgustreiHeights_EventScript_GateScene_Movement_7
# 181 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 182 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_HOBB, AgustreiHeights_EventScript_GateScene_Movement_2
# 183 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_GERRIT, AgustreiHeights_EventScript_GateScene_Movement_2
# 184 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 187 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 188 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_0
# 189 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_6
# 190 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 191 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 192 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_7
# 193 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 194 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 195 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 198 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_HOBB, AgustreiHeights_EventScript_GateScene_Movement_8
# 199 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 200 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_2
# 201 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_8
# 202 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 203 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 204 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_HOBB, AgustreiHeights_EventScript_GateScene_Movement_2
# 205 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 208 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 209 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_0
# 210 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_9
# 211 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 212 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 213 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_10
# 214 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 215 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 216 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 218 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, AgustreiHeights_EventScript_GateScene_Movement_9
# 219 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 220 "data/maps/AgustreiHeights/scripts.pory"
	special RemoveCameraObject
# 224 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_DR_STORY_BATTLE
# 225 "data/maps/AgustreiHeights/scripts.pory"
	specialvar VAR_RESULT, CountPartyNonEggMons
# 226 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_RESULT, 3
	goto_if_gt AgustreiHeights_EventScript_GateScene_7
# 242 "data/maps/AgustreiHeights/scripts.pory"
	multi_fixed_2_vs_2 TRAINER_DR_GATE_ROBBER_HOBB, AgustreiHeights_EventScript_GateScene_Text_12, TRAINER_DR_GATE_ROBBER_GERRIT, AgustreiHeights_EventScript_GateScene_Text_13, PARTNER_DR_CLEO_GATE
AgustreiHeights_EventScript_GateScene_6:
# 244 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_DR_STORY_BATTLE
# 245 "data/maps/AgustreiHeights/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 246 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_ne AgustreiHeights_EventScript_GateScene_11
AgustreiHeights_EventScript_GateScene_10:
# 249 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 250 "data/maps/AgustreiHeights/scripts.pory"
	hidefollower
# 253 "data/maps/AgustreiHeights/scripts.pory"
	special SpawnCameraObject
# 254 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, AgustreiHeights_EventScript_GateScene_Movement_10
# 255 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_15
# 256 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_SQUIRE_M
# 257 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_14
# 258 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_SQUIRE_F
# 259 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_M, AgustreiHeights_EventScript_GateScene_Movement_11
# 260 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_F, AgustreiHeights_EventScript_GateScene_Movement_12
# 261 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 264 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 265 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_0
# 266 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_14
# 267 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 268 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 269 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_15
# 270 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_16
# 271 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_M, AgustreiHeights_EventScript_GateScene_Movement_13
# 272 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 273 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_17
# 274 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 275 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 279 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_F, AgustreiHeights_EventScript_GateScene_Movement_14
# 280 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_HOBB, AgustreiHeights_EventScript_GateScene_Movement_15
# 281 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_GERRIT, AgustreiHeights_EventScript_GateScene_Movement_16
# 282 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_M, AgustreiHeights_EventScript_GateScene_Movement_17
# 283 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement LOCALID_AG_SQUIRE_F
# 284 "data/maps/AgustreiHeights/scripts.pory"
	playse SE_DOOR
# 285 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_SQUIRE_F
# 286 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement LOCALID_AG_HOBB
# 287 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_HOBB
# 288 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement LOCALID_AG_GERRIT
# 289 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_GERRIT
# 290 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement LOCALID_AG_SQUIRE_M
# 291 "data/maps/AgustreiHeights/scripts.pory"
	playse SE_DOOR
# 292 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_SQUIRE_M
# 293 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_11
# 294 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_12
# 295 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_14
# 296 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_15
# 297 "data/maps/AgustreiHeights/scripts.pory"
	fadedefaultbgm
# 300 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_GateScene_Movement_9
# 301 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, AgustreiHeights_EventScript_GateScene_Movement_9
# 302 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 303 "data/maps/AgustreiHeights/scripts.pory"
	special RemoveCameraObject
# 306 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_POSITIVE
# 307 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_0
# 308 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_18
# 309 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 310 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 311 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 314 "data/maps/AgustreiHeights/scripts.pory"
	playse SE_BALL_OPEN
# 315 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_16
# 316 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_EARS
# 317 "data/maps/AgustreiHeights/scripts.pory"
	playmoncry SPECIES_DIGGERSBY, CRY_MODE_NORMAL
# 318 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_EARS, AgustreiHeights_EventScript_GateScene_Movement_18
# 319 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 320 "data/maps/AgustreiHeights/scripts.pory"
	waitmoncry
# 323 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_Arrival_Movement_0
# 324 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 325 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_SMILE
# 326 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_0
# 327 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_19
# 328 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 329 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 330 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 331 "data/maps/AgustreiHeights/scripts.pory"
	playse SE_BALL_TRADE
# 332 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_EARS
# 333 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_16
# 334 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_GateScene_Movement_8
# 335 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 338 "data/maps/AgustreiHeights/scripts.pory"
	delay 20
# 339 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_GateScene_Movement_5
# 340 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 343 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 344 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_0
# 345 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_20
# 346 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 347 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 348 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_21
# 351 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_SMILE
# 352 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_22
# 353 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 354 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 355 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_23
# 356 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_POSITIVE
# 357 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_24
# 358 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 359 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 360 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_25
# 361 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 362 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 363 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 366 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_GateScene_Movement_19
# 367 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 368 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_CLEO
# 369 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_13
# 372 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_GUARD_E, 12, 11
# 373 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_GUARD_W, 12, 11
# 374 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_17
# 375 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_GUARD_E
# 376 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_GUARD_E, AgustreiHeights_EventScript_GateScene_Movement_20
# 377 "data/maps/AgustreiHeights/scripts.pory"
	delay 32
# 378 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_GUARD_W
# 379 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_GUARD_W, AgustreiHeights_EventScript_GateScene_Movement_21
# 380 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 381 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_GUARD_E, 8, 9
# 382 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_GUARD_W, 6, 9
# 384 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_DR_AGUSTREI_NORTH_GATE_SHUT
# 385 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_DR_CH2_STATE, 2
# 386 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_18
# 387 "data/maps/AgustreiHeights/scripts.pory"
	releaseall
	end

AgustreiHeights_EventScript_GateScene_2:
# 139 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateScene_Movement_0
	goto AgustreiHeights_EventScript_GateScene_1

AgustreiHeights_EventScript_GateScene_3:
# 141 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateScene_Movement_1
	goto AgustreiHeights_EventScript_GateScene_1

AgustreiHeights_EventScript_GateScene_7:
# 227 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_11
# 228 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 229 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_RESULT, 0
AgustreiHeights_EventScript_GateScene_14:
# 230 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq AgustreiHeights_EventScript_GateScene_15
# 240 "data/maps/AgustreiHeights/scripts.pory"
	multi_2_vs_2 TRAINER_DR_GATE_ROBBER_HOBB, AgustreiHeights_EventScript_GateScene_Text_12, TRAINER_DR_GATE_ROBBER_GERRIT, AgustreiHeights_EventScript_GateScene_Text_13, PARTNER_DR_CLEO_GATE
	goto AgustreiHeights_EventScript_GateScene_6

AgustreiHeights_EventScript_GateScene_11:
# 247 "data/maps/AgustreiHeights/scripts.pory"
	goto AgustreiHeights_EventScript_GateRetry
	goto AgustreiHeights_EventScript_GateScene_10

AgustreiHeights_EventScript_GateScene_15:
# 231 "data/maps/AgustreiHeights/scripts.pory"
	special SavePlayerParty
# 232 "data/maps/AgustreiHeights/scripts.pory"
	fadescreen FADE_TO_BLACK
# 233 "data/maps/AgustreiHeights/scripts.pory"
	special ChooseHalfPartyForBattle
# 234 "data/maps/AgustreiHeights/scripts.pory"
	waitstate
# 235 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq AgustreiHeights_EventScript_GateScene_17
	goto AgustreiHeights_EventScript_GateScene_14

AgustreiHeights_EventScript_GateScene_17:
# 236 "data/maps/AgustreiHeights/scripts.pory"
	special LoadPlayerParty
# 237 "data/maps/AgustreiHeights/scripts.pory"
	fadescreen FADE_FROM_BLACK
	goto AgustreiHeights_EventScript_GateScene_14


AgustreiHeights_EventScript_GateRetry::
# 394 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 395 "data/maps/AgustreiHeights/scripts.pory"
	fadescreen FADE_TO_BLACK
# 396 "data/maps/AgustreiHeights/scripts.pory"
	special HealPlayerParty
# 397 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_HOBB
# 398 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_GERRIT
# 399 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_CLEO
# 400 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_11
# 401 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_12
# 402 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_13
# 403 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateRetry_Movement_0
# 404 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 405 "data/maps/AgustreiHeights/scripts.pory"
	fadedefaultbgm
# 406 "data/maps/AgustreiHeights/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 407 "data/maps/AgustreiHeights/scripts.pory"
	releaseall
	end


AgustreiHeights_EventScript_GateShut::
# 413 "data/maps/AgustreiHeights/scripts.pory"
	goto_if_unset FLAG_DR_AGUSTREI_NORTH_GATE_SHUT, AgustreiHeights_EventScript_GateShut_2
# 416 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 417 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_GUARD_W, AgustreiHeights_EventScript_Arrival_Movement_0
# 418 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 419 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateShut_Text_0
# 420 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateShut_Text_1
# 421 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 422 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 423 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateShut_Movement_0
# 424 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 425 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_GUARD_W, AgustreiHeights_EventScript_GateScene_Movement_2
# 426 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 427 "data/maps/AgustreiHeights/scripts.pory"
	releaseall
	end

AgustreiHeights_EventScript_GateShut_2:
	end


AgustreiHeights_EventScript_GateGuard::
# 432 "data/maps/AgustreiHeights/scripts.pory"
	lock
# 433 "data/maps/AgustreiHeights/scripts.pory"
	faceplayer
# 434 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateShut_Text_0
# 435 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateShut_Text_1
# 436 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 437 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 438 "data/maps/AgustreiHeights/scripts.pory"
	release
	end


AgustreiHeights_EventScript_CleoAtManor::
# 445 "data/maps/AgustreiHeights/scripts.pory"
	lock
# 446 "data/maps/AgustreiHeights/scripts.pory"
	faceplayer
# 447 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 448 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_CleoAtManor_Text_0
# 449 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 450 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 451 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO_MANOR, AgustreiHeights_EventScript_GateScene_Movement_8
# 452 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 453 "data/maps/AgustreiHeights/scripts.pory"
	playse SE_DOOR
# 454 "data/maps/AgustreiHeights/scripts.pory"
	warp MAP_AGUSTREI_THULEMORE_MANOR, 9, 13
# 455 "data/maps/AgustreiHeights/scripts.pory"
	waitstate
# 456 "data/maps/AgustreiHeights/scripts.pory"
	release
	end


AgustreiHeights_EventScript_ManorShut::
# 463 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_DR_CH2_STATE, 3
	goto_if_ge AgustreiHeights_EventScript_ManorShut_2
# 466 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 467 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_DoorManor_Text_0
# 468 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 469 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateShut_Movement_0
# 470 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 471 "data/maps/AgustreiHeights/scripts.pory"
	releaseall
	end

AgustreiHeights_EventScript_ManorShut_2:
	end


AgustreiHeights_EventScript_CleoGuardhouse::
# 483 "data/maps/AgustreiHeights/scripts.pory"
	lock
# 484 "data/maps/AgustreiHeights/scripts.pory"
	faceplayer
# 485 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_DR_CH2_STATE, 3
	goto_if_eq AgustreiHeights_EventScript_CleoGuardhouse_2
# 500 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 501 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_DR_CH2_STATE, 4
	goto_if_eq AgustreiHeights_EventScript_CleoGuardhouse_6
# 503 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_DR_CH2_STATE, 5
	goto_if_eq AgustreiHeights_EventScript_CleoGuardhouse_7
# 506 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_CleoGuardhouse_Text_6
AgustreiHeights_EventScript_CleoGuardhouse_5:
# 508 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 509 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
AgustreiHeights_EventScript_CleoGuardhouse_1:
# 511 "data/maps/AgustreiHeights/scripts.pory"
	release
	end

AgustreiHeights_EventScript_CleoGuardhouse_2:
# 486 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_POSITIVE
# 487 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_CleoGuardhouse_Text_0
# 488 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 489 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_CleoGuardhouse_Text_1
# 490 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_CleoGuardhouse_Text_2
# 491 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 492 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 493 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_CleoGuardhouse_Text_3
# 494 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 495 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 496 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 497 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_DR_CH2_STATE, 4
# 498 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_1A
	goto AgustreiHeights_EventScript_CleoGuardhouse_1

AgustreiHeights_EventScript_CleoGuardhouse_6:
# 502 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_CleoGuardhouse_Text_4
	goto AgustreiHeights_EventScript_CleoGuardhouse_5

AgustreiHeights_EventScript_CleoGuardhouse_7:
# 504 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_CleoGuardhouse_Text_5
	goto AgustreiHeights_EventScript_CleoGuardhouse_5


AgustreiHeights_EventScript_ThiefRetry::
# 517 "data/maps/AgustreiHeights/scripts.pory"
	fadescreen FADE_TO_BLACK
# 518 "data/maps/AgustreiHeights/scripts.pory"
	special HealPlayerParty
# 519 "data/maps/AgustreiHeights/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 520 "data/maps/AgustreiHeights/scripts.pory"
	releaseall
	end


AgustreiHeights_EventScript_Nima::
# 526 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 527 "data/maps/AgustreiHeights/scripts.pory"
	faceplayer
# 528 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Nima_Text_0
# 529 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Nima_Text_1
# 530 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 531 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 532 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Nima_Text_2
# 533 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 534 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Nima_Text_0
# 535 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Nima_Text_3
# 536 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 537 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 538 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_DR_STORY_BATTLE
# 539 "data/maps/AgustreiHeights/scripts.pory"
	cleartrainerflag TRAINER_DR_ROBBER_NIMA
# 540 "data/maps/AgustreiHeights/scripts.pory"
	trainerbattle_no_intro TRAINER_DR_ROBBER_NIMA, AgustreiHeights_EventScript_Nima_Text_4
# 541 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_DR_STORY_BATTLE
# 542 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 543 "data/maps/AgustreiHeights/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 544 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_ne AgustreiHeights_EventScript_Nima_2
AgustreiHeights_EventScript_Nima_1:
# 547 "data/maps/AgustreiHeights/scripts.pory"
	hidefollower
# 549 "data/maps/AgustreiHeights/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 550 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_TEMP_0, 12
	goto_if_eq AgustreiHeights_EventScript_Nima_5
# 552 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_TEMP_0, 14
	goto_if_eq AgustreiHeights_EventScript_Nima_6
# 555 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateScene_Movement_8
AgustreiHeights_EventScript_Nima_4:
# 557 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_NIMA, AgustreiHeights_EventScript_GateScene_Movement_2
# 558 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 559 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_TEMP_0, 0
# 560 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_TEMP_1, 0
# 562 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_CLEO, 22, 24
# 563 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_SQUIRE_M, 22, 23
# 564 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_13
# 565 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_15
# 566 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_CLEO
# 567 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_SQUIRE_M
# 568 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_Nima_Movement_2
# 569 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_M, AgustreiHeights_EventScript_Nima_Movement_2
# 570 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 571 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_Arrival_Movement_0
# 572 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 573 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_POSITIVE
# 574 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Nima_Text_5
# 575 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 576 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 577 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_15
# 578 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Nima_Text_6
# 579 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 580 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 581 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_M, AgustreiHeights_EventScript_Nima_Movement_3
# 582 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_NIMA, AgustreiHeights_EventScript_Nima_Movement_4
# 583 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 584 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_SQUIRE_M
# 585 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_NIMA
# 586 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_15
# 587 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_1A
# 588 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 589 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Nima_Text_7
# 590 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 591 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 592 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_Nima_Movement_5
# 593 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 594 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_CLEO
# 595 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_13
# 596 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_DR_CH2_STATE, 5
# 597 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_1B
# 598 "data/maps/AgustreiHeights/scripts.pory"
	releaseall
	end

AgustreiHeights_EventScript_Nima_2:
# 545 "data/maps/AgustreiHeights/scripts.pory"
	goto AgustreiHeights_EventScript_ThiefRetry
	goto AgustreiHeights_EventScript_Nima_1

AgustreiHeights_EventScript_Nima_5:
# 551 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_Nima_Movement_0
	goto AgustreiHeights_EventScript_Nima_4

AgustreiHeights_EventScript_Nima_6:
# 553 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_Nima_Movement_1
	goto AgustreiHeights_EventScript_Nima_4


AgustreiHeights_EventScript_Dacob::
# 604 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 605 "data/maps/AgustreiHeights/scripts.pory"
	faceplayer
# 606 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Nima_Text_0
# 607 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Dacob_Text_0
# 608 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 609 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 610 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Dacob_Text_1
# 611 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 612 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Nima_Text_0
# 613 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Dacob_Text_2
# 614 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 615 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 616 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_DR_STORY_BATTLE
# 617 "data/maps/AgustreiHeights/scripts.pory"
	cleartrainerflag TRAINER_DR_ROBBER_DACOB
# 618 "data/maps/AgustreiHeights/scripts.pory"
	trainerbattle_no_intro TRAINER_DR_ROBBER_DACOB, AgustreiHeights_EventScript_Dacob_Text_3
# 619 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_DR_STORY_BATTLE
# 620 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 621 "data/maps/AgustreiHeights/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 622 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_ne AgustreiHeights_EventScript_Dacob_2
AgustreiHeights_EventScript_Dacob_1:
# 625 "data/maps/AgustreiHeights/scripts.pory"
	hidefollower
# 626 "data/maps/AgustreiHeights/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 627 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_TEMP_0, 22
	goto_if_eq AgustreiHeights_EventScript_Dacob_5
# 629 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_TEMP_0, 24
	goto_if_eq AgustreiHeights_EventScript_Dacob_6
# 632 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateScene_Movement_8
AgustreiHeights_EventScript_Dacob_4:
# 634 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_DACOB, AgustreiHeights_EventScript_GateScene_Movement_2
# 635 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 636 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_TEMP_0, 0
# 637 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_TEMP_1, 0
# 639 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_SQUIRE_F, 15, 49
# 640 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_CLEO, 14, 49
# 641 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_14
# 642 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_13
# 643 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_SQUIRE_F
# 644 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_CLEO
# 645 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_F, AgustreiHeights_EventScript_Dacob_Movement_0
# 646 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_Dacob_Movement_1
# 647 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 648 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateScene_Movement_13
# 649 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 650 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_SMILE
# 651 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Dacob_Text_4
# 652 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 653 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 654 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_F, AgustreiHeights_EventScript_Dacob_Movement_2
# 655 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_DACOB, AgustreiHeights_EventScript_Dacob_Movement_3
# 656 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 657 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_SQUIRE_F
# 658 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_DACOB
# 659 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_14
# 660 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_1B
# 661 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 662 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Dacob_Text_5
# 663 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 664 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 665 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_Dacob_Movement_4
# 666 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 667 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_CLEO
# 668 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_13
# 669 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_DR_CH2_STATE, 6
# 670 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_1C
# 671 "data/maps/AgustreiHeights/scripts.pory"
	releaseall
	end

AgustreiHeights_EventScript_Dacob_2:
# 623 "data/maps/AgustreiHeights/scripts.pory"
	goto AgustreiHeights_EventScript_ThiefRetry
	goto AgustreiHeights_EventScript_Dacob_1

AgustreiHeights_EventScript_Dacob_5:
# 628 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_Nima_Movement_0
	goto AgustreiHeights_EventScript_Dacob_4

AgustreiHeights_EventScript_Dacob_6:
# 630 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_Nima_Movement_1
	goto AgustreiHeights_EventScript_Dacob_4


AgustreiHeights_EventScript_Corzo::
# 678 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 679 "data/maps/AgustreiHeights/scripts.pory"
	faceplayer
# 680 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Nima_Text_0
# 681 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Corzo_Text_0
# 682 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 683 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 684 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Corzo_Text_1
# 685 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 686 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Nima_Text_0
# 687 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Corzo_Text_2
# 688 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 689 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 690 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_DR_STORY_BATTLE
# 691 "data/maps/AgustreiHeights/scripts.pory"
	cleartrainerflag TRAINER_DR_ROBBER_CORZO
# 692 "data/maps/AgustreiHeights/scripts.pory"
	trainerbattle_no_intro TRAINER_DR_ROBBER_CORZO, AgustreiHeights_EventScript_Corzo_Text_3
# 693 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_DR_STORY_BATTLE
# 694 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 695 "data/maps/AgustreiHeights/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 696 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_ne AgustreiHeights_EventScript_Corzo_2
AgustreiHeights_EventScript_Corzo_1:
# 699 "data/maps/AgustreiHeights/scripts.pory"
	hidefollower
# 700 "data/maps/AgustreiHeights/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 701 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_TEMP_0, 48
	goto_if_eq AgustreiHeights_EventScript_Corzo_5
# 703 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_TEMP_1, 34
	goto_if_eq AgustreiHeights_EventScript_Corzo_6
# 706 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateScene_Movement_13
AgustreiHeights_EventScript_Corzo_4:
# 708 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CORZO, AgustreiHeights_EventScript_Arrival_Movement_0
# 709 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 710 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_TEMP_0, 0
# 711 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_TEMP_1, 0
# 713 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_CLEO, 42, 34
# 714 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_SQUIRE_M, 41, 34
# 715 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_13
# 716 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_15
# 717 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_CLEO
# 718 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_SQUIRE_M
# 719 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_Corzo_Movement_2
# 720 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_M, AgustreiHeights_EventScript_Corzo_Movement_3
# 721 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 722 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEGATIVE
# 723 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Corzo_Text_4
# 724 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 725 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 726 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_M, AgustreiHeights_EventScript_Corzo_Movement_4
# 727 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CORZO, AgustreiHeights_EventScript_Corzo_Movement_5
# 728 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 729 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_SQUIRE_M
# 730 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_CORZO
# 731 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_15
# 732 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_1C
# 738 "data/maps/AgustreiHeights/scripts.pory"
	delay 20
# 739 "data/maps/AgustreiHeights/scripts.pory"
	playse SE_CLICK
# 740 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_Corzo_Movement_6
# 741 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 742 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_Corzo_Movement_7
# 743 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_Corzo_Movement_8
# 744 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 746 "data/maps/AgustreiHeights/scripts.pory"
	special SpawnCameraObject
# 747 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, AgustreiHeights_EventScript_Corzo_Movement_9
# 748 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 749 "data/maps/AgustreiHeights/scripts.pory"
	delay 20
# 752 "data/maps/AgustreiHeights/scripts.pory"
	playse SE_DOOR
# 753 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_ROBED_A, 49, 32
# 754 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_ROBED_B, 49, 32
# 755 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_1D
# 756 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_ROBED_A
# 757 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_ROBED_A, AgustreiHeights_EventScript_Corzo_Movement_10
# 758 "data/maps/AgustreiHeights/scripts.pory"
	delay 16
# 759 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_ROBED_B
# 760 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_ROBED_B, AgustreiHeights_EventScript_Corzo_Movement_11
# 761 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement LOCALID_AG_ROBED_A
# 762 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement LOCALID_AG_ROBED_B
# 763 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 764 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Corzo_Text_5
# 765 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 766 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 767 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Corzo_Text_6
# 768 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 769 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEGATIVE
# 770 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Corzo_Text_7
# 771 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 772 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 774 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_ROBED_A, AgustreiHeights_EventScript_Corzo_Movement_12
# 775 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_ROBED_B, AgustreiHeights_EventScript_Corzo_Movement_13
# 776 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement LOCALID_AG_ROBED_A
# 777 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement LOCALID_AG_ROBED_B
# 778 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_ROBED_A
# 779 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_ROBED_B
# 780 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_1D
# 781 "data/maps/AgustreiHeights/scripts.pory"
	delay 20
# 782 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, AgustreiHeights_EventScript_Corzo_Movement_14
# 783 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 784 "data/maps/AgustreiHeights/scripts.pory"
	special RemoveCameraObject
# 785 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_GateScene_Movement_2
# 786 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateScene_Movement_8
# 787 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 788 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 789 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Corzo_Text_8
# 790 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 791 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 792 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Corzo_Text_9
# 793 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 794 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 795 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Corzo_Text_10
# 796 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 797 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 799 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_Corzo_Movement_15
# 800 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 801 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_CLEO
# 802 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_13
# 803 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_19
# 804 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_DR_CH2_STATE, 7
# 805 "data/maps/AgustreiHeights/scripts.pory"
	releaseall
	end

AgustreiHeights_EventScript_Corzo_2:
# 697 "data/maps/AgustreiHeights/scripts.pory"
	goto AgustreiHeights_EventScript_ThiefRetry
	goto AgustreiHeights_EventScript_Corzo_1

AgustreiHeights_EventScript_Corzo_5:
# 702 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_Corzo_Movement_0
	goto AgustreiHeights_EventScript_Corzo_4

AgustreiHeights_EventScript_Corzo_6:
# 704 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_Corzo_Movement_1
	goto AgustreiHeights_EventScript_Corzo_4


# 97 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Arrival_Movement_0:
# 97 "data/maps/AgustreiHeights/scripts.pory"
	face_right
	step_end

# 139 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_0:
# 139 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
	step_end

# 141 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_1:
# 141 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
	step_end

# 151 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_2:
# 151 "data/maps/AgustreiHeights/scripts.pory"
	face_down
	step_end

# 160 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_3:
# 160 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 160 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 160 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 160 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 160 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 160 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 160 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 160 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 160 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 160 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 160 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
	step_end

# 161 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_4:
# 161 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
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
	walk_fast_left
# 161 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 161 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
	step_end

# 163 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_5:
# 163 "data/maps/AgustreiHeights/scripts.pory"
	emote_exclamation_mark
	step_end

# 179 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_6:
# 179 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 179 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 179 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 179 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 179 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 179 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 179 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 179 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 179 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 179 "data/maps/AgustreiHeights/scripts.pory"
	face_up
	step_end

# 180 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_7:
# 180 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 180 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 180 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
	step_end

# 198 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_8:
# 198 "data/maps/AgustreiHeights/scripts.pory"
	face_up
	step_end

# 218 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_9:
# 218 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 218 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
	step_end

# 254 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_10:
# 254 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 254 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
	step_end

# 259 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_11:
# 259 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 259 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 259 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 259 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 259 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 259 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 259 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 259 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 259 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 259 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 259 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 259 "data/maps/AgustreiHeights/scripts.pory"
	face_up
	step_end

# 260 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_12:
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
	walk_fast_up
# 260 "data/maps/AgustreiHeights/scripts.pory"
	face_left
	step_end

# 271 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_13:
# 271 "data/maps/AgustreiHeights/scripts.pory"
	face_left
	step_end

# 279 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_14:
# 279 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 279 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 279 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 279 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 279 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 279 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
	step_end

# 280 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_15:
# 280 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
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
AgustreiHeights_EventScript_GateScene_Movement_16:
# 281 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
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
AgustreiHeights_EventScript_GateScene_Movement_17:
# 282 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 282 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 282 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 282 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 282 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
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

# 318 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_18:
# 318 "data/maps/AgustreiHeights/scripts.pory"
	jump_in_place_left
# 318 "data/maps/AgustreiHeights/scripts.pory"
	jump_in_place_up
# 318 "data/maps/AgustreiHeights/scripts.pory"
	face_down
# 318 "data/maps/AgustreiHeights/scripts.pory"
	jump_in_place_down
# 318 "data/maps/AgustreiHeights/scripts.pory"
	jump_in_place_left
	step_end

# 366 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_19:
# 366 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 366 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 366 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 366 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 366 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 366 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 366 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 366 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 366 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
	step_end

# 376 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_20:
# 376 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 376 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 376 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 376 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 376 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 376 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 376 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 376 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 376 "data/maps/AgustreiHeights/scripts.pory"
	face_down
	step_end

# 379 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_21:
# 379 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 379 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 379 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 379 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 379 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 379 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 379 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 379 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 379 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 379 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 379 "data/maps/AgustreiHeights/scripts.pory"
	face_down
	step_end

# 403 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateRetry_Movement_0:
# 403 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 403 "data/maps/AgustreiHeights/scripts.pory"
	face_up
	step_end

# 423 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateShut_Movement_0:
# 423 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
	step_end

# 551 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Nima_Movement_0:
# 551 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 551 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 551 "data/maps/AgustreiHeights/scripts.pory"
	face_up
	step_end

# 553 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Nima_Movement_1:
# 553 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 553 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 553 "data/maps/AgustreiHeights/scripts.pory"
	face_up
	step_end

# 568 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Nima_Movement_2:
# 568 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 568 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 568 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 568 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 568 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 568 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 568 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 568 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 568 "data/maps/AgustreiHeights/scripts.pory"
	face_left
	step_end

# 581 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Nima_Movement_3:
# 581 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 581 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 581 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 581 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 581 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 581 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 581 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 581 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 581 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
	step_end

# 582 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Nima_Movement_4:
# 582 "data/maps/AgustreiHeights/scripts.pory"
	face_right
# 582 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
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

# 592 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Nima_Movement_5:
# 592 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 592 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 592 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 592 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 592 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 592 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 592 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 592 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
	step_end

# 645 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Dacob_Movement_0:
# 645 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 645 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 645 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 645 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 645 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 645 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 645 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 645 "data/maps/AgustreiHeights/scripts.pory"
	face_right
	step_end

# 646 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Dacob_Movement_1:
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
	walk_fast_down
# 646 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 646 "data/maps/AgustreiHeights/scripts.pory"
	face_right
	step_end

# 654 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Dacob_Movement_2:
# 654 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 654 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 654 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 654 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 654 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 654 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 654 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 654 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
	step_end

# 655 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Dacob_Movement_3:
# 655 "data/maps/AgustreiHeights/scripts.pory"
	face_left
# 655 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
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

# 665 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Dacob_Movement_4:
# 665 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 665 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 665 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 665 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 665 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 665 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 665 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 665 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 665 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
	step_end

# 702 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_0:
# 702 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 702 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 702 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 702 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 702 "data/maps/AgustreiHeights/scripts.pory"
	face_left
	step_end

# 704 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_1:
# 704 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 704 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 704 "data/maps/AgustreiHeights/scripts.pory"
	face_left
	step_end

# 719 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_2:
# 719 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 719 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 719 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 719 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 719 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 719 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 719 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 719 "data/maps/AgustreiHeights/scripts.pory"
	face_up
	step_end

# 720 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_3:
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
	walk_fast_up
# 720 "data/maps/AgustreiHeights/scripts.pory"
	face_right
	step_end

# 726 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_4:
# 726 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 726 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 726 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 726 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 726 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 726 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 726 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 726 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
	step_end

# 727 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_5:
# 727 "data/maps/AgustreiHeights/scripts.pory"
	face_left
# 727 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 727 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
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
	step_end

# 740 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_6:
# 740 "data/maps/AgustreiHeights/scripts.pory"
	face_up
# 740 "data/maps/AgustreiHeights/scripts.pory"
	emote_exclamation_mark
	step_end

# 742 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_7:
# 742 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 742 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 742 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 742 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 742 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 742 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 742 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 742 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 742 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 742 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 742 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 742 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 742 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 742 "data/maps/AgustreiHeights/scripts.pory"
	face_down
	step_end

# 743 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_8:
# 743 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_down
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
	walk_fast_left
# 743 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 743 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 743 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 743 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 743 "data/maps/AgustreiHeights/scripts.pory"
	face_right
	step_end

# 747 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_9:
# 747 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 747 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 747 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 747 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 747 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 747 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 747 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
	step_end

# 757 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_10:
# 757 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 757 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 757 "data/maps/AgustreiHeights/scripts.pory"
	face_left
# 757 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 757 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 757 "data/maps/AgustreiHeights/scripts.pory"
	face_down
# 757 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 757 "data/maps/AgustreiHeights/scripts.pory"
	face_right
	step_end

# 760 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_11:
# 760 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 760 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 760 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 760 "data/maps/AgustreiHeights/scripts.pory"
	face_left
# 760 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 760 "data/maps/AgustreiHeights/scripts.pory"
	face_right
	step_end

# 774 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_12:
# 774 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 774 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 774 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 774 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 774 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 774 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 774 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 774 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 774 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 774 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 774 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 774 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 774 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 774 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
	step_end

# 775 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_13:
# 775 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 775 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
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

# 782 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_14:
# 782 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 782 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 782 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 782 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 782 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 782 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 782 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
	step_end

# 799 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_15:
# 799 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 799 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 799 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 799 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 799 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 799 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 799 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 799 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 799 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 799 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 799 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 799 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 799 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 799 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 799 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 799 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 799 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 799 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 799 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 799 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 799 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 799 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 799 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 799 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 799 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 799 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 799 "data/maps/AgustreiHeights/scripts.pory"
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
# 100 "data/maps/AgustreiHeights/scripts.pory"
	.string "Nomad$"

AgustreiHeights_EventScript_Arrival_Text_1:
# 101 "data/maps/AgustreiHeights/scripts.pory"
	.string "Agustrei Heights at last. My thanks,\n"
	.string "friend. Fly safe back to Pelluca.$"

AgustreiHeights_EventScript_GateScene_Text_0:
# 147 "data/maps/AgustreiHeights/scripts.pory"
	.string "???$"

AgustreiHeights_EventScript_GateScene_Text_1:
# 148 "data/maps/AgustreiHeights/scripts.pory"
	.string "Stop those men! Thieves!$"

AgustreiHeights_EventScript_GateScene_Text_2:
# 167 "data/maps/AgustreiHeights/scripts.pory"
	.string "Hobb$"

AgustreiHeights_EventScript_GateScene_Text_3:
# 168 "data/maps/AgustreiHeights/scripts.pory"
	.string "Stand aside, mask! We have no quarrel\n"
	.string "with you.$"

AgustreiHeights_EventScript_GateScene_Text_4:
# 169 "data/maps/AgustreiHeights/scripts.pory"
	.string "Gerrit$"

AgustreiHeights_EventScript_GateScene_Text_5:
# 170 "data/maps/AgustreiHeights/scripts.pory"
	.string "He's not moving, Hobb. He's like a durned\n"
	.string "wall.$"

AgustreiHeights_EventScript_GateScene_Text_6:
# 189 "data/maps/AgustreiHeights/scripts.pory"
	.string "There is nowhere left to run! You there,\n"
	.string "by the gate! Are you a trainer?$"

AgustreiHeights_EventScript_GateScene_Text_7:
# 192 "data/maps/AgustreiHeights/scripts.pory"
	.string "I am. Need a hand?$"

AgustreiHeights_EventScript_GateScene_Text_8:
# 201 "data/maps/AgustreiHeights/scripts.pory"
	.string "So it's a fight the lady wants. Two\n"
	.string "against two, and we leave you both in\l"
	.string "the dirt!$"

AgustreiHeights_EventScript_GateScene_Text_9:
# 210 "data/maps/AgustreiHeights/scripts.pory"
	.string "Lend me your strength, stranger. We\n"
	.string "bring these two down together!$"

AgustreiHeights_EventScript_GateScene_Text_10:
# 213 "data/maps/AgustreiHeights/scripts.pory"
	.string "Fine with me.$"

AgustreiHeights_EventScript_GateScene_Text_11:
# 227 "data/maps/AgustreiHeights/scripts.pory"
	.string "Choose three of your Pokémon to fight\n"
	.string "beside her.$"

AgustreiHeights_EventScript_GateScene_Text_12:
# 240 "data/maps/AgustreiHeights/scripts.pory"
	.string "Bested by a filthy rabbit. A rabbit!$"

AgustreiHeights_EventScript_GateScene_Text_13:
# 240 "data/maps/AgustreiHeights/scripts.pory"
	.string "A pox on ye both!$"

AgustreiHeights_EventScript_GateScene_Text_14:
# 266 "data/maps/AgustreiHeights/scripts.pory"
	.string "Squires! Take these two in hand and\n"
	.string "bring them to the guardhouse for\l"
	.string "interrogation.$"

AgustreiHeights_EventScript_GateScene_Text_15:
# 269 "data/maps/AgustreiHeights/scripts.pory"
	.string "Squire$"

AgustreiHeights_EventScript_GateScene_Text_16:
# 270 "data/maps/AgustreiHeights/scripts.pory"
	.string "At once, Dame Claiomh. These are the two\n"
	.string "who set upon Lord Thulemore's\l"
	.string "attendant in the market. He is shaken,\l"
	.string "but unharmed, thanks to you.$"

AgustreiHeights_EventScript_GateScene_Text_17:
# 273 "data/maps/AgustreiHeights/scripts.pory"
	.string "His lordship will hear of this. Come\n"
	.string "along, you two.$"

AgustreiHeights_EventScript_GateScene_Text_18:
# 308 "data/maps/AgustreiHeights/scripts.pory"
	.string "My thanks, traveller. Those two are the\n"
	.string "latest culprits in the widespread\l"
	.string "marauding plaguing this city. Your\l"
	.string "Pokémon fought well beside mine, and\l"
	.string "Ears barely had to lift a foot.$"

AgustreiHeights_EventScript_GateScene_Text_19:
# 327 "data/maps/AgustreiHeights/scripts.pory"
	.string "Sorry, he's very excitable.$"

AgustreiHeights_EventScript_GateScene_Text_20:
# 345 "data/maps/AgustreiHeights/scripts.pory"
	.string "Hold on... that mask... You are the\n"
	.string "Rainhawk who saved all those men at\l"
	.string "Sevii, are you not?$"

AgustreiHeights_EventScript_GateScene_Text_21:
# 348 "data/maps/AgustreiHeights/scripts.pory"
	.string "...Yes. My name is Nomad Alban, and I\n"
	.string "have ventured out here on the business\l"
	.string "of Vizier Cadmus Umbra. I am also here\l"
	.string "to challenge the next Trial at Mt.\l"
	.string "Ceram.$"

AgustreiHeights_EventScript_GateScene_Text_22:
# 352 "data/maps/AgustreiHeights/scripts.pory"
	.string "The Rainhawk of Sevii, here in Agustrei!\n"
	.string "Forgive me, I forget my manners. I am\l"
	.string "Claiomh Zedras, Knight... and currently\l"
	.string "in the service of Lord Novan Thulemore.\l"
	.string "Call me Cleo.$"

AgustreiHeights_EventScript_GateScene_Text_23:
# 355 "data/maps/AgustreiHeights/scripts.pory"
	.string "A pleasure.$"

AgustreiHeights_EventScript_GateScene_Text_24:
# 357 "data/maps/AgustreiHeights/scripts.pory"
	.string "You are well met, Master Alban. Lord\n"
	.string "Thulemore has been the resident\l"
	.string "governor here in Agustrei for a few\l"
	.string "years now, and he will want to greet\l"
	.string "someone of your station himself.\p"
	.string "Come with me to his manor. It stands to\n"
	.string "the east, behind the walled garden.$"

AgustreiHeights_EventScript_GateScene_Text_25:
# 360 "data/maps/AgustreiHeights/scripts.pory"
	.string "Lead on.$"

AgustreiHeights_EventScript_GateShut_Text_0:
# 419 "data/maps/AgustreiHeights/scripts.pory"
	.string "Guard$"

AgustreiHeights_EventScript_GateShut_Text_1:
# 420 "data/maps/AgustreiHeights/scripts.pory"
	.string "By Lord Thulemore's order the north\n"
	.string "gate is shut until these thieves are\l"
	.string "caught. Forgive me, traveller.$"

AgustreiHeights_EventScript_CleoAtManor_Text_0:
# 448 "data/maps/AgustreiHeights/scripts.pory"
	.string "Lord Thulemore is with his attendants\n"
	.string "at the banquet hall. Let's go in, Master\l"
	.string "Alban.$"

AgustreiHeights_EventScript_CleoGuardhouse_Text_0:
# 487 "data/maps/AgustreiHeights/scripts.pory"
	.string "Rainhawk! You came. The watch has three\n"
	.string "fresh reports from this morning alone,\l"
	.string "and every one of them in broad daylight.$"

AgustreiHeights_EventScript_CleoGuardhouse_Text_1:
# 489 "data/maps/AgustreiHeights/scripts.pory"
	.string "A cutpurse was seen working the stalls\n"
	.string "in the market, and a fence selling\l"
	.string "stolen plate down on the docks... and\l"
	.string "then a break-in at the houses by the\l"
	.string "east bridge, on top of it all!$"

AgustreiHeights_EventScript_CleoGuardhouse_Text_2:
# 490 "data/maps/AgustreiHeights/scripts.pory"
	.string "We take them one at a time, starting\n"
	.string "with the market. You corner him, and I\l"
	.string "will be right behind you with a Squire to\l"
	.string "clap him in irons.$"

AgustreiHeights_EventScript_CleoGuardhouse_Text_3:
# 493 "data/maps/AgustreiHeights/scripts.pory"
	.string "Understood. A sound stratagem.$"

AgustreiHeights_EventScript_CleoGuardhouse_Text_4:
# 502 "data/maps/AgustreiHeights/scripts.pory"
	.string "So, the market first. West of the\n"
	.string "square, among the stalls.$"

AgustreiHeights_EventScript_CleoGuardhouse_Text_5:
# 504 "data/maps/AgustreiHeights/scripts.pory"
	.string "The docks next. Take the stairs down\n"
	.string "past the houses on the south side.$"

AgustreiHeights_EventScript_CleoGuardhouse_Text_6:
# 506 "data/maps/AgustreiHeights/scripts.pory"
	.string "The houses by the east bridge. Mind\n"
	.string "yourself with this one.$"

AgustreiHeights_EventScript_Nima_Text_0:
# 528 "data/maps/AgustreiHeights/scripts.pory"
	.string "Robber$"

AgustreiHeights_EventScript_Nima_Text_1:
# 529 "data/maps/AgustreiHeights/scripts.pory"
	.string "Eh? I'm only browsing, mask. A man can\n"
	.string "browse, can't he?$"

AgustreiHeights_EventScript_Nima_Text_2:
# 532 "data/maps/AgustreiHeights/scripts.pory"
	.string "Then you will not mind emptying your\n"
	.string "sleeves.$"

AgustreiHeights_EventScript_Nima_Text_3:
# 535 "data/maps/AgustreiHeights/scripts.pory"
	.string "...Blast it all!$"

AgustreiHeights_EventScript_Nima_Text_4:
# 540 "data/maps/AgustreiHeights/scripts.pory"
	.string "Quick hands, slow Pokémon. The story of my life.$"

AgustreiHeights_EventScript_Nima_Text_5:
# 574 "data/maps/AgustreiHeights/scripts.pory"
	.string "Well caught! Four purses up one sleeve\n"
	.string "and a lady's brooch up the other.\l"
	.string "Squire, take him to the guardhouse.$"

AgustreiHeights_EventScript_Nima_Text_6:
# 578 "data/maps/AgustreiHeights/scripts.pory"
	.string "At once, Dame Claiomh!$"

AgustreiHeights_EventScript_Nima_Text_7:
# 589 "data/maps/AgustreiHeights/scripts.pory"
	.string "The docks next, Master Alban. The fence\n"
	.string "works the boardwalk by the crates, and\l"
	.string "he is likely assisting the other thieves\l"
	.string "with their own stolen wares as well.$"

AgustreiHeights_EventScript_Dacob_Text_0:
# 607 "data/maps/AgustreiHeights/scripts.pory"
	.string "Silver plates, as fine as any in the\n"
	.string "capital. Half price for a full set. What\l"
	.string "say you two?$"

AgustreiHeights_EventScript_Dacob_Text_1:
# 610 "data/maps/AgustreiHeights/scripts.pory"
	.string "One question. Where did you come by\n"
	.string "these plates?$"

AgustreiHeights_EventScript_Dacob_Text_2:
# 613 "data/maps/AgustreiHeights/scripts.pory"
	.string "You question my wares? Then a brawl is\n"
	.string "what you'll get!$"

AgustreiHeights_EventScript_Dacob_Text_3:
# 618 "data/maps/AgustreiHeights/scripts.pory"
	.string "I only sell it, I never steal it! Doesn't that count for something?$"

AgustreiHeights_EventScript_Dacob_Text_4:
# 651 "data/maps/AgustreiHeights/scripts.pory"
	.string "Lady Merrow's silver plates, unless I am\n"
	.string "much mistaken. She will be delighted\l"
	.string "they have been recovered, but will be\l"
	.string "quite insufferable about it\l"
	.string "nevertheless. Squire, if you please.$"

AgustreiHeights_EventScript_Dacob_Text_5:
# 662 "data/maps/AgustreiHeights/scripts.pory"
	.string "One incident left: a break-in at the\n"
	.string "houses by the east bridge. Mind\l"
	.string "yourself, Master Alban. By the watch's\l"
	.string "reports, this one is stronger than the\l"
	.string "rest.$"

AgustreiHeights_EventScript_Corzo_Text_0:
# 681 "data/maps/AgustreiHeights/scripts.pory"
	.string "Back off, freak. I've been paid for this\n"
	.string "job, and I mean to finish it.$"

AgustreiHeights_EventScript_Corzo_Text_1:
# 684 "data/maps/AgustreiHeights/scripts.pory"
	.string "Paid by whom?$"

AgustreiHeights_EventScript_Corzo_Text_2:
# 687 "data/maps/AgustreiHeights/scripts.pory"
	.string "By someone who pays better than your\n"
	.string "lord! Enough talk!$"

AgustreiHeights_EventScript_Corzo_Text_3:
# 692 "data/maps/AgustreiHeights/scripts.pory"
	.string "All right, all right! A woman in a hood paid me. That's all I know, I swear it!$"

AgustreiHeights_EventScript_Corzo_Text_4:
# 723 "data/maps/AgustreiHeights/scripts.pory"
	.string "A woman in a hood. The other two told\n"
	.string "the watch the very same thing. Squire,\l"
	.string "take him away.$"

AgustreiHeights_EventScript_Corzo_Text_5:
# 764 "data/maps/AgustreiHeights/scripts.pory"
	.string "Master Alban, look there. By the door.$"

AgustreiHeights_EventScript_Corzo_Text_6:
# 767 "data/maps/AgustreiHeights/scripts.pory"
	.string "Two of them, hooded and robed. Just as\n"
	.string "the thieves described.$"

AgustreiHeights_EventScript_Corzo_Text_7:
# 770 "data/maps/AgustreiHeights/scripts.pory"
	.string "...That house was ransacked four days\n"
	.string "ago. What business could they have\l"
	.string "there now?$"

AgustreiHeights_EventScript_Corzo_Text_8:
# 789 "data/maps/AgustreiHeights/scripts.pory"
	.string "They are making for the East End.\n"
	.string "Nobody goes there save those who live\l"
	.string "there... or those up to no good.$"

AgustreiHeights_EventScript_Corzo_Text_9:
# 792 "data/maps/AgustreiHeights/scripts.pory"
	.string "Then we follow them.$"

AgustreiHeights_EventScript_Corzo_Text_10:
# 795 "data/maps/AgustreiHeights/scripts.pory"
	.string "Quietly. There is a hole in the old wall\n"
	.string "past the bridge, and it is the only way\l"
	.string "in. I will meet you there.$"
