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
# 175 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_13
# 176 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_CLEO
# 177 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_GateScene_Movement_6
# 178 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 179 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_HOBB, AgustreiHeights_EventScript_GateScene_Movement_2
# 180 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_GERRIT, AgustreiHeights_EventScript_GateScene_Movement_2
# 181 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 184 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 185 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_0
# 186 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_6
# 187 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 188 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 189 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_7
# 190 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 191 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 192 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 195 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_HOBB, AgustreiHeights_EventScript_GateScene_Movement_7
# 196 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 197 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_2
# 198 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_8
# 199 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 200 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 201 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_HOBB, AgustreiHeights_EventScript_GateScene_Movement_2
# 202 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 205 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 206 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_0
# 207 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_9
# 208 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 209 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 210 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_10
# 211 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 212 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 213 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 217 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_DR_STORY_BATTLE
# 218 "data/maps/AgustreiHeights/scripts.pory"
	specialvar VAR_RESULT, CountPartyNonEggMons
# 219 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_RESULT, 3
	goto_if_gt AgustreiHeights_EventScript_GateScene_7
# 235 "data/maps/AgustreiHeights/scripts.pory"
	multi_fixed_2_vs_2 TRAINER_DR_GATE_ROBBER_HOBB, AgustreiHeights_EventScript_GateScene_Text_12, TRAINER_DR_GATE_ROBBER_GERRIT, AgustreiHeights_EventScript_GateScene_Text_13, PARTNER_DR_CLEO_GATE
AgustreiHeights_EventScript_GateScene_6:
# 237 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_DR_STORY_BATTLE
# 238 "data/maps/AgustreiHeights/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 239 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_ne AgustreiHeights_EventScript_GateScene_11
AgustreiHeights_EventScript_GateScene_10:
# 242 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 243 "data/maps/AgustreiHeights/scripts.pory"
	hidefollower
# 246 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_15
# 247 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_SQUIRE_M
# 248 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_14
# 249 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_SQUIRE_F
# 250 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_M, AgustreiHeights_EventScript_GateScene_Movement_8
# 251 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_F, AgustreiHeights_EventScript_GateScene_Movement_9
# 252 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 255 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 256 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_0
# 257 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_14
# 258 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 259 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 260 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_15
# 261 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_16
# 262 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_M, AgustreiHeights_EventScript_GateScene_Movement_10
# 263 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 264 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_17
# 265 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 266 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 269 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_F, AgustreiHeights_EventScript_GateScene_Movement_11
# 270 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_HOBB, AgustreiHeights_EventScript_GateScene_Movement_12
# 271 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_GERRIT, AgustreiHeights_EventScript_GateScene_Movement_13
# 272 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_M, AgustreiHeights_EventScript_GateScene_Movement_14
# 273 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 274 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_SQUIRE_F
# 275 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_HOBB
# 276 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_GERRIT
# 277 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_SQUIRE_M
# 278 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_11
# 279 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_12
# 280 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_14
# 281 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_15
# 282 "data/maps/AgustreiHeights/scripts.pory"
	fadedefaultbgm
# 285 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_GateScene_Movement_15
# 286 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 289 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_POSITIVE
# 290 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_0
# 291 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_18
# 292 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 293 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 294 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 297 "data/maps/AgustreiHeights/scripts.pory"
	playse SE_BALL_OPEN
# 298 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_16
# 299 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_EARS
# 300 "data/maps/AgustreiHeights/scripts.pory"
	playmoncry SPECIES_DIGGERSBY, CRY_MODE_NORMAL
# 301 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_EARS, AgustreiHeights_EventScript_GateScene_Movement_16
# 302 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 303 "data/maps/AgustreiHeights/scripts.pory"
	waitmoncry
# 306 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_Arrival_Movement_0
# 307 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 308 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_SMILE
# 309 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_0
# 310 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_19
# 311 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 312 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 313 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 314 "data/maps/AgustreiHeights/scripts.pory"
	playse SE_BALL_TRADE
# 315 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_EARS
# 316 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_16
# 317 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_GateScene_Movement_7
# 318 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 321 "data/maps/AgustreiHeights/scripts.pory"
	delay 20
# 322 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_GateScene_Movement_5
# 323 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 326 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 327 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_0
# 328 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_20
# 329 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 330 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 331 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_21
# 334 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_SMILE
# 335 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_22
# 336 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 337 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 338 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_23
# 339 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_POSITIVE
# 340 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_24
# 341 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 342 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 343 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_25
# 344 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 345 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 346 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 349 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_GateScene_Movement_17
# 350 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 351 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_CLEO
# 352 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_13
# 355 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_GUARD_E, 12, 11
# 356 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_GUARD_W, 12, 11
# 357 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_17
# 358 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_GUARD_E
# 359 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_GUARD_E, AgustreiHeights_EventScript_GateScene_Movement_18
# 360 "data/maps/AgustreiHeights/scripts.pory"
	delay 32
# 361 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_GUARD_W
# 362 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_GUARD_W, AgustreiHeights_EventScript_GateScene_Movement_19
# 363 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 364 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_GUARD_E, 8, 9
# 365 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_GUARD_W, 6, 9
# 367 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_DR_AGUSTREI_NORTH_GATE_SHUT
# 368 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_DR_CH2_STATE, 2
# 369 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_18
# 370 "data/maps/AgustreiHeights/scripts.pory"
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
# 220 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateScene_Text_11
# 221 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 222 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_RESULT, 0
AgustreiHeights_EventScript_GateScene_14:
# 223 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq AgustreiHeights_EventScript_GateScene_15
# 233 "data/maps/AgustreiHeights/scripts.pory"
	multi_2_vs_2 TRAINER_DR_GATE_ROBBER_HOBB, AgustreiHeights_EventScript_GateScene_Text_12, TRAINER_DR_GATE_ROBBER_GERRIT, AgustreiHeights_EventScript_GateScene_Text_13, PARTNER_DR_CLEO_GATE
	goto AgustreiHeights_EventScript_GateScene_6

AgustreiHeights_EventScript_GateScene_11:
# 240 "data/maps/AgustreiHeights/scripts.pory"
	goto AgustreiHeights_EventScript_GateRetry
	goto AgustreiHeights_EventScript_GateScene_10

AgustreiHeights_EventScript_GateScene_15:
# 224 "data/maps/AgustreiHeights/scripts.pory"
	special SavePlayerParty
# 225 "data/maps/AgustreiHeights/scripts.pory"
	fadescreen FADE_TO_BLACK
# 226 "data/maps/AgustreiHeights/scripts.pory"
	special ChooseHalfPartyForBattle
# 227 "data/maps/AgustreiHeights/scripts.pory"
	waitstate
# 228 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq AgustreiHeights_EventScript_GateScene_17
	goto AgustreiHeights_EventScript_GateScene_14

AgustreiHeights_EventScript_GateScene_17:
# 229 "data/maps/AgustreiHeights/scripts.pory"
	special LoadPlayerParty
# 230 "data/maps/AgustreiHeights/scripts.pory"
	fadescreen FADE_FROM_BLACK
	goto AgustreiHeights_EventScript_GateScene_14


AgustreiHeights_EventScript_GateRetry::
# 377 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 378 "data/maps/AgustreiHeights/scripts.pory"
	fadescreen FADE_TO_BLACK
# 379 "data/maps/AgustreiHeights/scripts.pory"
	special HealPlayerParty
# 380 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_HOBB
# 381 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_GERRIT
# 382 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_CLEO
# 383 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_11
# 384 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_12
# 385 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_13
# 386 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateRetry_Movement_0
# 387 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 388 "data/maps/AgustreiHeights/scripts.pory"
	fadedefaultbgm
# 389 "data/maps/AgustreiHeights/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 390 "data/maps/AgustreiHeights/scripts.pory"
	releaseall
	end


AgustreiHeights_EventScript_GateShut::
# 396 "data/maps/AgustreiHeights/scripts.pory"
	goto_if_unset FLAG_DR_AGUSTREI_NORTH_GATE_SHUT, AgustreiHeights_EventScript_GateShut_2
# 399 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 400 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_GUARD_W, AgustreiHeights_EventScript_Arrival_Movement_0
# 401 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 402 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateShut_Text_0
# 403 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateShut_Text_1
# 404 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 405 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 406 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateShut_Movement_0
# 407 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 408 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_GUARD_W, AgustreiHeights_EventScript_GateScene_Movement_2
# 409 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 410 "data/maps/AgustreiHeights/scripts.pory"
	releaseall
	end

AgustreiHeights_EventScript_GateShut_2:
	end


AgustreiHeights_EventScript_GateGuard::
# 415 "data/maps/AgustreiHeights/scripts.pory"
	lock
# 416 "data/maps/AgustreiHeights/scripts.pory"
	faceplayer
# 417 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateShut_Text_0
# 418 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_GateShut_Text_1
# 419 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 420 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 421 "data/maps/AgustreiHeights/scripts.pory"
	release
	end


AgustreiHeights_EventScript_CleoAtManor::
# 428 "data/maps/AgustreiHeights/scripts.pory"
	lock
# 429 "data/maps/AgustreiHeights/scripts.pory"
	faceplayer
# 430 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 431 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_CleoAtManor_Text_0
# 432 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 433 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 434 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO_MANOR, AgustreiHeights_EventScript_GateScene_Movement_7
# 435 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 436 "data/maps/AgustreiHeights/scripts.pory"
	playse SE_DOOR
# 437 "data/maps/AgustreiHeights/scripts.pory"
	warp MAP_AGUSTREI_THULEMORE_MANOR, 9, 13
# 438 "data/maps/AgustreiHeights/scripts.pory"
	waitstate
# 439 "data/maps/AgustreiHeights/scripts.pory"
	release
	end


AgustreiHeights_EventScript_ManorShut::
# 446 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_DR_CH2_STATE, 3
	goto_if_ge AgustreiHeights_EventScript_ManorShut_2
# 449 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 450 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_DoorManor_Text_0
# 451 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 452 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateShut_Movement_0
# 453 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 454 "data/maps/AgustreiHeights/scripts.pory"
	releaseall
	end

AgustreiHeights_EventScript_ManorShut_2:
	end


AgustreiHeights_EventScript_CleoGuardhouse::
# 466 "data/maps/AgustreiHeights/scripts.pory"
	lock
# 467 "data/maps/AgustreiHeights/scripts.pory"
	faceplayer
# 468 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_DR_CH2_STATE, 3
	goto_if_eq AgustreiHeights_EventScript_CleoGuardhouse_2
# 483 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 484 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_DR_CH2_STATE, 4
	goto_if_eq AgustreiHeights_EventScript_CleoGuardhouse_6
# 486 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_DR_CH2_STATE, 5
	goto_if_eq AgustreiHeights_EventScript_CleoGuardhouse_7
# 489 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_CleoGuardhouse_Text_6
AgustreiHeights_EventScript_CleoGuardhouse_5:
# 491 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 492 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
AgustreiHeights_EventScript_CleoGuardhouse_1:
# 494 "data/maps/AgustreiHeights/scripts.pory"
	release
	end

AgustreiHeights_EventScript_CleoGuardhouse_2:
# 469 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_POSITIVE
# 470 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_CleoGuardhouse_Text_0
# 471 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 472 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_CleoGuardhouse_Text_1
# 473 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_CleoGuardhouse_Text_2
# 474 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 475 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 476 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_CleoGuardhouse_Text_3
# 477 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 478 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 479 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 480 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_DR_CH2_STATE, 4
# 481 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_1A
	goto AgustreiHeights_EventScript_CleoGuardhouse_1

AgustreiHeights_EventScript_CleoGuardhouse_6:
# 485 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_CleoGuardhouse_Text_4
	goto AgustreiHeights_EventScript_CleoGuardhouse_5

AgustreiHeights_EventScript_CleoGuardhouse_7:
# 487 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_CleoGuardhouse_Text_5
	goto AgustreiHeights_EventScript_CleoGuardhouse_5


AgustreiHeights_EventScript_ThiefRetry::
# 500 "data/maps/AgustreiHeights/scripts.pory"
	fadescreen FADE_TO_BLACK
# 501 "data/maps/AgustreiHeights/scripts.pory"
	special HealPlayerParty
# 502 "data/maps/AgustreiHeights/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 503 "data/maps/AgustreiHeights/scripts.pory"
	releaseall
	end


AgustreiHeights_EventScript_Nima::
# 509 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 510 "data/maps/AgustreiHeights/scripts.pory"
	faceplayer
# 511 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Nima_Text_0
# 512 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Nima_Text_1
# 513 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 514 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 515 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Nima_Text_2
# 516 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 517 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Nima_Text_0
# 518 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Nima_Text_3
# 519 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 520 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 521 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_DR_STORY_BATTLE
# 522 "data/maps/AgustreiHeights/scripts.pory"
	cleartrainerflag TRAINER_DR_ROBBER_NIMA
# 523 "data/maps/AgustreiHeights/scripts.pory"
	trainerbattle_no_intro TRAINER_DR_ROBBER_NIMA, AgustreiHeights_EventScript_Nima_Text_4
# 524 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_DR_STORY_BATTLE
# 525 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 526 "data/maps/AgustreiHeights/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 527 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_ne AgustreiHeights_EventScript_Nima_2
AgustreiHeights_EventScript_Nima_1:
# 530 "data/maps/AgustreiHeights/scripts.pory"
	hidefollower
# 532 "data/maps/AgustreiHeights/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 533 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_TEMP_0, 12
	goto_if_eq AgustreiHeights_EventScript_Nima_5
# 535 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_TEMP_0, 14
	goto_if_eq AgustreiHeights_EventScript_Nima_6
# 538 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateScene_Movement_7
AgustreiHeights_EventScript_Nima_4:
# 540 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_NIMA, AgustreiHeights_EventScript_GateScene_Movement_2
# 541 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 542 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_TEMP_0, 0
# 543 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_TEMP_1, 0
# 545 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_CLEO, 22, 24
# 546 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_SQUIRE_M, 22, 23
# 547 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_13
# 548 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_15
# 549 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_CLEO
# 550 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_SQUIRE_M
# 551 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_Nima_Movement_2
# 552 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_M, AgustreiHeights_EventScript_Nima_Movement_2
# 553 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 554 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_Arrival_Movement_0
# 555 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 556 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_POSITIVE
# 557 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Nima_Text_5
# 558 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 559 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 560 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_GateScene_Text_15
# 561 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Nima_Text_6
# 562 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 563 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 564 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_M, AgustreiHeights_EventScript_Nima_Movement_3
# 565 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_NIMA, AgustreiHeights_EventScript_Nima_Movement_4
# 566 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 567 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_SQUIRE_M
# 568 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_NIMA
# 569 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_15
# 570 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_1A
# 571 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 572 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Nima_Text_7
# 573 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 574 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 575 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_Nima_Movement_5
# 576 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 577 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_CLEO
# 578 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_13
# 579 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_DR_CH2_STATE, 5
# 580 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_1B
# 581 "data/maps/AgustreiHeights/scripts.pory"
	releaseall
	end

AgustreiHeights_EventScript_Nima_2:
# 528 "data/maps/AgustreiHeights/scripts.pory"
	goto AgustreiHeights_EventScript_ThiefRetry
	goto AgustreiHeights_EventScript_Nima_1

AgustreiHeights_EventScript_Nima_5:
# 534 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_Nima_Movement_0
	goto AgustreiHeights_EventScript_Nima_4

AgustreiHeights_EventScript_Nima_6:
# 536 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_Nima_Movement_1
	goto AgustreiHeights_EventScript_Nima_4


AgustreiHeights_EventScript_Dacob::
# 587 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 588 "data/maps/AgustreiHeights/scripts.pory"
	faceplayer
# 589 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Nima_Text_0
# 590 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Dacob_Text_0
# 591 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 592 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 593 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Dacob_Text_1
# 594 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 595 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Nima_Text_0
# 596 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Dacob_Text_2
# 597 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 598 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 599 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_DR_STORY_BATTLE
# 600 "data/maps/AgustreiHeights/scripts.pory"
	cleartrainerflag TRAINER_DR_ROBBER_DACOB
# 601 "data/maps/AgustreiHeights/scripts.pory"
	trainerbattle_no_intro TRAINER_DR_ROBBER_DACOB, AgustreiHeights_EventScript_Dacob_Text_3
# 602 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_DR_STORY_BATTLE
# 603 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 604 "data/maps/AgustreiHeights/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 605 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_ne AgustreiHeights_EventScript_Dacob_2
AgustreiHeights_EventScript_Dacob_1:
# 608 "data/maps/AgustreiHeights/scripts.pory"
	hidefollower
# 609 "data/maps/AgustreiHeights/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 610 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_TEMP_0, 22
	goto_if_eq AgustreiHeights_EventScript_Dacob_5
# 612 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_TEMP_0, 24
	goto_if_eq AgustreiHeights_EventScript_Dacob_6
# 615 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateScene_Movement_7
AgustreiHeights_EventScript_Dacob_4:
# 617 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_DACOB, AgustreiHeights_EventScript_GateScene_Movement_2
# 618 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 619 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_TEMP_0, 0
# 620 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_TEMP_1, 0
# 622 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_SQUIRE_F, 15, 49
# 623 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_CLEO, 14, 49
# 624 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_14
# 625 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_13
# 626 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_SQUIRE_F
# 627 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_CLEO
# 628 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_F, AgustreiHeights_EventScript_Dacob_Movement_0
# 629 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_Dacob_Movement_1
# 630 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 631 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateScene_Movement_10
# 632 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 633 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_SMILE
# 634 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Dacob_Text_4
# 635 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 636 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 637 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_F, AgustreiHeights_EventScript_Dacob_Movement_2
# 638 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_DACOB, AgustreiHeights_EventScript_Dacob_Movement_3
# 639 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 640 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_SQUIRE_F
# 641 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_DACOB
# 642 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_14
# 643 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_1B
# 644 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 645 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Dacob_Text_5
# 646 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 647 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 648 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_Dacob_Movement_4
# 649 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 650 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_CLEO
# 651 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_13
# 652 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_DR_CH2_STATE, 6
# 653 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_1C
# 654 "data/maps/AgustreiHeights/scripts.pory"
	releaseall
	end

AgustreiHeights_EventScript_Dacob_2:
# 606 "data/maps/AgustreiHeights/scripts.pory"
	goto AgustreiHeights_EventScript_ThiefRetry
	goto AgustreiHeights_EventScript_Dacob_1

AgustreiHeights_EventScript_Dacob_5:
# 611 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_Nima_Movement_0
	goto AgustreiHeights_EventScript_Dacob_4

AgustreiHeights_EventScript_Dacob_6:
# 613 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_Nima_Movement_1
	goto AgustreiHeights_EventScript_Dacob_4


AgustreiHeights_EventScript_Corzo::
# 661 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 662 "data/maps/AgustreiHeights/scripts.pory"
	faceplayer
# 663 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Nima_Text_0
# 664 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Corzo_Text_0
# 665 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 666 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 667 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Corzo_Text_1
# 668 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 669 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Nima_Text_0
# 670 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Corzo_Text_2
# 671 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 672 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 673 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_DR_STORY_BATTLE
# 674 "data/maps/AgustreiHeights/scripts.pory"
	cleartrainerflag TRAINER_DR_ROBBER_CORZO
# 675 "data/maps/AgustreiHeights/scripts.pory"
	trainerbattle_no_intro TRAINER_DR_ROBBER_CORZO, AgustreiHeights_EventScript_Corzo_Text_3
# 676 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_DR_STORY_BATTLE
# 677 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 678 "data/maps/AgustreiHeights/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 679 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_ne AgustreiHeights_EventScript_Corzo_2
AgustreiHeights_EventScript_Corzo_1:
# 682 "data/maps/AgustreiHeights/scripts.pory"
	hidefollower
# 683 "data/maps/AgustreiHeights/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 684 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_TEMP_0, 48
	goto_if_eq AgustreiHeights_EventScript_Corzo_5
# 686 "data/maps/AgustreiHeights/scripts.pory"
	compare VAR_TEMP_1, 34
	goto_if_eq AgustreiHeights_EventScript_Corzo_6
# 689 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateScene_Movement_10
AgustreiHeights_EventScript_Corzo_4:
# 691 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CORZO, AgustreiHeights_EventScript_Arrival_Movement_0
# 692 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 693 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_TEMP_0, 0
# 694 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_TEMP_1, 0
# 696 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_CLEO, 42, 34
# 697 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_SQUIRE_M, 41, 34
# 698 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_13
# 699 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_15
# 700 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_CLEO
# 701 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_SQUIRE_M
# 702 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_Corzo_Movement_2
# 703 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_M, AgustreiHeights_EventScript_Corzo_Movement_3
# 704 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 705 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEGATIVE
# 706 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Corzo_Text_4
# 707 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 708 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 709 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_SQUIRE_M, AgustreiHeights_EventScript_Corzo_Movement_4
# 710 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CORZO, AgustreiHeights_EventScript_Corzo_Movement_5
# 711 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 712 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_SQUIRE_M
# 713 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_CORZO
# 714 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_15
# 715 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_1C
# 719 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_Corzo_Movement_6
# 720 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_Corzo_Movement_7
# 721 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 722 "data/maps/AgustreiHeights/scripts.pory"
	delay 30
# 725 "data/maps/AgustreiHeights/scripts.pory"
	playse SE_DOOR
# 726 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_ROBED_A, 49, 32
# 727 "data/maps/AgustreiHeights/scripts.pory"
	setobjectxyperm LOCALID_AG_ROBED_B, 49, 32
# 728 "data/maps/AgustreiHeights/scripts.pory"
	clearflag FLAG_TEMP_1D
# 729 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_ROBED_A
# 730 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_ROBED_A, AgustreiHeights_EventScript_Corzo_Movement_8
# 731 "data/maps/AgustreiHeights/scripts.pory"
	delay 16
# 732 "data/maps/AgustreiHeights/scripts.pory"
	addobject LOCALID_AG_ROBED_B
# 733 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_ROBED_B, AgustreiHeights_EventScript_Corzo_Movement_9
# 734 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement LOCALID_AG_ROBED_A
# 735 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement LOCALID_AG_ROBED_B
# 736 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_GateScene_Movement_5
# 737 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement LOCALID_AG_CLEO
# 738 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 739 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Corzo_Text_5
# 740 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 741 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 742 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Corzo_Text_6
# 743 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 744 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEGATIVE
# 745 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Corzo_Text_7
# 746 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 747 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 749 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_ROBED_A, AgustreiHeights_EventScript_Corzo_Movement_10
# 750 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_ROBED_B, AgustreiHeights_EventScript_Corzo_Movement_11
# 751 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement LOCALID_AG_ROBED_A
# 752 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement LOCALID_AG_ROBED_B
# 753 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_ROBED_A
# 754 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_ROBED_B
# 755 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_1D
# 756 "data/maps/AgustreiHeights/scripts.pory"
	delay 20
# 757 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_Arrival_Movement_0
# 758 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_GateScene_Movement_10
# 759 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 760 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 761 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Corzo_Text_8
# 762 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 763 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 764 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Corzo_Text_9
# 765 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 766 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 767 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Corzo_Text_10
# 768 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 769 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 771 "data/maps/AgustreiHeights/scripts.pory"
	applymovement LOCALID_AG_CLEO, AgustreiHeights_EventScript_Corzo_Movement_12
# 772 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement 0
# 773 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_CLEO
# 774 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_13
# 775 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_TEMP_19
# 776 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_DR_CH2_STATE, 7
# 777 "data/maps/AgustreiHeights/scripts.pory"
	releaseall
	end

AgustreiHeights_EventScript_Corzo_2:
# 680 "data/maps/AgustreiHeights/scripts.pory"
	goto AgustreiHeights_EventScript_ThiefRetry
	goto AgustreiHeights_EventScript_Corzo_1

AgustreiHeights_EventScript_Corzo_5:
# 685 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_Corzo_Movement_0
	goto AgustreiHeights_EventScript_Corzo_4

AgustreiHeights_EventScript_Corzo_6:
# 687 "data/maps/AgustreiHeights/scripts.pory"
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

# 177 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_6:
# 177 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 177 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 177 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 177 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 177 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 177 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 177 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 177 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 177 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 177 "data/maps/AgustreiHeights/scripts.pory"
	face_up
	step_end

# 195 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_7:
# 195 "data/maps/AgustreiHeights/scripts.pory"
	face_up
	step_end

# 250 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_8:
# 250 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 250 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 250 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 250 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 250 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 250 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 250 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 250 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 250 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 250 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 250 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 250 "data/maps/AgustreiHeights/scripts.pory"
	face_up
	step_end

# 251 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_9:
# 251 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 251 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 251 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 251 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 251 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 251 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 251 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 251 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 251 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 251 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 251 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 251 "data/maps/AgustreiHeights/scripts.pory"
	face_left
	step_end

# 262 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_10:
# 262 "data/maps/AgustreiHeights/scripts.pory"
	face_left
	step_end

# 269 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_11:
# 269 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 269 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 269 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 269 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 269 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 269 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 269 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 269 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 269 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 269 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 269 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
	step_end

# 270 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_12:
# 270 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 270 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 270 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 270 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 270 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 270 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 270 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 270 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 270 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 270 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 270 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 270 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
	step_end

# 271 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_13:
# 271 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 271 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 271 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 271 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 271 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 271 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 271 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 271 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 271 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 271 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 271 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 271 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 271 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
	step_end

# 272 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_14:
# 272 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 272 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 272 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 272 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 272 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 272 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 272 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 272 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 272 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 272 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 272 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 272 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 272 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 272 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 272 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
	step_end

# 285 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_15:
# 285 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 285 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
	step_end

# 301 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_16:
# 301 "data/maps/AgustreiHeights/scripts.pory"
	jump_in_place_left
# 301 "data/maps/AgustreiHeights/scripts.pory"
	jump_in_place_up
# 301 "data/maps/AgustreiHeights/scripts.pory"
	face_down
# 301 "data/maps/AgustreiHeights/scripts.pory"
	jump_in_place_down
# 301 "data/maps/AgustreiHeights/scripts.pory"
	jump_in_place_left
	step_end

# 349 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_17:
# 349 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 349 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 349 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 349 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 349 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 349 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 349 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 349 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 349 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
	step_end

# 359 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_18:
# 359 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 359 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 359 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 359 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 359 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 359 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 359 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 359 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 359 "data/maps/AgustreiHeights/scripts.pory"
	face_down
	step_end

# 362 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateScene_Movement_19:
# 362 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 362 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 362 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 362 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 362 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 362 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 362 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 362 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 362 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 362 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 362 "data/maps/AgustreiHeights/scripts.pory"
	face_down
	step_end

# 386 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateRetry_Movement_0:
# 386 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 386 "data/maps/AgustreiHeights/scripts.pory"
	face_up
	step_end

# 406 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_GateShut_Movement_0:
# 406 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
	step_end

# 534 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Nima_Movement_0:
# 534 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 534 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 534 "data/maps/AgustreiHeights/scripts.pory"
	face_up
	step_end

# 536 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Nima_Movement_1:
# 536 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 536 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 536 "data/maps/AgustreiHeights/scripts.pory"
	face_up
	step_end

# 551 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Nima_Movement_2:
# 551 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 551 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 551 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 551 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 551 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 551 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 551 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 551 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_left
# 551 "data/maps/AgustreiHeights/scripts.pory"
	face_left
	step_end

# 564 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Nima_Movement_3:
# 564 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 564 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 564 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 564 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 564 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 564 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 564 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 564 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 564 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
	step_end

# 565 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Nima_Movement_4:
# 565 "data/maps/AgustreiHeights/scripts.pory"
	face_right
# 565 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 565 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 565 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 565 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 565 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 565 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 565 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 565 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 565 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 565 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
	step_end

# 575 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Nima_Movement_5:
# 575 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 575 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 575 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 575 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 575 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 575 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 575 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 575 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
	step_end

# 628 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Dacob_Movement_0:
# 628 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 628 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 628 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 628 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 628 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 628 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 628 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 628 "data/maps/AgustreiHeights/scripts.pory"
	face_right
	step_end

# 629 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Dacob_Movement_1:
# 629 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 629 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 629 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 629 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 629 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 629 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 629 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 629 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_down
# 629 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 629 "data/maps/AgustreiHeights/scripts.pory"
	face_right
	step_end

# 637 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Dacob_Movement_2:
# 637 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 637 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 637 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 637 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 637 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 637 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 637 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 637 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
	step_end

# 638 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Dacob_Movement_3:
# 638 "data/maps/AgustreiHeights/scripts.pory"
	face_left
# 638 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 638 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 638 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 638 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 638 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 638 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 638 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 638 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 638 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
	step_end

# 648 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Dacob_Movement_4:
# 648 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 648 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 648 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 648 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 648 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 648 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 648 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 648 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 648 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
	step_end

# 685 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_0:
# 685 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 685 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 685 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 685 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 685 "data/maps/AgustreiHeights/scripts.pory"
	face_left
	step_end

# 687 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_1:
# 687 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 687 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 687 "data/maps/AgustreiHeights/scripts.pory"
	face_left
	step_end

# 702 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_2:
# 702 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 702 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 702 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 702 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 702 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 702 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 702 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 702 "data/maps/AgustreiHeights/scripts.pory"
	face_up
	step_end

# 703 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_3:
# 703 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 703 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 703 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 703 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 703 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 703 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 703 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_right
# 703 "data/maps/AgustreiHeights/scripts.pory"
	walk_fast_up
# 703 "data/maps/AgustreiHeights/scripts.pory"
	face_right
	step_end

# 709 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_4:
# 709 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 709 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 709 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 709 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 709 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 709 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 709 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 709 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
	step_end

# 710 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_5:
# 710 "data/maps/AgustreiHeights/scripts.pory"
	face_left
# 710 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 710 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 710 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 710 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 710 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 710 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 710 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 710 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 710 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
	step_end

# 719 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_6:
# 719 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 719 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 719 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 719 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 719 "data/maps/AgustreiHeights/scripts.pory"
	face_up
	step_end

# 720 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_7:
# 720 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 720 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 720 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 720 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 720 "data/maps/AgustreiHeights/scripts.pory"
	walk_left
# 720 "data/maps/AgustreiHeights/scripts.pory"
	face_up
	step_end

# 730 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_8:
# 730 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 730 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 730 "data/maps/AgustreiHeights/scripts.pory"
	face_left
# 730 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 730 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 730 "data/maps/AgustreiHeights/scripts.pory"
	face_down
# 730 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 730 "data/maps/AgustreiHeights/scripts.pory"
	face_right
	step_end

# 733 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_9:
# 733 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 733 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 733 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 733 "data/maps/AgustreiHeights/scripts.pory"
	face_left
# 733 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 733 "data/maps/AgustreiHeights/scripts.pory"
	face_right
	step_end

# 749 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_10:
# 749 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 749 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 749 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 749 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 749 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 749 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 749 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 749 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 749 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 749 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 749 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 749 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 749 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 749 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
	step_end

# 750 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_11:
# 750 "data/maps/AgustreiHeights/scripts.pory"
	delay_16
# 750 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 750 "data/maps/AgustreiHeights/scripts.pory"
	walk_down
# 750 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 750 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 750 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 750 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 750 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 750 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 750 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 750 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 750 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 750 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 750 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 750 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 750 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
	step_end

# 771 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Corzo_Movement_12:
# 771 "data/maps/AgustreiHeights/scripts.pory"
	walk_up
# 771 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 771 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 771 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 771 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 771 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 771 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 771 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 771 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 771 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 771 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 771 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 771 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 771 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 771 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 771 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 771 "data/maps/AgustreiHeights/scripts.pory"
	walk_right
# 771 "data/maps/AgustreiHeights/scripts.pory"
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
# 186 "data/maps/AgustreiHeights/scripts.pory"
	.string "There is nowhere left to run! You there,\n"
	.string "by the gate! Are you a trainer?$"

AgustreiHeights_EventScript_GateScene_Text_7:
# 189 "data/maps/AgustreiHeights/scripts.pory"
	.string "I am. Need a hand?$"

AgustreiHeights_EventScript_GateScene_Text_8:
# 198 "data/maps/AgustreiHeights/scripts.pory"
	.string "So it's a fight the lady wants. Two\n"
	.string "against two, and we leave you both in\l"
	.string "the dirt!$"

AgustreiHeights_EventScript_GateScene_Text_9:
# 207 "data/maps/AgustreiHeights/scripts.pory"
	.string "Lend me your strength, stranger. We\n"
	.string "bring these two down together!$"

AgustreiHeights_EventScript_GateScene_Text_10:
# 210 "data/maps/AgustreiHeights/scripts.pory"
	.string "Fine with me.$"

AgustreiHeights_EventScript_GateScene_Text_11:
# 220 "data/maps/AgustreiHeights/scripts.pory"
	.string "Choose three of your Pokémon to fight\n"
	.string "beside her.$"

AgustreiHeights_EventScript_GateScene_Text_12:
# 233 "data/maps/AgustreiHeights/scripts.pory"
	.string "Bested by a filthy rabbit. A rabbit!$"

AgustreiHeights_EventScript_GateScene_Text_13:
# 233 "data/maps/AgustreiHeights/scripts.pory"
	.string "A pox on ye both!$"

AgustreiHeights_EventScript_GateScene_Text_14:
# 257 "data/maps/AgustreiHeights/scripts.pory"
	.string "Squires! Take these two in hand and\n"
	.string "bring them to the guardhouse for\l"
	.string "interrogation.$"

AgustreiHeights_EventScript_GateScene_Text_15:
# 260 "data/maps/AgustreiHeights/scripts.pory"
	.string "Squire$"

AgustreiHeights_EventScript_GateScene_Text_16:
# 261 "data/maps/AgustreiHeights/scripts.pory"
	.string "At once, Dame Claiomh. These are the two\n"
	.string "who set upon Lord Thulemore's\l"
	.string "attendant in the market. He is shaken,\l"
	.string "but unharmed, thanks to you.$"

AgustreiHeights_EventScript_GateScene_Text_17:
# 264 "data/maps/AgustreiHeights/scripts.pory"
	.string "His lordship will hear of this. Come\n"
	.string "along, you two.$"

AgustreiHeights_EventScript_GateScene_Text_18:
# 291 "data/maps/AgustreiHeights/scripts.pory"
	.string "My thanks, traveller. Those two are the\n"
	.string "latest culprits in the widespread\l"
	.string "marauding plaguing this city. Your\l"
	.string "Pokémon fought well beside mine, and\l"
	.string "Ears barely had to lift a foot.$"

AgustreiHeights_EventScript_GateScene_Text_19:
# 310 "data/maps/AgustreiHeights/scripts.pory"
	.string "Sorry, he's very excitable.$"

AgustreiHeights_EventScript_GateScene_Text_20:
# 328 "data/maps/AgustreiHeights/scripts.pory"
	.string "Hold on... that mask... You are the\n"
	.string "Rainhawk who saved all those men at\l"
	.string "Sevii, are you not?$"

AgustreiHeights_EventScript_GateScene_Text_21:
# 331 "data/maps/AgustreiHeights/scripts.pory"
	.string "...Yes. My name is Nomad Alban, and I\n"
	.string "have ventured out here on the business\l"
	.string "of Vizier Cadmus Umbra. I am also here\l"
	.string "to challenge the next Trial at Mt.\l"
	.string "Ceram.$"

AgustreiHeights_EventScript_GateScene_Text_22:
# 335 "data/maps/AgustreiHeights/scripts.pory"
	.string "The Rainhawk of Sevii, here in Agustrei!\n"
	.string "Forgive me, I forget my manners. I am\l"
	.string "Claiomh Zedras, Knight... and currently\l"
	.string "in the service of Lord Novan Thulemore.\l"
	.string "Call me Cleo.$"

AgustreiHeights_EventScript_GateScene_Text_23:
# 338 "data/maps/AgustreiHeights/scripts.pory"
	.string "A pleasure.$"

AgustreiHeights_EventScript_GateScene_Text_24:
# 340 "data/maps/AgustreiHeights/scripts.pory"
	.string "You are well met, Master Alban. Lord\n"
	.string "Thulemore has been the resident\l"
	.string "governor here in Agustrei for a few\l"
	.string "years now, and he will want to greet\l"
	.string "someone of your station himself.\p"
	.string "Come with me to his manor. It stands to\n"
	.string "the east, behind the walled garden.$"

AgustreiHeights_EventScript_GateScene_Text_25:
# 343 "data/maps/AgustreiHeights/scripts.pory"
	.string "Lead on.$"

AgustreiHeights_EventScript_GateShut_Text_0:
# 402 "data/maps/AgustreiHeights/scripts.pory"
	.string "Guard$"

AgustreiHeights_EventScript_GateShut_Text_1:
# 403 "data/maps/AgustreiHeights/scripts.pory"
	.string "By Lord Thulemore's order the north\n"
	.string "gate is shut until these thieves are\l"
	.string "caught. Forgive me, traveller.$"

AgustreiHeights_EventScript_CleoAtManor_Text_0:
# 431 "data/maps/AgustreiHeights/scripts.pory"
	.string "Lord Thulemore is with his attendants\n"
	.string "at the banquet hall. Let's go in, Master\l"
	.string "Alban.$"

AgustreiHeights_EventScript_CleoGuardhouse_Text_0:
# 470 "data/maps/AgustreiHeights/scripts.pory"
	.string "Rainhawk! You came. The watch has three\n"
	.string "fresh reports from this morning alone,\l"
	.string "and every one of them in broad daylight.$"

AgustreiHeights_EventScript_CleoGuardhouse_Text_1:
# 472 "data/maps/AgustreiHeights/scripts.pory"
	.string "A cutpurse was seen working the stalls\n"
	.string "in the market, and a fence selling\l"
	.string "stolen plate down on the docks... and\l"
	.string "then a break-in at the houses by the\l"
	.string "east bridge, on top of it all!$"

AgustreiHeights_EventScript_CleoGuardhouse_Text_2:
# 473 "data/maps/AgustreiHeights/scripts.pory"
	.string "We take them one at a time, starting\n"
	.string "with the market. You corner him, and I\l"
	.string "will be right behind you with a Squire to\l"
	.string "clap him in irons.$"

AgustreiHeights_EventScript_CleoGuardhouse_Text_3:
# 476 "data/maps/AgustreiHeights/scripts.pory"
	.string "Understood. A sound stratagem.$"

AgustreiHeights_EventScript_CleoGuardhouse_Text_4:
# 485 "data/maps/AgustreiHeights/scripts.pory"
	.string "So, the market first. West of the\n"
	.string "square, among the stalls.$"

AgustreiHeights_EventScript_CleoGuardhouse_Text_5:
# 487 "data/maps/AgustreiHeights/scripts.pory"
	.string "The docks next. Take the stairs down\n"
	.string "past the houses on the south side.$"

AgustreiHeights_EventScript_CleoGuardhouse_Text_6:
# 489 "data/maps/AgustreiHeights/scripts.pory"
	.string "The houses by the east bridge. Mind\n"
	.string "yourself with this one.$"

AgustreiHeights_EventScript_Nima_Text_0:
# 511 "data/maps/AgustreiHeights/scripts.pory"
	.string "Robber$"

AgustreiHeights_EventScript_Nima_Text_1:
# 512 "data/maps/AgustreiHeights/scripts.pory"
	.string "Eh? I'm only browsing, mask. A man can\n"
	.string "browse, can't he?$"

AgustreiHeights_EventScript_Nima_Text_2:
# 515 "data/maps/AgustreiHeights/scripts.pory"
	.string "Then you will not mind emptying your\n"
	.string "sleeves.$"

AgustreiHeights_EventScript_Nima_Text_3:
# 518 "data/maps/AgustreiHeights/scripts.pory"
	.string "...Blast it all!$"

AgustreiHeights_EventScript_Nima_Text_4:
# 523 "data/maps/AgustreiHeights/scripts.pory"
	.string "Quick hands, slow Pokémon. The story of my life.$"

AgustreiHeights_EventScript_Nima_Text_5:
# 557 "data/maps/AgustreiHeights/scripts.pory"
	.string "Well caught! Four purses up one sleeve\n"
	.string "and a lady's brooch up the other.\l"
	.string "Squire, take him to the guardhouse.$"

AgustreiHeights_EventScript_Nima_Text_6:
# 561 "data/maps/AgustreiHeights/scripts.pory"
	.string "At once, Dame Claiomh!$"

AgustreiHeights_EventScript_Nima_Text_7:
# 572 "data/maps/AgustreiHeights/scripts.pory"
	.string "The docks next, Master Alban. The fence\n"
	.string "works the boardwalk by the crates, and\l"
	.string "he is likely assisting the other thieves\l"
	.string "with their own stolen wares as well.$"

AgustreiHeights_EventScript_Dacob_Text_0:
# 590 "data/maps/AgustreiHeights/scripts.pory"
	.string "Silver plates, as fine as any in the\n"
	.string "capital. Half price for a full set. What\l"
	.string "say you two?$"

AgustreiHeights_EventScript_Dacob_Text_1:
# 593 "data/maps/AgustreiHeights/scripts.pory"
	.string "One question. Where did you come by\n"
	.string "these plates?$"

AgustreiHeights_EventScript_Dacob_Text_2:
# 596 "data/maps/AgustreiHeights/scripts.pory"
	.string "You question my wares? Then a brawl is\n"
	.string "what you'll get!$"

AgustreiHeights_EventScript_Dacob_Text_3:
# 601 "data/maps/AgustreiHeights/scripts.pory"
	.string "I only sell it, I never steal it! Doesn't that count for something?$"

AgustreiHeights_EventScript_Dacob_Text_4:
# 634 "data/maps/AgustreiHeights/scripts.pory"
	.string "Lady Merrow's silver plates, unless I am\n"
	.string "much mistaken. She will be delighted\l"
	.string "they have been recovered, but will be\l"
	.string "quite insufferable about it\l"
	.string "nevertheless. Squire, if you please.$"

AgustreiHeights_EventScript_Dacob_Text_5:
# 645 "data/maps/AgustreiHeights/scripts.pory"
	.string "One incident left: a break-in at the\n"
	.string "houses by the east bridge. Mind\l"
	.string "yourself, Master Alban. By the watch's\l"
	.string "reports, this one is stronger than the\l"
	.string "rest.$"

AgustreiHeights_EventScript_Corzo_Text_0:
# 664 "data/maps/AgustreiHeights/scripts.pory"
	.string "Back off, freak. I've been paid for this\n"
	.string "job, and I mean to finish it.$"

AgustreiHeights_EventScript_Corzo_Text_1:
# 667 "data/maps/AgustreiHeights/scripts.pory"
	.string "Paid by whom?$"

AgustreiHeights_EventScript_Corzo_Text_2:
# 670 "data/maps/AgustreiHeights/scripts.pory"
	.string "By someone who pays better than your\n"
	.string "lord! Enough talk!$"

AgustreiHeights_EventScript_Corzo_Text_3:
# 675 "data/maps/AgustreiHeights/scripts.pory"
	.string "All right, all right! A woman in a hood paid me. That's all I know, I swear it!$"

AgustreiHeights_EventScript_Corzo_Text_4:
# 706 "data/maps/AgustreiHeights/scripts.pory"
	.string "A woman in a hood. The other two told\n"
	.string "the watch the very same thing. Squire,\l"
	.string "take him away.$"

AgustreiHeights_EventScript_Corzo_Text_5:
# 739 "data/maps/AgustreiHeights/scripts.pory"
	.string "Master Alban, look there. By the door.$"

AgustreiHeights_EventScript_Corzo_Text_6:
# 742 "data/maps/AgustreiHeights/scripts.pory"
	.string "Two of them, hooded and robed. Just as\n"
	.string "the thieves described.$"

AgustreiHeights_EventScript_Corzo_Text_7:
# 745 "data/maps/AgustreiHeights/scripts.pory"
	.string "...That house was ransacked four days\n"
	.string "ago. What business could they have\l"
	.string "there now?$"

AgustreiHeights_EventScript_Corzo_Text_8:
# 761 "data/maps/AgustreiHeights/scripts.pory"
	.string "They are making for the East End.\n"
	.string "Nobody goes there save those who live\l"
	.string "there... or those up to no good.$"

AgustreiHeights_EventScript_Corzo_Text_9:
# 764 "data/maps/AgustreiHeights/scripts.pory"
	.string "Then we follow them.$"

AgustreiHeights_EventScript_Corzo_Text_10:
# 767 "data/maps/AgustreiHeights/scripts.pory"
	.string "Quietly. There is a hole in the old wall\n"
	.string "past the bridge, and it is the only way\l"
	.string "in. I will meet you there.$"
