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
# 20 "data/maps/AgustreiHeights/scripts.pory"
    .set LOCALID_AG_CLEO_BREACH, 17 // Cleo waiting by the hole in the old wall, after the robed women (state 7)

AgustreiHeights_MapScripts::
# 24 "data/maps/AgustreiHeights/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 25 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_VISITED_GASTREE_CITY
# 27 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_11
# 28 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_12
# 29 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_13
# 30 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_14
# 31 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_15
# 32 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_16
# 34 "data/maps/AgustreiHeights/scripts.pory"
	goto_if_unset FLAG_DR_AGUSTREI_NORTH_GATE_SHUT, AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_2
AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 38 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_DR_CH2_STATE, 2
	goto_if_ne AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_5
AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_4:
# 43 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_DR_CH2_STATE, 3
	goto_if_lt AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_8
# 43 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_DR_CH2_STATE, 6
	goto_if_gt AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_8
AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_7:
# 46 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_DR_CH2_STATE, 4
	goto_if_ne AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_13
AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_12:
# 49 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_DR_CH2_STATE, 5
	goto_if_ne AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_16
AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_15:
# 52 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_DR_CH2_STATE, 6
	goto_if_ne AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_19
AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_18:
# 55 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_1D
# 56 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_DR_CH2_STATE, 7
	goto_if_ne AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_21
	return

AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_2:
# 35 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_17
	goto AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_1

AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_5:
# 39 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_18
	goto AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_4

AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_8:
# 44 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_19
	goto AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_7

AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_13:
# 47 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_1A
	goto AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_12

AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_16:
# 50 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_1B
	goto AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_15

AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_19:
# 53 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_1C
	goto AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_18

AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION_21:
# 57 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_1E
	return


AgustreiHeights_EventScript_DoorManor::
# 63 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_DoorManor_Text_0, MSGBOX_SIGN
	end


AgustreiHeights_EventScript_DoorMansion::
# 68 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_DoorMansion_Text_0, MSGBOX_SIGN
	end


AgustreiHeights_EventScript_DoorGuardhouse::
# 73 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_DoorGuardhouse_Text_0, MSGBOX_SIGN
	end


AgustreiHeights_EventScript_DoorTavern::
# 78 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_DoorTavern_Text_0, MSGBOX_SIGN
	end


AgustreiHeights_EventScript_DoorAuctionHouse::
# 83 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_DoorAuctionHouse_Text_0, MSGBOX_SIGN
	end


AgustreiHeights_EventScript_DoorHouse::
# 88 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_DoorHouse_Text_0, MSGBOX_SIGN
	end


AgustreiHeights_EventScript_Breach::
# 93 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Breach_Text_0, MSGBOX_SIGN
	end


AgustreiHeights_EventScript_Arrival::
# 101 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 102 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_Arrival_Movement_0
# 103 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 104 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 105 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 106 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Arrival_Text_1
# 107 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 108 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 109 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 110 "data/maps/AgustreiHeights/scripts.pory"
	playmoncry SPECIES_BRAVIARY, CRY_MODE_NORMAL
# 111 "data/maps/AgustreiHeights/scripts.pory"
	waitmoncry
# 112 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_0x8004, LOCALID_AG_BRAVIARY
# 113 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_0x8005, 1
# 114 "data/maps/AgustreiHeights/scripts.pory"
	special DrBraviaryFlyOff
# 115 "data/maps/AgustreiHeights/scripts.pory"
	waitstate
# 116 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_BRAVIARY
# 117 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_DR_HIDE_AGUSTREI_BRAVIARY
# 118 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_DR_CH2_STATE, 1
# 119 "data/maps/AgustreiHeights/scripts.pory"
	releaseall
	end


AgustreiHeights_EventScript_Braviary::
# 124 "data/maps/AgustreiHeights/scripts.pory"
	lock
# 125 "data/maps/AgustreiHeights/scripts.pory"
	faceplayer
# 126 "data/maps/AgustreiHeights/scripts.pory"
	playmoncry SPECIES_BRAVIARY, CRY_MODE_NORMAL
# 127 "data/maps/AgustreiHeights/scripts.pory"
	waitmoncry
# 128 "data/maps/AgustreiHeights/scripts.pory"
	release
	end


AgustreiHeights_EventScript_GateScene::
# 140 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 141 "data/maps/AgustreiHeights/scripts.pory"
	hidefollower
# 142 "data/maps/AgustreiHeights/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 143 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_TEMP_0, 6
	goto_if_eq AgustreiHeights_EventScript_GateScene_2
# 145 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_TEMP_0, 8
	goto_if_eq AgustreiHeights_EventScript_GateScene_3
AgustreiHeights_EventScript_GateScene_1:
# 148 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 149 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_TEMP_0, 0
# 152 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_0
# 153 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_1
# 154 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 155 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 156 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateScene_Movement_2
# 157 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 158 "data/maps/AgustreiHeights/scripts.pory"
	playbgm MUS_ENCOUNTER_SUSPICIOUS, FALSE
# 161 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_11
# 162 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_HOBB
# 163 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_12
# 164 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_GERRIT
# 165 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_HOBB, AgustreiHeights_EventScript_GateScene_Movement_3
# 166 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_GERRIT, AgustreiHeights_EventScript_GateScene_Movement_4
# 167 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 168 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_HOBB, AgustreiHeights_EventScript_GateScene_Movement_5
# 169 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 172 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_2
# 173 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_3
# 174 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_4
# 175 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_5
# 176 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 177 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 181 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_13
# 182 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_CLEO
# 183 "data/maps/AgustreiHeights/scripts.pory"
	special SpawnCameraObject
# 184 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_GateScene_Movement_6
# 185 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, AgustreiHeights_EventScript_GateScene_Movement_7
# 186 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 187 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_HOBB, AgustreiHeights_EventScript_GateScene_Movement_2
# 188 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_GERRIT, AgustreiHeights_EventScript_GateScene_Movement_2
# 189 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 192 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 193 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_0
# 194 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_6
# 195 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 196 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 197 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_7
# 198 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 199 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 200 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 203 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_HOBB, AgustreiHeights_EventScript_GateScene_Movement_8
# 204 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 205 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_2
# 206 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_8
# 207 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 208 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 209 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_HOBB, AgustreiHeights_EventScript_GateScene_Movement_2
# 210 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 213 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 214 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_0
# 215 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_9
# 216 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 217 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 218 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_10
# 219 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 220 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 221 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 223 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, AgustreiHeights_EventScript_GateScene_Movement_9
# 224 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 225 "data/maps/AgustreiHeights/scripts.pory"
	special RemoveCameraObject
# 229 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_DR_STORY_BATTLE
# 230 "data/maps/AgustreiHeights/scripts.pory"
	specialvar VAR_RESULT, CountPartyNonEggMons
# 231 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_RESULT, 3
	goto_if_gt AgustreiHeights_EventScript_GateScene_7
# 247 "data/maps/AgustreiHeights/scripts.pory"
	multi_fixed_2_vs_2 TRAINER_DR_GATE_ROBBER_HOBB, AgustreiHeights_EventScript_GateScene_Text_12, TRAINER_DR_GATE_ROBBER_GERRIT, AgustreiHeights_EventScript_GateScene_Text_13, PARTNER_DR_CLEO_GATE
AgustreiHeights_EventScript_GateScene_6:
# 249 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_DR_STORY_BATTLE
# 250 "data/maps/AgustreiHeights/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 251 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_ne AgustreiHeights_EventScript_GateScene_11
AgustreiHeights_EventScript_GateScene_10:
# 254 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 255 "data/maps/AgustreiHeights/scripts.pory"
	hidefollower
# 258 "data/maps/AgustreiHeights/scripts.pory"
	special SpawnCameraObject
# 259 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, AgustreiHeights_EventScript_GateScene_Movement_10
# 260 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_15
# 261 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_SQUIRE_M
# 262 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_14
# 263 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_SQUIRE_F
# 264 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_M, AgustreiHeights_EventScript_GateScene_Movement_11
# 265 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_F, AgustreiHeights_EventScript_GateScene_Movement_12
# 266 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 269 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 270 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_0
# 271 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_14
# 272 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 273 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 274 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_15
# 275 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_16
# 276 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_M, AgustreiHeights_EventScript_GateScene_Movement_13
# 277 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 278 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_17
# 279 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 280 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 284 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_F, AgustreiHeights_EventScript_GateScene_Movement_14
# 285 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_HOBB, AgustreiHeights_EventScript_GateScene_Movement_15
# 286 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_GERRIT, AgustreiHeights_EventScript_GateScene_Movement_16
# 287 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_M, AgustreiHeights_EventScript_GateScene_Movement_17
# 288 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement LOCALID_AG_SQUIRE_F
# 289 "data/maps/AgustreiHeights/scripts.pory"
	playse SE_DOOR
# 290 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_SQUIRE_F
# 291 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement LOCALID_AG_HOBB
# 292 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_HOBB
# 293 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement LOCALID_AG_GERRIT
# 294 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_GERRIT
# 295 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement LOCALID_AG_SQUIRE_M
# 296 "data/maps/AgustreiHeights/scripts.pory"
	playse SE_DOOR
# 297 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_SQUIRE_M
# 298 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_11
# 299 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_12
# 300 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_14
# 301 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_15
# 302 "data/maps/AgustreiHeights/scripts.pory"
	fadedefaultbgm
# 305 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_GateScene_Movement_9
# 306 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, AgustreiHeights_EventScript_GateScene_Movement_9
# 307 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 308 "data/maps/AgustreiHeights/scripts.pory"
	special RemoveCameraObject
# 311 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_POSITIVE
# 312 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_0
# 313 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_18
# 314 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 315 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 316 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 319 "data/maps/AgustreiHeights/scripts.pory"
	playse SE_BALL_OPEN
# 320 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_16
# 321 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_EARS
# 322 "data/maps/AgustreiHeights/scripts.pory"
	playmoncry SPECIES_DIGGERSBY, CRY_MODE_NORMAL
# 323 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_EARS, AgustreiHeights_EventScript_GateScene_Movement_18
# 324 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 325 "data/maps/AgustreiHeights/scripts.pory"
	waitmoncry
# 328 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_Arrival_Movement_0
# 329 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 330 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_SMILE
# 331 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_0
# 332 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_19
# 333 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 334 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 335 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 336 "data/maps/AgustreiHeights/scripts.pory"
	playse SE_BALL_TRADE
# 337 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_EARS
# 338 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_16
# 339 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_GateScene_Movement_8
# 340 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 343 "data/maps/AgustreiHeights/scripts.pory"
	delay 20
# 344 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_GateScene_Movement_5
# 345 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 348 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 349 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_0
# 350 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_20
# 351 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 352 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 353 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_21
# 356 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_SMILE
# 357 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_22
# 358 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 359 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 360 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_23
# 361 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_POSITIVE
# 362 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_24
# 363 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 364 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 365 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_25
# 366 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 367 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 368 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 371 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_GateScene_Movement_19
# 372 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 373 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_CLEO
# 374 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_13
# 377 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_GUARD_E, 12, 11
# 378 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_GUARD_W, 12, 11
# 379 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_17
# 380 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_GUARD_E
# 381 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_GUARD_E, AgustreiHeights_EventScript_GateScene_Movement_20
# 382 "data/maps/AgustreiHeights/scripts.pory"
	delay 32
# 383 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_GUARD_W
# 384 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_GUARD_W, AgustreiHeights_EventScript_GateScene_Movement_21
# 385 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 386 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_GUARD_E, 8, 9
# 387 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_GUARD_W, 6, 9
# 389 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_DR_AGUSTREI_NORTH_GATE_SHUT
# 390 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_DR_CH2_STATE, 2
# 391 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_18
# 392 "data/maps/AgustreiHeights/scripts.pory"
	releaseall
	end

AgustreiHeights_EventScript_GateScene_2:
# 144 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateScene_Movement_0
	goto AgustreiHeights_EventScript_GateScene_1

AgustreiHeights_EventScript_GateScene_3:
# 146 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateScene_Movement_1
	goto AgustreiHeights_EventScript_GateScene_1

AgustreiHeights_EventScript_GateScene_7:
# 232 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_11
# 233 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 234 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_RESULT, 0
AgustreiHeights_EventScript_GateScene_14:
# 235 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq AgustreiHeights_EventScript_GateScene_15
# 245 "data/maps/AgustreiHeights/scripts.pory"
	multi_2_vs_2 TRAINER_DR_GATE_ROBBER_HOBB, AgustreiHeights_EventScript_GateScene_Text_12, TRAINER_DR_GATE_ROBBER_GERRIT, AgustreiHeights_EventScript_GateScene_Text_13, PARTNER_DR_CLEO_GATE
	goto AgustreiHeights_EventScript_GateScene_6

AgustreiHeights_EventScript_GateScene_11:
# 252 "data/maps/AgustreiHeights/scripts.pory"
	goto AgustreiHeights_EventScript_GateRetry
	goto AgustreiHeights_EventScript_GateScene_10

AgustreiHeights_EventScript_GateScene_15:
# 236 "data/maps/AgustreiHeights/scripts.pory"
	special SavePlayerParty
# 237 "data/maps/AgustreiHeights/scripts.pory"
	fadescreen FADE_TO_BLACK
# 238 "data/maps/AgustreiHeights/scripts.pory"
	special ChooseHalfPartyForBattle
# 239 "data/maps/AgustreiHeights/scripts.pory"
	waitstate
# 240 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq AgustreiHeights_EventScript_GateScene_17
	goto AgustreiHeights_EventScript_GateScene_14

AgustreiHeights_EventScript_GateScene_17:
# 241 "data/maps/AgustreiHeights/scripts.pory"
	special LoadPlayerParty
# 242 "data/maps/AgustreiHeights/scripts.pory"
	fadescreen FADE_FROM_BLACK
	goto AgustreiHeights_EventScript_GateScene_14


AgustreiHeights_EventScript_GateRetry::
# 399 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 400 "data/maps/AgustreiHeights/scripts.pory"
	fadescreen FADE_TO_BLACK
# 401 "data/maps/AgustreiHeights/scripts.pory"
	special HealPlayerParty
# 402 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_HOBB
# 403 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_GERRIT
# 404 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_CLEO
# 405 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_11
# 406 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_12
# 407 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_13
# 408 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateRetry_Movement_0
# 409 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 410 "data/maps/AgustreiHeights/scripts.pory"
	fadedefaultbgm
# 411 "data/maps/AgustreiHeights/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 412 "data/maps/AgustreiHeights/scripts.pory"
	releaseall
	end


AgustreiHeights_EventScript_GateShut::
# 418 "data/maps/AgustreiHeights/scripts.pory"
	goto_if_unset FLAG_DR_AGUSTREI_NORTH_GATE_SHUT, AgustreiHeights_EventScript_GateShut_2
# 421 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 422 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_GUARD_W, AgustreiHeights_EventScript_Arrival_Movement_0
# 423 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 424 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateShut_Text_0
# 425 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateShut_Text_1
# 426 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 427 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 428 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateShut_Movement_0
# 429 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 430 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_GUARD_W, AgustreiHeights_EventScript_GateScene_Movement_2
# 431 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 432 "data/maps/AgustreiHeights/scripts.pory"
	releaseall
	end

AgustreiHeights_EventScript_GateShut_2:
	end


AgustreiHeights_EventScript_GateGuard::
# 437 "data/maps/AgustreiHeights/scripts.pory"
	lock
# 438 "data/maps/AgustreiHeights/scripts.pory"
	faceplayer
# 439 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateShut_Text_0
# 440 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateShut_Text_1
# 441 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 442 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 443 "data/maps/AgustreiHeights/scripts.pory"
	release
	end


AgustreiHeights_EventScript_CleoAtManor::
# 450 "data/maps/AgustreiHeights/scripts.pory"
	lock
# 451 "data/maps/AgustreiHeights/scripts.pory"
	faceplayer
# 452 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 453 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_CleoAtManor_Text_0
# 454 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 455 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 456 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO_MANOR, AgustreiHeights_EventScript_GateScene_Movement_8
# 457 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 458 "data/maps/AgustreiHeights/scripts.pory"
	playse SE_DOOR
# 459 "data/maps/AgustreiHeights/scripts.pory"
	warp MAP_AGUSTREI_THULEMORE_MANOR, 9, 13
# 460 "data/maps/AgustreiHeights/scripts.pory"
	waitstate
# 461 "data/maps/AgustreiHeights/scripts.pory"
	release
	end


AgustreiHeights_EventScript_ManorShut::
# 468 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_DR_CH2_STATE, 3
	goto_if_ge AgustreiHeights_EventScript_ManorShut_2
# 471 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 472 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_DoorManor_Text_0
# 473 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 474 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateShut_Movement_0
# 475 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 476 "data/maps/AgustreiHeights/scripts.pory"
	releaseall
	end

AgustreiHeights_EventScript_ManorShut_2:
	end


AgustreiHeights_EventScript_CleoGuardhouse::
# 488 "data/maps/AgustreiHeights/scripts.pory"
	lock
# 489 "data/maps/AgustreiHeights/scripts.pory"
	faceplayer
# 490 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_DR_CH2_STATE, 3
	goto_if_eq AgustreiHeights_EventScript_CleoGuardhouse_2
# 505 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 506 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_DR_CH2_STATE, 4
	goto_if_eq AgustreiHeights_EventScript_CleoGuardhouse_6
# 508 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_DR_CH2_STATE, 5
	goto_if_eq AgustreiHeights_EventScript_CleoGuardhouse_7
# 511 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_CleoGuardhouse_Text_6
AgustreiHeights_EventScript_CleoGuardhouse_5:
# 513 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 514 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
AgustreiHeights_EventScript_CleoGuardhouse_1:
# 516 "data/maps/AgustreiHeights/scripts.pory"
	release
	end

AgustreiHeights_EventScript_CleoGuardhouse_2:
# 491 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_POSITIVE
# 492 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_CleoGuardhouse_Text_0
# 493 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 494 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_CleoGuardhouse_Text_1
# 495 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_CleoGuardhouse_Text_2
# 496 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 497 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 498 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_CleoGuardhouse_Text_3
# 499 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 500 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 501 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 502 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_DR_CH2_STATE, 4
# 503 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_1A
	goto AgustreiHeights_EventScript_CleoGuardhouse_1

AgustreiHeights_EventScript_CleoGuardhouse_6:
# 507 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_CleoGuardhouse_Text_4
	goto AgustreiHeights_EventScript_CleoGuardhouse_5

AgustreiHeights_EventScript_CleoGuardhouse_7:
# 509 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_CleoGuardhouse_Text_5
	goto AgustreiHeights_EventScript_CleoGuardhouse_5


AgustreiHeights_EventScript_ThiefRetry::
# 522 "data/maps/AgustreiHeights/scripts.pory"
	fadescreen FADE_TO_BLACK
# 523 "data/maps/AgustreiHeights/scripts.pory"
	special HealPlayerParty
# 524 "data/maps/AgustreiHeights/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 525 "data/maps/AgustreiHeights/scripts.pory"
	releaseall
	end


AgustreiHeights_EventScript_Nima::
# 531 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 532 "data/maps/AgustreiHeights/scripts.pory"
	faceplayer
# 533 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Nima_Text_0
# 534 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Nima_Text_1
# 535 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 536 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 537 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Nima_Text_2
# 538 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 539 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Nima_Text_0
# 540 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Nima_Text_3
# 541 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 542 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 543 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_DR_STORY_BATTLE
# 544 "data/maps/AgustreiHeights/scripts.pory"
	cleartrainerflag TRAINER_DR_ROBBER_NIMA
# 545 "data/maps/AgustreiHeights/scripts.pory"
	trainerbattle_no_intro TRAINER_DR_ROBBER_NIMA, AgustreiHeights_EventScript_Nima_Text_4
# 546 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_DR_STORY_BATTLE
# 547 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 548 "data/maps/AgustreiHeights/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 549 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_ne AgustreiHeights_EventScript_Nima_2
AgustreiHeights_EventScript_Nima_1:
# 552 "data/maps/AgustreiHeights/scripts.pory"
	hidefollower
# 554 "data/maps/AgustreiHeights/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 555 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_TEMP_0, 12
	goto_if_eq AgustreiHeights_EventScript_Nima_5
# 557 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_TEMP_0, 14
	goto_if_eq AgustreiHeights_EventScript_Nima_6
# 560 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateScene_Movement_8
AgustreiHeights_EventScript_Nima_4:
# 562 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_NIMA, AgustreiHeights_EventScript_GateScene_Movement_2
# 563 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 564 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_TEMP_0, 0
# 565 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_TEMP_1, 0
# 567 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_CLEO, 22, 24
# 568 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_SQUIRE_M, 22, 23
# 569 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_13
# 570 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_15
# 571 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_CLEO
# 572 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_SQUIRE_M
# 573 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_Nima_Movement_2
# 574 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_M, AgustreiHeights_EventScript_Nima_Movement_2
# 575 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 576 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_Arrival_Movement_0
# 577 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 578 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_POSITIVE
# 579 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Nima_Text_5
# 580 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 581 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 582 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_15
# 583 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Nima_Text_6
# 584 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 585 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 586 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_M, AgustreiHeights_EventScript_Nima_Movement_3
# 587 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_NIMA, AgustreiHeights_EventScript_Nima_Movement_4
# 588 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 589 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_SQUIRE_M
# 590 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_NIMA
# 591 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_15
# 592 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_1A
# 593 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 594 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Nima_Text_7
# 595 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 596 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 597 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_Nima_Movement_5
# 598 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 599 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_CLEO
# 600 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_13
# 601 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_DR_CH2_STATE, 5
# 602 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_1B
# 603 "data/maps/AgustreiHeights/scripts.pory"
	releaseall
	end

AgustreiHeights_EventScript_Nima_2:
# 550 "data/maps/AgustreiHeights/scripts.pory"
	goto AgustreiHeights_EventScript_ThiefRetry
	goto AgustreiHeights_EventScript_Nima_1

AgustreiHeights_EventScript_Nima_5:
# 556 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_Nima_Movement_0
	goto AgustreiHeights_EventScript_Nima_4

AgustreiHeights_EventScript_Nima_6:
# 558 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_Nima_Movement_1
	goto AgustreiHeights_EventScript_Nima_4


AgustreiHeights_EventScript_Dacob::
# 609 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 610 "data/maps/AgustreiHeights/scripts.pory"
	faceplayer
# 611 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Nima_Text_0
# 612 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Dacob_Text_0
# 613 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 614 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 615 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Dacob_Text_1
# 616 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 617 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Nima_Text_0
# 618 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Dacob_Text_2
# 619 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 620 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 621 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_DR_STORY_BATTLE
# 622 "data/maps/AgustreiHeights/scripts.pory"
	cleartrainerflag TRAINER_DR_ROBBER_DACOB
# 623 "data/maps/AgustreiHeights/scripts.pory"
	trainerbattle_no_intro TRAINER_DR_ROBBER_DACOB, AgustreiHeights_EventScript_Dacob_Text_3
# 624 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_DR_STORY_BATTLE
# 625 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 626 "data/maps/AgustreiHeights/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 627 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_ne AgustreiHeights_EventScript_Dacob_2
AgustreiHeights_EventScript_Dacob_1:
# 630 "data/maps/AgustreiHeights/scripts.pory"
	hidefollower
# 631 "data/maps/AgustreiHeights/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 632 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_TEMP_0, 22
	goto_if_eq AgustreiHeights_EventScript_Dacob_5
# 634 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_TEMP_0, 24
	goto_if_eq AgustreiHeights_EventScript_Dacob_6
# 637 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateScene_Movement_8
AgustreiHeights_EventScript_Dacob_4:
# 639 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_DACOB, AgustreiHeights_EventScript_GateScene_Movement_2
# 640 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 641 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_TEMP_0, 0
# 642 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_TEMP_1, 0
# 644 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_SQUIRE_F, 15, 49
# 645 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_CLEO, 14, 49
# 646 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_14
# 647 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_13
# 648 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_SQUIRE_F
# 649 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_CLEO
# 650 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_F, AgustreiHeights_EventScript_Dacob_Movement_0
# 651 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_Dacob_Movement_1
# 652 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 653 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateScene_Movement_13
# 654 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 655 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_SMILE
# 656 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Dacob_Text_4
# 657 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 658 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 659 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_F, AgustreiHeights_EventScript_Dacob_Movement_2
# 660 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_DACOB, AgustreiHeights_EventScript_Dacob_Movement_3
# 661 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 662 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_SQUIRE_F
# 663 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_DACOB
# 664 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_14
# 665 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_1B
# 666 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 667 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Dacob_Text_5
# 668 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 669 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 670 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_Dacob_Movement_4
# 671 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 672 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_CLEO
# 673 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_13
# 674 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_DR_CH2_STATE, 6
# 675 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_1C
# 676 "data/maps/AgustreiHeights/scripts.pory"
	releaseall
	end

AgustreiHeights_EventScript_Dacob_2:
# 628 "data/maps/AgustreiHeights/scripts.pory"
	goto AgustreiHeights_EventScript_ThiefRetry
	goto AgustreiHeights_EventScript_Dacob_1

AgustreiHeights_EventScript_Dacob_5:
# 633 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_Nima_Movement_0
	goto AgustreiHeights_EventScript_Dacob_4

AgustreiHeights_EventScript_Dacob_6:
# 635 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_Nima_Movement_1
	goto AgustreiHeights_EventScript_Dacob_4


AgustreiHeights_EventScript_Corzo::
# 683 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 684 "data/maps/AgustreiHeights/scripts.pory"
	faceplayer
# 685 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Nima_Text_0
# 686 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Corzo_Text_0
# 687 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 688 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 689 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Corzo_Text_1
# 690 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 691 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Nima_Text_0
# 692 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Corzo_Text_2
# 693 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 694 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 695 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_DR_STORY_BATTLE
# 696 "data/maps/AgustreiHeights/scripts.pory"
	cleartrainerflag TRAINER_DR_ROBBER_CORZO
# 697 "data/maps/AgustreiHeights/scripts.pory"
	trainerbattle_no_intro TRAINER_DR_ROBBER_CORZO, AgustreiHeights_EventScript_Corzo_Text_3
# 698 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_DR_STORY_BATTLE
# 699 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 700 "data/maps/AgustreiHeights/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 701 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_ne AgustreiHeights_EventScript_Corzo_2
AgustreiHeights_EventScript_Corzo_1:
# 704 "data/maps/AgustreiHeights/scripts.pory"
	hidefollower
# 705 "data/maps/AgustreiHeights/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 706 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_TEMP_0, 48
	goto_if_eq AgustreiHeights_EventScript_Corzo_5
# 708 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_TEMP_1, 34
	goto_if_eq AgustreiHeights_EventScript_Corzo_6
# 711 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateScene_Movement_13
AgustreiHeights_EventScript_Corzo_4:
# 713 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CORZO, AgustreiHeights_EventScript_Arrival_Movement_0
# 714 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 715 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_TEMP_0, 0
# 716 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_TEMP_1, 0
# 718 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_CLEO, 42, 34
# 719 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_SQUIRE_M, 41, 34
# 720 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_13
# 721 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_15
# 722 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_CLEO
# 723 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_SQUIRE_M
# 724 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_Corzo_Movement_2
# 725 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_M, AgustreiHeights_EventScript_Corzo_Movement_3
# 726 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 727 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEGATIVE
# 728 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Corzo_Text_4
# 729 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 730 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 731 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_M, AgustreiHeights_EventScript_Corzo_Movement_4
# 732 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CORZO, AgustreiHeights_EventScript_Corzo_Movement_5
# 733 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 734 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_SQUIRE_M
# 735 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_CORZO
# 736 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_15
# 737 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_1C
# 743 "data/maps/AgustreiHeights/scripts.pory"
	delay 20
# 744 "data/maps/AgustreiHeights/scripts.pory"
	playse SE_CLICK
# 745 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_Corzo_Movement_6
# 746 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 747 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_Corzo_Movement_7
# 748 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_Corzo_Movement_8
# 749 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 751 "data/maps/AgustreiHeights/scripts.pory"
	special SpawnCameraObject
# 752 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, AgustreiHeights_EventScript_Corzo_Movement_9
# 753 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 754 "data/maps/AgustreiHeights/scripts.pory"
	delay 20
# 757 "data/maps/AgustreiHeights/scripts.pory"
	playse SE_DOOR
# 758 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_ROBED_A, 49, 32
# 759 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_ROBED_B, 49, 32
# 760 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_1D
# 761 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_ROBED_A
# 762 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_ROBED_A, AgustreiHeights_EventScript_Corzo_Movement_10
# 763 "data/maps/AgustreiHeights/scripts.pory"
	delay 16
# 764 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_ROBED_B
# 765 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_ROBED_B, AgustreiHeights_EventScript_Corzo_Movement_11
# 766 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement LOCALID_AG_ROBED_A
# 767 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement LOCALID_AG_ROBED_B
# 768 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 769 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Corzo_Text_5
# 770 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 771 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 772 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Corzo_Text_6
# 773 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 774 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEGATIVE
# 775 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Corzo_Text_7
# 776 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 777 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 779 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_ROBED_A, AgustreiHeights_EventScript_Corzo_Movement_12
# 780 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_ROBED_B, AgustreiHeights_EventScript_Corzo_Movement_13
# 781 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement LOCALID_AG_ROBED_A
# 782 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement LOCALID_AG_ROBED_B
# 783 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_ROBED_A
# 784 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_ROBED_B
# 785 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_1D
# 786 "data/maps/AgustreiHeights/scripts.pory"
	delay 20
# 787 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, AgustreiHeights_EventScript_Corzo_Movement_14
# 788 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 789 "data/maps/AgustreiHeights/scripts.pory"
	special RemoveCameraObject
# 790 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_GateScene_Movement_2
# 791 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateScene_Movement_8
# 792 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 793 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 794 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Corzo_Text_8
# 795 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 796 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 797 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Corzo_Text_9
# 798 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 799 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 800 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Corzo_Text_10
# 801 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 802 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 804 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_Corzo_Movement_15
# 805 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 806 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_CLEO
# 807 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_13
# 808 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_19
# 809 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_DR_CH2_STATE, 7
# 810 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_1E
# 811 "data/maps/AgustreiHeights/scripts.pory"
	releaseall
	end

AgustreiHeights_EventScript_Corzo_2:
# 702 "data/maps/AgustreiHeights/scripts.pory"
	goto AgustreiHeights_EventScript_ThiefRetry
	goto AgustreiHeights_EventScript_Corzo_1

AgustreiHeights_EventScript_Corzo_5:
# 707 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_Corzo_Movement_0
	goto AgustreiHeights_EventScript_Corzo_4

AgustreiHeights_EventScript_Corzo_6:
# 709 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_Corzo_Movement_1
	goto AgustreiHeights_EventScript_Corzo_4


AgustreiHeights_EventScript_CleoBreach::
# 818 "data/maps/AgustreiHeights/scripts.pory"
	lock
# 819 "data/maps/AgustreiHeights/scripts.pory"
	faceplayer
# 820 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 821 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_CleoBreach_Text_0
# 822 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 823 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 824 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO_BREACH, AgustreiHeights_EventScript_GateScene_Movement_8
# 825 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 826 "data/maps/AgustreiHeights/scripts.pory"
	release
	end


# 102 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Arrival_Movement_0:
# 102 "data/maps/AgustreiHeights/scripts.pory"
	face_right
	step_end

# 144 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_0:
# 144 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
	step_end

# 146 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_1:
# 146 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
	step_end

# 156 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_2:
# 156 "data/maps/AgustreiHeights/scripts.pory"
	face_down
	step_end

# 165 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_3:
# 165 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 165 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 165 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 165 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 165 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 165 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 165 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 165 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 165 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 165 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 165 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
	step_end

# 166 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_4:
# 166 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 166 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 166 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 166 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 166 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 166 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 166 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 166 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 166 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 166 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 166 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 166 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 166 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
	step_end

# 168 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_5:
# 168 "data/maps/AgustreiHeights/scripts.pory"
	emote_exclamation_mark
	step_end

# 184 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_6:
# 184 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 184 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 184 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 184 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 184 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 184 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 184 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 184 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 184 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 184 "data/maps/AgustreiHeights/scripts.pory"
	face_up
	step_end

# 185 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_7:
# 185 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 185 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 185 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
	step_end

# 203 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_8:
# 203 "data/maps/AgustreiHeights/scripts.pory"
	face_up
	step_end

# 223 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_9:
# 223 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 223 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
	step_end

# 259 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_10:
# 259 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 259 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
	step_end

# 264 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_11:
# 264 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 264 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 264 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 264 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 264 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 264 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 264 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 264 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 264 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 264 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 264 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 264 "data/maps/AgustreiHeights/scripts.pory"
	face_up
	step_end

# 265 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_12:
# 265 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 265 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 265 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 265 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 265 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 265 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 265 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 265 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 265 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 265 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 265 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 265 "data/maps/AgustreiHeights/scripts.pory"
	face_left
	step_end

# 276 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_13:
# 276 "data/maps/AgustreiHeights/scripts.pory"
	face_left
	step_end

# 284 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_14:
# 284 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 284 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 284 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 284 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 284 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 284 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
	step_end

# 285 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_15:
# 285 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 285 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 285 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 285 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 285 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 285 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 285 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
	step_end

# 286 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_16:
# 286 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 286 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 286 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 286 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 286 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 286 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 286 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 286 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
	step_end

# 287 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_17:
# 287 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 287 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 287 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 287 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 287 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 287 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 287 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 287 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 287 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 287 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
	step_end

# 323 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_18:
# 323 "data/maps/AgustreiHeights/scripts.pory"
	jump_in_place_left
# 323 "data/maps/AgustreiHeights/scripts.pory"
	jump_in_place_up
# 323 "data/maps/AgustreiHeights/scripts.pory"
	face_down
# 323 "data/maps/AgustreiHeights/scripts.pory"
	jump_in_place_down
# 323 "data/maps/AgustreiHeights/scripts.pory"
	jump_in_place_left
	step_end

# 371 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_19:
# 371 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 371 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 371 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 371 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 371 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 371 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 371 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 371 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 371 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
	step_end

# 381 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_20:
# 381 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 381 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 381 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 381 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 381 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 381 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 381 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 381 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 381 "data/maps/AgustreiHeights/scripts.pory"
	face_down
	step_end

# 384 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_21:
# 384 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 384 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 384 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 384 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 384 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 384 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 384 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 384 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 384 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 384 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 384 "data/maps/AgustreiHeights/scripts.pory"
	face_down
	step_end

# 408 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateRetry_Movement_0:
# 408 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 408 "data/maps/AgustreiHeights/scripts.pory"
	face_up
	step_end

# 428 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateShut_Movement_0:
# 428 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
	step_end

# 556 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Nima_Movement_0:
# 556 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 556 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 556 "data/maps/AgustreiHeights/scripts.pory"
	face_up
	step_end

# 558 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Nima_Movement_1:
# 558 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 558 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 558 "data/maps/AgustreiHeights/scripts.pory"
	face_up
	step_end

# 573 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Nima_Movement_2:
# 573 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 573 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 573 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 573 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 573 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 573 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 573 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 573 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 573 "data/maps/AgustreiHeights/scripts.pory"
	face_left
	step_end

# 586 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Nima_Movement_3:
# 586 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 586 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 586 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 586 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 586 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 586 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 586 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 586 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 586 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
	step_end

# 587 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Nima_Movement_4:
# 587 "data/maps/AgustreiHeights/scripts.pory"
	face_right
# 587 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 587 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 587 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 587 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 587 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 587 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 587 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 587 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 587 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 587 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
	step_end

# 597 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Nima_Movement_5:
# 597 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 597 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 597 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 597 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 597 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 597 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 597 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 597 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
	step_end

# 650 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Dacob_Movement_0:
# 650 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 650 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 650 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 650 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 650 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 650 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 650 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 650 "data/maps/AgustreiHeights/scripts.pory"
	face_right
	step_end

# 651 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Dacob_Movement_1:
# 651 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 651 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 651 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 651 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 651 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 651 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 651 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 651 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_down
# 651 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 651 "data/maps/AgustreiHeights/scripts.pory"
	face_right
	step_end

# 659 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Dacob_Movement_2:
# 659 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 659 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 659 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 659 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 659 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 659 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 659 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 659 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
	step_end

# 660 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Dacob_Movement_3:
# 660 "data/maps/AgustreiHeights/scripts.pory"
	face_left
# 660 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 660 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 660 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 660 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 660 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 660 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 660 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 660 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 660 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
	step_end

# 670 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Dacob_Movement_4:
# 670 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 670 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 670 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 670 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 670 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 670 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 670 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 670 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 670 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
	step_end

# 707 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_0:
# 707 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 707 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 707 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 707 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 707 "data/maps/AgustreiHeights/scripts.pory"
	face_left
	step_end

# 709 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_1:
# 709 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 709 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 709 "data/maps/AgustreiHeights/scripts.pory"
	face_left
	step_end

# 724 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_2:
# 724 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 724 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 724 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 724 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 724 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 724 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 724 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 724 "data/maps/AgustreiHeights/scripts.pory"
	face_up
	step_end

# 725 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_3:
# 725 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 725 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 725 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 725 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 725 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 725 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 725 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 725 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 725 "data/maps/AgustreiHeights/scripts.pory"
	face_right
	step_end

# 731 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_4:
# 731 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 731 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 731 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 731 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 731 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 731 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 731 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 731 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
	step_end

# 732 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_5:
# 732 "data/maps/AgustreiHeights/scripts.pory"
	face_left
# 732 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 732 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 732 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 732 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 732 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 732 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 732 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 732 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 732 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
	step_end

# 745 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_6:
# 745 "data/maps/AgustreiHeights/scripts.pory"
	face_up
# 745 "data/maps/AgustreiHeights/scripts.pory"
	emote_exclamation_mark
	step_end

# 747 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_7:
# 747 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 747 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 747 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 747 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 747 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 747 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 747 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 747 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 747 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 747 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 747 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 747 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 747 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 747 "data/maps/AgustreiHeights/scripts.pory"
	face_down
	step_end

# 748 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_8:
# 748 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_down
# 748 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 748 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 748 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 748 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 748 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 748 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 748 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 748 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 748 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 748 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 748 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 748 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 748 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 748 "data/maps/AgustreiHeights/scripts.pory"
	face_right
	step_end

# 752 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_9:
# 752 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 752 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 752 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 752 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 752 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 752 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 752 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
	step_end

# 762 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_10:
# 762 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 762 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 762 "data/maps/AgustreiHeights/scripts.pory"
	face_left
# 762 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 762 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 762 "data/maps/AgustreiHeights/scripts.pory"
	face_down
# 762 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 762 "data/maps/AgustreiHeights/scripts.pory"
	face_right
	step_end

# 765 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_11:
# 765 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 765 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 765 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 765 "data/maps/AgustreiHeights/scripts.pory"
	face_left
# 765 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 765 "data/maps/AgustreiHeights/scripts.pory"
	face_right
	step_end

# 779 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_12:
# 779 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 779 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 779 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 779 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 779 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 779 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 779 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 779 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 779 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 779 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 779 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 779 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 779 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 779 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
	step_end

# 780 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_13:
# 780 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 780 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 780 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 780 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 780 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 780 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 780 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 780 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 780 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 780 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 780 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 780 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 780 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 780 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 780 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 780 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
	step_end

# 787 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_14:
# 787 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 787 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 787 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 787 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 787 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 787 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 787 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
	step_end

# 804 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_15:
# 804 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 804 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 804 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 804 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 804 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 804 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 804 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 804 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 804 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 804 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 804 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 804 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 804 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 804 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 804 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 804 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 804 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 804 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 804 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 804 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 804 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 804 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 804 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 804 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 804 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 804 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 804 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
	step_end

AgustreiHeights_EventScript_DoorManor_Text_0:
# 63 "data/maps/AgustreiHeights/scripts.pory"
	.string "The Thulemore manor. The door is shut\n"
	.string "fast, and guarded from within.$"

AgustreiHeights_EventScript_DoorMansion_Text_0:
# 68 "data/maps/AgustreiHeights/scripts.pory"
	.string "A noble's house, high above the town.\n"
	.string "Nobody answers.$"

AgustreiHeights_EventScript_DoorGuardhouse_Text_0:
# 73 "data/maps/AgustreiHeights/scripts.pory"
	.string "The guardhouse. The door is barred.$"

AgustreiHeights_EventScript_DoorTavern_Text_0:
# 78 "data/maps/AgustreiHeights/scripts.pory"
	.string "The Tavern. Its door is shut for now.$"

AgustreiHeights_EventScript_DoorAuctionHouse_Text_0:
# 83 "data/maps/AgustreiHeights/scripts.pory"
	.string "The auction house. Its doors stay shut\n"
	.string "until the day of the sale.$"

AgustreiHeights_EventScript_DoorHouse_Text_0:
# 88 "data/maps/AgustreiHeights/scripts.pory"
	.string "The door is locked.$"

AgustreiHeights_EventScript_Breach_Text_0:
# 93 "data/maps/AgustreiHeights/scripts.pory"
	.string "Stones lie broken where the old wall\n"
	.string "gave way. Beyond the hole there is only\l"
	.string "darkness.$"

AgustreiHeights_EventScript_Arrival_Text_0:
# 105 "data/maps/AgustreiHeights/scripts.pory"
	.string "Nomad$"

AgustreiHeights_EventScript_Arrival_Text_1:
# 106 "data/maps/AgustreiHeights/scripts.pory"
	.string "Agustrei Heights at last. My thanks,\n"
	.string "friend. Fly safe back to Pelluca.$"

AgustreiHeights_EventScript_GateScene_Text_0:
# 152 "data/maps/AgustreiHeights/scripts.pory"
	.string "???$"

AgustreiHeights_EventScript_GateScene_Text_1:
# 153 "data/maps/AgustreiHeights/scripts.pory"
	.string "Stop those men! Thieves!$"

AgustreiHeights_EventScript_GateScene_Text_2:
# 172 "data/maps/AgustreiHeights/scripts.pory"
	.string "Hobb$"

AgustreiHeights_EventScript_GateScene_Text_3:
# 173 "data/maps/AgustreiHeights/scripts.pory"
	.string "Stand aside, mask! We have no quarrel\n"
	.string "with you.$"

AgustreiHeights_EventScript_GateScene_Text_4:
# 174 "data/maps/AgustreiHeights/scripts.pory"
	.string "Gerrit$"

AgustreiHeights_EventScript_GateScene_Text_5:
# 175 "data/maps/AgustreiHeights/scripts.pory"
	.string "He's not moving, Hobb. He's like a durned\n"
	.string "wall.$"

AgustreiHeights_EventScript_GateScene_Text_6:
# 194 "data/maps/AgustreiHeights/scripts.pory"
	.string "There is nowhere left to run! You there,\n"
	.string "by the gate! Are you a trainer?$"

AgustreiHeights_EventScript_GateScene_Text_7:
# 197 "data/maps/AgustreiHeights/scripts.pory"
	.string "I am. Need a hand?$"

AgustreiHeights_EventScript_GateScene_Text_8:
# 206 "data/maps/AgustreiHeights/scripts.pory"
	.string "So it's a fight the lady wants. Two\n"
	.string "against two, and we leave you both in\l"
	.string "the dirt!$"

AgustreiHeights_EventScript_GateScene_Text_9:
# 215 "data/maps/AgustreiHeights/scripts.pory"
	.string "Lend me your strength, stranger. We\n"
	.string "bring these two down together!$"

AgustreiHeights_EventScript_GateScene_Text_10:
# 218 "data/maps/AgustreiHeights/scripts.pory"
	.string "Fine with me.$"

AgustreiHeights_EventScript_GateScene_Text_11:
# 232 "data/maps/AgustreiHeights/scripts.pory"
	.string "Choose three of your Pokémon to fight\n"
	.string "beside her.$"

AgustreiHeights_EventScript_GateScene_Text_12:
# 245 "data/maps/AgustreiHeights/scripts.pory"
	.string "Bested by a filthy rabbit. A rabbit!$"

AgustreiHeights_EventScript_GateScene_Text_13:
# 245 "data/maps/AgustreiHeights/scripts.pory"
	.string "A pox on ye both!$"

AgustreiHeights_EventScript_GateScene_Text_14:
# 271 "data/maps/AgustreiHeights/scripts.pory"
	.string "Squires! Take these two in hand and\n"
	.string "bring them to the guardhouse for\l"
	.string "interrogation.$"

AgustreiHeights_EventScript_GateScene_Text_15:
# 274 "data/maps/AgustreiHeights/scripts.pory"
	.string "Squire$"

AgustreiHeights_EventScript_GateScene_Text_16:
# 275 "data/maps/AgustreiHeights/scripts.pory"
	.string "At once, Dame Claiomh. These are the two\n"
	.string "who set upon Lord Thulemore's\l"
	.string "attendant in the market. He is shaken,\l"
	.string "but unharmed, thanks to you.$"

AgustreiHeights_EventScript_GateScene_Text_17:
# 278 "data/maps/AgustreiHeights/scripts.pory"
	.string "His lordship will hear of this. Come\n"
	.string "along, you two.$"

AgustreiHeights_EventScript_GateScene_Text_18:
# 313 "data/maps/AgustreiHeights/scripts.pory"
	.string "My thanks, traveller. Those two are the\n"
	.string "latest culprits in the widespread\l"
	.string "marauding plaguing this city. Your\l"
	.string "Pokémon fought well beside mine, and\l"
	.string "Ears barely had to lift a foot.$"

AgustreiHeights_EventScript_GateScene_Text_19:
# 332 "data/maps/AgustreiHeights/scripts.pory"
	.string "Sorry, he's very excitable.$"

AgustreiHeights_EventScript_GateScene_Text_20:
# 350 "data/maps/AgustreiHeights/scripts.pory"
	.string "Hold on... that mask... You are the\n"
	.string "Rainhawk who saved all those men at\l"
	.string "Sevii, are you not?$"

AgustreiHeights_EventScript_GateScene_Text_21:
# 353 "data/maps/AgustreiHeights/scripts.pory"
	.string "...Yes. My name is Nomad Alban, and I\n"
	.string "have ventured out here on the business\l"
	.string "of Vizier Cadmus Umbra. I am also here\l"
	.string "to challenge the next Trial at Mt.\l"
	.string "Ceram.$"

AgustreiHeights_EventScript_GateScene_Text_22:
# 357 "data/maps/AgustreiHeights/scripts.pory"
	.string "The Rainhawk of Sevii, here in Agustrei!\n"
	.string "Forgive me, I forget my manners. I am\l"
	.string "Claiomh Zedras, Knight... and currently\l"
	.string "in the service of Lord Novan Thulemore.\l"
	.string "Call me Cleo.$"

AgustreiHeights_EventScript_GateScene_Text_23:
# 360 "data/maps/AgustreiHeights/scripts.pory"
	.string "A pleasure.$"

AgustreiHeights_EventScript_GateScene_Text_24:
# 362 "data/maps/AgustreiHeights/scripts.pory"
	.string "You are well met, Master Alban. Lord\n"
	.string "Thulemore has been the resident\l"
	.string "governor here in Agustrei for a few\l"
	.string "years now, and he will want to greet\l"
	.string "someone of your station himself.\p"
	.string "Come with me to his manor. It stands to\n"
	.string "the east, behind the walled garden.$"

AgustreiHeights_EventScript_GateScene_Text_25:
# 365 "data/maps/AgustreiHeights/scripts.pory"
	.string "Lead on.$"

AgustreiHeights_EventScript_GateShut_Text_0:
# 424 "data/maps/AgustreiHeights/scripts.pory"
	.string "Guard$"

AgustreiHeights_EventScript_GateShut_Text_1:
# 425 "data/maps/AgustreiHeights/scripts.pory"
	.string "By Lord Thulemore's order, the north\n"
	.string "gate is shut while thieves are about\l"
	.string "and the auction draws near. None may\l"
	.string "leave the city until it is done. Forgive\l"
	.string "me, traveller.$"

AgustreiHeights_EventScript_CleoAtManor_Text_0:
# 453 "data/maps/AgustreiHeights/scripts.pory"
	.string "Lord Thulemore is with his attendants\n"
	.string "at the banquet hall. Let's go in, Master\l"
	.string "Alban.$"

AgustreiHeights_EventScript_CleoGuardhouse_Text_0:
# 492 "data/maps/AgustreiHeights/scripts.pory"
	.string "Rainhawk! You came. The watch has three\n"
	.string "fresh reports from this morning alone,\l"
	.string "and every one of them in broad daylight.$"

AgustreiHeights_EventScript_CleoGuardhouse_Text_1:
# 494 "data/maps/AgustreiHeights/scripts.pory"
	.string "A cutpurse was seen working the stalls\n"
	.string "in the market, and a fence selling\l"
	.string "stolen plate down on the docks... and\l"
	.string "then a break-in at the houses by the\l"
	.string "east bridge, on top of it all!$"

AgustreiHeights_EventScript_CleoGuardhouse_Text_2:
# 495 "data/maps/AgustreiHeights/scripts.pory"
	.string "We take them one at a time, starting\n"
	.string "with the market. You corner him, and I\l"
	.string "will be right behind you with a Squire to\l"
	.string "clap him in irons.$"

AgustreiHeights_EventScript_CleoGuardhouse_Text_3:
# 498 "data/maps/AgustreiHeights/scripts.pory"
	.string "Understood. A sound stratagem.$"

AgustreiHeights_EventScript_CleoGuardhouse_Text_4:
# 507 "data/maps/AgustreiHeights/scripts.pory"
	.string "So, the market first. West of the\n"
	.string "square, among the stalls.$"

AgustreiHeights_EventScript_CleoGuardhouse_Text_5:
# 509 "data/maps/AgustreiHeights/scripts.pory"
	.string "The docks next. Take the stairs down\n"
	.string "past the houses on the south side.$"

AgustreiHeights_EventScript_CleoGuardhouse_Text_6:
# 511 "data/maps/AgustreiHeights/scripts.pory"
	.string "The houses by the east bridge. Mind\n"
	.string "yourself with this one.$"

AgustreiHeights_EventScript_Nima_Text_0:
# 533 "data/maps/AgustreiHeights/scripts.pory"
	.string "Robber$"

AgustreiHeights_EventScript_Nima_Text_1:
# 534 "data/maps/AgustreiHeights/scripts.pory"
	.string "Eh? I'm only browsing, mask. A man can\n"
	.string "browse, can't he?$"

AgustreiHeights_EventScript_Nima_Text_2:
# 537 "data/maps/AgustreiHeights/scripts.pory"
	.string "Then you will not mind emptying your\n"
	.string "sleeves.$"

AgustreiHeights_EventScript_Nima_Text_3:
# 540 "data/maps/AgustreiHeights/scripts.pory"
	.string "...Blast it all!$"

AgustreiHeights_EventScript_Nima_Text_4:
# 545 "data/maps/AgustreiHeights/scripts.pory"
	.string "Quick hands, slow Pokémon. The story of my life.$"

AgustreiHeights_EventScript_Nima_Text_5:
# 579 "data/maps/AgustreiHeights/scripts.pory"
	.string "Well caught! Four purses up one sleeve\n"
	.string "and a lady's brooch up the other.\l"
	.string "Squire, take him to the guardhouse.$"

AgustreiHeights_EventScript_Nima_Text_6:
# 583 "data/maps/AgustreiHeights/scripts.pory"
	.string "At once, Dame Claiomh!$"

AgustreiHeights_EventScript_Nima_Text_7:
# 594 "data/maps/AgustreiHeights/scripts.pory"
	.string "The docks next, Master Alban. The fence\n"
	.string "works the boardwalk by the crates, and\l"
	.string "he is likely assisting the other thieves\l"
	.string "with their own stolen wares as well.$"

AgustreiHeights_EventScript_Dacob_Text_0:
# 612 "data/maps/AgustreiHeights/scripts.pory"
	.string "Silver plates, as fine as any in the\n"
	.string "capital. Half price for a full set. What\l"
	.string "say you two?$"

AgustreiHeights_EventScript_Dacob_Text_1:
# 615 "data/maps/AgustreiHeights/scripts.pory"
	.string "One question. Where did you come by\n"
	.string "these plates?$"

AgustreiHeights_EventScript_Dacob_Text_2:
# 618 "data/maps/AgustreiHeights/scripts.pory"
	.string "You question my wares? Then a brawl is\n"
	.string "what you'll get!$"

AgustreiHeights_EventScript_Dacob_Text_3:
# 623 "data/maps/AgustreiHeights/scripts.pory"
	.string "I only sell it, I never steal it! Doesn't that count for something?$"

AgustreiHeights_EventScript_Dacob_Text_4:
# 656 "data/maps/AgustreiHeights/scripts.pory"
	.string "Lady Merrow's silver plates, unless I am\n"
	.string "much mistaken. She will be delighted\l"
	.string "they have been recovered, but will be\l"
	.string "quite insufferable about it\l"
	.string "nevertheless. Squire, if you please.$"

AgustreiHeights_EventScript_Dacob_Text_5:
# 667 "data/maps/AgustreiHeights/scripts.pory"
	.string "One incident left: a break-in at the\n"
	.string "houses by the east bridge. Mind\l"
	.string "yourself, Master Alban. By the watch's\l"
	.string "reports, this one is stronger than the\l"
	.string "rest.$"

AgustreiHeights_EventScript_Corzo_Text_0:
# 686 "data/maps/AgustreiHeights/scripts.pory"
	.string "Back off, freak. I've been paid for this\n"
	.string "job, and I mean to finish it.$"

AgustreiHeights_EventScript_Corzo_Text_1:
# 689 "data/maps/AgustreiHeights/scripts.pory"
	.string "Paid by whom?$"

AgustreiHeights_EventScript_Corzo_Text_2:
# 692 "data/maps/AgustreiHeights/scripts.pory"
	.string "By someone who pays better than your\n"
	.string "lord! Enough talk!$"

AgustreiHeights_EventScript_Corzo_Text_3:
# 697 "data/maps/AgustreiHeights/scripts.pory"
	.string "All right, all right! A woman in a hood paid me. That's all I know, I swear it!$"

AgustreiHeights_EventScript_Corzo_Text_4:
# 728 "data/maps/AgustreiHeights/scripts.pory"
	.string "A woman in a hood. The other two told\n"
	.string "the watch the very same thing. Squire,\l"
	.string "take him away.$"

AgustreiHeights_EventScript_Corzo_Text_5:
# 769 "data/maps/AgustreiHeights/scripts.pory"
	.string "Master Alban, look there. By the door.$"

AgustreiHeights_EventScript_Corzo_Text_6:
# 772 "data/maps/AgustreiHeights/scripts.pory"
	.string "Two of them, hooded and robed. Just as\n"
	.string "the thieves described.$"

AgustreiHeights_EventScript_Corzo_Text_7:
# 775 "data/maps/AgustreiHeights/scripts.pory"
	.string "...That house was ransacked four days\n"
	.string "ago. What business could they have\l"
	.string "there now?$"

AgustreiHeights_EventScript_Corzo_Text_8:
# 794 "data/maps/AgustreiHeights/scripts.pory"
	.string "They are making for the East End.\n"
	.string "Nobody goes there save those who live\l"
	.string "there... or those up to no good.$"

AgustreiHeights_EventScript_Corzo_Text_9:
# 797 "data/maps/AgustreiHeights/scripts.pory"
	.string "Then we follow them.$"

AgustreiHeights_EventScript_Corzo_Text_10:
# 800 "data/maps/AgustreiHeights/scripts.pory"
	.string "Quietly. There is a hole in the old wall\n"
	.string "past the bridge, and it is the only way\l"
	.string "in. I will meet you there.$"

AgustreiHeights_EventScript_CleoBreach_Text_0:
# 821 "data/maps/AgustreiHeights/scripts.pory"
	.string "Keep your voice low, Master Alban. They\n"
	.string "went in through here.$"
