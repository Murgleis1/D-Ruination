# 1 "data/maps/PellucaCity/scripts.pory"

# 2 "data/maps/PellucaCity/scripts.pory"
    .set LOCALID_GAB, 5
# 3 "data/maps/PellucaCity/scripts.pory"

# 4 "data/maps/PellucaCity/scripts.pory"
    .set LOCALID_MAYOR, 39
# 5 "data/maps/PellucaCity/scripts.pory"
    .set LOCALID_S1, 40
# 6 "data/maps/PellucaCity/scripts.pory"
    .set LOCALID_S2, 41
# 7 "data/maps/PellucaCity/scripts.pory"
    .set LOCALID_S3, 42
# 8 "data/maps/PellucaCity/scripts.pory"
    .set LOCALID_S_ENTRANCE, 8
# 9 "data/maps/PellucaCity/scripts.pory"
    .set LOCALID_S_BLOCKER, 7
# 10 "data/maps/PellucaCity/scripts.pory"

# 11 "data/maps/PellucaCity/scripts.pory"
    .set LOCALID_FL_MAYOR, 50
# 12 "data/maps/PellucaCity/scripts.pory"
    .set LOCALID_FL_QWIL, 49
# 13 "data/maps/PellucaCity/scripts.pory"
    .set LOCALID_FL_CITIZEN, 47
# 14 "data/maps/PellucaCity/scripts.pory"
    .set LOCALID_FL_JANIA, 56
# 15 "data/maps/PellucaCity/scripts.pory"

# 16 "data/maps/PellucaCity/scripts.pory"
    .set LOCALID_DR_TIDAL, 1
# 17 "data/maps/PellucaCity/scripts.pory"
    .set LOCALID_DR_CADMUS, 2
# 18 "data/maps/PellucaCity/scripts.pory"
    .set LOCALID_DR_SHRINE_KEEPER, 3

PellucaCity_MapScripts::
# 23 "data/maps/PellucaCity/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, PellucaCity_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

PellucaCity_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 24 "data/maps/PellucaCity/scripts.pory"
	setflag FLAG_VISITED_PELLUCA_CITY
# 25 "data/maps/PellucaCity/scripts.pory"
	call PellucaCity_EventScript_WimpodFlags
# 26 "data/maps/PellucaCity/scripts.pory"
	call DR_Vendetta_CityFlags
	return


PellucaCity_SetLayout::
# 31 "data/maps/PellucaCity/scripts.pory"
	compare VAR_PELLUCA_MAP_STATE, 1
	goto_if_eq PellucaCity_SetLayout_2
# 36 "data/maps/PellucaCity/scripts.pory"
	setmaplayoutindex LAYOUT_PELLUCA_CITY
PellucaCity_SetLayout_1:
	return

PellucaCity_SetLayout_2:
# 32 "data/maps/PellucaCity/scripts.pory"
	setmaplayoutindex LAYOUT_PELLUCA_CITY_FLOODED
# 33 "data/maps/PellucaCity/scripts.pory"
	setweather WEATHER_RAIN_THUNDERSTORM
# 34 "data/maps/PellucaCity/scripts.pory"
	doweather
	goto PellucaCity_SetLayout_1


PellucaCity_MayorFight_Trigger::
# 51 "data/maps/PellucaCity/scripts.pory"
	goto_if_set FLAG_PELLUCA_MAYOR_FIGHT, PellucaCity_MayorFight_Trigger_2
# 53 "data/maps/PellucaCity/scripts.pory"
	lockall
# 56 "data/maps/PellucaCity/scripts.pory"
	special SpawnCameraObject
# 57 "data/maps/PellucaCity/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, PellucaCity_MayorFight_Trigger_Movement_0
# 58 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 59 "data/maps/PellucaCity/scripts.pory"
	special RemoveCameraObject
# 62 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_MAYOR, PellucaCity_MayorFight_Trigger_Movement_1
# 63 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 64 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 65 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_0
# 66 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_MayorFight_Trigger_Text_1
# 67 "data/maps/PellucaCity/scripts.pory"
	release
# 68 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 70 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_S2, PellucaCity_MayorFight_Trigger_Movement_2
# 71 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 72 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 73 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_2
# 74 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_MayorFight_Trigger_Text_3
# 75 "data/maps/PellucaCity/scripts.pory"
	release
# 76 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 78 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_MAYOR, PellucaCity_MayorFight_Trigger_Movement_3
# 79 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 80 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 81 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_0
# 82 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_MayorFight_Trigger_Text_4
# 83 "data/maps/PellucaCity/scripts.pory"
	release
# 84 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 86 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_S1, PellucaCity_MayorFight_Trigger_Movement_4
# 87 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 88 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 89 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_5
# 90 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_MayorFight_Trigger_Text_6
# 91 "data/maps/PellucaCity/scripts.pory"
	release
# 92 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 94 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_S3, PellucaCity_MayorFight_Trigger_Movement_5
# 95 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 96 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 97 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_5
# 98 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_MayorFight_Trigger_Text_7
# 99 "data/maps/PellucaCity/scripts.pory"
	release
# 100 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 102 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_S1, PellucaCity_MayorFight_Trigger_Movement_6
# 103 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_S3, PellucaCity_MayorFight_Trigger_Movement_6
# 104 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 105 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_5
# 106 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_MayorFight_Trigger_Text_8
# 107 "data/maps/PellucaCity/scripts.pory"
	release
# 108 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 110 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_S2, PellucaCity_MayorFight_Trigger_Movement_7
# 111 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 112 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 113 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_2
# 114 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_MayorFight_Trigger_Text_9
# 115 "data/maps/PellucaCity/scripts.pory"
	release
# 116 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 118 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_MAYOR, PellucaCity_MayorFight_Trigger_Movement_7
# 119 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 120 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 121 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_MAYOR, PellucaCity_MayorFight_Trigger_Movement_8
# 128 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 129 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 131 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_0
# 132 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_MayorFight_Trigger_Text_10
# 133 "data/maps/PellucaCity/scripts.pory"
	release
# 134 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 136 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_S1, PellucaCity_MayorFight_Trigger_Movement_6
# 137 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_S3, PellucaCity_MayorFight_Trigger_Movement_6
# 138 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 139 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_5
# 140 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_MayorFight_Trigger_Text_11
# 141 "data/maps/PellucaCity/scripts.pory"
	release
# 142 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 144 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_S2, PellucaCity_MayorFight_Trigger_Movement_7
# 145 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 146 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 147 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_2
# 148 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_MayorFight_Trigger_Text_12
# 149 "data/maps/PellucaCity/scripts.pory"
	release
# 150 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 153 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_S2, PellucaCity_MayorFight_Trigger_Movement_9
# 154 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 155 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_S2, PellucaCity_MayorFight_Trigger_Movement_9
# 156 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_S1, PellucaCity_MayorFight_Trigger_Movement_10
# 157 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 158 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_S2, PellucaCity_MayorFight_Trigger_Movement_9
# 159 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_S1, PellucaCity_MayorFight_Trigger_Movement_9
# 160 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_S3, PellucaCity_MayorFight_Trigger_Movement_11
# 161 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 162 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_S2, PellucaCity_MayorFight_Trigger_Movement_12
# 163 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_S1, PellucaCity_MayorFight_Trigger_Movement_12
# 164 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_S3, PellucaCity_MayorFight_Trigger_Movement_12
# 165 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 170 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_MAYOR, PellucaCity_MayorFight_Trigger_Movement_13
# 171 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 172 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 173 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_0
# 174 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_MayorFight_Trigger_Text_13
# 175 "data/maps/PellucaCity/scripts.pory"
	release
# 176 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 178 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_MAYOR, PellucaCity_MayorFight_Trigger_Movement_14
# 179 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 180 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 181 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_0
# 182 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_MayorFight_Trigger_Text_14
# 183 "data/maps/PellucaCity/scripts.pory"
	release
# 184 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 185 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_MAYOR, PellucaCity_MayorFight_Trigger_Movement_15
# 186 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 187 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 191 "data/maps/PellucaCity/scripts.pory"
	special SpawnCameraObject
# 192 "data/maps/PellucaCity/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, PellucaCity_MayorFight_Trigger_Movement_16
# 193 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 194 "data/maps/PellucaCity/scripts.pory"
	special RemoveCameraObject
# 196 "data/maps/PellucaCity/scripts.pory"
	removeobject LOCALID_MAYOR
# 197 "data/maps/PellucaCity/scripts.pory"
	removeobject LOCALID_S1
# 198 "data/maps/PellucaCity/scripts.pory"
	removeobject LOCALID_S2
# 199 "data/maps/PellucaCity/scripts.pory"
	removeobject LOCALID_S3
# 200 "data/maps/PellucaCity/scripts.pory"
	setflag FLAG_PELLUCA_MAYOR_FIGHT
# 202 "data/maps/PellucaCity/scripts.pory"
	releaseall
	end

PellucaCity_MayorFight_Trigger_2:
	end


PellucaCity_Sailor_Entrance::
# 219 "data/maps/PellucaCity/scripts.pory"
	lockall
# 220 "data/maps/PellucaCity/scripts.pory"
	faceplayer
# 222 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_5
# 223 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_Sailor_Entrance_Text_0
# 224 "data/maps/PellucaCity/scripts.pory"
	compare VAR_PELLUCA_MAYOR_QUEST, 0
	goto_if_eq PellucaCity_Sailor_Entrance_2
# 225 "data/maps/PellucaCity/scripts.pory"
	compare VAR_PELLUCA_MAYOR_QUEST, 1
	goto_if_eq PellucaCity_Sailor_Entrance_5
# 227 "data/maps/PellucaCity/scripts.pory"
	goto PellucaCity_Sailor_Multichoice
# 229 "data/maps/PellucaCity/scripts.pory"
	releaseall
	end

PellucaCity_Sailor_Entrance_2:
# 224 "data/maps/PellucaCity/scripts.pory"
	release
	end

PellucaCity_Sailor_Entrance_5:
# 225 "data/maps/PellucaCity/scripts.pory"
	release
	end


PellucaCity_Sailor_Multichoice::
# 233 "data/maps/PellucaCity/scripts.pory"
	message PellucaCity_Sailor_Multichoice_Text_0
# 234 "data/maps/PellucaCity/scripts.pory"
	waitmessage
# 235 "data/maps/PellucaCity/scripts.pory"
	dynmultichoice 0, 0, FALSE, 4, 0, DYN_MULTICHOICE_CB_NONE, PellucaCity_Sailor_Multichoice_Text_1, PellucaCity_Sailor_Multichoice_Text_2, PellucaCity_Sailor_Multichoice_Text_3
# 237 "data/maps/PellucaCity/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq PellucaCity_Sailor_Multichoice_2
PellucaCity_Sailor_Multichoice_1:
# 238 "data/maps/PellucaCity/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq PellucaCity_Sailor_Multichoice_5
PellucaCity_Sailor_Multichoice_4:
# 240 "data/maps/PellucaCity/scripts.pory"
	releaseall
	end

PellucaCity_Sailor_Multichoice_2:
# 237 "data/maps/PellucaCity/scripts.pory"
	goto PellucaCity_Sailor_QwilsquadExplanation
	goto PellucaCity_Sailor_Multichoice_1

PellucaCity_Sailor_Multichoice_5:
# 238 "data/maps/PellucaCity/scripts.pory"
	goto PellucaCity_Sailor_MemberCheck
	goto PellucaCity_Sailor_Multichoice_4


PellucaCity_Sailor_QwilsquadExplanation::
# 244 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_5
# 245 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_Sailor_QwilsquadExplanation_Text_0
# 246 "data/maps/PellucaCity/scripts.pory"
	goto PellucaCity_Sailor_Multichoice
	return


PellucaCity_Sailor_MemberCheck::
# 249 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_5
# 250 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_Sailor_MemberCheck_Text_0, MSGBOX_YESNO
# 252 "data/maps/PellucaCity/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq PellucaCity_Sailor_MemberCheck_2
PellucaCity_Sailor_MemberCheck_1:
# 256 "data/maps/PellucaCity/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq PellucaCity_Sailor_MemberCheck_5
PellucaCity_Sailor_MemberCheck_4:
# 278 "data/maps/PellucaCity/scripts.pory"
	releaseall
	end

PellucaCity_Sailor_MemberCheck_2:
# 253 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_5
# 254 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_Sailor_MemberCheck_Text_1
	goto PellucaCity_Sailor_MemberCheck_1

PellucaCity_Sailor_MemberCheck_5:
# 257 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_5
# 258 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_Sailor_MemberCheck_Text_2
# 259 "data/maps/PellucaCity/scripts.pory"
	release
# 262 "data/maps/PellucaCity/scripts.pory"
	special ChoosePartyMon
# 263 "data/maps/PellucaCity/scripts.pory"
	waitstate
# 264 "data/maps/PellucaCity/scripts.pory"
	copyvar VAR_0x800A, VAR_0x8004
# 265 "data/maps/PellucaCity/scripts.pory"
	copyvar VAR_0x8005, VAR_0x800A
# 266 "data/maps/PellucaCity/scripts.pory"
	specialvar VAR_RESULT, GetTradeSpecies
# 268 "data/maps/PellucaCity/scripts.pory"
	compare VAR_RESULT, SPECIES_QWILFISH_HISUI
	goto_if_eq PellucaCity_Sailor_MemberCheck_8
PellucaCity_Sailor_MemberCheck_7:
# 269 "data/maps/PellucaCity/scripts.pory"
	compare VAR_RESULT, SPECIES_OVERQWIL
	goto_if_eq PellucaCity_Sailor_MemberCheck_11
PellucaCity_Sailor_MemberCheck_10:
# 271 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_S_ENTRANCE, PellucaCity_MayorFight_Trigger_Movement_7
# 272 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 273 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_5
# 274 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_Sailor_MemberCheck_Text_3
	goto PellucaCity_Sailor_MemberCheck_4

PellucaCity_Sailor_MemberCheck_8:
# 268 "data/maps/PellucaCity/scripts.pory"
	goto PellucaCity_Sailor_MemberAccepted
	goto PellucaCity_Sailor_MemberCheck_7

PellucaCity_Sailor_MemberCheck_11:
# 269 "data/maps/PellucaCity/scripts.pory"
	goto PellucaCity_Sailor_MemberAccepted
	goto PellucaCity_Sailor_MemberCheck_10


PellucaCity_Sailor_MemberAccepted::
# 282 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_S_ENTRANCE, PellucaCity_MayorFight_Trigger_Movement_7
# 283 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 284 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_5
# 285 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_Sailor_MemberAccepted_Text_0
# 286 "data/maps/PellucaCity/scripts.pory"
	release
# 288 "data/maps/PellucaCity/scripts.pory"
	opendoor 3, 42
# 289 "data/maps/PellucaCity/scripts.pory"
	waitdooranim
# 290 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_S_ENTRANCE, PellucaCity_MayorFight_Trigger_Movement_11
# 291 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 292 "data/maps/PellucaCity/scripts.pory"
	playse SE_EXIT
# 293 "data/maps/PellucaCity/scripts.pory"
	removeobject LOCALID_S_ENTRANCE
# 294 "data/maps/PellucaCity/scripts.pory"
	closedoor 3, 42
# 295 "data/maps/PellucaCity/scripts.pory"
	waitdooranim
# 297 "data/maps/PellucaCity/scripts.pory"
	setflag FLAG_PELLUCA_QWILSQUAD_ENTRANCE
# 298 "data/maps/PellucaCity/scripts.pory"
	releaseall
	end


PellucaCity_Blocker::
# 313 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_Blocker_Text_0
	end


PellucaCity_Blocker_Trigger::
# 317 "data/maps/PellucaCity/scripts.pory"
	compare VAR_PELLUCA_MAYOR_QUEST, 10
	goto_if_eq PellucaCity_Blocker_Trigger_2
# 319 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_S_BLOCKER, PellucaCity_MayorFight_Trigger_Movement_7
# 320 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_5
# 321 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_Blocker_Trigger_Text_0
# 322 "data/maps/PellucaCity/scripts.pory"
	release
# 323 "data/maps/PellucaCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PellucaCity_Blocker_Trigger_Movement_0
# 324 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 325 "data/maps/PellucaCity/scripts.pory"
	releaseall
	end

PellucaCity_Blocker_Trigger_2:
	end


PellucaCityFlooded_TriggerDown::
# 345 "data/maps/PellucaCity/scripts.pory"
	compare VAR_PELLUCA_MAP_STATE, 1
	goto_if_eq PellucaCityFlooded_TriggerDown_1
	end

PellucaCityFlooded_TriggerDown_1:
# 346 "data/maps/PellucaCity/scripts.pory"
	lockall
# 347 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_TriggerText
# 348 "data/maps/PellucaCity/scripts.pory"
	release
# 349 "data/maps/PellucaCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PellucaCity_MayorFight_Trigger_Movement_10
# 350 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 351 "data/maps/PellucaCity/scripts.pory"
	releaseall
	end


PellucaCityFlooded_TriggerUp::
# 358 "data/maps/PellucaCity/scripts.pory"
	compare VAR_PELLUCA_MAP_STATE, 1
	goto_if_eq PellucaCityFlooded_TriggerUp_1
	end

PellucaCityFlooded_TriggerUp_1:
# 359 "data/maps/PellucaCity/scripts.pory"
	lockall
# 360 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_TriggerText
# 361 "data/maps/PellucaCity/scripts.pory"
	release
# 362 "data/maps/PellucaCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PellucaCity_MayorFight_Trigger_Movement_11
# 363 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 364 "data/maps/PellucaCity/scripts.pory"
	releaseall
	end


PellucaCityFlooded_TriggerLeft::
# 371 "data/maps/PellucaCity/scripts.pory"
	compare VAR_PELLUCA_MAP_STATE, 1
	goto_if_eq PellucaCityFlooded_TriggerLeft_1
	end

PellucaCityFlooded_TriggerLeft_1:
# 372 "data/maps/PellucaCity/scripts.pory"
	lockall
# 373 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_TriggerText
# 374 "data/maps/PellucaCity/scripts.pory"
	release
# 375 "data/maps/PellucaCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PellucaCity_MayorFight_Trigger_Movement_9
# 376 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 377 "data/maps/PellucaCity/scripts.pory"
	releaseall
	end


PellucaCityFlooded_TriggerRight::
# 384 "data/maps/PellucaCity/scripts.pory"
	compare VAR_PELLUCA_MAP_STATE, 1
	goto_if_eq PellucaCityFlooded_TriggerRight_1
	end

PellucaCityFlooded_TriggerRight_1:
# 385 "data/maps/PellucaCity/scripts.pory"
	lockall
# 386 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_TriggerText
# 387 "data/maps/PellucaCity/scripts.pory"
	release
# 388 "data/maps/PellucaCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PellucaCity_Blocker_Trigger_Movement_0
# 389 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 390 "data/maps/PellucaCity/scripts.pory"
	releaseall
	end


PellucaCityFlooded_SaveCitizen_A::
# 397 "data/maps/PellucaCity/scripts.pory"
	lockall
# 398 "data/maps/PellucaCity/scripts.pory"
	faceplayer
# 399 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_SaveCitizen_A_Text_0
# 400 "data/maps/PellucaCity/scripts.pory"
	release
# 403 "data/maps/PellucaCity/scripts.pory"
	specialvar VAR_RESULT, GetPlayerFacingDirection
# 405 "data/maps/PellucaCity/scripts.pory"
	compare VAR_RESULT, DIR_EAST
	goto_if_eq PellucaCityFlooded_SaveCitizen_A_2
# 410 "data/maps/PellucaCity/scripts.pory"
	applymovement VAR_LAST_TALKED, PellucaCityFlooded_SaveCitizen_A_Movement_1
# 411 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 412 "data/maps/PellucaCity/scripts.pory"
	removeobject VAR_LAST_TALKED
PellucaCityFlooded_SaveCitizen_A_1:
# 416 "data/maps/PellucaCity/scripts.pory"
	clearflag FLAG_PELLUCA_FLOODED_CITIZEN_DROWNING_A_SAVED
# 417 "data/maps/PellucaCity/scripts.pory"
	addvar VAR_PELLUCA_MAYOR_QUEST, 1
# 419 "data/maps/PellucaCity/scripts.pory"
	releaseall
	end

PellucaCityFlooded_SaveCitizen_A_2:
# 406 "data/maps/PellucaCity/scripts.pory"
	applymovement VAR_LAST_TALKED, PellucaCityFlooded_SaveCitizen_A_Movement_0
# 407 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 408 "data/maps/PellucaCity/scripts.pory"
	removeobject VAR_LAST_TALKED
	goto PellucaCityFlooded_SaveCitizen_A_1


PellucaCityFlooded_SaveCitizen_B::
# 423 "data/maps/PellucaCity/scripts.pory"
	lockall
# 424 "data/maps/PellucaCity/scripts.pory"
	faceplayer
# 425 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_SaveCitizen_B_Text_0
# 426 "data/maps/PellucaCity/scripts.pory"
	release
# 428 "data/maps/PellucaCity/scripts.pory"
	specialvar VAR_RESULT, GetPlayerFacingDirection
# 430 "data/maps/PellucaCity/scripts.pory"
	compare VAR_RESULT, DIR_SOUTH
	goto_if_eq PellucaCityFlooded_SaveCitizen_B_2
# 435 "data/maps/PellucaCity/scripts.pory"
	applymovement VAR_LAST_TALKED, PellucaCityFlooded_SaveCitizen_B_Movement_1
# 436 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 437 "data/maps/PellucaCity/scripts.pory"
	removeobject VAR_LAST_TALKED
PellucaCityFlooded_SaveCitizen_B_1:
# 440 "data/maps/PellucaCity/scripts.pory"
	clearflag FLAG_PELLUCA_FLOODED_CITIZEN_DROWNING_B_SAVED
# 441 "data/maps/PellucaCity/scripts.pory"
	addvar VAR_PELLUCA_MAYOR_QUEST, 1
# 443 "data/maps/PellucaCity/scripts.pory"
	releaseall
	end

PellucaCityFlooded_SaveCitizen_B_2:
# 431 "data/maps/PellucaCity/scripts.pory"
	applymovement VAR_LAST_TALKED, PellucaCityFlooded_SaveCitizen_B_Movement_0
# 432 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 433 "data/maps/PellucaCity/scripts.pory"
	removeobject VAR_LAST_TALKED
	goto PellucaCityFlooded_SaveCitizen_B_1


PellucaCityFlooded_SaveCitizen_C::
# 447 "data/maps/PellucaCity/scripts.pory"
	lockall
# 448 "data/maps/PellucaCity/scripts.pory"
	faceplayer
# 449 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_SaveCitizen_C_Text_0
# 450 "data/maps/PellucaCity/scripts.pory"
	release
# 453 "data/maps/PellucaCity/scripts.pory"
	specialvar VAR_RESULT, GetPlayerFacingDirection
# 455 "data/maps/PellucaCity/scripts.pory"
	compare VAR_RESULT, DIR_NORTH
	goto_if_eq PellucaCityFlooded_SaveCitizen_C_2
# 460 "data/maps/PellucaCity/scripts.pory"
	applymovement VAR_LAST_TALKED, PellucaCityFlooded_SaveCitizen_C_Movement_1
# 461 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 462 "data/maps/PellucaCity/scripts.pory"
	removeobject VAR_LAST_TALKED
PellucaCityFlooded_SaveCitizen_C_1:
# 465 "data/maps/PellucaCity/scripts.pory"
	clearflag FLAG_PELLUCA_FLOODED_CITIZEN_DROWNING_C_SAVED
# 466 "data/maps/PellucaCity/scripts.pory"
	addvar VAR_PELLUCA_MAYOR_QUEST, 1
# 468 "data/maps/PellucaCity/scripts.pory"
	releaseall
	end

PellucaCityFlooded_SaveCitizen_C_2:
# 456 "data/maps/PellucaCity/scripts.pory"
	applymovement VAR_LAST_TALKED, PellucaCityFlooded_SaveCitizen_C_Movement_0
# 457 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 458 "data/maps/PellucaCity/scripts.pory"
	removeobject VAR_LAST_TALKED
	goto PellucaCityFlooded_SaveCitizen_C_1


PellucaCityFlooded_SaveCitizen_D::
# 472 "data/maps/PellucaCity/scripts.pory"
	lockall
# 473 "data/maps/PellucaCity/scripts.pory"
	faceplayer
# 474 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_SaveCitizen_D_Text_0
# 475 "data/maps/PellucaCity/scripts.pory"
	release
# 478 "data/maps/PellucaCity/scripts.pory"
	specialvar VAR_RESULT, GetPlayerFacingDirection
# 480 "data/maps/PellucaCity/scripts.pory"
	compare VAR_RESULT, DIR_WEST
	goto_if_eq PellucaCityFlooded_SaveCitizen_D_2
# 485 "data/maps/PellucaCity/scripts.pory"
	applymovement VAR_LAST_TALKED, PellucaCityFlooded_SaveCitizen_D_Movement_1
# 486 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 487 "data/maps/PellucaCity/scripts.pory"
	removeobject VAR_LAST_TALKED
PellucaCityFlooded_SaveCitizen_D_1:
# 490 "data/maps/PellucaCity/scripts.pory"
	clearflag FLAG_PELLUCA_FLOODED_CITIZEN_DROWNING_D_SAVED
# 491 "data/maps/PellucaCity/scripts.pory"
	addvar VAR_PELLUCA_MAYOR_QUEST, 1
# 493 "data/maps/PellucaCity/scripts.pory"
	releaseall
	end

PellucaCityFlooded_SaveCitizen_D_2:
# 481 "data/maps/PellucaCity/scripts.pory"
	applymovement VAR_LAST_TALKED, PellucaCityFlooded_SaveCitizen_D_Movement_0
# 482 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 483 "data/maps/PellucaCity/scripts.pory"
	removeobject VAR_LAST_TALKED
	goto PellucaCityFlooded_SaveCitizen_D_1


PellucaCityFlooded_MainEvent::
# 498 "data/maps/PellucaCity/scripts.pory"
	lockall
# 499 "data/maps/PellucaCity/scripts.pory"
	setvar VAR_PELLUCA_MAYOR_QUEST, 4
# 500 "data/maps/PellucaCity/scripts.pory"
	playbgm MUS_DUMMY, FALSE
# 502 "data/maps/PellucaCity/scripts.pory"
	goto_if_set FLAG_SKIP_PELLUCA_CUTSCENE, PellucaCityFlooded_MainEvent_2
PellucaCityFlooded_MainEvent_1:
# 514 "data/maps/PellucaCity/scripts.pory"
	goto PellucaCityFlooded_MainEvent_Cutscene
	return

PellucaCityFlooded_MainEvent_2:
# 503 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_MainEvent_Text_0, MSGBOX_YESNO
# 504 "data/maps/PellucaCity/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq PellucaCityFlooded_MainEvent_4
	goto PellucaCityFlooded_MainEvent_1

PellucaCityFlooded_MainEvent_4:
# 505 "data/maps/PellucaCity/scripts.pory"
	fadescreen FADE_TO_WHITE
# 506 "data/maps/PellucaCity/scripts.pory"
	additem ITEM_HM03
# 507 "data/maps/PellucaCity/scripts.pory"
	special EnterSafariMode
# 508 "data/maps/PellucaCity/scripts.pory"
	fadescreen FADE_FROM_WHITE
# 509 "data/maps/PellucaCity/scripts.pory"
	releaseall
	end


PellucaCityFlooded_MainEvent_Cutscene::
# 519 "data/maps/PellucaCity/scripts.pory"
	setflag FLAG_SKIP_PELLUCA_CUTSCENE
# 521 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_2
# 522 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_MainEvent_Cutscene_Text_0
# 523 "data/maps/PellucaCity/scripts.pory"
	release
# 524 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 527 "data/maps/PellucaCity/scripts.pory"
	special SpawnCameraObject
# 528 "data/maps/PellucaCity/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, PellucaCityFlooded_MainEvent_Cutscene_Movement_0
# 530 "data/maps/PellucaCity/scripts.pory"
	delay 60
# 533 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCityFlooded_MainEvent_Cutscene_Text_1
# 534 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_MainEvent_Cutscene_Text_2
# 535 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_2
# 536 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_MainEvent_Cutscene_Text_3
# 537 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_0
# 538 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_MainEvent_Cutscene_Text_4
# 539 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_2
# 540 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_MainEvent_Cutscene_Text_5
# 541 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCityFlooded_MainEvent_Cutscene_Text_1
# 542 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_MainEvent_Cutscene_Text_6
# 545 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_FL_QWIL, PellucaCity_MayorFight_Trigger_Movement_6
# 546 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 547 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_2
# 548 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_MainEvent_Cutscene_Text_7
# 549 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_FL_MAYOR, PellucaCity_MayorFight_Trigger_Movement_3
# 550 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 551 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_0
# 552 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_MainEvent_Cutscene_Text_8
# 555 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_FL_CITIZEN, PellucaCityFlooded_MainEvent_Cutscene_Movement_1
# 556 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCityFlooded_MainEvent_Cutscene_Text_1
# 557 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_MainEvent_Cutscene_Text_9
# 558 "data/maps/PellucaCity/scripts.pory"
	release
# 559 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 561 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_FL_MAYOR, PellucaCity_MayorFight_Trigger_Movement_5
# 562 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_FL_QWIL, PellucaCity_MayorFight_Trigger_Movement_5
# 563 "data/maps/PellucaCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PellucaCity_MayorFight_Trigger_Movement_5
# 564 "data/maps/PellucaCity/scripts.pory"
	applymovement 48, PellucaCity_MayorFight_Trigger_Movement_5
# 565 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 566 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 568 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCityFlooded_MainEvent_Cutscene_Text_1
# 569 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_MainEvent_Cutscene_Text_10
# 570 "data/maps/PellucaCity/scripts.pory"
	release
# 572 "data/maps/PellucaCity/scripts.pory"
	applymovement 43, PellucaCity_MayorFight_Trigger_Movement_7
# 573 "data/maps/PellucaCity/scripts.pory"
	applymovement 44, PellucaCity_MayorFight_Trigger_Movement_7
# 574 "data/maps/PellucaCity/scripts.pory"
	applymovement 45, PellucaCity_MayorFight_Trigger_Movement_7
# 575 "data/maps/PellucaCity/scripts.pory"
	applymovement 46, PellucaCity_MayorFight_Trigger_Movement_7
# 576 "data/maps/PellucaCity/scripts.pory"
	applymovement 47, PellucaCity_MayorFight_Trigger_Movement_7
# 577 "data/maps/PellucaCity/scripts.pory"
	applymovement 51, PellucaCity_MayorFight_Trigger_Movement_7
# 578 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 579 "data/maps/PellucaCity/scripts.pory"
	delay 24
# 581 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCityFlooded_MainEvent_Cutscene_Text_1
# 582 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_MainEvent_Cutscene_Text_11
# 583 "data/maps/PellucaCity/scripts.pory"
	release
# 585 "data/maps/PellucaCity/scripts.pory"
	delay 30
# 588 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCityFlooded_MainEvent_Cutscene_Text_12
# 589 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_MainEvent_Cutscene_Text_13
# 590 "data/maps/PellucaCity/scripts.pory"
	release
# 591 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 593 "data/maps/PellucaCity/scripts.pory"
	applymovement 43, PellucaCity_MayorFight_Trigger_Movement_5
# 594 "data/maps/PellucaCity/scripts.pory"
	applymovement 44, PellucaCity_MayorFight_Trigger_Movement_5
# 595 "data/maps/PellucaCity/scripts.pory"
	applymovement 45, PellucaCity_MayorFight_Trigger_Movement_5
# 596 "data/maps/PellucaCity/scripts.pory"
	applymovement 46, PellucaCity_MayorFight_Trigger_Movement_5
# 597 "data/maps/PellucaCity/scripts.pory"
	applymovement 47, PellucaCityFlooded_MainEvent_Cutscene_Movement_2
# 598 "data/maps/PellucaCity/scripts.pory"
	applymovement 48, PellucaCity_MayorFight_Trigger_Movement_5
# 599 "data/maps/PellucaCity/scripts.pory"
	applymovement 51, PellucaCity_MayorFight_Trigger_Movement_5
# 601 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCityFlooded_MainEvent_Cutscene_Text_1
# 602 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_MainEvent_Cutscene_Text_14
# 603 "data/maps/PellucaCity/scripts.pory"
	release
# 605 "data/maps/PellucaCity/scripts.pory"
	addobject LOCALID_FL_JANIA
# 606 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_FL_JANIA, PellucaCityFlooded_MainEvent_Cutscene_Movement_3
# 607 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 609 "data/maps/PellucaCity/scripts.pory"
	applymovement 43, PellucaCity_MayorFight_Trigger_Movement_4
# 610 "data/maps/PellucaCity/scripts.pory"
	applymovement 44, PellucaCity_MayorFight_Trigger_Movement_4
# 611 "data/maps/PellucaCity/scripts.pory"
	applymovement 45, PellucaCity_MayorFight_Trigger_Movement_4
# 612 "data/maps/PellucaCity/scripts.pory"
	applymovement 46, PellucaCity_MayorFight_Trigger_Movement_4
# 613 "data/maps/PellucaCity/scripts.pory"
	applymovement 47, PellucaCity_MayorFight_Trigger_Movement_4
# 614 "data/maps/PellucaCity/scripts.pory"
	applymovement 48, PellucaCityFlooded_MainEvent_Cutscene_Movement_4
# 615 "data/maps/PellucaCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PellucaCityFlooded_MainEvent_Cutscene_Movement_5
# 616 "data/maps/PellucaCity/scripts.pory"
	applymovement 51, PellucaCity_MayorFight_Trigger_Movement_4
# 618 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_FL_MAYOR, PellucaCity_MayorFight_Trigger_Movement_7
# 619 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 620 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_0
# 621 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_MainEvent_Cutscene_Text_15
# 622 "data/maps/PellucaCity/scripts.pory"
	release
# 623 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 625 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_FL_QWIL, PellucaCity_MayorFight_Trigger_Movement_7
# 626 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 627 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_2
# 628 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_MainEvent_Cutscene_Text_16
# 629 "data/maps/PellucaCity/scripts.pory"
	release
# 630 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 632 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCityFlooded_MainEvent_Cutscene_Text_17
# 633 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_MainEvent_Cutscene_Text_18
# 634 "data/maps/PellucaCity/scripts.pory"
	release
# 635 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 637 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_FL_MAYOR, PellucaCityFlooded_MainEvent_Cutscene_Movement_6
# 638 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_FL_QWIL, PellucaCityFlooded_MainEvent_Cutscene_Movement_6
# 639 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 640 "data/maps/PellucaCity/scripts.pory"
	delay 24
# 642 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCityFlooded_MainEvent_Cutscene_Text_17
# 643 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_MainEvent_Cutscene_Text_19
# 644 "data/maps/PellucaCity/scripts.pory"
	release
# 645 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 646 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_FL_JANIA, PellucaCityFlooded_MainEvent_Cutscene_Movement_4
# 647 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 648 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 649 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCityFlooded_MainEvent_Cutscene_Text_17
# 650 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_MainEvent_Cutscene_Text_20
# 651 "data/maps/PellucaCity/scripts.pory"
	release
# 653 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 654 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_FL_JANIA, PellucaCity_MayorFight_Trigger_Movement_4
# 655 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 656 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCityFlooded_MainEvent_Cutscene_Text_17
# 657 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_MainEvent_Cutscene_Text_21
# 658 "data/maps/PellucaCity/scripts.pory"
	release
# 659 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 662 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_FL_JANIA, PellucaCityFlooded_MainEvent_Cutscene_Movement_7
# 663 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 664 "data/maps/PellucaCity/scripts.pory"
	applymovement 47, PellucaCityFlooded_MainEvent_Cutscene_Movement_8
# 665 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 668 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_FL_MAYOR, PellucaCityFlooded_MainEvent_Cutscene_Movement_5
# 669 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_FL_QWIL, PellucaCityFlooded_MainEvent_Cutscene_Movement_4
# 670 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 671 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_0
# 672 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_MainEvent_Cutscene_Text_22
# 673 "data/maps/PellucaCity/scripts.pory"
	release
# 674 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 675 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_2
# 676 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_MainEvent_Cutscene_Text_23
# 677 "data/maps/PellucaCity/scripts.pory"
	release
# 678 "data/maps/PellucaCity/scripts.pory"
	delay 24
# 679 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_0
# 680 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_MainEvent_Cutscene_Text_24
# 681 "data/maps/PellucaCity/scripts.pory"
	release
# 682 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 683 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_2
# 684 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_MainEvent_Cutscene_Text_24
# 685 "data/maps/PellucaCity/scripts.pory"
	release
# 686 "data/maps/PellucaCity/scripts.pory"
	delay 30
# 688 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_FL_MAYOR, PellucaCity_MayorFight_Trigger_Movement_5
# 689 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_FL_QWIL, PellucaCity_MayorFight_Trigger_Movement_5
# 690 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_2
# 691 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_MainEvent_Cutscene_Text_25
# 692 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_0
# 693 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_MainEvent_Cutscene_Text_26
# 694 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_2
# 695 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_MainEvent_Cutscene_Text_27
# 696 "data/maps/PellucaCity/scripts.pory"
	release
# 697 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_0
# 698 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_MainEvent_Cutscene_Text_28
# 699 "data/maps/PellucaCity/scripts.pory"
	release
# 702 "data/maps/PellucaCity/scripts.pory"
	special EnterSafariMode
# 703 "data/maps/PellucaCity/scripts.pory"
	special RemoveCameraObject
# 704 "data/maps/PellucaCity/scripts.pory"
	releaseall
	end


PellucaCityFlooded_Mayor::
# 710 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_0
# 711 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_Mayor_Text_0, MSGBOX_NPC
	end


PellucaCityFlooded_QwilBoss::
# 715 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_2
# 716 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_QwilBoss_Text_0, MSGBOX_NPC
	end


PellucaCityFlooded_NPC1::
# 720 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_NPC1_Text_0, MSGBOX_NPC
	end


PellucaCityFlooded_NPC2::
# 724 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_NPC2_Text_0, MSGBOX_NPC
	end


PellucaCityFlooded_NPC3::
# 728 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_NPC3_Text_0, MSGBOX_NPC
	end


PellucaCityFlooded_NPC4::
# 732 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_NPC4_Text_0, MSGBOX_NPC
	end


PellucaCityFlooded_NPCSailor::
# 736 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_NPCSailor_Text_0, MSGBOX_NPC
	end


PellucaCityFlooded_NPCSaved_A::
# 741 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_NPCSaved_A_Text_0, MSGBOX_NPC
	end


PellucaCityFlooded_NPCSaved_B::
# 745 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_NPCSaved_B_Text_0, MSGBOX_NPC
	end


PellucaCityFlooded_NPCSaved_C::
# 749 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_NPCSaved_C_Text_0, MSGBOX_NPC
	end


PellucaCityFlooded_NPCSaved_D::
# 753 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_NPCSaved_D_Text_0, MSGBOX_NPC
	end


PellucaCityFlooded_EventScript_TimesUp::
# 757 "data/maps/PellucaCity/scripts.pory"
	lockall
# 758 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_EventScript_TimesUp_Text_0
# 759 "data/maps/PellucaCity/scripts.pory"
	release
# 762 "data/maps/PellucaCity/scripts.pory"
	removeitem ITEM_HM03
# 764 "data/maps/PellucaCity/scripts.pory"
	setflag FLAG_PELLUCA_REGULAR_CITIZENS
# 765 "data/maps/PellucaCity/scripts.pory"
	clearflag FLAG_PELLUCA_FLOODED_CITIZENS
# 767 "data/maps/PellucaCity/scripts.pory"
	setflag FLAG_PELLUCA_FLOODED_CITIZEN_DROWNING_A_SAVED
# 768 "data/maps/PellucaCity/scripts.pory"
	setflag FLAG_PELLUCA_FLOODED_CITIZEN_DROWNING_B_SAVED
# 769 "data/maps/PellucaCity/scripts.pory"
	setflag FLAG_PELLUCA_FLOODED_CITIZEN_DROWNING_C_SAVED
# 770 "data/maps/PellucaCity/scripts.pory"
	setflag FLAG_PELLUCA_FLOODED_CITIZEN_DROWNING_D_SAVED
# 772 "data/maps/PellucaCity/scripts.pory"
	clearflag FLAG_PELLUCA_FLOODED_CITIZEN_DROWNING_A
# 773 "data/maps/PellucaCity/scripts.pory"
	clearflag FLAG_PELLUCA_FLOODED_CITIZEN_DROWNING_B
# 774 "data/maps/PellucaCity/scripts.pory"
	clearflag FLAG_PELLUCA_FLOODED_CITIZEN_DROWNING_C
# 775 "data/maps/PellucaCity/scripts.pory"
	clearflag FLAG_PELLUCA_FLOODED_CITIZEN_DROWNING_D
# 777 "data/maps/PellucaCity/scripts.pory"
	setvar VAR_PELLUCA_MAP_STATE, 1
# 779 "data/maps/PellucaCity/scripts.pory"
	delay 2
# 781 "data/maps/PellucaCity/scripts.pory"
	special ExitSafariMode
# 782 "data/maps/PellucaCity/scripts.pory"
	setvar VAR_PELLUCA_MAYOR_QUEST, 3
# 783 "data/maps/PellucaCity/scripts.pory"
	setvar VAR_PELLUCA_MAP_STATE, 1
# 784 "data/maps/PellucaCity/scripts.pory"
	warp MAP_PELLUCA_CITY, 43, 28
# 785 "data/maps/PellucaCity/scripts.pory"
	waitstate
	end


PellucaCityFlooded_EventScript_TimesRunningOut::
# 790 "data/maps/PellucaCity/scripts.pory"
	lockall
# 791 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_EventScript_TimesRunningOut_Text_0
# 792 "data/maps/PellucaCity/scripts.pory"
	release
	end


PellucaCityFlooded_Complete_Trigger::
# 799 "data/maps/PellucaCity/scripts.pory"
	compare VAR_PELLUCA_MAYOR_QUEST, 8
	goto_if_eq PellucaCityFlooded_Complete_Trigger_2
	end

PellucaCityFlooded_Complete_Trigger_2:
# 801 "data/maps/PellucaCity/scripts.pory"
	special ExitSafariMode
# 803 "data/maps/PellucaCity/scripts.pory"
	lockall
# 804 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_FL_MAYOR, PellucaCityFlooded_MainEvent_Cutscene_Movement_8
# 805 "data/maps/PellucaCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PellucaCityFlooded_Complete_Trigger_Movement_0
# 806 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 807 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 810 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_2
# 811 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_Complete_Trigger_Text_0
# 812 "data/maps/PellucaCity/scripts.pory"
	release
# 813 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 816 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_0
# 817 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_Complete_Trigger_Text_1
# 818 "data/maps/PellucaCity/scripts.pory"
	release
# 819 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 821 "data/maps/PellucaCity/scripts.pory"
	special SpawnCameraObject
# 822 "data/maps/PellucaCity/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, PellucaCityFlooded_Complete_Trigger_Movement_1
# 823 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 827 "data/maps/PellucaCity/scripts.pory"
	applymovement 43, PellucaCity_MayorFight_Trigger_Movement_7
# 828 "data/maps/PellucaCity/scripts.pory"
	applymovement 44, PellucaCity_MayorFight_Trigger_Movement_7
# 829 "data/maps/PellucaCity/scripts.pory"
	applymovement 45, PellucaCity_MayorFight_Trigger_Movement_7
# 830 "data/maps/PellucaCity/scripts.pory"
	applymovement 46, PellucaCity_MayorFight_Trigger_Movement_7
# 831 "data/maps/PellucaCity/scripts.pory"
	applymovement 47, PellucaCity_MayorFight_Trigger_Movement_7
# 832 "data/maps/PellucaCity/scripts.pory"
	applymovement 51, PellucaCity_MayorFight_Trigger_Movement_7
# 833 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 834 "data/maps/PellucaCity/scripts.pory"
	delay 24
# 836 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCityFlooded_MainEvent_Cutscene_Text_1
# 837 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_Complete_Trigger_Text_2
# 838 "data/maps/PellucaCity/scripts.pory"
	release
# 839 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 841 "data/maps/PellucaCity/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, PellucaCityFlooded_Complete_Trigger_Movement_2
# 842 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 843 "data/maps/PellucaCity/scripts.pory"
	special RemoveCameraObject
# 844 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 846 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_FL_QWIL, PellucaCity_MayorFight_Trigger_Movement_6
# 847 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 848 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 849 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_2
# 850 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_Complete_Trigger_Text_3
# 851 "data/maps/PellucaCity/scripts.pory"
	release
# 852 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 855 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_FL_MAYOR, PellucaCity_MayorFight_Trigger_Movement_3
# 856 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 857 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 858 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_0
# 859 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_Complete_Trigger_Text_4
# 860 "data/maps/PellucaCity/scripts.pory"
	release
# 861 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 863 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_MayorFight_Trigger_Text_2
# 864 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCityFlooded_Complete_Trigger_Text_5
# 865 "data/maps/PellucaCity/scripts.pory"
	release
# 866 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 870 "data/maps/PellucaCity/scripts.pory"
	setvar VAR_PELLUCA_MAYOR_QUEST, 9
# 871 "data/maps/PellucaCity/scripts.pory"
	setvar VAR_PELLUCA_MAP_STATE, 0
# 873 "data/maps/PellucaCity/scripts.pory"
	clearflag FLAG_PELLUCA_REGULAR_CITIZENS
# 874 "data/maps/PellucaCity/scripts.pory"
	setflag FLAG_PELLUCA_FLOODED_CITIZENS
# 876 "data/maps/PellucaCity/scripts.pory"
	setflag FLAG_PELLUCA_FLOODED_CITIZEN_DROWNING_A_SAVED
# 877 "data/maps/PellucaCity/scripts.pory"
	setflag FLAG_PELLUCA_FLOODED_CITIZEN_DROWNING_B_SAVED
# 878 "data/maps/PellucaCity/scripts.pory"
	setflag FLAG_PELLUCA_FLOODED_CITIZEN_DROWNING_C_SAVED
# 879 "data/maps/PellucaCity/scripts.pory"
	setflag FLAG_PELLUCA_FLOODED_CITIZEN_DROWNING_D_SAVED
# 881 "data/maps/PellucaCity/scripts.pory"
	clearflag FLAG_PELLUCA_PC_CHARS
# 884 "data/maps/PellucaCity/scripts.pory"
	warp MAP_PELLUCA_CITY_POKEMON_CENTER, 7, 6
# 886 "data/maps/PellucaCity/scripts.pory"
	releaseall
	end


PellucaCity_Greta_Trigger0::
# 916 "data/maps/PellucaCity/scripts.pory"
	goto_if_set FLAG_GRETA_PELLUCACITY, PellucaCity_Greta_Trigger0_2
# 918 "data/maps/PellucaCity/scripts.pory"
	lockall
# 919 "data/maps/PellucaCity/scripts.pory"
	applymovement 27, PellucaCity_Greta_Trigger0_Movement_0
# 920 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 921 "data/maps/PellucaCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PellucaCityFlooded_MainEvent_Cutscene_Movement_4
# 922 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 923 "data/maps/PellucaCity/scripts.pory"
	goto PellucaCity_Greta_Main
	return

PellucaCity_Greta_Trigger0_2:
	end


PellucaCity_Greta_Trigger1::
# 927 "data/maps/PellucaCity/scripts.pory"
	goto_if_set FLAG_GRETA_PELLUCACITY, PellucaCity_Greta_Trigger1_2
# 929 "data/maps/PellucaCity/scripts.pory"
	lockall
# 930 "data/maps/PellucaCity/scripts.pory"
	applymovement 27, PellucaCity_Greta_Trigger1_Movement_0
# 931 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 932 "data/maps/PellucaCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PellucaCityFlooded_MainEvent_Cutscene_Movement_5
# 933 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 934 "data/maps/PellucaCity/scripts.pory"
	goto PellucaCity_Greta_Main
	return

PellucaCity_Greta_Trigger1_2:
	end


PellucaCity_Greta_Trigger2::
# 938 "data/maps/PellucaCity/scripts.pory"
	goto_if_set FLAG_GRETA_PELLUCACITY, PellucaCity_Greta_Trigger2_2
# 940 "data/maps/PellucaCity/scripts.pory"
	lockall
# 941 "data/maps/PellucaCity/scripts.pory"
	applymovement 27, PellucaCity_Greta_Trigger2_Movement_0
# 942 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 943 "data/maps/PellucaCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PellucaCityFlooded_MainEvent_Cutscene_Movement_5
# 944 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 945 "data/maps/PellucaCity/scripts.pory"
	goto PellucaCity_Greta_Main
	return

PellucaCity_Greta_Trigger2_2:
	end


PellucaCity_Greta_Main::
# 950 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_Greta_Main_Text_0
# 951 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_Greta_Main_Text_1
# 952 "data/maps/PellucaCity/scripts.pory"
	release
# 953 "data/maps/PellucaCity/scripts.pory"
	delay 20
# 954 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_Greta_Main_Text_0
# 955 "data/maps/PellucaCity/scripts.pory"
	msgbox Common_Text_Greta_Comecome
# 956 "data/maps/PellucaCity/scripts.pory"
	release
# 957 "data/maps/PellucaCity/scripts.pory"
	delay 20
# 959 "data/maps/PellucaCity/scripts.pory"
	goto PellucaCity_Greta_ShowItemsForSale
	return


PellucaCity_Greta_GottaGo::
# 963 "data/maps/PellucaCity/scripts.pory"
	release
# 964 "data/maps/PellucaCity/scripts.pory"
	applymovement 27, PellucaCity_MayorFight_Trigger_Movement_7
# 965 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 966 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_Greta_Main_Text_0
# 967 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_Greta_GottaGo_Text_0
# 968 "data/maps/PellucaCity/scripts.pory"
	release
# 969 "data/maps/PellucaCity/scripts.pory"
	applymovement 27, PellucaCity_Greta_GottaGo_Movement_0
# 970 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 971 "data/maps/PellucaCity/scripts.pory"
	removeobject 27
# 972 "data/maps/PellucaCity/scripts.pory"
	setflag FLAG_GRETA_PELLUCACITY
# 973 "data/maps/PellucaCity/scripts.pory"
	fadedefaultbgm
# 975 "data/maps/PellucaCity/scripts.pory"
	releaseall
	end


PellucaCity_EventScripts_Gabrielle::
# 995 "data/maps/PellucaCity/scripts.pory"
	lockall
# 996 "data/maps/PellucaCity/scripts.pory"
	goto_if_set FLAG_PELLUCA_GABRIELLE_CHOICEBAND, PellucaCity_EventScripts_Gabrielle_1
# 1002 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_EventScripts_Gabrielle_Text_0
# 1003 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_EventScripts_Gabrielle_Text_2
# 1004 "data/maps/PellucaCity/scripts.pory"
	release
# 1005 "data/maps/PellucaCity/scripts.pory"
	delay 24
# 1006 "data/maps/PellucaCity/scripts.pory"
	faceplayer
# 1007 "data/maps/PellucaCity/scripts.pory"
	delay 24
# 1008 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_EventScripts_Gabrielle_Text_0
# 1009 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_EventScripts_Gabrielle_Text_3, MSGBOX_YESNO
# 1010 "data/maps/PellucaCity/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq PellucaCity_EventScripts_Gabrielle_5
# 1019 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_GAB, PellucaCityFlooded_MainEvent_Cutscene_Movement_5
# 1020 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_EventScripts_Gabrielle_Text_0
# 1021 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_EventScripts_Gabrielle_Text_5
# 1022 "data/maps/PellucaCity/scripts.pory"
	release
PellucaCity_EventScripts_Gabrielle_4:
# 1024 "data/maps/PellucaCity/scripts.pory"
	delay 30
# 1025 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_EventScripts_Gabrielle_Text_0
# 1026 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_EventScripts_Gabrielle_Text_6
# 1027 "data/maps/PellucaCity/scripts.pory"
	release
# 1028 "data/maps/PellucaCity/scripts.pory"
	delay 24
# 1029 "data/maps/PellucaCity/scripts.pory"
	faceplayer
# 1030 "data/maps/PellucaCity/scripts.pory"
	delay 24
# 1031 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_EventScripts_Gabrielle_Text_0
# 1032 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_EventScripts_Gabrielle_Text_7
# 1033 "data/maps/PellucaCity/scripts.pory"
	release
# 1034 "data/maps/PellucaCity/scripts.pory"
	goto PellucaCity_Gab_ChoiceItem
	return

PellucaCity_EventScripts_Gabrielle_1:
# 997 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_EventScripts_Gabrielle_Text_0
# 998 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_EventScripts_Gabrielle_Text_1
# 999 "data/maps/PellucaCity/scripts.pory"
	release
	return

PellucaCity_EventScripts_Gabrielle_5:
# 1012 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_GAB, PellucaCityFlooded_MainEvent_Cutscene_Movement_5
# 1013 "data/maps/PellucaCity/scripts.pory"
	delay 24
# 1014 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_EventScripts_Gabrielle_Text_0
# 1015 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_EventScripts_Gabrielle_Text_4
# 1016 "data/maps/PellucaCity/scripts.pory"
	release
	goto PellucaCity_EventScripts_Gabrielle_4


PellucaCity_Gab_ChoiceItem::
# 1039 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_EventScripts_Gabrielle_Text_0
# 1040 "data/maps/PellucaCity/scripts.pory"
	message PellucaCity_Gab_ChoiceItem_Text_0
# 1041 "data/maps/PellucaCity/scripts.pory"
	waitmessage
# 1042 "data/maps/PellucaCity/scripts.pory"
	dynmultichoice 0, 0, TRUE, 4, 0, DYN_MULTICHOICE_CB_NONE, PellucaCity_Gab_ChoiceItem_Text_1, PellucaCity_Gab_ChoiceItem_Text_2, PellucaCity_Gab_ChoiceItem_Text_3
# 1043 "data/maps/PellucaCity/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq PellucaCity_Gab_ChoiceItem_2
PellucaCity_Gab_ChoiceItem_1:
# 1044 "data/maps/PellucaCity/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq PellucaCity_Gab_ChoiceItem_5
PellucaCity_Gab_ChoiceItem_4:
# 1045 "data/maps/PellucaCity/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq PellucaCity_Gab_ChoiceItem_8
PellucaCity_Gab_ChoiceItem_7:
# 1046 "data/maps/PellucaCity/scripts.pory"
	goto PellucaCity_Gab_ChoiceItem_Give
	return

PellucaCity_Gab_ChoiceItem_2:
# 1043 "data/maps/PellucaCity/scripts.pory"
	setvar VAR_0x8006, ITEM_CHOICE_SPECS
	goto PellucaCity_Gab_ChoiceItem_1

PellucaCity_Gab_ChoiceItem_5:
# 1044 "data/maps/PellucaCity/scripts.pory"
	setvar VAR_0x8006, ITEM_CHOICE_BAND
	goto PellucaCity_Gab_ChoiceItem_4

PellucaCity_Gab_ChoiceItem_8:
# 1045 "data/maps/PellucaCity/scripts.pory"
	setvar VAR_0x8006, ITEM_CHOICE_SCARF
	goto PellucaCity_Gab_ChoiceItem_7


PellucaCity_Gab_ChoiceItem_Give::
# 1050 "data/maps/PellucaCity/scripts.pory"
	showitemdescription
# 1051 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_Gab_ChoiceItem_Give_Text_0, MSGBOX_YESNO
# 1052 "data/maps/PellucaCity/scripts.pory"
	hideitemdescription
# 1053 "data/maps/PellucaCity/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq PellucaCity_Gab_ChoiceItem_Give_1
# 1054 "data/maps/PellucaCity/scripts.pory"
	goto PellucaCity_Gab_ChoiceItem
	return

PellucaCity_Gab_ChoiceItem_Give_1:
# 1053 "data/maps/PellucaCity/scripts.pory"
	giveitem VAR_0x8006
# 1053 "data/maps/PellucaCity/scripts.pory"
	goto PellucaCity_Gab_ChoiceItem_End
	return


PellucaCity_Gab_ChoiceItem_End::
# 1058 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_EventScripts_Gabrielle_Text_0
# 1059 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_Gab_ChoiceItem_End_Text_0
# 1060 "data/maps/PellucaCity/scripts.pory"
	release
# 1061 "data/maps/PellucaCity/scripts.pory"
	setflag FLAG_PELLUCA_GABRIELLE_CHOICEBAND
# 1062 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_GAB, PellucaCityFlooded_MainEvent_Cutscene_Movement_5
# 1063 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 1064 "data/maps/PellucaCity/scripts.pory"
	releaseall
	end


PellucaCity_Zorua::
# 1076 "data/maps/PellucaCity/scripts.pory"
	lockall
# 1077 "data/maps/PellucaCity/scripts.pory"
	faceplayer
# 1078 "data/maps/PellucaCity/scripts.pory"
	playmoncry SPECIES_ZOROARK, CRY_MODE_NORMAL
# 1079 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_Zorua_Text_0
# 1080 "data/maps/PellucaCity/scripts.pory"
	release
# 1081 "data/maps/PellucaCity/scripts.pory"
	applymovement 25, PellucaCityFlooded_MainEvent_Cutscene_Movement_5
# 1082 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 1083 "data/maps/PellucaCity/scripts.pory"
	releaseall
	end


PellucaCity_Lycanroc::
# 1099 "data/maps/PellucaCity/scripts.pory"
	playmoncry SPECIES_LYCANROC, CRY_MODE_NORMAL
# 1100 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_Lycanroc_Text_0, MSGBOX_NPC
	end


PellucaCity_NPC1::
# 1113 "data/maps/PellucaCity/scripts.pory"
	goto DR_Vendetta_Child
	return


PellucaCity_NPC2::
# 1117 "data/maps/PellucaCity/scripts.pory"
	lock
# 1118 "data/maps/PellucaCity/scripts.pory"
	faceplayer
# 1119 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_NPC2_Text_0
# 1120 "data/maps/PellucaCity/scripts.pory"
	closemessage
# 1121 "data/maps/PellucaCity/scripts.pory"
	release
	end


PellucaCity_NPC3::
# 1126 "data/maps/PellucaCity/scripts.pory"
	lock
# 1127 "data/maps/PellucaCity/scripts.pory"
	faceplayer
# 1128 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_NPC3_Text_0
# 1129 "data/maps/PellucaCity/scripts.pory"
	closemessage
# 1130 "data/maps/PellucaCity/scripts.pory"
	release
	end


PellucaCity_NPC4::
# 1135 "data/maps/PellucaCity/scripts.pory"
	lock
# 1136 "data/maps/PellucaCity/scripts.pory"
	faceplayer
# 1137 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_NPC4_Text_0
# 1138 "data/maps/PellucaCity/scripts.pory"
	closemessage
# 1139 "data/maps/PellucaCity/scripts.pory"
	release
	end


PellucaCity_NPC5::
# 1144 "data/maps/PellucaCity/scripts.pory"
	lock
# 1145 "data/maps/PellucaCity/scripts.pory"
	faceplayer
# 1146 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_NPC5_Text_0
# 1147 "data/maps/PellucaCity/scripts.pory"
	closemessage
# 1148 "data/maps/PellucaCity/scripts.pory"
	release
	end


PellucaCity_NPC6::
# 1153 "data/maps/PellucaCity/scripts.pory"
	lock
# 1154 "data/maps/PellucaCity/scripts.pory"
	faceplayer
# 1155 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_NPC6_Text_0
# 1156 "data/maps/PellucaCity/scripts.pory"
	closemessage
# 1157 "data/maps/PellucaCity/scripts.pory"
	release
	end


PellucaCity_NPC7::
# 1162 "data/maps/PellucaCity/scripts.pory"
	lock
# 1163 "data/maps/PellucaCity/scripts.pory"
	faceplayer
# 1164 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_NPC7_Text_0
# 1165 "data/maps/PellucaCity/scripts.pory"
	closemessage
# 1166 "data/maps/PellucaCity/scripts.pory"
	release
	end


PellucaCity_NPC8::
# 1171 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_NPC8_Text_0, MSGBOX_NPC
	end


PellucaCity_Sealeo::
# 1176 "data/maps/PellucaCity/scripts.pory"
	lockall
# 1177 "data/maps/PellucaCity/scripts.pory"
	faceplayer
# 1178 "data/maps/PellucaCity/scripts.pory"
	playmoncry SPECIES_SEALEO, CRY_MODE_NORMAL
# 1180 "data/maps/PellucaCity/scripts.pory"
	goto_if_set FLAG_DR_RECEIVED_OLD_ROD, PellucaCity_Sealeo_3
PellucaCity_Sealeo_1:
# 1201 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_Sealeo_Text_3, MSGBOX_NPC
# 1202 "data/maps/PellucaCity/scripts.pory"
	release
# 1203 "data/maps/PellucaCity/scripts.pory"
	applymovement VAR_LAST_TALKED, PellucaCity_MayorFight_Trigger_Movement_4
# 1204 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 1205 "data/maps/PellucaCity/scripts.pory"
	releaseall
	end

PellucaCity_Sealeo_2:
# 1181 "data/maps/PellucaCity/scripts.pory"
	waitmoncry
# 1182 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_Sealeo_Text_0, MSGBOX_DEFAULT
# 1183 "data/maps/PellucaCity/scripts.pory"
	closemessage
# 1184 "data/maps/PellucaCity/scripts.pory"
	giveitem ITEM_MYSTIC_WATER
# 1185 "data/maps/PellucaCity/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq PellucaCity_Sealeo_7
# 1189 "data/maps/PellucaCity/scripts.pory"
	setflag FLAG_DR_SEALEO_MYSTIC_WATER
# 1190 "data/maps/PellucaCity/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 1191 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_Sealeo_Text_1
# 1192 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_Sealeo_Text_2, MSGBOX_DEFAULT
# 1193 "data/maps/PellucaCity/scripts.pory"
	closemessage
# 1194 "data/maps/PellucaCity/scripts.pory"
	hideportrait
# 1195 "data/maps/PellucaCity/scripts.pory"
	speakername NULL
# 1196 "data/maps/PellucaCity/scripts.pory"
	applymovement VAR_LAST_TALKED, PellucaCity_MayorFight_Trigger_Movement_4
# 1197 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 1198 "data/maps/PellucaCity/scripts.pory"
	releaseall
	end

PellucaCity_Sealeo_3:
# 1180 "data/maps/PellucaCity/scripts.pory"
	goto_if_unset FLAG_DR_SEALEO_MYSTIC_WATER, PellucaCity_Sealeo_2
	goto PellucaCity_Sealeo_1

PellucaCity_Sealeo_7:
# 1186 "data/maps/PellucaCity/scripts.pory"
	releaseall
	end


PellucaCity_NPC9::
# 1213 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_NPC9_Text_0, MSGBOX_NPC
	end


PellucaCity_WingullGirl::
# 1222 "data/maps/PellucaCity/scripts.pory"
	lock
# 1223 "data/maps/PellucaCity/scripts.pory"
	faceplayer
# 1224 "data/maps/PellucaCity/scripts.pory"
	message PellucaCity_WingullGirl_Text_0
# 1225 "data/maps/PellucaCity/scripts.pory"
	waitmessage
# 1226 "data/maps/PellucaCity/scripts.pory"
	dynmultichoice 16, 8, TRUE, 4, 0, DYN_MULTICHOICE_CB_NONE, PellucaCity_WingullGirl_Text_1, PellucaCity_WingullGirl_Text_2
# 1228 "data/maps/PellucaCity/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq PellucaCity_WingullGirl_2
# 1242 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_WingullGirl_Text_5, MSGBOX_NPC
PellucaCity_WingullGirl_1:
# 1245 "data/maps/PellucaCity/scripts.pory"
	releaseall
	end

PellucaCity_WingullGirl_2:
# 1230 "data/maps/PellucaCity/scripts.pory"
	applymovement 15, PellucaCity_MayorFight_Trigger_Movement_5
# 1231 "data/maps/PellucaCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PellucaCity_MayorFight_Trigger_Movement_5
# 1232 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_WingullGirl_Text_3
# 1233 "data/maps/PellucaCity/scripts.pory"
	release
# 1234 "data/maps/PellucaCity/scripts.pory"
	applymovement 16, PellucaCity_MayorFight_Trigger_Movement_7
# 1235 "data/maps/PellucaCity/scripts.pory"
	applymovement 17, PellucaCity_MayorFight_Trigger_Movement_7
# 1236 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 1237 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 1238 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_WingullGirl_Text_4
# 1239 "data/maps/PellucaCity/scripts.pory"
	setwildbattle SPECIES_WINGULL, 25
# 1240 "data/maps/PellucaCity/scripts.pory"
	dowildbattle
	goto PellucaCity_WingullGirl_1


PellucaCity_WingullMother::
# 1250 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_WingullMother_Text_0, MSGBOX_NPC
	end


PellucaCity_WingullCritique::
# 1255 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_WingullCritique_Text_0, MSGBOX_NPC
	end


PellucaCity_NPC10::
# 1268 "data/maps/PellucaCity/scripts.pory"
	lock
# 1269 "data/maps/PellucaCity/scripts.pory"
	faceplayer
# 1270 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_NPC10_Text_0
# 1271 "data/maps/PellucaCity/scripts.pory"
	closemessage
# 1272 "data/maps/PellucaCity/scripts.pory"
	release
	end


PellucaCity_NPC11::
# 1278 "data/maps/PellucaCity/scripts.pory"
	lock
# 1279 "data/maps/PellucaCity/scripts.pory"
	faceplayer
# 1282 "data/maps/PellucaCity/scripts.pory"
	questmenu QUEST_MENU_CHECK_COMPLETE, QUEST_THE_LOST_VERSE
# 1283 "data/maps/PellucaCity/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq PellucaCity_NPC11_2
# 1288 "data/maps/PellucaCity/scripts.pory"
	goto_if_set FLAG_DR_VERSE_RECALLED, PellucaCity_NPC11_5
# 1297 "data/maps/PellucaCity/scripts.pory"
	startquest QUEST_THE_LOST_VERSE
# 1298 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_NPC11_Text_3
# 1299 "data/maps/PellucaCity/scripts.pory"
	goto_if_unset FLAG_PELLUCA_CITY_TM_GIVER, PellucaCity_NPC11_8
PellucaCity_NPC11_7:
# 1304 "data/maps/PellucaCity/scripts.pory"
	closemessage
# 1305 "data/maps/PellucaCity/scripts.pory"
	release
	end

PellucaCity_NPC11_2:
# 1284 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_NPC11_Text_0
# 1285 "data/maps/PellucaCity/scripts.pory"
	release
	end

PellucaCity_NPC11_5:
# 1289 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_NPC11_Text_1
# 1290 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_NPC11_Text_2
# 1291 "data/maps/PellucaCity/scripts.pory"
	giveitem ITEM_SHELL_BELL
# 1292 "data/maps/PellucaCity/scripts.pory"
	completesubquest QUEST_THE_LOST_VERSE, VERSE_STEP_MINSTREL
# 1293 "data/maps/PellucaCity/scripts.pory"
	completequest QUEST_THE_LOST_VERSE
# 1294 "data/maps/PellucaCity/scripts.pory"
	release
	end

PellucaCity_NPC11_8:
# 1300 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_NPC11_Text_4
# 1301 "data/maps/PellucaCity/scripts.pory"
	giveitem ITEM_TM31
# 1302 "data/maps/PellucaCity/scripts.pory"
	setflag FLAG_PELLUCA_CITY_TM_GIVER
	goto PellucaCity_NPC11_7


PellucaCity_NPC12::
# 1311 "data/maps/PellucaCity/scripts.pory"
	lock
# 1312 "data/maps/PellucaCity/scripts.pory"
	faceplayer
# 1313 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_NPC12_Text_0
# 1314 "data/maps/PellucaCity/scripts.pory"
	closemessage
# 1315 "data/maps/PellucaCity/scripts.pory"
	release
	end


DR_PellucaCity_AppleTree::
# 1328 "data/maps/PellucaCity/scripts.pory"
	goto_if_unset FLAG_DR_LOST_KEY_ASKED, DR_PellucaCity_AppleTree_2
# 1331 "data/maps/PellucaCity/scripts.pory"
	lockall
# 1332 "data/maps/PellucaCity/scripts.pory"
	playmoncry SPECIES_APPLIN, CRY_MODE_NORMAL
# 1333 "data/maps/PellucaCity/scripts.pory"
	hideobjectat 16, MAP_PELLUCA_CITY
# 1334 "data/maps/PellucaCity/scripts.pory"
	msgbox DR_PellucaCity_AppleTree_Text_0, MSGBOX_DEFAULT
# 1335 "data/maps/PellucaCity/scripts.pory"
	closemessage
# 1336 "data/maps/PellucaCity/scripts.pory"
	delay 40
# 1337 "data/maps/PellucaCity/scripts.pory"
	showobjectat 16, MAP_PELLUCA_CITY
# 1338 "data/maps/PellucaCity/scripts.pory"
	goto_if_unset FLAG_DR_LOST_KEY_FOUND, DR_PellucaCity_AppleTree_5
DR_PellucaCity_AppleTree_4:
# 1353 "data/maps/PellucaCity/scripts.pory"
	releaseall
	end

DR_PellucaCity_AppleTree_2:
	end

DR_PellucaCity_AppleTree_5:
# 1339 "data/maps/PellucaCity/scripts.pory"
	delay 20
# 1340 "data/maps/PellucaCity/scripts.pory"
	applymovement 16, PellucaCity_MayorFight_Trigger_Movement_7
# 1341 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 1342 "data/maps/PellucaCity/scripts.pory"
	playse SE_BALL_BOUNCE_1
# 1344 "data/maps/PellucaCity/scripts.pory"
	msgbox DR_PellucaCity_AppleTree_Text_1, MSGBOX_DEFAULT
# 1345 "data/maps/PellucaCity/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 1346 "data/maps/PellucaCity/scripts.pory"
	message DR_PellucaCity_AppleTree_Text_2
# 1347 "data/maps/PellucaCity/scripts.pory"
	waitfanfare
# 1348 "data/maps/PellucaCity/scripts.pory"
	waitmessage
# 1349 "data/maps/PellucaCity/scripts.pory"
	waitbuttonpress
# 1350 "data/maps/PellucaCity/scripts.pory"
	setflag FLAG_DR_LOST_KEY_FOUND
# 1351 "data/maps/PellucaCity/scripts.pory"
	closemessage
	goto DR_PellucaCity_AppleTree_4


PellucaCity_Stantler::
# 1358 "data/maps/PellucaCity/scripts.pory"
	playmoncry SPECIES_STANTLER, CRY_MODE_NORMAL
# 1359 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_Stantler_Text_0, MSGBOX_NPC
	end


PellucaCity_PostGymEvent_Trigger::
# 1386 "data/maps/PellucaCity/scripts.pory"
	goto_if_set FLAG_PELLUCA_POSTGYM, PellucaCity_PostGymEvent_Trigger_2
# 1388 "data/maps/PellucaCity/scripts.pory"
	goto_if_set FLAG_BADGE07_GET, PellucaCity_PostGymEvent_Trigger_5
	end

PellucaCity_PostGymEvent_Trigger_2:
	end

PellucaCity_PostGymEvent_Trigger_5:
# 1389 "data/maps/PellucaCity/scripts.pory"
	lockall
# 1392 "data/maps/PellucaCity/scripts.pory"
	opendoor 37, 8
# 1393 "data/maps/PellucaCity/scripts.pory"
	waitdooranim
# 1396 "data/maps/PellucaCity/scripts.pory"
	addobject LOCALID_FL_JANIA
# 1397 "data/maps/PellucaCity/scripts.pory"
	setobjectxy LOCALID_FL_JANIA, 37, 8
# 1399 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_FL_JANIA, PellucaCity_MayorFight_Trigger_Movement_10
# 1400 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 1403 "data/maps/PellucaCity/scripts.pory"
	closedoor 37, 8
# 1405 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_FL_JANIA, PellucaCityFlooded_Complete_Trigger_Movement_2
# 1406 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 1408 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCityFlooded_MainEvent_Cutscene_Text_17
# 1409 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_PostGymEvent_Trigger_Text_0
# 1410 "data/maps/PellucaCity/scripts.pory"
	release
# 1411 "data/maps/PellucaCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PellucaCity_PostGymEvent_Trigger_Movement_0
# 1412 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_FL_JANIA, PellucaCityFlooded_Complete_Trigger_Movement_2
# 1413 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 1414 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 1415 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_FL_JANIA, PellucaCity_MayorFight_Trigger_Movement_5
# 1416 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 1417 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 1418 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCityFlooded_MainEvent_Cutscene_Text_17
# 1419 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_PostGymEvent_Trigger_Text_1
# 1420 "data/maps/PellucaCity/scripts.pory"
	release
# 1422 "data/maps/PellucaCity/scripts.pory"
	special SpawnCameraObject
# 1423 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_FL_JANIA, PellucaCity_PostGymEvent_Trigger_Movement_1
# 1424 "data/maps/PellucaCity/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, PellucaCityFlooded_Complete_Trigger_Movement_0
# 1425 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 1427 "data/maps/PellucaCity/scripts.pory"
	opendoor 37, 8
# 1428 "data/maps/PellucaCity/scripts.pory"
	waitdooranim
# 1431 "data/maps/PellucaCity/scripts.pory"
	addobject LOCALID_GAB
# 1432 "data/maps/PellucaCity/scripts.pory"
	setobjectxy LOCALID_GAB, 37, 8
# 1433 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_GAB, PellucaCity_PostGymEvent_Trigger_Movement_2
# 1434 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 1435 "data/maps/PellucaCity/scripts.pory"
	closedoor 37, 8
# 1436 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 1437 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_EventScripts_Gabrielle_Text_0
# 1438 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_PostGymEvent_Trigger_Text_2
# 1439 "data/maps/PellucaCity/scripts.pory"
	release
# 1441 "data/maps/PellucaCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PellucaCity_PostGymEvent_Trigger_Movement_3
# 1442 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 1443 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_GAB, PellucaCityFlooded_MainEvent_Cutscene_Movement_4
# 1444 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 1445 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 1447 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_EventScripts_Gabrielle_Text_0
# 1448 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_PostGymEvent_Trigger_Text_3
# 1449 "data/maps/PellucaCity/scripts.pory"
	release
# 1450 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_GAB, PellucaCity_MayorFight_Trigger_Movement_7
# 1451 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 1452 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 1453 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_EventScripts_Gabrielle_Text_0
# 1454 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_PostGymEvent_Trigger_Text_4
# 1455 "data/maps/PellucaCity/scripts.pory"
	release
# 1456 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 1457 "data/maps/PellucaCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PellucaCity_MayorFight_Trigger_Movement_4
# 1458 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_GAB, PellucaCity_PostGymEvent_Trigger_Movement_4
# 1459 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 1460 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 1461 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_EventScripts_Gabrielle_Text_0
# 1462 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_PostGymEvent_Trigger_Text_5
# 1463 "data/maps/PellucaCity/scripts.pory"
	release
# 1464 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_GAB, PellucaCity_PostGymEvent_Trigger_Movement_5
# 1465 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 1466 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 1468 "data/maps/PellucaCity/scripts.pory"
	special RemoveCameraObject
# 1471 "data/maps/PellucaCity/scripts.pory"
	removeobject LOCALID_FL_JANIA
# 1472 "data/maps/PellucaCity/scripts.pory"
	removeobject LOCALID_GAB
# 1475 "data/maps/PellucaCity/scripts.pory"
	setflag FLAG_PELLUCA_POSTGYM
	end


PellucaCity_Red_GymBlock::
# 1492 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_Red_GymBlock_Text_0, MSGBOX_NPC
	end


DR_PellucaCity_Arrival::
# 1500 "data/maps/PellucaCity/scripts.pory"
	lockall
# 1501 "data/maps/PellucaCity/scripts.pory"
	setvar VAR_UNUSED_0x404E, 2
# 1502 "data/maps/PellucaCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PellucaCity_MayorFight_Trigger_Movement_5
# 1503 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 1504 "data/maps/PellucaCity/scripts.pory"
	delay 20
# 1508 "data/maps/PellucaCity/scripts.pory"
	speakername DR_PellucaCity_Arrival_Text_0
# 1509 "data/maps/PellucaCity/scripts.pory"
	msgbox DR_PellucaCity_Arrival_Text_1
# 1510 "data/maps/PellucaCity/scripts.pory"
	speakername DR_PellucaCity_Arrival_Text_2
# 1511 "data/maps/PellucaCity/scripts.pory"
	msgbox DR_PellucaCity_Arrival_Text_3
# 1512 "data/maps/PellucaCity/scripts.pory"
	closemessage
# 1513 "data/maps/PellucaCity/scripts.pory"
	delay 30
# 1514 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_DR_CADMUS, DR_PellucaCity_Arrival_Movement_0
# 1515 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 1516 "data/maps/PellucaCity/scripts.pory"
	delay 12
# 1517 "data/maps/PellucaCity/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_SMILE
# 1518 "data/maps/PellucaCity/scripts.pory"
	msgbox DR_PellucaCity_Arrival_Text_4
# 1519 "data/maps/PellucaCity/scripts.pory"
	closemessage
# 1520 "data/maps/PellucaCity/scripts.pory"
	delay 40
# 1521 "data/maps/PellucaCity/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 1522 "data/maps/PellucaCity/scripts.pory"
	msgbox DR_PellucaCity_Arrival_Text_5
# 1523 "data/maps/PellucaCity/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 1524 "data/maps/PellucaCity/scripts.pory"
	speakername PellucaCity_Sealeo_Text_1
# 1525 "data/maps/PellucaCity/scripts.pory"
	msgbox DR_PellucaCity_Arrival_Text_6
# 1526 "data/maps/PellucaCity/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 1527 "data/maps/PellucaCity/scripts.pory"
	msgbox DR_PellucaCity_Arrival_Text_7
# 1528 "data/maps/PellucaCity/scripts.pory"
	hideportrait
# 1529 "data/maps/PellucaCity/scripts.pory"
	closemessage
# 1530 "data/maps/PellucaCity/scripts.pory"
	release
# 1531 "data/maps/PellucaCity/scripts.pory"
	delay 12
# 1534 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_DR_CADMUS, DR_PellucaCity_Arrival_Movement_1
# 1535 "data/maps/PellucaCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_PellucaCity_Arrival_Movement_2
# 1536 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 1537 "data/maps/PellucaCity/scripts.pory"
	waitmovement LOCALID_DR_CADMUS
# 1538 "data/maps/PellucaCity/scripts.pory"
	delay 30
# 1539 "data/maps/PellucaCity/scripts.pory"
	msgbox DR_PellucaCity_Arrival_Text_8, MSGBOX_SIGN
# 1540 "data/maps/PellucaCity/scripts.pory"
	closemessage
# 1541 "data/maps/PellucaCity/scripts.pory"
	delay 40
# 1542 "data/maps/PellucaCity/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 1543 "data/maps/PellucaCity/scripts.pory"
	msgbox DR_PellucaCity_Arrival_Text_9
# 1544 "data/maps/PellucaCity/scripts.pory"
	hideportrait
# 1545 "data/maps/PellucaCity/scripts.pory"
	closemessage
# 1546 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_DR_CADMUS, PellucaCity_MayorFight_Trigger_Movement_5
# 1547 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 1548 "data/maps/PellucaCity/scripts.pory"
	delay 12
# 1549 "data/maps/PellucaCity/scripts.pory"
	playse SE_EXIT
# 1550 "data/maps/PellucaCity/scripts.pory"
	removeobject LOCALID_DR_CADMUS
# 1551 "data/maps/PellucaCity/scripts.pory"
	delay 16
# 1552 "data/maps/PellucaCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_PellucaCity_Arrival_Movement_3
# 1553 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 1554 "data/maps/PellucaCity/scripts.pory"
	delay 12
# 1555 "data/maps/PellucaCity/scripts.pory"
	setflag FLAG_UNUSED_0x884
# 1556 "data/maps/PellucaCity/scripts.pory"
	warp MAP_PELLUCA_UMBRA_LAB, 0
# 1557 "data/maps/PellucaCity/scripts.pory"
	waitstate
	end


DR_PellucaCity_Shrine::
# 1564 "data/maps/PellucaCity/scripts.pory"
	lock
# 1565 "data/maps/PellucaCity/scripts.pory"
	msgbox DR_PellucaCity_Arrival_Text_8, MSGBOX_SIGN
# 1566 "data/maps/PellucaCity/scripts.pory"
	release
	end


DR_PellucaCity_ShrineKeeper::
# 1571 "data/maps/PellucaCity/scripts.pory"
	lock
# 1572 "data/maps/PellucaCity/scripts.pory"
	faceplayer
# 1573 "data/maps/PellucaCity/scripts.pory"
	msgbox DR_PellucaCity_ShrineKeeper_Text_0
# 1574 "data/maps/PellucaCity/scripts.pory"
	msgbox DR_PellucaCity_ShrineKeeper_Text_1
# 1575 "data/maps/PellucaCity/scripts.pory"
	msgbox DR_PellucaCity_ShrineKeeper_Text_2
# 1576 "data/maps/PellucaCity/scripts.pory"
	closemessage
# 1577 "data/maps/PellucaCity/scripts.pory"
	applymovement LOCALID_DR_SHRINE_KEEPER, PellucaCity_MayorFight_Trigger_Movement_5
# 1578 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 1579 "data/maps/PellucaCity/scripts.pory"
	release
	end


DR_PellucaCity_SignWest::
# 1584 "data/maps/PellucaCity/scripts.pory"
	msgbox DR_PellucaCity_SignWest_Text_0, MSGBOX_SIGN
	end


DR_PellucaCity_SignEast::
# 1589 "data/maps/PellucaCity/scripts.pory"
	msgbox DR_PellucaCity_SignEast_Text_0, MSGBOX_SIGN
	end


DR_PellucaCity_SignNorth::
# 1594 "data/maps/PellucaCity/scripts.pory"
	msgbox DR_PellucaCity_SignNorth_Text_0, MSGBOX_SIGN
	end


DR_PellucaCity_SignInn::
# 1599 "data/maps/PellucaCity/scripts.pory"
	msgbox DR_PellucaCity_SignInn_Text_0, MSGBOX_SIGN
	end


DR_PellucaCity_DoorCadmus::
# 1604 "data/maps/PellucaCity/scripts.pory"
	msgbox DR_PellucaCity_DoorCadmus_Text_0, MSGBOX_SIGN
	end


DR_PellucaCity_DoorLocked::
# 1609 "data/maps/PellucaCity/scripts.pory"
	msgbox DR_PellucaCity_DoorLocked_Text_0, MSGBOX_SIGN
	end


DR_PellucaCity_CaveSealed::
# 1614 "data/maps/PellucaCity/scripts.pory"
	msgbox DR_PellucaCity_CaveSealed_Text_0, MSGBOX_SIGN
	end


PellucaCity_EventScript_DrWestGate::
# 1624 "data/maps/PellucaCity/scripts.pory"
	goto_if_set FLAG_DR_STATUE_AWAKENED, PellucaCity_EventScript_DrWestGate_2
# 1628 "data/maps/PellucaCity/scripts.pory"
	lockall
# 1629 "data/maps/PellucaCity/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 1630 "data/maps/PellucaCity/scripts.pory"
	special DrSetPrinceNameplate
# 1631 "data/maps/PellucaCity/scripts.pory"
	goto_if_set FLAG_DR_CHURCH_BLASTED, PellucaCity_EventScript_DrWestGate_5
# 1634 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_EventScript_DrWestGate_Text_1
PellucaCity_EventScript_DrWestGate_4:
# 1636 "data/maps/PellucaCity/scripts.pory"
	hideportrait
# 1637 "data/maps/PellucaCity/scripts.pory"
	closemessage
# 1638 "data/maps/PellucaCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PellucaCity_Movement_DrWestGateBack
# 1639 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 1640 "data/maps/PellucaCity/scripts.pory"
	releaseall
	return

PellucaCity_EventScript_DrWestGate_2:
# 1625 "data/maps/PellucaCity/scripts.pory"
	setvar VAR_TEMP_1, 1
	end

PellucaCity_EventScript_DrWestGate_5:
# 1632 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_EventScript_DrWestGate_Text_0
	goto PellucaCity_EventScript_DrWestGate_4


# 1643 "data/maps/PellucaCity/scripts.pory"
PellucaCity_Movement_DrWestGateBack:
# 1644 "data/maps/PellucaCity/scripts.pory"
	walk_right
	step_end

PellucaCity_EventScript_RoadGuardNorth::
# 1654 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_EventScript_RoadGuardNorth_Text_0, MSGBOX_NPC
	end


PellucaCity_EventScript_RoadClosedNorth::
# 1659 "data/maps/PellucaCity/scripts.pory"
	lockall
# 1660 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_EventScript_RoadClosedNorth_Text_0
# 1661 "data/maps/PellucaCity/scripts.pory"
	closemessage
# 1662 "data/maps/PellucaCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PellucaCity_MayorFight_Trigger_Movement_10
# 1663 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 1664 "data/maps/PellucaCity/scripts.pory"
	releaseall
	return


PellucaCity_EventScript_RoadGuardEast::
# 1668 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_EventScript_RoadGuardEast_Text_0, MSGBOX_NPC
	end


PellucaCity_EventScript_RoadClosedEast::
# 1673 "data/maps/PellucaCity/scripts.pory"
	lockall
# 1674 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_EventScript_RoadClosedEast_Text_0
# 1675 "data/maps/PellucaCity/scripts.pory"
	closemessage
# 1676 "data/maps/PellucaCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PellucaCity_MayorFight_Trigger_Movement_9
# 1677 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 1678 "data/maps/PellucaCity/scripts.pory"
	releaseall
	return


PellucaCity_EventScript_WimpodFlags::
# 1694 "data/maps/PellucaCity/scripts.pory"
	setflag FLAG_DR_HIDE_WIMPOD_FOUNTAIN
# 1695 "data/maps/PellucaCity/scripts.pory"
	setflag FLAG_DR_HIDE_WIMPOD_WELL
# 1696 "data/maps/PellucaCity/scripts.pory"
	setflag FLAG_DR_HIDE_WIMPOD_POND
# 1697 "data/maps/PellucaCity/scripts.pory"
	goto_if_set FLAG_DR_WIMPOD_DONE, PellucaCity_EventScript_WimpodFlags_2
# 1697 "data/maps/PellucaCity/scripts.pory"
	goto_if_unset FLAG_DR_WIMPOD_QUEST_STARTED, PellucaCity_EventScript_WimpodFlags_2
# 1700 "data/maps/PellucaCity/scripts.pory"
	goto_if_set FLAG_DR_WIMPOD_LEFT_WELL, PellucaCity_EventScript_WimpodFlags_7
# 1702 "data/maps/PellucaCity/scripts.pory"
	goto_if_set FLAG_DR_WIMPOD_LEFT_FOUNTAIN, PellucaCity_EventScript_WimpodFlags_8
# 1705 "data/maps/PellucaCity/scripts.pory"
	clearflag FLAG_DR_HIDE_WIMPOD_FOUNTAIN
PellucaCity_EventScript_WimpodFlags_6:
	return

PellucaCity_EventScript_WimpodFlags_2:
	return

PellucaCity_EventScript_WimpodFlags_7:
# 1701 "data/maps/PellucaCity/scripts.pory"
	clearflag FLAG_DR_HIDE_WIMPOD_POND
	goto PellucaCity_EventScript_WimpodFlags_6

PellucaCity_EventScript_WimpodFlags_8:
# 1703 "data/maps/PellucaCity/scripts.pory"
	clearflag FLAG_DR_HIDE_WIMPOD_WELL
	goto PellucaCity_EventScript_WimpodFlags_6


PellucaCity_EventScript_WimpodFountainRim::
# 1712 "data/maps/PellucaCity/scripts.pory"
	goto_if_set FLAG_DR_HIDE_WIMPOD_FOUNTAIN, PellucaCity_EventScript_WimpodFountainRim_2
# 1715 "data/maps/PellucaCity/scripts.pory"
	goto PellucaCity_EventScript_WimpodFountain
	return

PellucaCity_EventScript_WimpodFountainRim_2:
	end


PellucaCity_EventScript_WimpodFountain::
# 1719 "data/maps/PellucaCity/scripts.pory"
	lock
# 1720 "data/maps/PellucaCity/scripts.pory"
	playmoncry SPECIES_WIMPOD, CRY_MODE_NORMAL
# 1721 "data/maps/PellucaCity/scripts.pory"
	applymovement 12, PellucaCity_MayorFight_Trigger_Movement_7
# 1722 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 1723 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_EventScript_WimpodFountain_Text_0
# 1724 "data/maps/PellucaCity/scripts.pory"
	closemessage
# 1725 "data/maps/PellucaCity/scripts.pory"
	applymovement 12, PellucaCity_EventScript_WimpodFountain_Movement_0
# 1726 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 1727 "data/maps/PellucaCity/scripts.pory"
	removeobject 12
# 1728 "data/maps/PellucaCity/scripts.pory"
	setflag FLAG_DR_HIDE_WIMPOD_FOUNTAIN
# 1729 "data/maps/PellucaCity/scripts.pory"
	setflag FLAG_DR_WIMPOD_LEFT_FOUNTAIN
# 1730 "data/maps/PellucaCity/scripts.pory"
	clearflag FLAG_DR_HIDE_WIMPOD_WELL
# 1731 "data/maps/PellucaCity/scripts.pory"
	addobject 13
# 1732 "data/maps/PellucaCity/scripts.pory"
	completesubquest QUEST_AN_UNEXPECTED_CATCH, CATCH_STEP_FOUNTAIN
# 1733 "data/maps/PellucaCity/scripts.pory"
	release
	end


PellucaCity_EventScript_WimpodWell::
# 1738 "data/maps/PellucaCity/scripts.pory"
	lock
# 1739 "data/maps/PellucaCity/scripts.pory"
	playmoncry SPECIES_WIMPOD, CRY_MODE_NORMAL
# 1740 "data/maps/PellucaCity/scripts.pory"
	applymovement 13, PellucaCity_MayorFight_Trigger_Movement_7
# 1741 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 1742 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_EventScript_WimpodWell_Text_0
# 1743 "data/maps/PellucaCity/scripts.pory"
	closemessage
# 1745 "data/maps/PellucaCity/scripts.pory"
	specialvar VAR_RESULT, GetPlayerFacingDirection
# 1746 "data/maps/PellucaCity/scripts.pory"
	compare VAR_RESULT, DIR_WEST
	goto_if_eq PellucaCity_EventScript_WimpodWell_2
# 1749 "data/maps/PellucaCity/scripts.pory"
	applymovement 13, PellucaCity_EventScript_WimpodWell_Movement_1
PellucaCity_EventScript_WimpodWell_1:
# 1751 "data/maps/PellucaCity/scripts.pory"
	waitmovement 0
# 1752 "data/maps/PellucaCity/scripts.pory"
	removeobject 13
# 1753 "data/maps/PellucaCity/scripts.pory"
	setflag FLAG_DR_HIDE_WIMPOD_WELL
# 1754 "data/maps/PellucaCity/scripts.pory"
	setflag FLAG_DR_WIMPOD_LEFT_WELL
# 1755 "data/maps/PellucaCity/scripts.pory"
	clearflag FLAG_DR_HIDE_WIMPOD_POND
# 1756 "data/maps/PellucaCity/scripts.pory"
	addobject 14
# 1757 "data/maps/PellucaCity/scripts.pory"
	completesubquest QUEST_AN_UNEXPECTED_CATCH, CATCH_STEP_FLOWERS
# 1758 "data/maps/PellucaCity/scripts.pory"
	release
	end

PellucaCity_EventScript_WimpodWell_2:
# 1747 "data/maps/PellucaCity/scripts.pory"
	applymovement 13, PellucaCity_EventScript_WimpodWell_Movement_0
	goto PellucaCity_EventScript_WimpodWell_1


PellucaCity_EventScript_WimpodPond::
# 1763 "data/maps/PellucaCity/scripts.pory"
	lock
# 1764 "data/maps/PellucaCity/scripts.pory"
	msgbox PellucaCity_EventScript_WimpodPond_Text_0
# 1765 "data/maps/PellucaCity/scripts.pory"
	closemessage
# 1766 "data/maps/PellucaCity/scripts.pory"
	playmoncry SPECIES_WIMPOD, CRY_MODE_ENCOUNTER
# 1767 "data/maps/PellucaCity/scripts.pory"
	waitmoncry
# 1768 "data/maps/PellucaCity/scripts.pory"
	call DrShinyTease_Ask
# 1769 "data/maps/PellucaCity/scripts.pory"
	setwildbattle SPECIES_WIMPOD, 12
# 1770 "data/maps/PellucaCity/scripts.pory"
	createmon 1, 0, SPECIES_WIMPOD, 12, abilityNum = 2, move1 = MOVE_AQUA_JET, move2 = MOVE_BUG_BITE, move3 = MOVE_TRAILBLAZE, move4 = MOVE_NONE
# 1771 "data/maps/PellucaCity/scripts.pory"
	setvar VAR_0x8004, BATTLE_TERRAIN_POND
# 1772 "data/maps/PellucaCity/scripts.pory"
	special DrSetBattleTerrain
# 1773 "data/maps/PellucaCity/scripts.pory"
	dowildbattle
# 1774 "data/maps/PellucaCity/scripts.pory"
	clearflag FLAG_FORCE_SHINY
# 1775 "data/maps/PellucaCity/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 1776 "data/maps/PellucaCity/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_eq PellucaCity_EventScript_WimpodPond_2
# 1776 "data/maps/PellucaCity/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_CAUGHT
	goto_if_eq PellucaCity_EventScript_WimpodPond_2
PellucaCity_EventScript_WimpodPond_1:
# 1783 "data/maps/PellucaCity/scripts.pory"
	release
	end

PellucaCity_EventScript_WimpodPond_2:
# 1777 "data/maps/PellucaCity/scripts.pory"
	removeobject 14
# 1778 "data/maps/PellucaCity/scripts.pory"
	setflag FLAG_DR_HIDE_WIMPOD_POND
# 1779 "data/maps/PellucaCity/scripts.pory"
	setflag FLAG_DR_WIMPOD_DONE
# 1780 "data/maps/PellucaCity/scripts.pory"
	completesubquest QUEST_AN_UNEXPECTED_CATCH, CATCH_STEP_POND
# 1781 "data/maps/PellucaCity/scripts.pory"
	questmenu QUEST_MENU_SET_REWARD, QUEST_AN_UNEXPECTED_CATCH
	goto PellucaCity_EventScript_WimpodPond_1


DR_Vendetta_CityFlags::
# 1791 "data/maps/PellucaCity/scripts.pory"
	setflag FLAG_DR_HIDE_WREN_HEDGE
# 1792 "data/maps/PellucaCity/scripts.pory"
	goto_if_set FLAG_DR_VENDETTA_STARTED, DR_Vendetta_CityFlags_2
	return

DR_Vendetta_CityFlags_1:
# 1793 "data/maps/PellucaCity/scripts.pory"
	clearflag FLAG_DR_HIDE_WREN_HEDGE
	return

DR_Vendetta_CityFlags_2:
# 1792 "data/maps/PellucaCity/scripts.pory"
	goto_if_unset FLAG_DR_VENDETTA_WREN_FOUND, DR_Vendetta_CityFlags_1
	return


DR_Vendetta_WrenHiding::
# 1798 "data/maps/PellucaCity/scripts.pory"
	lock
# 1799 "data/maps/PellucaCity/scripts.pory"
	faceplayer
# 1800 "data/maps/PellucaCity/scripts.pory"
	msgbox DR_Vendetta_WrenHiding_Text_0
# 1801 "data/maps/PellucaCity/scripts.pory"
	closemessage
# 1802 "data/maps/PellucaCity/scripts.pory"
	setflag FLAG_DR_VENDETTA_WREN_FOUND
# 1803 "data/maps/PellucaCity/scripts.pory"
	removeobject 17
# 1804 "data/maps/PellucaCity/scripts.pory"
	release
	end


# 57 "data/maps/PellucaCity/scripts.pory"
PellucaCity_MayorFight_Trigger_Movement_0:
# 57 "data/maps/PellucaCity/scripts.pory"
	walk_down
# 57 "data/maps/PellucaCity/scripts.pory"
	walk_down
# 57 "data/maps/PellucaCity/scripts.pory"
	walk_down
# 57 "data/maps/PellucaCity/scripts.pory"
	walk_down
	step_end

# 62 "data/maps/PellucaCity/scripts.pory"
PellucaCity_MayorFight_Trigger_Movement_1:
# 62 "data/maps/PellucaCity/scripts.pory"
	emote_exclamation_mark
# 62 "data/maps/PellucaCity/scripts.pory"
	jump_in_place_left
	step_end

# 70 "data/maps/PellucaCity/scripts.pory"
PellucaCity_MayorFight_Trigger_Movement_2:
# 70 "data/maps/PellucaCity/scripts.pory"
	emote_exclamation_mark
# 70 "data/maps/PellucaCity/scripts.pory"
	jump_in_place_right
	step_end

# 78 "data/maps/PellucaCity/scripts.pory"
PellucaCity_MayorFight_Trigger_Movement_3:
# 78 "data/maps/PellucaCity/scripts.pory"
	jump_in_place_left
	step_end

# 86 "data/maps/PellucaCity/scripts.pory"
PellucaCity_MayorFight_Trigger_Movement_4:
# 86 "data/maps/PellucaCity/scripts.pory"
	face_down
	step_end

# 94 "data/maps/PellucaCity/scripts.pory"
PellucaCity_MayorFight_Trigger_Movement_5:
# 94 "data/maps/PellucaCity/scripts.pory"
	face_up
	step_end

# 102 "data/maps/PellucaCity/scripts.pory"
PellucaCity_MayorFight_Trigger_Movement_6:
# 102 "data/maps/PellucaCity/scripts.pory"
	jump_in_place_right
	step_end

# 110 "data/maps/PellucaCity/scripts.pory"
PellucaCity_MayorFight_Trigger_Movement_7:
# 110 "data/maps/PellucaCity/scripts.pory"
	emote_exclamation_mark
	step_end

# 121 "data/maps/PellucaCity/scripts.pory"
PellucaCity_MayorFight_Trigger_Movement_8:
# 122 "data/maps/PellucaCity/scripts.pory"
	lock_anim
# 123 "data/maps/PellucaCity/scripts.pory"
	lock_facing_direction
# 124 "data/maps/PellucaCity/scripts.pory"
	walk_fast_right
# 125 "data/maps/PellucaCity/scripts.pory"
	unlock_anim
# 126 "data/maps/PellucaCity/scripts.pory"
	unlock_facing_direction
	step_end

# 153 "data/maps/PellucaCity/scripts.pory"
PellucaCity_MayorFight_Trigger_Movement_9:
# 153 "data/maps/PellucaCity/scripts.pory"
	walk_left
	step_end

# 156 "data/maps/PellucaCity/scripts.pory"
PellucaCity_MayorFight_Trigger_Movement_10:
# 156 "data/maps/PellucaCity/scripts.pory"
	walk_down
	step_end

# 160 "data/maps/PellucaCity/scripts.pory"
PellucaCity_MayorFight_Trigger_Movement_11:
# 160 "data/maps/PellucaCity/scripts.pory"
	walk_up
	step_end

# 162 "data/maps/PellucaCity/scripts.pory"
PellucaCity_MayorFight_Trigger_Movement_12:
# 162 "data/maps/PellucaCity/scripts.pory"
	walk_left
# 162 "data/maps/PellucaCity/scripts.pory"
	walk_left
# 162 "data/maps/PellucaCity/scripts.pory"
	walk_left
# 162 "data/maps/PellucaCity/scripts.pory"
	walk_left
# 162 "data/maps/PellucaCity/scripts.pory"
	walk_left
# 162 "data/maps/PellucaCity/scripts.pory"
	walk_left
# 162 "data/maps/PellucaCity/scripts.pory"
	walk_left
# 162 "data/maps/PellucaCity/scripts.pory"
	walk_left
# 162 "data/maps/PellucaCity/scripts.pory"
	walk_left
	step_end

# 170 "data/maps/PellucaCity/scripts.pory"
PellucaCity_MayorFight_Trigger_Movement_13:
# 170 "data/maps/PellucaCity/scripts.pory"
	emote_exclamation_mark
# 170 "data/maps/PellucaCity/scripts.pory"
	face_up
	step_end

# 178 "data/maps/PellucaCity/scripts.pory"
PellucaCity_MayorFight_Trigger_Movement_14:
# 178 "data/maps/PellucaCity/scripts.pory"
	walk_left
# 178 "data/maps/PellucaCity/scripts.pory"
	walk_left
# 178 "data/maps/PellucaCity/scripts.pory"
	walk_left
# 178 "data/maps/PellucaCity/scripts.pory"
	walk_left
# 178 "data/maps/PellucaCity/scripts.pory"
	walk_left
# 178 "data/maps/PellucaCity/scripts.pory"
	walk_down
	step_end

# 185 "data/maps/PellucaCity/scripts.pory"
PellucaCity_MayorFight_Trigger_Movement_15:
# 185 "data/maps/PellucaCity/scripts.pory"
	walk_down
# 185 "data/maps/PellucaCity/scripts.pory"
	walk_down
# 185 "data/maps/PellucaCity/scripts.pory"
	walk_down
# 185 "data/maps/PellucaCity/scripts.pory"
	walk_down
# 185 "data/maps/PellucaCity/scripts.pory"
	walk_down
# 185 "data/maps/PellucaCity/scripts.pory"
	walk_down
	step_end

# 192 "data/maps/PellucaCity/scripts.pory"
PellucaCity_MayorFight_Trigger_Movement_16:
# 192 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 192 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 192 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 192 "data/maps/PellucaCity/scripts.pory"
	walk_up
	step_end

# 323 "data/maps/PellucaCity/scripts.pory"
PellucaCity_Blocker_Trigger_Movement_0:
# 323 "data/maps/PellucaCity/scripts.pory"
	walk_right
	step_end

# 406 "data/maps/PellucaCity/scripts.pory"
PellucaCityFlooded_SaveCitizen_A_Movement_0:
# 406 "data/maps/PellucaCity/scripts.pory"
	walk_fast_down
# 406 "data/maps/PellucaCity/scripts.pory"
	walk_fast_left
# 406 "data/maps/PellucaCity/scripts.pory"
	walk_fast_left
# 406 "data/maps/PellucaCity/scripts.pory"
	walk_fast_left
# 406 "data/maps/PellucaCity/scripts.pory"
	walk_fast_left
# 406 "data/maps/PellucaCity/scripts.pory"
	walk_fast_left
# 406 "data/maps/PellucaCity/scripts.pory"
	walk_fast_left
# 406 "data/maps/PellucaCity/scripts.pory"
	walk_fast_left
# 406 "data/maps/PellucaCity/scripts.pory"
	walk_fast_left
# 406 "data/maps/PellucaCity/scripts.pory"
	walk_fast_left
	step_end

# 410 "data/maps/PellucaCity/scripts.pory"
PellucaCityFlooded_SaveCitizen_A_Movement_1:
# 410 "data/maps/PellucaCity/scripts.pory"
	walk_fast_left
# 410 "data/maps/PellucaCity/scripts.pory"
	walk_fast_left
# 410 "data/maps/PellucaCity/scripts.pory"
	walk_fast_left
# 410 "data/maps/PellucaCity/scripts.pory"
	walk_fast_left
# 410 "data/maps/PellucaCity/scripts.pory"
	walk_fast_left
# 410 "data/maps/PellucaCity/scripts.pory"
	walk_fast_left
# 410 "data/maps/PellucaCity/scripts.pory"
	walk_fast_left
# 410 "data/maps/PellucaCity/scripts.pory"
	walk_fast_left
# 410 "data/maps/PellucaCity/scripts.pory"
	walk_fast_left
	step_end

# 431 "data/maps/PellucaCity/scripts.pory"
PellucaCityFlooded_SaveCitizen_B_Movement_0:
# 431 "data/maps/PellucaCity/scripts.pory"
	walk_fast_right
# 431 "data/maps/PellucaCity/scripts.pory"
	walk_fast_up
# 431 "data/maps/PellucaCity/scripts.pory"
	walk_fast_up
# 431 "data/maps/PellucaCity/scripts.pory"
	walk_fast_up
# 431 "data/maps/PellucaCity/scripts.pory"
	walk_fast_up
# 431 "data/maps/PellucaCity/scripts.pory"
	walk_fast_up
# 431 "data/maps/PellucaCity/scripts.pory"
	walk_fast_up
# 431 "data/maps/PellucaCity/scripts.pory"
	walk_fast_up
	step_end

# 435 "data/maps/PellucaCity/scripts.pory"
PellucaCityFlooded_SaveCitizen_B_Movement_1:
# 435 "data/maps/PellucaCity/scripts.pory"
	walk_fast_up
# 435 "data/maps/PellucaCity/scripts.pory"
	walk_fast_up
# 435 "data/maps/PellucaCity/scripts.pory"
	walk_fast_up
# 435 "data/maps/PellucaCity/scripts.pory"
	walk_fast_up
# 435 "data/maps/PellucaCity/scripts.pory"
	walk_fast_up
# 435 "data/maps/PellucaCity/scripts.pory"
	walk_fast_up
# 435 "data/maps/PellucaCity/scripts.pory"
	walk_fast_up
	step_end

# 456 "data/maps/PellucaCity/scripts.pory"
PellucaCityFlooded_SaveCitizen_C_Movement_0:
# 456 "data/maps/PellucaCity/scripts.pory"
	walk_fast_left
# 456 "data/maps/PellucaCity/scripts.pory"
	walk_fast_down
# 456 "data/maps/PellucaCity/scripts.pory"
	walk_fast_down
# 456 "data/maps/PellucaCity/scripts.pory"
	walk_fast_down
# 456 "data/maps/PellucaCity/scripts.pory"
	walk_fast_down
# 456 "data/maps/PellucaCity/scripts.pory"
	walk_fast_down
# 456 "data/maps/PellucaCity/scripts.pory"
	walk_fast_down
# 456 "data/maps/PellucaCity/scripts.pory"
	walk_fast_down
	step_end

# 460 "data/maps/PellucaCity/scripts.pory"
PellucaCityFlooded_SaveCitizen_C_Movement_1:
# 460 "data/maps/PellucaCity/scripts.pory"
	walk_fast_down
# 460 "data/maps/PellucaCity/scripts.pory"
	walk_fast_down
# 460 "data/maps/PellucaCity/scripts.pory"
	walk_fast_down
# 460 "data/maps/PellucaCity/scripts.pory"
	walk_fast_down
# 460 "data/maps/PellucaCity/scripts.pory"
	walk_fast_down
# 460 "data/maps/PellucaCity/scripts.pory"
	walk_fast_down
# 460 "data/maps/PellucaCity/scripts.pory"
	walk_fast_down
	step_end

# 481 "data/maps/PellucaCity/scripts.pory"
PellucaCityFlooded_SaveCitizen_D_Movement_0:
# 481 "data/maps/PellucaCity/scripts.pory"
	walk_fast_up
# 481 "data/maps/PellucaCity/scripts.pory"
	walk_fast_right
# 481 "data/maps/PellucaCity/scripts.pory"
	walk_fast_right
# 481 "data/maps/PellucaCity/scripts.pory"
	walk_fast_right
# 481 "data/maps/PellucaCity/scripts.pory"
	walk_fast_right
# 481 "data/maps/PellucaCity/scripts.pory"
	walk_fast_right
# 481 "data/maps/PellucaCity/scripts.pory"
	walk_fast_right
# 481 "data/maps/PellucaCity/scripts.pory"
	walk_fast_right
# 481 "data/maps/PellucaCity/scripts.pory"
	walk_fast_right
# 481 "data/maps/PellucaCity/scripts.pory"
	walk_fast_right
	step_end

# 485 "data/maps/PellucaCity/scripts.pory"
PellucaCityFlooded_SaveCitizen_D_Movement_1:
# 485 "data/maps/PellucaCity/scripts.pory"
	walk_fast_right
# 485 "data/maps/PellucaCity/scripts.pory"
	walk_fast_right
# 485 "data/maps/PellucaCity/scripts.pory"
	walk_fast_right
# 485 "data/maps/PellucaCity/scripts.pory"
	walk_fast_right
# 485 "data/maps/PellucaCity/scripts.pory"
	walk_fast_right
# 485 "data/maps/PellucaCity/scripts.pory"
	walk_fast_right
# 485 "data/maps/PellucaCity/scripts.pory"
	walk_fast_right
# 485 "data/maps/PellucaCity/scripts.pory"
	walk_fast_right
# 485 "data/maps/PellucaCity/scripts.pory"
	walk_fast_right
	step_end

# 528 "data/maps/PellucaCity/scripts.pory"
PellucaCityFlooded_MainEvent_Cutscene_Movement_0:
# 528 "data/maps/PellucaCity/scripts.pory"
	walk_fast_down
# 528 "data/maps/PellucaCity/scripts.pory"
	walk_fast_down
# 528 "data/maps/PellucaCity/scripts.pory"
	walk_fast_down
# 528 "data/maps/PellucaCity/scripts.pory"
	walk_fast_down
# 528 "data/maps/PellucaCity/scripts.pory"
	walk_fast_down
# 528 "data/maps/PellucaCity/scripts.pory"
	walk_fast_down
# 528 "data/maps/PellucaCity/scripts.pory"
	walk_fast_down
# 528 "data/maps/PellucaCity/scripts.pory"
	walk_fast_down
# 528 "data/maps/PellucaCity/scripts.pory"
	walk_left
# 528 "data/maps/PellucaCity/scripts.pory"
	walk_left
# 528 "data/maps/PellucaCity/scripts.pory"
	walk_left
# 528 "data/maps/PellucaCity/scripts.pory"
	walk_left
# 528 "data/maps/PellucaCity/scripts.pory"
	walk_left
# 528 "data/maps/PellucaCity/scripts.pory"
	walk_left
# 528 "data/maps/PellucaCity/scripts.pory"
	walk_right
# 528 "data/maps/PellucaCity/scripts.pory"
	walk_right
# 528 "data/maps/PellucaCity/scripts.pory"
	walk_right
# 528 "data/maps/PellucaCity/scripts.pory"
	walk_right
# 528 "data/maps/PellucaCity/scripts.pory"
	walk_right
# 528 "data/maps/PellucaCity/scripts.pory"
	walk_right
# 528 "data/maps/PellucaCity/scripts.pory"
	walk_right
# 528 "data/maps/PellucaCity/scripts.pory"
	walk_right
# 528 "data/maps/PellucaCity/scripts.pory"
	walk_right
# 528 "data/maps/PellucaCity/scripts.pory"
	walk_right
# 528 "data/maps/PellucaCity/scripts.pory"
	walk_right
# 528 "data/maps/PellucaCity/scripts.pory"
	walk_right
# 528 "data/maps/PellucaCity/scripts.pory"
	walk_left
# 528 "data/maps/PellucaCity/scripts.pory"
	walk_left
# 528 "data/maps/PellucaCity/scripts.pory"
	walk_left
# 528 "data/maps/PellucaCity/scripts.pory"
	walk_left
# 528 "data/maps/PellucaCity/scripts.pory"
	walk_left
# 528 "data/maps/PellucaCity/scripts.pory"
	walk_left
# 528 "data/maps/PellucaCity/scripts.pory"
	walk_fast_up
# 528 "data/maps/PellucaCity/scripts.pory"
	walk_fast_up
# 528 "data/maps/PellucaCity/scripts.pory"
	walk_fast_up
# 528 "data/maps/PellucaCity/scripts.pory"
	walk_fast_up
# 528 "data/maps/PellucaCity/scripts.pory"
	walk_fast_up
# 528 "data/maps/PellucaCity/scripts.pory"
	walk_fast_up
# 528 "data/maps/PellucaCity/scripts.pory"
	walk_fast_up
# 528 "data/maps/PellucaCity/scripts.pory"
	walk_fast_up
	step_end

# 555 "data/maps/PellucaCity/scripts.pory"
PellucaCityFlooded_MainEvent_Cutscene_Movement_1:
# 555 "data/maps/PellucaCity/scripts.pory"
	emote_exclamation_mark
# 555 "data/maps/PellucaCity/scripts.pory"
	jump_in_place_down
	step_end

# 597 "data/maps/PellucaCity/scripts.pory"
PellucaCityFlooded_MainEvent_Cutscene_Movement_2:
# 597 "data/maps/PellucaCity/scripts.pory"
	walk_right
# 597 "data/maps/PellucaCity/scripts.pory"
	face_up
	step_end

# 606 "data/maps/PellucaCity/scripts.pory"
PellucaCityFlooded_MainEvent_Cutscene_Movement_3:
# 606 "data/maps/PellucaCity/scripts.pory"
	walk_down
# 606 "data/maps/PellucaCity/scripts.pory"
	walk_down
# 606 "data/maps/PellucaCity/scripts.pory"
	walk_down
# 606 "data/maps/PellucaCity/scripts.pory"
	walk_down
# 606 "data/maps/PellucaCity/scripts.pory"
	walk_down
# 606 "data/maps/PellucaCity/scripts.pory"
	walk_down
# 606 "data/maps/PellucaCity/scripts.pory"
	walk_down
# 606 "data/maps/PellucaCity/scripts.pory"
	walk_right
# 606 "data/maps/PellucaCity/scripts.pory"
	walk_right
# 606 "data/maps/PellucaCity/scripts.pory"
	walk_down
	step_end

# 614 "data/maps/PellucaCity/scripts.pory"
PellucaCityFlooded_MainEvent_Cutscene_Movement_4:
# 614 "data/maps/PellucaCity/scripts.pory"
	face_right
	step_end

# 615 "data/maps/PellucaCity/scripts.pory"
PellucaCityFlooded_MainEvent_Cutscene_Movement_5:
# 615 "data/maps/PellucaCity/scripts.pory"
	face_left
	step_end

# 637 "data/maps/PellucaCity/scripts.pory"
PellucaCityFlooded_MainEvent_Cutscene_Movement_6:
# 637 "data/maps/PellucaCity/scripts.pory"
	emote_exclamation_mark
# 637 "data/maps/PellucaCity/scripts.pory"
	jump_in_place_up
	step_end

# 662 "data/maps/PellucaCity/scripts.pory"
PellucaCityFlooded_MainEvent_Cutscene_Movement_7:
# 662 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 662 "data/maps/PellucaCity/scripts.pory"
	walk_left
# 662 "data/maps/PellucaCity/scripts.pory"
	walk_left
# 662 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 662 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 662 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 662 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 662 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 662 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 662 "data/maps/PellucaCity/scripts.pory"
	walk_up
	step_end

# 664 "data/maps/PellucaCity/scripts.pory"
PellucaCityFlooded_MainEvent_Cutscene_Movement_8:
# 664 "data/maps/PellucaCity/scripts.pory"
	walk_left
# 664 "data/maps/PellucaCity/scripts.pory"
	face_down
	step_end

# 805 "data/maps/PellucaCity/scripts.pory"
PellucaCityFlooded_Complete_Trigger_Movement_0:
# 805 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 805 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 805 "data/maps/PellucaCity/scripts.pory"
	walk_up
	step_end

# 822 "data/maps/PellucaCity/scripts.pory"
PellucaCityFlooded_Complete_Trigger_Movement_1:
# 822 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 822 "data/maps/PellucaCity/scripts.pory"
	walk_up
	step_end

# 841 "data/maps/PellucaCity/scripts.pory"
PellucaCityFlooded_Complete_Trigger_Movement_2:
# 841 "data/maps/PellucaCity/scripts.pory"
	walk_down
# 841 "data/maps/PellucaCity/scripts.pory"
	walk_down
	step_end

# 919 "data/maps/PellucaCity/scripts.pory"
PellucaCity_Greta_Trigger0_Movement_0:
# 919 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 919 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 919 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 919 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 919 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 919 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 919 "data/maps/PellucaCity/scripts.pory"
	face_left
	step_end

# 930 "data/maps/PellucaCity/scripts.pory"
PellucaCity_Greta_Trigger1_Movement_0:
# 930 "data/maps/PellucaCity/scripts.pory"
	walk_left
# 930 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 930 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 930 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 930 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 930 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 930 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 930 "data/maps/PellucaCity/scripts.pory"
	face_right
	step_end

# 941 "data/maps/PellucaCity/scripts.pory"
PellucaCity_Greta_Trigger2_Movement_0:
# 941 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 941 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 941 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 941 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 941 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 941 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 941 "data/maps/PellucaCity/scripts.pory"
	face_right
	step_end

# 969 "data/maps/PellucaCity/scripts.pory"
PellucaCity_Greta_GottaGo_Movement_0:
# 969 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 969 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 969 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 969 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 969 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 969 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 969 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 969 "data/maps/PellucaCity/scripts.pory"
	walk_up
	step_end

# 1411 "data/maps/PellucaCity/scripts.pory"
PellucaCity_PostGymEvent_Trigger_Movement_0:
# 1411 "data/maps/PellucaCity/scripts.pory"
	walk_right
# 1411 "data/maps/PellucaCity/scripts.pory"
	face_down
	step_end

# 1423 "data/maps/PellucaCity/scripts.pory"
PellucaCity_PostGymEvent_Trigger_Movement_1:
# 1423 "data/maps/PellucaCity/scripts.pory"
	walk_down
# 1423 "data/maps/PellucaCity/scripts.pory"
	walk_down
# 1423 "data/maps/PellucaCity/scripts.pory"
	walk_left
# 1423 "data/maps/PellucaCity/scripts.pory"
	walk_left
# 1423 "data/maps/PellucaCity/scripts.pory"
	walk_left
	step_end

# 1433 "data/maps/PellucaCity/scripts.pory"
PellucaCity_PostGymEvent_Trigger_Movement_2:
# 1433 "data/maps/PellucaCity/scripts.pory"
	walk_down
# 1433 "data/maps/PellucaCity/scripts.pory"
	emote_exclamation_mark
	step_end

# 1441 "data/maps/PellucaCity/scripts.pory"
PellucaCity_PostGymEvent_Trigger_Movement_3:
# 1441 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 1441 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 1441 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 1441 "data/maps/PellucaCity/scripts.pory"
	face_left
	step_end

# 1458 "data/maps/PellucaCity/scripts.pory"
PellucaCity_PostGymEvent_Trigger_Movement_4:
# 1458 "data/maps/PellucaCity/scripts.pory"
	walk_down
# 1458 "data/maps/PellucaCity/scripts.pory"
	walk_down
# 1458 "data/maps/PellucaCity/scripts.pory"
	walk_down
# 1458 "data/maps/PellucaCity/scripts.pory"
	face_up
	step_end

# 1464 "data/maps/PellucaCity/scripts.pory"
PellucaCity_PostGymEvent_Trigger_Movement_5:
# 1464 "data/maps/PellucaCity/scripts.pory"
	walk_down
# 1464 "data/maps/PellucaCity/scripts.pory"
	walk_down
# 1464 "data/maps/PellucaCity/scripts.pory"
	walk_down
	step_end

# 1514 "data/maps/PellucaCity/scripts.pory"
DR_PellucaCity_Arrival_Movement_0:
# 1514 "data/maps/PellucaCity/scripts.pory"
	walk_down
# 1514 "data/maps/PellucaCity/scripts.pory"
	walk_down
# 1514 "data/maps/PellucaCity/scripts.pory"
	walk_down
# 1514 "data/maps/PellucaCity/scripts.pory"
	walk_down
# 1514 "data/maps/PellucaCity/scripts.pory"
	walk_down
	step_end

# 1534 "data/maps/PellucaCity/scripts.pory"
DR_PellucaCity_Arrival_Movement_1:
# 1534 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 1534 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 1534 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 1534 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 1534 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 1534 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 1534 "data/maps/PellucaCity/scripts.pory"
	walk_right
# 1534 "data/maps/PellucaCity/scripts.pory"
	walk_right
# 1534 "data/maps/PellucaCity/scripts.pory"
	walk_right
# 1534 "data/maps/PellucaCity/scripts.pory"
	face_left
	step_end

# 1535 "data/maps/PellucaCity/scripts.pory"
DR_PellucaCity_Arrival_Movement_2:
# 1535 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 1535 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 1535 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 1535 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 1535 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 1535 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 1535 "data/maps/PellucaCity/scripts.pory"
	walk_left
# 1535 "data/maps/PellucaCity/scripts.pory"
	walk_up
# 1535 "data/maps/PellucaCity/scripts.pory"
	face_up
	step_end

# 1552 "data/maps/PellucaCity/scripts.pory"
DR_PellucaCity_Arrival_Movement_3:
# 1552 "data/maps/PellucaCity/scripts.pory"
	face_right
# 1552 "data/maps/PellucaCity/scripts.pory"
	walk_right
# 1552 "data/maps/PellucaCity/scripts.pory"
	walk_right
# 1552 "data/maps/PellucaCity/scripts.pory"
	walk_right
# 1552 "data/maps/PellucaCity/scripts.pory"
	walk_right
# 1552 "data/maps/PellucaCity/scripts.pory"
	face_up
	step_end

# 1725 "data/maps/PellucaCity/scripts.pory"
PellucaCity_EventScript_WimpodFountain_Movement_0:
# 1725 "data/maps/PellucaCity/scripts.pory"
	walk_fast_left
# 1725 "data/maps/PellucaCity/scripts.pory"
	walk_fast_left
# 1725 "data/maps/PellucaCity/scripts.pory"
	walk_fast_left
# 1725 "data/maps/PellucaCity/scripts.pory"
	walk_fast_left
	step_end

# 1747 "data/maps/PellucaCity/scripts.pory"
PellucaCity_EventScript_WimpodWell_Movement_0:
# 1747 "data/maps/PellucaCity/scripts.pory"
	walk_fast_down
# 1747 "data/maps/PellucaCity/scripts.pory"
	walk_fast_right
# 1747 "data/maps/PellucaCity/scripts.pory"
	walk_fast_right
# 1747 "data/maps/PellucaCity/scripts.pory"
	walk_fast_right
	step_end

# 1749 "data/maps/PellucaCity/scripts.pory"
PellucaCity_EventScript_WimpodWell_Movement_1:
# 1749 "data/maps/PellucaCity/scripts.pory"
	walk_fast_right
# 1749 "data/maps/PellucaCity/scripts.pory"
	walk_fast_right
# 1749 "data/maps/PellucaCity/scripts.pory"
	walk_fast_down
# 1749 "data/maps/PellucaCity/scripts.pory"
	walk_fast_down
# 1749 "data/maps/PellucaCity/scripts.pory"
	walk_fast_right
# 1749 "data/maps/PellucaCity/scripts.pory"
	walk_fast_right
	step_end

PellucaCity_MayorFight_Trigger_Text_0:
# 65 "data/maps/PellucaCity/scripts.pory"
	.string "Mayor$"

PellucaCity_MayorFight_Trigger_Text_1:
# 66 "data/maps/PellucaCity/scripts.pory"
	.string "But you can't be doing this to our\n"
	.string "citizens! This is our city!$"

PellucaCity_MayorFight_Trigger_Text_2:
# 73 "data/maps/PellucaCity/scripts.pory"
	.string "Q-squad Boss$"

PellucaCity_MayorFight_Trigger_Text_3:
# 74 "data/maps/PellucaCity/scripts.pory"
	.string "I've told you a hundred times, you\n"
	.string "paper-pushing wimp! You ain't doing a\l"
	.string "single thing right for our city, so don't\l"
	.string "you dare mess with the Qwilsquad!\p"
	.string "This is our turf - we don't give a hoot\n"
	.string "about you and your title!$"

PellucaCity_MayorFight_Trigger_Text_4:
# 82 "data/maps/PellucaCity/scripts.pory"
	.string "No! Enough is enough! I'm putting my\n"
	.string "foot down.\p"
	.string "You and your lot aren't allowed in\n"
	.string "Pelluca City any more!$"

PellucaCity_MayorFight_Trigger_Text_5:
# 89 "data/maps/PellucaCity/scripts.pory"
	.string "Q-squad Grunt$"

PellucaCity_MayorFight_Trigger_Text_6:
# 90 "data/maps/PellucaCity/scripts.pory"
	.string "Hahaha! What a lame mayor!$"

PellucaCity_MayorFight_Trigger_Text_7:
# 98 "data/maps/PellucaCity/scripts.pory"
	.string "Yeah! He really thinks he can tell us\n"
	.string "what to do!$"

PellucaCity_MayorFight_Trigger_Text_8:
# 106 "data/maps/PellucaCity/scripts.pory"
	.string "Go on boss - teach him a lesson!$"

PellucaCity_MayorFight_Trigger_Text_9:
# 114 "data/maps/PellucaCity/scripts.pory"
	.string "You heard 'em Mayor. Looks like my boys\n"
	.string "want me to prove that we own this city!\p"
	.string "Wanna try me? Right here?$"

PellucaCity_MayorFight_Trigger_Text_10:
# 132 "data/maps/PellucaCity/scripts.pory"
	.string "Nono - see, I'm not - look, I'm just\n"
	.string "asking for a little cooperation and -$"

PellucaCity_MayorFight_Trigger_Text_11:
# 140 "data/maps/PellucaCity/scripts.pory"
	.string "Hahaha! Look at the wimp! Poor guy.$"

PellucaCity_MayorFight_Trigger_Text_12:
# 148 "data/maps/PellucaCity/scripts.pory"
	.string "Got it, mayor? You're not in charge here.\p"
	.string "I am!\p"
	.string "And from now on, this city belongs\n"
	.string "to us - the Qwilsquad!$"

PellucaCity_MayorFight_Trigger_Text_13:
# 174 "data/maps/PellucaCity/scripts.pory"
	.string "Oh - a tourist! Were you standing there\n"
	.string "the whole time?\p"
	.string "...\p"
	.string "I'm sorry you had to witness that.\p"
	.string "Y-you know, we have a wonderful\n"
	.string "Game Corner! And the Apple Pie at the\l"
	.string "Pelluca Restaurant is to die for.$"

PellucaCity_MayorFight_Trigger_Text_14:
# 182 "data/maps/PellucaCity/scripts.pory"
	.string "Sigh...what will I do?$"

PellucaCity_Sailor_Entrance_Text_0:
# 223 "data/maps/PellucaCity/scripts.pory"
	.string "Beat it, kid! This is private property\n"
	.string "belonging to the Qwilsquad.$"

PellucaCity_Sailor_Multichoice_Text_0:
# 233 "data/maps/PellucaCity/scripts.pory"
	.string "Only Qwilsquad members can enter!$"

PellucaCity_Sailor_Multichoice_Text_1:
# 235 "data/maps/PellucaCity/scripts.pory"
	.string "What's a Qwilsquad?$"

PellucaCity_Sailor_Multichoice_Text_2:
# 235 "data/maps/PellucaCity/scripts.pory"
	.string "I'm a member!$"

PellucaCity_Sailor_Multichoice_Text_3:
# 235 "data/maps/PellucaCity/scripts.pory"
	.string "Okay...$"

PellucaCity_Sailor_QwilsquadExplanation_Text_0:
# 245 "data/maps/PellucaCity/scripts.pory"
	.string "You interested in joining, kid?\n"
	.string "The Qwilsquad is all about trust and\l"
	.string "brotherhood. In the Qwilsquad, you\l"
	.string "gotta have each other's backs!\p"
	.string "And you gotta be the proud trainer\n"
	.string "of a Qwilfish of course.\p"
	.string "We're from Pelluca, but we went down to\n"
	.string "Rivetshore to sail. Now we're back, and\l"
	.string "we're not happy with how the mayor is\l"
	.string "bungling his job! So we're taking\l"
	.string "matters into our own hands.$"

PellucaCity_Sailor_MemberCheck_Text_0:
# 250 "data/maps/PellucaCity/scripts.pory"
	.string "A pipsqueak like you is in the squad?\n"
	.string "You a new member? Got any proof?$"

PellucaCity_Sailor_MemberCheck_Text_1:
# 254 "data/maps/PellucaCity/scripts.pory"
	.string "Then beat it, kid!$"

PellucaCity_Sailor_MemberCheck_Text_2:
# 258 "data/maps/PellucaCity/scripts.pory"
	.string "Show me!$"

PellucaCity_Sailor_MemberCheck_Text_3:
# 274 "data/maps/PellucaCity/scripts.pory"
	.string "That don't look like no Qwilfish to me!\p"
	.string "Beat it, kid!$"

PellucaCity_Sailor_MemberAccepted_Text_0:
# 285 "data/maps/PellucaCity/scripts.pory"
	.string "Now that's what I'm talking about!\n"
	.string "You're one of us, kid.\p"
	.string "Go on, get inside!$"

PellucaCity_Blocker_Text_0:
# 313 "data/maps/PellucaCity/scripts.pory"
	.string "This is our city! Got any problems?$"

PellucaCity_Blocker_Trigger_Text_0:
# 321 "data/maps/PellucaCity/scripts.pory"
	.string "Hey kid, where d'you think yer goin?\n"
	.string "There's a toll if you wanna get out.\p"
	.string "That's right! You gotta pay ¥999999.\p"
	.string "Ain't got the money?\p"
	.string "Then get packing!$"

PellucaCityFlooded_SaveCitizen_A_Text_0:
# 399 "data/maps/PellucaCity/scripts.pory"
	.string "Help! Help! Over here!\p"
	.string "...\p"
	.string "Thank you so much - I'm saved!$"

PellucaCityFlooded_SaveCitizen_B_Text_0:
# 425 "data/maps/PellucaCity/scripts.pory"
	.string "I can't stay afloat any more!\p"
	.string "...\p"
	.string "You came just in time!$"

PellucaCityFlooded_SaveCitizen_C_Text_0:
# 449 "data/maps/PellucaCity/scripts.pory"
	.string "Ahh! It's too cold!\p"
	.string "...\p"
	.string "Waah! Wahh! It was so scary!$"

PellucaCityFlooded_SaveCitizen_D_Text_0:
# 474 "data/maps/PellucaCity/scripts.pory"
	.string "Help! Someone save me!\p"
	.string "...\p"
	.string "Yaay! You came!$"

PellucaCityFlooded_MainEvent_Text_0:
# 503 "data/maps/PellucaCity/scripts.pory"
	.string "Skip cutscene?$"

PellucaCityFlooded_MainEvent_Cutscene_Text_0:
# 522 "data/maps/PellucaCity/scripts.pory"
	.string "What on earth is this?$"

PellucaCityFlooded_MainEvent_Cutscene_Text_1:
# 533 "data/maps/PellucaCity/scripts.pory"
	.string "Citizen$"

PellucaCityFlooded_MainEvent_Cutscene_Text_2:
# 534 "data/maps/PellucaCity/scripts.pory"
	.string "What a disaster!\p"
	.string "How could we be so unlucky!$"

PellucaCityFlooded_MainEvent_Cutscene_Text_3:
# 536 "data/maps/PellucaCity/scripts.pory"
	.string "What happened?$"

PellucaCityFlooded_MainEvent_Cutscene_Text_4:
# 538 "data/maps/PellucaCity/scripts.pory"
	.string "A Mega Sharpedo came rampaging down\n"
	.string "from the Ivy River and kicked up a\l"
	.string "storm! The riverbanks have flooded.\p"
	.string "The city's underwater!$"

PellucaCityFlooded_MainEvent_Cutscene_Text_5:
# 540 "data/maps/PellucaCity/scripts.pory"
	.string "Is everyone safe?$"

PellucaCityFlooded_MainEvent_Cutscene_Text_6:
# 542 "data/maps/PellucaCity/scripts.pory"
	.string "No - there are still four people in the\n"
	.string "water! We have to save them fast!$"

PellucaCityFlooded_MainEvent_Cutscene_Text_7:
# 548 "data/maps/PellucaCity/scripts.pory"
	.string "Yeah, go on Mayor. Go save them!$"

PellucaCityFlooded_MainEvent_Cutscene_Text_8:
# 552 "data/maps/PellucaCity/scripts.pory"
	.string "W-what do you mean? Weren't you the\n"
	.string "one in control of this city?$"

PellucaCityFlooded_MainEvent_Cutscene_Text_9:
# 557 "data/maps/PellucaCity/scripts.pory"
	.string "ENOUGH!$"

PellucaCityFlooded_MainEvent_Cutscene_Text_10:
# 569 "data/maps/PellucaCity/scripts.pory"
	.string "While you two bicker, it's us that pays\n"
	.string "the price every time! Both of you are\l"
	.string "strong - a tough trainer and a smart\l"
	.string "politician - and yet, neither of you\l"
	.string "bother to actually do anything for us\l"
	.string "citizens! And now people are in danger\l"
	.string "and you're still fighting! We've all had\l"
	.string "it up to here with you two!$"

PellucaCityFlooded_MainEvent_Cutscene_Text_11:
# 582 "data/maps/PellucaCity/scripts.pory"
	.string "Yeah!\p"
	.string "Hear hear!$"

PellucaCityFlooded_MainEvent_Cutscene_Text_12:
# 588 "data/maps/PellucaCity/scripts.pory"
	.string "???$"

PellucaCityFlooded_MainEvent_Cutscene_Text_13:
# 589 "data/maps/PellucaCity/scripts.pory"
	.string "I agree too.$"

PellucaCityFlooded_MainEvent_Cutscene_Text_14:
# 602 "data/maps/PellucaCity/scripts.pory"
	.string "Is that Jania?\p"
	.string "Yeah! It's the Gym Leader! In the flesh!$"

PellucaCityFlooded_MainEvent_Cutscene_Text_15:
# 621 "data/maps/PellucaCity/scripts.pory"
	.string "Oh, Jania! It's you! Finally. Please - you\n"
	.string "have to save those still drowning!$"

PellucaCityFlooded_MainEvent_Cutscene_Text_16:
# 628 "data/maps/PellucaCity/scripts.pory"
	.string "Yeah, Jania! You're an even stronger\n"
	.string "trainer than I am. You can do it!$"

PellucaCityFlooded_MainEvent_Cutscene_Text_17:
# 632 "data/maps/PellucaCity/scripts.pory"
	.string "Jania$"

PellucaCityFlooded_MainEvent_Cutscene_Text_18:
# 633 "data/maps/PellucaCity/scripts.pory"
	.string "No, I won't.$"

PellucaCityFlooded_MainEvent_Cutscene_Text_19:
# 643 "data/maps/PellucaCity/scripts.pory"
	.string "Don't look at me like that!\p"
	.string "You two want to be responsible for this\n"
	.string "city? Start right here, right now.\p"
	.string "Your citizens are miserably tired of\n"
	.string "both of you - when will you two change?$"

PellucaCityFlooded_MainEvent_Cutscene_Text_20:
# 650 "data/maps/PellucaCity/scripts.pory"
	.string "And who might you be?\p"
	.string "...\p"
	.string "{PLAYER}?\p"
	.string "...\p"
	.string "I see - so that's how you got involved\n"
	.string "with these two.\p"
	.string "Here, take this.$"

PellucaCityFlooded_MainEvent_Cutscene_Text_21:
# 657 "data/maps/PellucaCity/scripts.pory"
	.string "Consider this my help.\p"
	.string "Now I'm going to track the Mega\n"
	.string "Sharpedo down and make sure it doesn't\l"
	.string "harm anyone else.\p"
	.string "And the two of you - and {PLAYER} -\n"
	.string "take this chance to do the right thing!$"

PellucaCityFlooded_MainEvent_Cutscene_Text_22:
# 672 "data/maps/PellucaCity/scripts.pory"
	.string "Hmpf.$"

PellucaCityFlooded_MainEvent_Cutscene_Text_23:
# 676 "data/maps/PellucaCity/scripts.pory"
	.string "Tchah!$"

PellucaCityFlooded_MainEvent_Cutscene_Text_24:
# 680 "data/maps/PellucaCity/scripts.pory"
	.string "...$"

PellucaCityFlooded_MainEvent_Cutscene_Text_25:
# 691 "data/maps/PellucaCity/scripts.pory"
	.string "All of you! We've been letting you down.\n"
	.string "But now we're gonna prove that we care\l"
	.string "about this city with our actions!$"

PellucaCityFlooded_MainEvent_Cutscene_Text_26:
# 693 "data/maps/PellucaCity/scripts.pory"
	.string "{PLAYER} - the two of us will handle\n"
	.string "the citizens on the bridge and on land.\l"
	.string "Can you surf and rescue the four\l"
	.string "remaining citizens?\p"
	.string "Once you've picked all four of them up,\n"
	.string "come back here.$"

PellucaCityFlooded_MainEvent_Cutscene_Text_27:
# 695 "data/maps/PellucaCity/scripts.pory"
	.string "Good luck, {PLAYER}! We're on top of\n"
	.string "things here, so you go on into the river.\l"
	.string "You don't need to teach any Pokémon\l"
	.string "how to surf - just hop on the water!$"

PellucaCityFlooded_MainEvent_Cutscene_Text_28:
# 698 "data/maps/PellucaCity/scripts.pory"
	.string "But hurry! There's not much time.$"

PellucaCityFlooded_Mayor_Text_0:
# 711 "data/maps/PellucaCity/scripts.pory"
	.string "Have you saved everyone yet?\n"
	.string "Please hurry!$"

PellucaCityFlooded_QwilBoss_Text_0:
# 716 "data/maps/PellucaCity/scripts.pory"
	.string "We're keeping the citizens safe, so you\n"
	.string "go get the rest!$"

PellucaCityFlooded_NPC1_Text_0:
# 720 "data/maps/PellucaCity/scripts.pory"
	.string "The Mayor and the Qwilsquad boss\n"
	.string "working together? Hah! I'll believe it\l"
	.string "when I see it.$"

PellucaCityFlooded_NPC2_Text_0:
# 724 "data/maps/PellucaCity/scripts.pory"
	.string "If the two of them collaborate, maybe\n"
	.string "things will finally improve...$"

PellucaCityFlooded_NPC3_Text_0:
# 728 "data/maps/PellucaCity/scripts.pory"
	.string "I'm so scared - I hope you can save the\n"
	.string "others!$"

PellucaCityFlooded_NPC4_Text_0:
# 732 "data/maps/PellucaCity/scripts.pory"
	.string "I hate that Mega Sharpedo for doing\n"
	.string "this to my home!$"

PellucaCityFlooded_NPCSailor_Text_0:
# 736 "data/maps/PellucaCity/scripts.pory"
	.string "Go on, {PLAYER}! Hurry up and do what\n"
	.string "the boss says.$"

PellucaCityFlooded_NPCSaved_A_Text_0:
# 741 "data/maps/PellucaCity/scripts.pory"
	.string "You saved me! I can't thank you enough,\n"
	.string "trainer.$"

PellucaCityFlooded_NPCSaved_B_Text_0:
# 745 "data/maps/PellucaCity/scripts.pory"
	.string "I owe you, trainer. I'll never forget\n"
	.string "this!$"

PellucaCityFlooded_NPCSaved_C_Text_0:
# 749 "data/maps/PellucaCity/scripts.pory"
	.string "Brr - the water was so cold! How do\n"
	.string "Pokémon swim in it?$"

PellucaCityFlooded_NPCSaved_D_Text_0:
# 753 "data/maps/PellucaCity/scripts.pory"
	.string "When I grow up, I wanna be just like you!$"

PellucaCityFlooded_EventScript_TimesUp_Text_0:
# 758 "data/maps/PellucaCity/scripts.pory"
	.string "The tides rise higher and higher...\n"
	.string "it's too late!$"

PellucaCityFlooded_EventScript_TimesRunningOut_Text_0:
# 791 "data/maps/PellucaCity/scripts.pory"
	.string "The water level is rising...\n"
	.string "There's not much time left!$"

PellucaCityFlooded_Complete_Trigger_Text_0:
# 811 "data/maps/PellucaCity/scripts.pory"
	.string "That's one, two, three...and four!\p"
	.string "Yup, we're all accounted for.$"

PellucaCityFlooded_Complete_Trigger_Text_1:
# 817 "data/maps/PellucaCity/scripts.pory"
	.string "Finally! Thank you {PLAYER}. You did\n"
	.string "us - all of us - a great service.\p"
	.string "You're a hero!$"

PellucaCityFlooded_Complete_Trigger_Text_2:
# 837 "data/maps/PellucaCity/scripts.pory"
	.string "Thank you {PLAYER}!\p"
	.string "You're the best!$"

PellucaCityFlooded_Complete_Trigger_Text_3:
# 850 "data/maps/PellucaCity/scripts.pory"
	.string "It looks like we're all safe for now.$"

PellucaCityFlooded_Complete_Trigger_Text_4:
# 859 "data/maps/PellucaCity/scripts.pory"
	.string "Yeah. All that remains is to wait until\n"
	.string "the water recedes, and then we can go\l"
	.string "back to normal.\p"
	.string "Come, shall we wait in the Pokémon\n"
	.string "Center until then?$"

PellucaCityFlooded_Complete_Trigger_Text_5:
# 864 "data/maps/PellucaCity/scripts.pory"
	.string "Sounds like a good idea. {PLAYER} here\n"
	.string "needs some rest after everything\l"
	.string "that's just happened!$"

PellucaCity_Greta_Main_Text_0:
# 950 "data/maps/PellucaCity/scripts.pory"
	.string "Greta$"

PellucaCity_Greta_Main_Text_1:
# 951 "data/maps/PellucaCity/scripts.pory"
	.string "Oh, it's you again, {PLAYER}!\n"
	.string "Fancy seeing you in these parts.\l"
	.string "Route 6 was a tough trek, wasn't it?$"

PellucaCity_Greta_GottaGo_Text_0:
# 967 "data/maps/PellucaCity/scripts.pory"
	.string "Would you look at the time!\n"
	.string "I've gotta run. See you around!$"

PellucaCity_EventScripts_Gabrielle_Text_0:
# 997 "data/maps/PellucaCity/scripts.pory"
	.string "Gabrielle$"

PellucaCity_EventScripts_Gabrielle_Text_1:
# 998 "data/maps/PellucaCity/scripts.pory"
	.string "Ahh, I love the smell of the river!$"

PellucaCity_EventScripts_Gabrielle_Text_2:
# 1003 "data/maps/PellucaCity/scripts.pory"
	.string "I grew up here on this cliff without my\n"
	.string "parents. Life was hard.\p"
	.string "I didn't want my younger siblings to go\n"
	.string "through what I did, so when Team Somber\l"
	.string "promised me money, I took it.\p"
	.string "...\p"
	.string "Those grunts were really vicious to me.\n"
	.string "I was so scared I would lose Zoroark!$"

PellucaCity_EventScripts_Gabrielle_Text_3:
# 1009 "data/maps/PellucaCity/scripts.pory"
	.string "Was I just like that when you met me\n"
	.string "with that hiker with the Clefairy?$"

PellucaCity_EventScripts_Gabrielle_Text_4:
# 1015 "data/maps/PellucaCity/scripts.pory"
	.string "Yeah...I doubt he'd ever forgive me.$"

PellucaCity_EventScripts_Gabrielle_Text_5:
# 1021 "data/maps/PellucaCity/scripts.pory"
	.string "You're just trying to make me feel\n"
	.string "better, aren't you? I don't need your\l"
	.string "pity. I know what I've done.$"

PellucaCity_EventScripts_Gabrielle_Text_6:
# 1026 "data/maps/PellucaCity/scripts.pory"
	.string "After getting kicked out of Team\n"
	.string "Somber, I feel like I've come to my\l"
	.string "senses a little. I'm going to support my\l"
	.string "family - but do it right. Be honest.\p"
	.string "Be responsible.$"

PellucaCity_EventScripts_Gabrielle_Text_7:
# 1032 "data/maps/PellucaCity/scripts.pory"
	.string "I want you to have this. As a thank you.\n"
	.string "For saving me - not just once, but so\l"
	.string "many times. You're a strong trainer, but\l"
	.string "more importantly - you're a good person.\l"
	.string "I hope to be like you.$"

PellucaCity_Gab_ChoiceItem_Text_0:
# 1040 "data/maps/PellucaCity/scripts.pory"
	.string "Choose any one you like.$"

PellucaCity_Gab_ChoiceItem_Text_1:
# 1042 "data/maps/PellucaCity/scripts.pory"
	.string "Choice Specs$"

PellucaCity_Gab_ChoiceItem_Text_2:
# 1042 "data/maps/PellucaCity/scripts.pory"
	.string "Choice Band$"

PellucaCity_Gab_ChoiceItem_Text_3:
# 1042 "data/maps/PellucaCity/scripts.pory"
	.string "Choice Scarf$"

PellucaCity_Gab_ChoiceItem_Give_Text_0:
# 1051 "data/maps/PellucaCity/scripts.pory"
	.string "Are you sure?$"

PellucaCity_Gab_ChoiceItem_End_Text_0:
# 1059 "data/maps/PellucaCity/scripts.pory"
	.string "The choices we make define who we are.\n"
	.string "Once we lock in, we can't change.\p"
	.string "I can't erase what I've done, but I'm\n"
	.string "going to make a better choice this time.\p"
	.string "I suppose you're going to head to the\n"
	.string "Mirroh Base Camp from here? Team\l"
	.string "Somber must've reached there already.\p"
	.string "Best of luck, {PLAYER}.$"

PellucaCity_Zorua_Text_0:
# 1079 "data/maps/PellucaCity/scripts.pory"
	.string "Gabrielle's Zoroark looks content.\n"
	.string "Life is more peaceful for it now!$"

PellucaCity_Lycanroc_Text_0:
# 1100 "data/maps/PellucaCity/scripts.pory"
	.string "Lycanroc growls low, its eyes on the\n"
	.string "western hills.$"

PellucaCity_NPC2_Text_0:
# 1119 "data/maps/PellucaCity/scripts.pory"
	.string "A new face! Have a care on the east\n"
	.string "road.\p"
	.string "There's a bend in the Hoya by the old\n"
	.string "altar where no boatman will tie up after\l"
	.string "dark, and none will say why.$"

PellucaCity_NPC3_Text_0:
# 1128 "data/maps/PellucaCity/scripts.pory"
	.string "I meant to cross the Hoya Delta and see\n"
	.string "the Ashland Labyrinth, but the Templars\l"
	.string "bar the east road and won't say why.\p"
	.string "Just as well, says my father. He's not\n"
	.string "trusted an Ashland since the\l"
	.string "Prince-Consort was murdered.$"

PellucaCity_NPC4_Text_0:
# 1137 "data/maps/PellucaCity/scripts.pory"
	.string "Masons out of Rivetshore raised this\n"
	.string "bridge, House Stone's men every one.\l"
	.string "Their guild has raised the toll on the\l"
	.string "coast road again, third time in two\l"
	.string "years.\p"
	.string "Where all that coin goes, none can say.$"

PellucaCity_NPC5_Text_0:
# 1146 "data/maps/PellucaCity/scripts.pory"
	.string "Templar riders, flying west for Mirroh.\n"
	.string "Third pair since morning.\p"
	.string "My cousin writes that the whole\n"
	.string "mountain groaned one night two winters\l"
	.string "past, and a strange light shone from\l"
	.string "the caves till dawn.$"

PellucaCity_NPC6_Text_0:
# 1155 "data/maps/PellucaCity/scripts.pory"
	.string "Bound for Mirroh? Don't stop in the fog\n"
	.string "at Hollow Hill for anything you hear.\p"
	.string "My Lycanroc won't pass the treeline,\n"
	.string "and there's red webbing in those trees\l"
	.string "thick as ship's rigging. Thirty years in\l"
	.string "the woods, and I've never seen the\l"
	.string "spider that could spin it.$"

PellucaCity_NPC7_Text_0:
# 1164 "data/maps/PellucaCity/scripts.pory"
	.string "My cousin has sat two winters in\n"
	.string "Gleamdusk for a brace of trout, waiting\l"
	.string "on the Concordance to judge him.\p"
	.string "Half those lords haven't sat their\n"
	.string "seats in a year, folk say. A poor man may\l"
	.string "rot while they're about their own\l"
	.string "affairs.$"

PellucaCity_NPC8_Text_0:
# 1171 "data/maps/PellucaCity/scripts.pory"
	.string "What's even the point of fishing if the\n"
	.string "Mega Sharpedo's going to scare all the\l"
	.string "fish away? I wish our mayor would do\l"
	.string "something about it.$"

PellucaCity_Sealeo_Text_0:
# 1182 "data/maps/PellucaCity/scripts.pory"
	.string "Sealeo drops something at your feet\n"
	.string "and barks proudly.$"

PellucaCity_Sealeo_Text_1:
# 1191 "data/maps/PellucaCity/scripts.pory"
	.string "Nomad$"

PellucaCity_Sealeo_Text_2:
# 1192 "data/maps/PellucaCity/scripts.pory"
	.string "...For me? Thank you, Sealeo.$"

PellucaCity_Sealeo_Text_3:
# 1201 "data/maps/PellucaCity/scripts.pory"
	.string "Sealeo wants to catch fish!$"

PellucaCity_NPC9_Text_0:
# 1213 "data/maps/PellucaCity/scripts.pory"
	.string "This is the Pelluca Fishery! But it's\n"
	.string "closed due to the Mega Sharpedo\l"
	.string "attacks.$"

PellucaCity_WingullGirl_Text_0:
# 1224 "data/maps/PellucaCity/scripts.pory"
	.string "Hahaha! I'm throwing stones at the\n"
	.string "Wingulls over there. Wanna throw some?$"

PellucaCity_WingullGirl_Text_1:
# 1226 "data/maps/PellucaCity/scripts.pory"
	.string "That's mean$"

PellucaCity_WingullGirl_Text_2:
# 1226 "data/maps/PellucaCity/scripts.pory"
	.string "Gimme a stone!$"

PellucaCity_WingullGirl_Text_3:
# 1232 "data/maps/PellucaCity/scripts.pory"
	.string "{PLAYER} threw a stone at a Wingull!$"

PellucaCity_WingullGirl_Text_4:
# 1238 "data/maps/PellucaCity/scripts.pory"
	.string "The Wingull gets angry!$"

PellucaCity_WingullGirl_Text_5:
# 1242 "data/maps/PellucaCity/scripts.pory"
	.string "Mean? You're mean!$"

PellucaCity_WingullMother_Text_0:
# 1250 "data/maps/PellucaCity/scripts.pory"
	.string "My daughter loves throwing stones at\n"
	.string "Wingulls. She's just so cute!$"

PellucaCity_WingullCritique_Text_0:
# 1255 "data/maps/PellucaCity/scripts.pory"
	.string "That little girl is so bad! Throwing\n"
	.string "stones at Pokémon...that's poor\l"
	.string "parenting.$"

PellucaCity_NPC10_Text_0:
# 1270 "data/maps/PellucaCity/scripts.pory"
	.string "Six apple tarts, and all of them Moray\n"
	.string "apples.\p"
	.string "They say Vizier Moray rides out to the\n"
	.string "Empress-mother's villa near every day,\l"
	.string "bearing the first of the harvest\l"
	.string "himself. Ten years of it. There's a loyal\l"
	.string "man for you.$"

PellucaCity_NPC11_Text_0:
# 1284 "data/maps/PellucaCity/scripts.pory"
	.string "I sing it whole now, every night at the\n"
	.string "Tavern. They make me sing it twice.$"

PellucaCity_NPC11_Text_1:
# 1289 "data/maps/PellucaCity/scripts.pory"
	.string "Four humble vessels on the edge of\n"
	.string "dreams... Wait. Wait! That's how it\l"
	.string "begins, the second verse!$"

PellucaCity_NPC11_Text_2:
# 1290 "data/maps/PellucaCity/scripts.pory"
	.string "Yes... it's all coming back to me now,\n"
	.string "every word. I've had that verse on the\l"
	.string "tip of my tongue for years, friend, and\l"
	.string "you've given it back to me. Take this,\l"
	.string "with a minstrel's thanks.$"

PellucaCity_NPC11_Text_3:
# 1298 "data/maps/PellucaCity/scripts.pory"
	.string "Worry is for tax collectors, friend.\p"
	.string "“Three stones had Cormor, and Valkeerin\n"
	.string "at his side...”\p"
	.string "There's a second verse, but it's slipped\n"
	.string "my memory, and no one in all Cormoria can\l"
	.string "give it back to me.$"

PellucaCity_NPC11_Text_4:
# 1300 "data/maps/PellucaCity/scripts.pory"
	.string "A traveller paid me with this for a song.\n"
	.string "I've no use for it, so it's yours.$"

PellucaCity_NPC12_Text_0:
# 1313 "data/maps/PellucaCity/scripts.pory"
	.string "Easy, girl, leave the Academy's flowers\n"
	.string "be.\p"
	.string "Her dam came from the Vilethorn\n"
	.string "country, where two of the Albans' field\l"
	.string "hands walked into the woods last\l"
	.string "harvest and never walked out. The\l"
	.string "family raised no search.$"

DR_PellucaCity_AppleTree_Text_0:
# 1334 "data/maps/PellucaCity/scripts.pory"
	.string "Something small and green is hiding\n"
	.string "among the apples. It ducks behind a\l"
	.string "leaf when you look.$"

DR_PellucaCity_AppleTree_Text_1:
# 1344 "data/maps/PellucaCity/scripts.pory"
	.string "Something small and bright drops from\n"
	.string "the branches, over the fence, and lands\l"
	.string "at your feet.$"

DR_PellucaCity_AppleTree_Text_2:
# 1346 "data/maps/PellucaCity/scripts.pory"
	.string "{PLAYER} found a little brass key!$"

PellucaCity_Stantler_Text_0:
# 1359 "data/maps/PellucaCity/scripts.pory"
	.string "The Stantler is calmly munching the\n"
	.string "flowers.$"

PellucaCity_PostGymEvent_Trigger_Text_0:
# 1409 "data/maps/PellucaCity/scripts.pory"
	.string "Excuse me.$"

PellucaCity_PostGymEvent_Trigger_Text_1:
# 1419 "data/maps/PellucaCity/scripts.pory"
	.string "Where am I going?\p"
	.string "I'm going to Rivetshore City.\n"
	.string "All the Gym Leaders have been called\l"
	.string "there.$"

PellucaCity_PostGymEvent_Trigger_Text_2:
# 1438 "data/maps/PellucaCity/scripts.pory"
	.string "{PLAYER}! Over here!$"

PellucaCity_PostGymEvent_Trigger_Text_3:
# 1448 "data/maps/PellucaCity/scripts.pory"
	.string "I overheard Jania talking to someone!\p"
	.string "...\p"
	.string "What? I wasn't eavesdropping!\n"
	.string "She was just nearby.\p"
	.string "She was talking to the eighth Gym\n"
	.string "Leader. They mentioned Team Somber!\p"
	.string "They must be up to something in\n"
	.string "Rivetshore City!\p"
	.string "...$"

PellucaCity_PostGymEvent_Trigger_Text_4:
# 1454 "data/maps/PellucaCity/scripts.pory"
	.string "You're off the case?\p"
	.string "...\p"
	.string "So?\p"
	.string "The {PLAYER} I know wouldn't be\n"
	.string "stopped by something like that!\p"
	.string "You taught me the difference between\n"
	.string "right and wrong. Have you forgotten why\l"
	.string "you're doing this in the first place?\p"
	.string "It was to find YOUR Professor.\n"
	.string "You don't need anyone's permission!\p"
	.string "...\p"
	.string "I'm not letting you give up, {PLAYER}.\p"
	.string "I'm going to Rivetshore City to get the\n"
	.string "final gym badge. It's south of Pelluca\l"
	.string "City - you can get there by surfing.\p"
	.string "I'll be waiting for you!$"

PellucaCity_PostGymEvent_Trigger_Text_5:
# 1462 "data/maps/PellucaCity/scripts.pory"
	.string "You'd better be there, {PLAYER}!$"

PellucaCity_Red_GymBlock_Text_0:
# 1492 "data/maps/PellucaCity/scripts.pory"
	.string "Jania's gone to deal with the Mega\n"
	.string "Sharpedo. You'll find her up in Ivy River\l"
	.string "somewhere.$"

DR_PellucaCity_Arrival_Text_0:
# 1508 "data/maps/PellucaCity/scripts.pory"
	.string "Dockhand$"

DR_PellucaCity_Arrival_Text_1:
# 1509 "data/maps/PellucaCity/scripts.pory"
	.string "A Rainhawk, in a mask? Like something\n"
	.string "out of the old stories.$"

DR_PellucaCity_Arrival_Text_2:
# 1510 "data/maps/PellucaCity/scripts.pory"
	.string "Sailor$"

DR_PellucaCity_Arrival_Text_3:
# 1511 "data/maps/PellucaCity/scripts.pory"
	.string "That's the one who held the beach at\n"
	.string "Sevii. Burned for it, they say.$"

DR_PellucaCity_Arrival_Text_4:
# 1518 "data/maps/PellucaCity/scripts.pory"
	.string "Rainhawk Alban. I trust the crossing\n"
	.string "was kind to you.$"

DR_PellucaCity_Arrival_Text_5:
# 1522 "data/maps/PellucaCity/scripts.pory"
	.string "And the burns? Are they healing?$"

DR_PellucaCity_Arrival_Text_6:
# 1525 "data/maps/PellucaCity/scripts.pory"
	.string "Slowly. The mask helps.$"

DR_PellucaCity_Arrival_Text_7:
# 1527 "data/maps/PellucaCity/scripts.pory"
	.string "Good. Walk with me. We will talk\n"
	.string "somewhere quieter.$"

DR_PellucaCity_Arrival_Text_8:
# 1539 "data/maps/PellucaCity/scripts.pory"
	.string "For Prince {PLAYER}, Valkeerin's\n"
	.string "Chosen. Wherever you are, come home.$"

DR_PellucaCity_Arrival_Text_9:
# 1543 "data/maps/PellucaCity/scripts.pory"
	.string "Rainhawk.$"

DR_PellucaCity_ShrineKeeper_Text_0:
# 1573 "data/maps/PellucaCity/scripts.pory"
	.string "The night the twins were born, Valkeerin\n"
	.string "was seen over Silversun Palace. She\l"
	.string "chose the boy, they said. First time in\l"
	.string "generations.$"

DR_PellucaCity_ShrineKeeper_Text_1:
# 1574 "data/maps/PellucaCity/scripts.pory"
	.string "Ten years now, and not one word of him.\n"
	.string "Most folk have stopped coming.$"

DR_PellucaCity_ShrineKeeper_Text_2:
# 1575 "data/maps/PellucaCity/scripts.pory"
	.string "Not the Regent-Queen, though. Her\n"
	.string "candles arrive every spring, right on\l"
	.string "time.$"

DR_PellucaCity_SignWest_Text_0:
# 1584 "data/maps/PellucaCity/scripts.pory"
	.string "West: Route 11, on the road to Mirroh.$"

DR_PellucaCity_SignEast_Text_0:
# 1589 "data/maps/PellucaCity/scripts.pory"
	.string "East: Hoya Delta.$"

DR_PellucaCity_SignNorth_Text_0:
# 1594 "data/maps/PellucaCity/scripts.pory"
	.string "North: Ivy River.$"

DR_PellucaCity_SignInn_Text_0:
# 1599 "data/maps/PellucaCity/scripts.pory"
	.string "The Seaside Tavern. Hot meals, warm\n"
	.string "beds, and rest for weary Pokémon.$"

DR_PellucaCity_DoorCadmus_Text_0:
# 1604 "data/maps/PellucaCity/scripts.pory"
	.string "Vizier Umbra's residence. The door is\n"
	.string "locked.$"

DR_PellucaCity_DoorLocked_Text_0:
# 1609 "data/maps/PellucaCity/scripts.pory"
	.string "The door is locked.$"

DR_PellucaCity_CaveSealed_Text_0:
# 1614 "data/maps/PellucaCity/scripts.pory"
	.string "A heavy stone slab seals the cave\n"
	.string "mouth. It bears the crest of House\l"
	.string "Umbra.$"

PellucaCity_EventScript_DrWestGate_Text_0:
# 1632 "data/maps/PellucaCity/scripts.pory"
	.string "Cadmus told me to meet him at the\n"
	.string "church.\p"
	.string "I shouldn't leave the Valley yet.$"

PellucaCity_EventScript_DrWestGate_Text_1:
# 1634 "data/maps/PellucaCity/scripts.pory"
	.string "I still have things to take care of here\n"
	.string "in the Valley.\p"
	.string "I shouldn't leave just yet.$"

PellucaCity_EventScript_RoadGuardNorth_Text_0:
# 1654 "data/maps/PellucaCity/scripts.pory"
	.string "Halt. The road north to the Ivy River is\n"
	.string "closed by order of the Templar Order.$"

PellucaCity_EventScript_RoadClosedNorth_Text_0:
# 1660 "data/maps/PellucaCity/scripts.pory"
	.string "Halt. The road north to the Ivy River is\n"
	.string "closed by order of the Templar Order.\l"
	.string "Turn back.$"

PellucaCity_EventScript_RoadGuardEast_Text_0:
# 1668 "data/maps/PellucaCity/scripts.pory"
	.string "Halt. The road east to Hoya Delta is\n"
	.string "closed by order of the Templar Order.$"

PellucaCity_EventScript_RoadClosedEast_Text_0:
# 1674 "data/maps/PellucaCity/scripts.pory"
	.string "Halt. The road east to Hoya Delta is\n"
	.string "closed by order of the Templar Order.\l"
	.string "Turn back.$"

PellucaCity_EventScript_WimpodFountain_Text_0:
# 1723 "data/maps/PellucaCity/scripts.pory"
	.string "Something is splashing in the fountain!\n"
	.string "A grey shell darts out and skitters\l"
	.string "away west.$"

PellucaCity_EventScript_WimpodWell_Text_0:
# 1742 "data/maps/PellucaCity/scripts.pory"
	.string "Something rustles in the flowers by the\n"
	.string "door! The creature scuttles out and\l"
	.string "makes for the pond.$"

PellucaCity_EventScript_WimpodPond_Text_0:
# 1764 "data/maps/PellucaCity/scripts.pory"
	.string "The creature has its back to the water.\n"
	.string "It turns to fight!$"

DR_Vendetta_WrenHiding_Text_0:
# 1800 "data/maps/PellucaCity/scripts.pory"
	.string "How did you sniff me out through all\n"
	.string "these roses? Fine, fine, the dragon\l"
	.string "wins. I'm coming.$"

PellucaCityFlooded_TriggerText::
# 341 "data/maps/PellucaCity/scripts.pory"
	.string "I need to save the drowning citizens!$"
