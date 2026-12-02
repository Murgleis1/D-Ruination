# 1 "data/maps/MirrohPeak/scripts.pory"

# 2 "data/maps/MirrohPeak/scripts.pory"
    .set LOCALID_MOXIE, 4
# 3 "data/maps/MirrohPeak/scripts.pory"
    .set LOCALID_MELEA, 13
# 4 "data/maps/MirrohPeak/scripts.pory"
    .set LOCALID_VINIEL, 16
# 5 "data/maps/MirrohPeak/scripts.pory"
    .set LOCALID_MANECTRIC, 18

MirrohPeak_MapScripts::
# 9 "data/maps/MirrohPeak/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, DR_MM_Peak_OnTransition
	.byte 0


MirrohPeak_NPC_1::
# 14 "data/maps/MirrohPeak/scripts.pory"
	msgbox MirrohPeak_NPC_1_Text_0, MSGBOX_NPC
	end


MtMirroh_Peak_SaveGameTrigger::
# 19 "data/maps/MirrohPeak/scripts.pory"
	goto_if_set FLAG_MIRROHPEAK_MOXIE_DEFEATED, MtMirroh_Peak_SaveGameTrigger_2
# 20 "data/maps/MirrohPeak/scripts.pory"
	setvar VAR_TEMP_C, 1
# 21 "data/maps/MirrohPeak/scripts.pory"
	call Common_EventScript_SaveGameBeforeSomber
# 22 "data/maps/MirrohPeak/scripts.pory"
	releaseall
	end

MtMirroh_Peak_SaveGameTrigger_2:
	end


MirrohPeak_EventScript_Viniel_Trigger0::
# 41 "data/maps/MirrohPeak/scripts.pory"
	goto_if_set FLAG_MIRROHPEAK_VINIEL_CUTSCENE, MirrohPeak_EventScript_Viniel_Trigger0_2
# 43 "data/maps/MirrohPeak/scripts.pory"
	lockall
# 44 "data/maps/MirrohPeak/scripts.pory"
	playbgm MUS_ENCOUNTER_MAGMA, FALSE
# 46 "data/maps/MirrohPeak/scripts.pory"
	special SpawnCameraObject
# 47 "data/maps/MirrohPeak/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, MirrohPeak_EventScript_Viniel_Trigger0_Movement_0
# 48 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 49 "data/maps/MirrohPeak/scripts.pory"
	special RemoveCameraObject
# 51 "data/maps/MirrohPeak/scripts.pory"
	goto MirrohPeak_EventScript_Viniel
	return

MirrohPeak_EventScript_Viniel_Trigger0_2:
	end


MirrohPeak_EventScript_Viniel_Trigger1::
# 55 "data/maps/MirrohPeak/scripts.pory"
	goto_if_set FLAG_MIRROHPEAK_VINIEL_CUTSCENE, MirrohPeak_EventScript_Viniel_Trigger1_2
# 57 "data/maps/MirrohPeak/scripts.pory"
	lockall
# 58 "data/maps/MirrohPeak/scripts.pory"
	playbgm MUS_ENCOUNTER_MAGMA, FALSE
# 60 "data/maps/MirrohPeak/scripts.pory"
	special SpawnCameraObject
# 61 "data/maps/MirrohPeak/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, MirrohPeak_EventScript_Viniel_Trigger0_Movement_0
# 62 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 63 "data/maps/MirrohPeak/scripts.pory"
	special RemoveCameraObject
# 65 "data/maps/MirrohPeak/scripts.pory"
	goto MirrohPeak_EventScript_Viniel
	return

MirrohPeak_EventScript_Viniel_Trigger1_2:
	end


MirrohPeak_EventScript_Viniel::
# 70 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_VINIEL, MirrohPeak_EventScript_Viniel_Movement_0
# 71 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 72 "data/maps/MirrohPeak/scripts.pory"
	speakername MirrohPeak_EventScript_Viniel_Text_0
# 73 "data/maps/MirrohPeak/scripts.pory"
	msgbox MirrohPeak_EventScript_Viniel_Text_1
# 74 "data/maps/MirrohPeak/scripts.pory"
	release
# 75 "data/maps/MirrohPeak/scripts.pory"
	applymovement 15, MirrohPeak_EventScript_Viniel_Movement_1
# 76 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 77 "data/maps/MirrohPeak/scripts.pory"
	delay 16
# 78 "data/maps/MirrohPeak/scripts.pory"
	speakername MirrohPeak_EventScript_Viniel_Text_2
# 79 "data/maps/MirrohPeak/scripts.pory"
	msgbox MirrohPeak_EventScript_Viniel_Text_3
# 80 "data/maps/MirrohPeak/scripts.pory"
	release
# 81 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_VINIEL, MirrohPeak_EventScript_Viniel_Movement_2
# 82 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 83 "data/maps/MirrohPeak/scripts.pory"
	speakername MirrohPeak_EventScript_Viniel_Text_4
# 84 "data/maps/MirrohPeak/scripts.pory"
	msgbox MirrohPeak_EventScript_Viniel_Text_5
# 85 "data/maps/MirrohPeak/scripts.pory"
	release
# 86 "data/maps/MirrohPeak/scripts.pory"
	delay 30
# 87 "data/maps/MirrohPeak/scripts.pory"
	applymovement 11, MirrohPeak_EventScript_Viniel_Movement_3
# 88 "data/maps/MirrohPeak/scripts.pory"
	applymovement 14, MirrohPeak_EventScript_Viniel_Movement_3
# 89 "data/maps/MirrohPeak/scripts.pory"
	applymovement 15, MirrohPeak_EventScript_Viniel_Movement_3
# 90 "data/maps/MirrohPeak/scripts.pory"
	applymovement 17, MirrohPeak_EventScript_Viniel_Movement_3
# 91 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 92 "data/maps/MirrohPeak/scripts.pory"
	speakername MirrohPeak_EventScript_Viniel_Text_2
# 93 "data/maps/MirrohPeak/scripts.pory"
	msgbox MirrohPeak_EventScript_Viniel_Text_6
# 94 "data/maps/MirrohPeak/scripts.pory"
	release
# 95 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_VINIEL, MirrohPeak_EventScript_Viniel_Movement_2
# 96 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 97 "data/maps/MirrohPeak/scripts.pory"
	speakername MirrohPeak_EventScript_Viniel_Text_4
# 98 "data/maps/MirrohPeak/scripts.pory"
	msgbox MirrohPeak_EventScript_Viniel_Text_7
# 99 "data/maps/MirrohPeak/scripts.pory"
	release
# 100 "data/maps/MirrohPeak/scripts.pory"
	delay 60
# 101 "data/maps/MirrohPeak/scripts.pory"
	applymovement 11, MirrohPeak_EventScript_Viniel_Movement_4
# 102 "data/maps/MirrohPeak/scripts.pory"
	applymovement 14, MirrohPeak_EventScript_Viniel_Movement_4
# 103 "data/maps/MirrohPeak/scripts.pory"
	applymovement 15, MirrohPeak_EventScript_Viniel_Movement_4
# 104 "data/maps/MirrohPeak/scripts.pory"
	applymovement 17, MirrohPeak_EventScript_Viniel_Movement_4
# 105 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_MANECTRIC, MirrohPeak_EventScript_Viniel_Movement_4
# 106 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_VINIEL, MirrohPeak_EventScript_Viniel_Movement_4
# 107 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 108 "data/maps/MirrohPeak/scripts.pory"
	delay 24
# 110 "data/maps/MirrohPeak/scripts.pory"
	speakername MirrohPeak_EventScript_Viniel_Text_4
# 111 "data/maps/MirrohPeak/scripts.pory"
	msgbox MirrohPeak_EventScript_Viniel_Text_8
# 112 "data/maps/MirrohPeak/scripts.pory"
	release
# 113 "data/maps/MirrohPeak/scripts.pory"
	applymovement 17, MirrohPeak_EventScript_Viniel_Movement_3
# 114 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 115 "data/maps/MirrohPeak/scripts.pory"
	speakername MirrohPeak_EventScript_Viniel_Text_2
# 116 "data/maps/MirrohPeak/scripts.pory"
	msgbox MirrohPeak_EventScript_Viniel_Text_9
# 117 "data/maps/MirrohPeak/scripts.pory"
	release
# 118 "data/maps/MirrohPeak/scripts.pory"
	applymovement 14, MirrohPeak_EventScript_Viniel_Movement_2
# 119 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 120 "data/maps/MirrohPeak/scripts.pory"
	speakername MirrohPeak_EventScript_Viniel_Text_2
# 121 "data/maps/MirrohPeak/scripts.pory"
	msgbox MirrohPeak_EventScript_Viniel_Text_10
# 122 "data/maps/MirrohPeak/scripts.pory"
	release
# 123 "data/maps/MirrohPeak/scripts.pory"
	applymovement 19, MirrohPeak_EventScript_Viniel_Movement_5
# 124 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 125 "data/maps/MirrohPeak/scripts.pory"
	speakername MirrohPeak_EventScript_Viniel_Text_2
# 126 "data/maps/MirrohPeak/scripts.pory"
	msgbox MirrohPeak_EventScript_Viniel_Text_11
# 127 "data/maps/MirrohPeak/scripts.pory"
	release
# 128 "data/maps/MirrohPeak/scripts.pory"
	applymovement 19, MirrohPeak_EventScript_Viniel_Movement_6
# 129 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 130 "data/maps/MirrohPeak/scripts.pory"
	removeobject 19
# 132 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_VINIEL, MirrohPeak_EventScript_Viniel_Movement_3
# 133 "data/maps/MirrohPeak/scripts.pory"
	speakername MirrohPeak_EventScript_Viniel_Text_4
# 134 "data/maps/MirrohPeak/scripts.pory"
	msgbox MirrohPeak_EventScript_Viniel_Text_12
# 135 "data/maps/MirrohPeak/scripts.pory"
	release
# 136 "data/maps/MirrohPeak/scripts.pory"
	delay 16
# 137 "data/maps/MirrohPeak/scripts.pory"
	playmoncry SPECIES_MANECTRIC, CRY_MODE_NORMAL
# 138 "data/maps/MirrohPeak/scripts.pory"
	applymovement 11, MirrohPeak_EventScript_Viniel_Movement_7
# 139 "data/maps/MirrohPeak/scripts.pory"
	applymovement 14, MirrohPeak_EventScript_Viniel_Movement_8
# 140 "data/maps/MirrohPeak/scripts.pory"
	applymovement 15, MirrohPeak_EventScript_Viniel_Movement_9
# 141 "data/maps/MirrohPeak/scripts.pory"
	applymovement 17, MirrohPeak_EventScript_Viniel_Movement_9
# 142 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_VINIEL, MirrohPeak_EventScript_Viniel_Movement_10
# 143 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_MANECTRIC, MirrohPeak_EventScript_Viniel_Movement_0
# 144 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 145 "data/maps/MirrohPeak/scripts.pory"
	delay 16
# 147 "data/maps/MirrohPeak/scripts.pory"
	speakername MirrohPeak_EventScript_Viniel_Text_4
# 148 "data/maps/MirrohPeak/scripts.pory"
	msgbox MirrohPeak_EventScript_Viniel_Text_13
# 149 "data/maps/MirrohPeak/scripts.pory"
	release
# 151 "data/maps/MirrohPeak/scripts.pory"
	setflag FLAG_MIRROHPEAK_VINIEL_CUTSCENE
# 153 "data/maps/MirrohPeak/scripts.pory"
	special SpawnCameraObject
# 154 "data/maps/MirrohPeak/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, MirrohPeak_EventScript_Viniel_Movement_11
# 155 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 156 "data/maps/MirrohPeak/scripts.pory"
	special RemoveCameraObject
# 158 "data/maps/MirrohPeak/scripts.pory"
	releaseall
	end


MirrohPeak_GruntsVSViniel_GenericDialogue::
# 163 "data/maps/MirrohPeak/scripts.pory"
	lockall
# 164 "data/maps/MirrohPeak/scripts.pory"
	speakername MirrohPeak_EventScript_Viniel_Text_2
# 165 "data/maps/MirrohPeak/scripts.pory"
	msgbox MirrohPeak_GruntsVSViniel_GenericDialogue_Text_0
# 166 "data/maps/MirrohPeak/scripts.pory"
	release
# 167 "data/maps/MirrohPeak/scripts.pory"
	delay 16
# 168 "data/maps/MirrohPeak/scripts.pory"
	speakername MirrohPeak_EventScript_Viniel_Text_4
# 169 "data/maps/MirrohPeak/scripts.pory"
	msgbox MirrohPeak_GruntsVSViniel_GenericDialogue_Text_1
# 170 "data/maps/MirrohPeak/scripts.pory"
	releaseall
	end


MirrohPeak_EventScript_Somber_Trigger::
# 175 "data/maps/MirrohPeak/scripts.pory"
	goto_if_set FLAG_MIRROHPEAK_MOXIE_DEFEATED, MirrohPeak_EventScript_Somber_Trigger_2
# 177 "data/maps/MirrohPeak/scripts.pory"
	lockall
# 178 "data/maps/MirrohPeak/scripts.pory"
	delay 30
# 181 "data/maps/MirrohPeak/scripts.pory"
	applymovement 5, MirrohPeak_EventScript_Somber_Trigger_Movement_0
# 182 "data/maps/MirrohPeak/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, MirrohPeak_EventScript_Viniel_Trigger0_Movement_0
# 183 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 184 "data/maps/MirrohPeak/scripts.pory"
	applymovement 6, MirrohPeak_EventScript_Somber_Trigger_Movement_0
# 185 "data/maps/MirrohPeak/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, MirrohPeak_EventScript_Viniel_Trigger0_Movement_0
# 186 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 187 "data/maps/MirrohPeak/scripts.pory"
	applymovement 2, MirrohPeak_EventScript_Somber_Trigger_Movement_1
# 188 "data/maps/MirrohPeak/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, MirrohPeak_EventScript_Somber_Trigger_Movement_2
# 189 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 190 "data/maps/MirrohPeak/scripts.pory"
	applymovement 3, MirrohPeak_EventScript_Somber_Trigger_Movement_1
# 191 "data/maps/MirrohPeak/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, MirrohPeak_EventScript_Somber_Trigger_Movement_2
# 192 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 194 "data/maps/MirrohPeak/scripts.pory"
	special SpawnCameraObject
# 195 "data/maps/MirrohPeak/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, MirrohPeak_EventScript_Viniel_Trigger0_Movement_0
# 196 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 197 "data/maps/MirrohPeak/scripts.pory"
	special RemoveCameraObject
# 198 "data/maps/MirrohPeak/scripts.pory"
	delay 60
# 202 "data/maps/MirrohPeak/scripts.pory"
	goto_if_set FLAG_SKIP_MIRROH_CUTSCENE, MirrohPeak_EventScript_Somber_Trigger_4
# 218 "data/maps/MirrohPeak/scripts.pory"
	goto MirrohPeak_EventScript_Somber_Cutscene
	return

MirrohPeak_EventScript_Somber_Trigger_2:
	end

MirrohPeak_EventScript_Somber_Trigger_4:
# 203 "data/maps/MirrohPeak/scripts.pory"
	msgbox MirrohPeak_EventScript_Somber_Trigger_Text_0, MSGBOX_YESNO
# 204 "data/maps/MirrohPeak/scripts.pory"
	release
# 205 "data/maps/MirrohPeak/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq MirrohPeak_EventScript_Somber_Trigger_7
# 209 "data/maps/MirrohPeak/scripts.pory"
	fadescreen FADE_TO_BLACK
# 210 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_MOXIE, MirrohPeak_EventScript_Somber_Trigger_Movement_3
# 211 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_MELEA, MirrohPeak_EventScript_Somber_Trigger_Movement_4
# 212 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 213 "data/maps/MirrohPeak/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 215 "data/maps/MirrohPeak/scripts.pory"
	goto MirrohPeak_EventScript_Somber_Skip
	return

MirrohPeak_EventScript_Somber_Trigger_7:
# 206 "data/maps/MirrohPeak/scripts.pory"
	goto MirrohPeak_EventScript_Somber_Cutscene
	return


MirrohPeak_EventScript_Somber_Cutscene::
# 225 "data/maps/MirrohPeak/scripts.pory"
	setflag FLAG_SKIP_MIRROH_CUTSCENE
# 228 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_MELEA, MirrohPeak_EventScript_Viniel_Movement_3
# 229 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 230 "data/maps/MirrohPeak/scripts.pory"
	delay 16
# 231 "data/maps/MirrohPeak/scripts.pory"
	speakername MirrohPeak_EventScript_Somber_Cutscene_Text_0
# 232 "data/maps/MirrohPeak/scripts.pory"
	msgbox MirrohPeak_EventScript_Somber_Cutscene_Text_1
# 233 "data/maps/MirrohPeak/scripts.pory"
	release
# 234 "data/maps/MirrohPeak/scripts.pory"
	delay 30
# 235 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_MOXIE, MirrohPeak_EventScript_Somber_Cutscene_Movement_0
# 236 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 237 "data/maps/MirrohPeak/scripts.pory"
	speakername MirrohPeak_EventScript_Somber_Cutscene_Text_2
# 238 "data/maps/MirrohPeak/scripts.pory"
	msgbox MirrohPeak_EventScript_Somber_Cutscene_Text_3
# 239 "data/maps/MirrohPeak/scripts.pory"
	release
# 240 "data/maps/MirrohPeak/scripts.pory"
	delay 60
# 242 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_MOXIE, MirrohPeak_EventScript_Somber_Cutscene_Movement_0
# 243 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 244 "data/maps/MirrohPeak/scripts.pory"
	speakername MirrohPeak_EventScript_Somber_Cutscene_Text_2
# 245 "data/maps/MirrohPeak/scripts.pory"
	msgbox MirrohPeak_EventScript_Somber_Cutscene_Text_4
# 246 "data/maps/MirrohPeak/scripts.pory"
	release
# 247 "data/maps/MirrohPeak/scripts.pory"
	delay 60
# 248 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_MELEA, MirrohPeak_EventScript_Somber_Cutscene_Movement_0
# 249 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 250 "data/maps/MirrohPeak/scripts.pory"
	speakername MirrohPeak_EventScript_Somber_Cutscene_Text_0
# 251 "data/maps/MirrohPeak/scripts.pory"
	msgbox MirrohPeak_EventScript_Somber_Cutscene_Text_5
# 252 "data/maps/MirrohPeak/scripts.pory"
	release
# 255 "data/maps/MirrohPeak/scripts.pory"
	setweather WEATHER_SNOW
# 256 "data/maps/MirrohPeak/scripts.pory"
	doweather
# 258 "data/maps/MirrohPeak/scripts.pory"
	delay 60
# 259 "data/maps/MirrohPeak/scripts.pory"
	speakername MirrohPeak_EventScript_Somber_Cutscene_Text_0
# 260 "data/maps/MirrohPeak/scripts.pory"
	msgbox MirrohPeak_EventScript_Somber_Cutscene_Text_6
# 261 "data/maps/MirrohPeak/scripts.pory"
	release
# 262 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_MOXIE, MirrohPeak_EventScript_Somber_Cutscene_Movement_1
# 263 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 264 "data/maps/MirrohPeak/scripts.pory"
	delay 30
# 267 "data/maps/MirrohPeak/scripts.pory"
	setvar VAR_0x8004, 2
# 268 "data/maps/MirrohPeak/scripts.pory"
	setvar VAR_0x8005, 2
# 269 "data/maps/MirrohPeak/scripts.pory"
	setvar VAR_0x8006, 8
# 270 "data/maps/MirrohPeak/scripts.pory"
	setvar VAR_0x8007, 5
# 271 "data/maps/MirrohPeak/scripts.pory"
	special ShakeCamera
# 272 "data/maps/MirrohPeak/scripts.pory"
	waitstate
# 273 "data/maps/MirrohPeak/scripts.pory"
	delay 30
# 276 "data/maps/MirrohPeak/scripts.pory"
	speakername MirrohPeak_EventScript_Somber_Cutscene_Text_2
# 277 "data/maps/MirrohPeak/scripts.pory"
	msgbox MirrohPeak_EventScript_Somber_Cutscene_Text_7
# 278 "data/maps/MirrohPeak/scripts.pory"
	release
# 279 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_MELEA, MirrohPeak_EventScript_Somber_Cutscene_Movement_2
# 280 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 281 "data/maps/MirrohPeak/scripts.pory"
	delay 8
# 282 "data/maps/MirrohPeak/scripts.pory"
	playse SE_WARP_OUT
# 283 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_MELEA, MirrohPeak_EventScript_Somber_Trigger_Movement_4
# 284 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 285 "data/maps/MirrohPeak/scripts.pory"
	delay 24
# 288 "data/maps/MirrohPeak/scripts.pory"
	special SpawnCameraObject
# 289 "data/maps/MirrohPeak/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, MirrohPeak_EventScript_Somber_Trigger_Movement_3
# 290 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 291 "data/maps/MirrohPeak/scripts.pory"
	special RemoveCameraObject
# 292 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_MOXIE, MirrohPeak_EventScript_Somber_Cutscene_Movement_3
# 293 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 294 "data/maps/MirrohPeak/scripts.pory"
	speakername MirrohPeak_EventScript_Somber_Cutscene_Text_2
# 295 "data/maps/MirrohPeak/scripts.pory"
	msgbox MirrohPeak_EventScript_Somber_Cutscene_Text_8
# 297 "data/maps/MirrohPeak/scripts.pory"
	goto MirrohPeak_EventScript_Somber_Skip
	return


MirrohPeak_EventScript_Somber_Skip::
# 302 "data/maps/MirrohPeak/scripts.pory"
	speakername MirrohPeak_EventScript_Somber_Cutscene_Text_2
# 303 "data/maps/MirrohPeak/scripts.pory"
	msgbox MirrohPeak_EventScript_Somber_Skip_Text_0
# 304 "data/maps/MirrohPeak/scripts.pory"
	release
# 307 "data/maps/MirrohPeak/scripts.pory"
	trainerbattle_no_intro TRAINER_MIRROHPEAK_MOXIE, MirrohPeak_EventScript_Somber_Skip_Text_1
# 308 "data/maps/MirrohPeak/scripts.pory"
	removeobject LOCALID_MELEA
# 311 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_MOXIE, MirrohPeak_EventScript_Somber_Skip_Movement_0
# 312 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 313 "data/maps/MirrohPeak/scripts.pory"
	speakername MirrohPeak_EventScript_Somber_Cutscene_Text_2
# 314 "data/maps/MirrohPeak/scripts.pory"
	msgbox MirrohPeak_EventScript_Somber_Skip_Text_2
# 315 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_MOXIE, MirrohPeak_EventScript_Viniel_Movement_2
# 316 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 317 "data/maps/MirrohPeak/scripts.pory"
	speakername MirrohPeak_EventScript_Somber_Cutscene_Text_2
# 318 "data/maps/MirrohPeak/scripts.pory"
	msgbox MirrohPeak_EventScript_Somber_Skip_Text_3
# 319 "data/maps/MirrohPeak/scripts.pory"
	release
# 320 "data/maps/MirrohPeak/scripts.pory"
	applymovement 3, MirrohPeak_EventScript_Somber_Cutscene_Movement_0
# 321 "data/maps/MirrohPeak/scripts.pory"
	speakername MirrohPeak_EventScript_Viniel_Text_2
# 322 "data/maps/MirrohPeak/scripts.pory"
	msgbox MirrohPeak_EventScript_Somber_Skip_Text_4
# 323 "data/maps/MirrohPeak/scripts.pory"
	release
# 324 "data/maps/MirrohPeak/scripts.pory"
	delay 8
# 325 "data/maps/MirrohPeak/scripts.pory"
	speakername MirrohPeak_EventScript_Somber_Cutscene_Text_2
# 326 "data/maps/MirrohPeak/scripts.pory"
	msgbox MirrohPeak_EventScript_Somber_Skip_Text_5
# 327 "data/maps/MirrohPeak/scripts.pory"
	speakername MirrohPeak_EventScript_Viniel_Text_2
# 328 "data/maps/MirrohPeak/scripts.pory"
	msgbox MirrohPeak_EventScript_Somber_Skip_Text_6
# 329 "data/maps/MirrohPeak/scripts.pory"
	release
# 330 "data/maps/MirrohPeak/scripts.pory"
	delay 8
# 331 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_MOXIE, MirrohPeak_EventScript_Viniel_Movement_2
# 332 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 333 "data/maps/MirrohPeak/scripts.pory"
	delay 16
# 334 "data/maps/MirrohPeak/scripts.pory"
	speakername MirrohPeak_EventScript_Somber_Cutscene_Text_2
# 335 "data/maps/MirrohPeak/scripts.pory"
	msgbox MirrohPeak_EventScript_Somber_Skip_Text_7
# 337 "data/maps/MirrohPeak/scripts.pory"
	speakername MirrohPeak_EventScript_Viniel_Text_2
# 338 "data/maps/MirrohPeak/scripts.pory"
	msgbox MirrohPeak_EventScript_Somber_Skip_Text_8
# 339 "data/maps/MirrohPeak/scripts.pory"
	release
# 340 "data/maps/MirrohPeak/scripts.pory"
	applymovement 3, MirrohPeak_EventScript_Somber_Skip_Movement_1
# 341 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 342 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_MOXIE, MirrohPeak_EventScript_Viniel_Movement_8
# 343 "data/maps/MirrohPeak/scripts.pory"
	delay 60
# 344 "data/maps/MirrohPeak/scripts.pory"
	applymovement 3, MirrohPeak_EventScript_Viniel_Movement_7
# 345 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 346 "data/maps/MirrohPeak/scripts.pory"
	speakername MirrohPeak_EventScript_Viniel_Text_2
# 347 "data/maps/MirrohPeak/scripts.pory"
	msgbox MirrohPeak_EventScript_Somber_Skip_Text_9
# 348 "data/maps/MirrohPeak/scripts.pory"
	release
# 349 "data/maps/MirrohPeak/scripts.pory"
	delay 8
# 351 "data/maps/MirrohPeak/scripts.pory"
	speakername MirrohPeak_EventScript_Somber_Cutscene_Text_2
# 352 "data/maps/MirrohPeak/scripts.pory"
	msgbox MirrohPeak_EventScript_Somber_Skip_Text_10
# 353 "data/maps/MirrohPeak/scripts.pory"
	release
# 354 "data/maps/MirrohPeak/scripts.pory"
	delay 12
# 355 "data/maps/MirrohPeak/scripts.pory"
	applymovement 3, MirrohPeak_EventScript_Somber_Skip_Movement_2
# 356 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 357 "data/maps/MirrohPeak/scripts.pory"
	delay 48
# 359 "data/maps/MirrohPeak/scripts.pory"
	playse SE_WARP_OUT
# 360 "data/maps/MirrohPeak/scripts.pory"
	applymovement 3, MirrohPeak_EventScript_Somber_Trigger_Movement_4
# 361 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 363 "data/maps/MirrohPeak/scripts.pory"
	delay 28
# 364 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_MOXIE, MirrohPeak_EventScript_Viniel_Movement_7
# 365 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 366 "data/maps/MirrohPeak/scripts.pory"
	speakername MirrohPeak_EventScript_Somber_Cutscene_Text_2
# 367 "data/maps/MirrohPeak/scripts.pory"
	msgbox MirrohPeak_EventScript_Somber_Skip_Text_11
# 368 "data/maps/MirrohPeak/scripts.pory"
	release
# 369 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_MOXIE, MirrohPeak_EventScript_Somber_Skip_Movement_3
# 370 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 373 "data/maps/MirrohPeak/scripts.pory"
	setvar VAR_0x8004, 2
# 374 "data/maps/MirrohPeak/scripts.pory"
	setvar VAR_0x8005, 2
# 375 "data/maps/MirrohPeak/scripts.pory"
	setvar VAR_0x8006, 8
# 376 "data/maps/MirrohPeak/scripts.pory"
	setvar VAR_0x8007, 5
# 377 "data/maps/MirrohPeak/scripts.pory"
	special ShakeCamera
# 378 "data/maps/MirrohPeak/scripts.pory"
	waitstate
# 379 "data/maps/MirrohPeak/scripts.pory"
	delay 30
# 380 "data/maps/MirrohPeak/scripts.pory"
	playse SE_WARP_OUT
# 381 "data/maps/MirrohPeak/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, MirrohPeak_EventScript_Somber_Trigger_Movement_4
# 382 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 384 "data/maps/MirrohPeak/scripts.pory"
	delay 30
# 385 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_MOXIE, MirrohPeak_EventScript_Viniel_Movement_7
# 386 "data/maps/MirrohPeak/scripts.pory"
	speakername MirrohPeak_EventScript_Somber_Cutscene_Text_2
# 387 "data/maps/MirrohPeak/scripts.pory"
	msgbox MirrohPeak_EventScript_Somber_Skip_Text_12
# 388 "data/maps/MirrohPeak/scripts.pory"
	speakername MirrohPeak_EventScript_Somber_Skip_Text_13
# 389 "data/maps/MirrohPeak/scripts.pory"
	msgbox MirrohPeak_EventScript_Somber_Skip_Text_14
# 390 "data/maps/MirrohPeak/scripts.pory"
	release
# 392 "data/maps/MirrohPeak/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 393 "data/maps/MirrohPeak/scripts.pory"
	removeobject LOCALID_MOXIE
# 394 "data/maps/MirrohPeak/scripts.pory"
	removeobject 2
# 395 "data/maps/MirrohPeak/scripts.pory"
	removeobject 5
# 396 "data/maps/MirrohPeak/scripts.pory"
	removeobject 6
# 397 "data/maps/MirrohPeak/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 399 "data/maps/MirrohPeak/scripts.pory"
	delay 60
# 400 "data/maps/MirrohPeak/scripts.pory"
	setobjectxyperm 20, 19, 14
# 401 "data/maps/MirrohPeak/scripts.pory"
	addobject 20
# 402 "data/maps/MirrohPeak/scripts.pory"
	delay 30
# 403 "data/maps/MirrohPeak/scripts.pory"
	applymovement 20, MirrohPeak_EventScript_Somber_Skip_Movement_4
# 404 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 405 "data/maps/MirrohPeak/scripts.pory"
	delay 16
# 406 "data/maps/MirrohPeak/scripts.pory"
	applymovement 20, MirrohPeak_EventScript_Viniel_Movement_3
# 407 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 408 "data/maps/MirrohPeak/scripts.pory"
	delay 90
# 410 "data/maps/MirrohPeak/scripts.pory"
	applymovement 20, MirrohPeak_EventScript_Viniel_Movement_2
# 411 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 412 "data/maps/MirrohPeak/scripts.pory"
	delay 30
# 413 "data/maps/MirrohPeak/scripts.pory"
	setvar VAR_0x8004, 2
# 414 "data/maps/MirrohPeak/scripts.pory"
	setvar VAR_0x8005, 2
# 415 "data/maps/MirrohPeak/scripts.pory"
	setvar VAR_0x8006, 8
# 416 "data/maps/MirrohPeak/scripts.pory"
	setvar VAR_0x8007, 5
# 417 "data/maps/MirrohPeak/scripts.pory"
	special ShakeCamera
# 418 "data/maps/MirrohPeak/scripts.pory"
	waitstate
# 419 "data/maps/MirrohPeak/scripts.pory"
	delay 30
# 420 "data/maps/MirrohPeak/scripts.pory"
	playse SE_WARP_OUT
# 421 "data/maps/MirrohPeak/scripts.pory"
	applymovement 20, MirrohPeak_EventScript_Somber_Trigger_Movement_4
# 422 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 423 "data/maps/MirrohPeak/scripts.pory"
	delay 24
# 425 "data/maps/MirrohPeak/scripts.pory"
	setflag FLAG_MIRROHPEAK_MOXIE_DEFEATED
# 426 "data/maps/MirrohPeak/scripts.pory"
	subquestmenu QUEST_MENU_COMPLETE_QUEST, QUEST_DREAMSTONE_MYSTERIES, SUB_QUEST_7
# 429 "data/maps/MirrohPeak/scripts.pory"
	fadescreen FADE_TO_BLACK
# 430 "data/maps/MirrohPeak/scripts.pory"
	warp MAP_ANCIENT_MIRROH, 12, 22
# 431 "data/maps/MirrohPeak/scripts.pory"
	releaseall
	end


MirrohPeak_Grunt_A::
# 467 "data/maps/MirrohPeak/scripts.pory"
	trainerbattle_single TRAINER_MIRROHPEAK_A, MirrohPeak_Grunt_A_Text_0, MirrohPeak_Grunt_A_Text_1
# 468 "data/maps/MirrohPeak/scripts.pory"
	msgbox MirrohPeak_Grunt_A_Text_2
# 469 "data/maps/MirrohPeak/scripts.pory"
	releaseall
	end


MirrohPeak_Grunt_B::
# 474 "data/maps/MirrohPeak/scripts.pory"
	trainerbattle_single TRAINER_MIRROHPEAK_B, MirrohPeak_Grunt_B_Text_0, MirrohPeak_Grunt_B_Text_1
# 475 "data/maps/MirrohPeak/scripts.pory"
	msgbox MirrohPeak_Grunt_B_Text_2
# 476 "data/maps/MirrohPeak/scripts.pory"
	releaseall
	end


MirrohPeak_Grunt_C::
# 481 "data/maps/MirrohPeak/scripts.pory"
	trainerbattle_single TRAINER_MIRROHPEAK_C, MirrohPeak_Grunt_C_Text_0, MirrohPeak_Grunt_C_Text_1
# 482 "data/maps/MirrohPeak/scripts.pory"
	msgbox MirrohPeak_Grunt_C_Text_2
# 483 "data/maps/MirrohPeak/scripts.pory"
	releaseall
	end


MirrohPeak_Grunt_D::
# 488 "data/maps/MirrohPeak/scripts.pory"
	trainerbattle_single TRAINER_MIRROHPEAK_D, MirrohPeak_Grunt_D_Text_0, MirrohPeak_Grunt_D_Text_1
# 489 "data/maps/MirrohPeak/scripts.pory"
	msgbox MirrohPeak_Grunt_C_Text_2
# 490 "data/maps/MirrohPeak/scripts.pory"
	releaseall
	end


# 495 "data/maps/MirrohPeak/scripts.pory"

# 496 "data/maps/MirrohPeak/scripts.pory"
    .set LOCALID_MM_GARRICK, 1
# 497 "data/maps/MirrohPeak/scripts.pory"
    .set LOCALID_MM_ROWENA, 2
# 498 "data/maps/MirrohPeak/scripts.pory"
    .set LOCALID_MM_URBANUS, 3
# 499 "data/maps/MirrohPeak/scripts.pory"
    .set LOCALID_MM_EDEN, 4
# 500 "data/maps/MirrohPeak/scripts.pory"
    .set LOCALID_MM_BARADUS, 5
# 501 "data/maps/MirrohPeak/scripts.pory"
    .set LOCALID_MM_CRAB, 6
# 502 "data/maps/MirrohPeak/scripts.pory"
    .set LOCALID_MM_KIMARIS, 7
# 503 "data/maps/MirrohPeak/scripts.pory"
    .set LOCALID_MM_MARSHADOW, 8
# 504 "data/maps/MirrohPeak/scripts.pory"
    .set LOCALID_MM_REMAINS, 9
# 505 "data/maps/MirrohPeak/scripts.pory"
    .set LOCALID_MM_SPARK_HIT, 10
# 506 "data/maps/MirrohPeak/scripts.pory"
    .set LOCALID_MM_SPARK_WALL, 11

DR_MM_Garrick::
# 510 "data/maps/MirrohPeak/scripts.pory"
	trainerbattle_single TRAINER_DR_MIRROH_ACOLYTE_GARRICK, DR_MM_Garrick_Text_0, DR_MM_Garrick_Text_1
# 511 "data/maps/MirrohPeak/scripts.pory"
	msgbox DR_MM_Garrick_Text_2, MSGBOX_AUTOCLOSE
	end


DR_MM_Rowena::
# 516 "data/maps/MirrohPeak/scripts.pory"
	trainerbattle_single TRAINER_DR_MIRROH_ACOLYTE_ROWENA, DR_MM_Rowena_Text_0, DR_MM_Rowena_Text_1
# 517 "data/maps/MirrohPeak/scripts.pory"
	msgbox DR_MM_Rowena_Text_2, MSGBOX_AUTOCLOSE
	end


DR_MM_Peak_OnTransition::
# 522 "data/maps/MirrohPeak/scripts.pory"
	setflag FLAG_DR_MM_HIDE_SUMMIT_LATE
	end


DR_MM_SummitPerson::
	end


DR_MM_Summit::
# 533 "data/maps/MirrohPeak/scripts.pory"
	goto_if_set FLAG_DR_MM_SUMMIT_DONE, DR_MM_Summit_2
# 536 "data/maps/MirrohPeak/scripts.pory"
	lockall
# 537 "data/maps/MirrohPeak/scripts.pory"
	hidefollower
# 538 "data/maps/MirrohPeak/scripts.pory"
	delay 20
# 539 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_MM_URBANUS, MirrohPeak_EventScript_Viniel_Movement_7
# 540 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 541 "data/maps/MirrohPeak/scripts.pory"
	delay 10
# 542 "data/maps/MirrohPeak/scripts.pory"
	speakername DR_MM_Summit_Text_0
# 543 "data/maps/MirrohPeak/scripts.pory"
	msgbox DR_MM_Summit_Text_1
# 544 "data/maps/MirrohPeak/scripts.pory"
	closemessage
# 545 "data/maps/MirrohPeak/scripts.pory"
	speakername NULL
# 546 "data/maps/MirrohPeak/scripts.pory"
	speakername DR_MM_Summit_Text_0
# 547 "data/maps/MirrohPeak/scripts.pory"
	msgbox DR_MM_Summit_Text_2
# 548 "data/maps/MirrohPeak/scripts.pory"
	closemessage
# 549 "data/maps/MirrohPeak/scripts.pory"
	speakername NULL
# 550 "data/maps/MirrohPeak/scripts.pory"
	showportrait PORTRAIT_EDEN, PORTRAIT_EXPR_NEUTRAL
# 551 "data/maps/MirrohPeak/scripts.pory"
	speakername DR_MM_Summit_Text_3
# 552 "data/maps/MirrohPeak/scripts.pory"
	msgbox DR_MM_Summit_Text_4
# 553 "data/maps/MirrohPeak/scripts.pory"
	closemessage
# 554 "data/maps/MirrohPeak/scripts.pory"
	hideportrait
# 555 "data/maps/MirrohPeak/scripts.pory"
	speakername NULL
# 556 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_MM_URBANUS, MirrohPeak_EventScript_Viniel_Movement_9
# 557 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 558 "data/maps/MirrohPeak/scripts.pory"
	speakername DR_MM_Summit_Text_0
# 559 "data/maps/MirrohPeak/scripts.pory"
	msgbox DR_MM_Summit_Text_5
# 560 "data/maps/MirrohPeak/scripts.pory"
	closemessage
# 561 "data/maps/MirrohPeak/scripts.pory"
	speakername NULL
# 562 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_MM_URBANUS, MirrohPeak_EventScript_Viniel_Movement_7
# 563 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 564 "data/maps/MirrohPeak/scripts.pory"
	getplayerxy VAR_0x8004, VAR_0x8005
# 565 "data/maps/MirrohPeak/scripts.pory"
	compare VAR_0x8004, 24
	goto_if_eq DR_MM_Summit_5
DR_MM_Summit_4:
# 569 "data/maps/MirrohPeak/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_MM_Summit_Movement_1
# 570 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 571 "data/maps/MirrohPeak/scripts.pory"
	speakername DR_MM_Summit_Text_0
# 572 "data/maps/MirrohPeak/scripts.pory"
	msgbox DR_MM_Summit_Text_6
# 573 "data/maps/MirrohPeak/scripts.pory"
	closemessage
# 574 "data/maps/MirrohPeak/scripts.pory"
	speakername NULL
# 575 "data/maps/MirrohPeak/scripts.pory"
	trainerbattle_no_intro TRAINER_DR_MIRROH_CARDINAL_URBANUS, DR_MM_Summit_Text_7
# 576 "data/maps/MirrohPeak/scripts.pory"
	speakername DR_MM_Summit_Text_0
# 577 "data/maps/MirrohPeak/scripts.pory"
	msgbox DR_MM_Summit_Text_8
# 578 "data/maps/MirrohPeak/scripts.pory"
	closemessage
# 579 "data/maps/MirrohPeak/scripts.pory"
	speakername NULL
# 580 "data/maps/MirrohPeak/scripts.pory"
	playbgm MUS_DR_BARADUS, FALSE
# 581 "data/maps/MirrohPeak/scripts.pory"
	speakername MirrohPeak_EventScript_Viniel_Text_0
# 582 "data/maps/MirrohPeak/scripts.pory"
	msgbox DR_MM_Summit_Text_9
# 583 "data/maps/MirrohPeak/scripts.pory"
	closemessage
# 584 "data/maps/MirrohPeak/scripts.pory"
	speakername NULL
# 585 "data/maps/MirrohPeak/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_MM_Summit_Movement_2
# 586 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 587 "data/maps/MirrohPeak/scripts.pory"
	addobject LOCALID_MM_CRAB
# 588 "data/maps/MirrohPeak/scripts.pory"
	addobject LOCALID_MM_BARADUS
# 589 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_MM_CRAB, DR_MM_Summit_Movement_3
# 590 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_MM_BARADUS, DR_MM_Summit_Movement_4
# 591 "data/maps/MirrohPeak/scripts.pory"
	waitmovement LOCALID_MM_CRAB
# 592 "data/maps/MirrohPeak/scripts.pory"
	waitmovement LOCALID_MM_BARADUS
# 593 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_MM_URBANUS, MirrohPeak_EventScript_Viniel_Movement_2
# 594 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 595 "data/maps/MirrohPeak/scripts.pory"
	speakername DR_MM_Summit_Text_10
# 596 "data/maps/MirrohPeak/scripts.pory"
	msgbox DR_MM_Summit_Text_11
# 597 "data/maps/MirrohPeak/scripts.pory"
	closemessage
# 598 "data/maps/MirrohPeak/scripts.pory"
	speakername NULL
# 599 "data/maps/MirrohPeak/scripts.pory"
	showportrait PORTRAIT_BARADUS, PORTRAIT_EXPR_NEGATIVE
# 600 "data/maps/MirrohPeak/scripts.pory"
	speakername DR_MM_Summit_Text_12
# 601 "data/maps/MirrohPeak/scripts.pory"
	msgbox DR_MM_Summit_Text_13
# 602 "data/maps/MirrohPeak/scripts.pory"
	closemessage
# 603 "data/maps/MirrohPeak/scripts.pory"
	hideportrait
# 604 "data/maps/MirrohPeak/scripts.pory"
	speakername NULL
# 605 "data/maps/MirrohPeak/scripts.pory"
	playmoncry SPECIES_CRABOMINABLE, CRY_MODE_ENCOUNTER
# 606 "data/maps/MirrohPeak/scripts.pory"
	waitmoncry
# 607 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_MM_CRAB, DR_MM_Summit_Movement_5
# 608 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 609 "data/maps/MirrohPeak/scripts.pory"
	speakername DR_MM_Summit_Text_10
# 610 "data/maps/MirrohPeak/scripts.pory"
	msgbox DR_MM_Summit_Text_14
# 611 "data/maps/MirrohPeak/scripts.pory"
	closemessage
# 612 "data/maps/MirrohPeak/scripts.pory"
	speakername NULL
# 613 "data/maps/MirrohPeak/scripts.pory"
	playse SE_M_CRABHAMMER
# 614 "data/maps/MirrohPeak/scripts.pory"
	special DrHorrorFlashRed
# 615 "data/maps/MirrohPeak/scripts.pory"
	setvar VAR_0x8004, 2
# 616 "data/maps/MirrohPeak/scripts.pory"
	setvar VAR_0x8005, 2
# 617 "data/maps/MirrohPeak/scripts.pory"
	setvar VAR_0x8006, 12
# 618 "data/maps/MirrohPeak/scripts.pory"
	setvar VAR_0x8007, 3
# 619 "data/maps/MirrohPeak/scripts.pory"
	special ShakeCamera
# 620 "data/maps/MirrohPeak/scripts.pory"
	waitstate
# 621 "data/maps/MirrohPeak/scripts.pory"
	removeobject LOCALID_MM_URBANUS
# 622 "data/maps/MirrohPeak/scripts.pory"
	addobject LOCALID_MM_REMAINS
# 623 "data/maps/MirrohPeak/scripts.pory"
	playse SE_M_BITE
# 624 "data/maps/MirrohPeak/scripts.pory"
	delay 6
# 625 "data/maps/MirrohPeak/scripts.pory"
	special DrHorrorFlashClear
# 626 "data/maps/MirrohPeak/scripts.pory"
	delay 4
# 627 "data/maps/MirrohPeak/scripts.pory"
	special DrHorrorFlashRed
# 628 "data/maps/MirrohPeak/scripts.pory"
	playse SE_M_SCRATCH
# 629 "data/maps/MirrohPeak/scripts.pory"
	delay 6
# 630 "data/maps/MirrohPeak/scripts.pory"
	special DrHorrorFlashClear
# 631 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_MM_CRAB, DR_MM_Summit_Movement_6
# 632 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 633 "data/maps/MirrohPeak/scripts.pory"
	delay 30
# 634 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_MM_CRAB, DR_MM_Summit_Movement_7
# 635 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 636 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_MM_BARADUS, DR_MM_Summit_Movement_8
# 637 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 638 "data/maps/MirrohPeak/scripts.pory"
	showportrait PORTRAIT_BARADUS, PORTRAIT_EXPR_POSITIVE
# 639 "data/maps/MirrohPeak/scripts.pory"
	speakername DR_MM_Summit_Text_12
# 640 "data/maps/MirrohPeak/scripts.pory"
	msgbox DR_MM_Summit_Text_15
# 641 "data/maps/MirrohPeak/scripts.pory"
	closemessage
# 642 "data/maps/MirrohPeak/scripts.pory"
	hideportrait
# 643 "data/maps/MirrohPeak/scripts.pory"
	speakername NULL
# 644 "data/maps/MirrohPeak/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 645 "data/maps/MirrohPeak/scripts.pory"
	speakername DR_MM_Summit_Text_16
# 646 "data/maps/MirrohPeak/scripts.pory"
	msgbox DR_MM_Summit_Text_17
# 647 "data/maps/MirrohPeak/scripts.pory"
	closemessage
# 648 "data/maps/MirrohPeak/scripts.pory"
	hideportrait
# 649 "data/maps/MirrohPeak/scripts.pory"
	speakername NULL
# 650 "data/maps/MirrohPeak/scripts.pory"
	showportrait PORTRAIT_BARADUS, PORTRAIT_EXPR_POSITIVE
# 651 "data/maps/MirrohPeak/scripts.pory"
	speakername DR_MM_Summit_Text_12
# 652 "data/maps/MirrohPeak/scripts.pory"
	msgbox DR_MM_Summit_Text_18
# 653 "data/maps/MirrohPeak/scripts.pory"
	closemessage
# 654 "data/maps/MirrohPeak/scripts.pory"
	hideportrait
# 655 "data/maps/MirrohPeak/scripts.pory"
	speakername NULL
# 656 "data/maps/MirrohPeak/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 657 "data/maps/MirrohPeak/scripts.pory"
	speakername DR_MM_Summit_Text_16
# 658 "data/maps/MirrohPeak/scripts.pory"
	msgbox DR_MM_Summit_Text_19
# 659 "data/maps/MirrohPeak/scripts.pory"
	closemessage
# 660 "data/maps/MirrohPeak/scripts.pory"
	hideportrait
# 661 "data/maps/MirrohPeak/scripts.pory"
	speakername NULL
# 662 "data/maps/MirrohPeak/scripts.pory"
	showportrait PORTRAIT_BARADUS, PORTRAIT_EXPR_NEGATIVE
# 663 "data/maps/MirrohPeak/scripts.pory"
	speakername DR_MM_Summit_Text_12
# 664 "data/maps/MirrohPeak/scripts.pory"
	msgbox DR_MM_Summit_Text_20
# 665 "data/maps/MirrohPeak/scripts.pory"
	closemessage
# 666 "data/maps/MirrohPeak/scripts.pory"
	hideportrait
# 667 "data/maps/MirrohPeak/scripts.pory"
	speakername NULL
# 668 "data/maps/MirrohPeak/scripts.pory"
	setflag FLAG_DR_STORY_BATTLE
# 669 "data/maps/MirrohPeak/scripts.pory"
	trainerbattle_no_intro TRAINER_DR_MIRROH_BARADUS, DR_MM_Summit_Text_21
# 670 "data/maps/MirrohPeak/scripts.pory"
	clearflag FLAG_DR_STORY_BATTLE
# 671 "data/maps/MirrohPeak/scripts.pory"
	delay 30
# 672 "data/maps/MirrohPeak/scripts.pory"
	showportrait PORTRAIT_BARADUS, PORTRAIT_EXPR_POSITIVE
# 673 "data/maps/MirrohPeak/scripts.pory"
	speakername DR_MM_Summit_Text_12
# 674 "data/maps/MirrohPeak/scripts.pory"
	msgbox DR_MM_Summit_Text_22
# 675 "data/maps/MirrohPeak/scripts.pory"
	closemessage
# 676 "data/maps/MirrohPeak/scripts.pory"
	hideportrait
# 677 "data/maps/MirrohPeak/scripts.pory"
	speakername NULL
# 678 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_MM_CRAB, DR_MM_Summit_Movement_9
# 679 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 680 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_MM_CRAB, DR_MM_Summit_Movement_6
# 681 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 682 "data/maps/MirrohPeak/scripts.pory"
	playbgm MUS_DR_KIMARIS, FALSE
# 683 "data/maps/MirrohPeak/scripts.pory"
	addobject LOCALID_MM_KIMARIS
# 684 "data/maps/MirrohPeak/scripts.pory"
	addobject LOCALID_MM_MARSHADOW
# 685 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_MM_MARSHADOW, DR_MM_Summit_Movement_10
# 686 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_MM_KIMARIS, DR_MM_Summit_Movement_11
# 687 "data/maps/MirrohPeak/scripts.pory"
	waitmovement LOCALID_MM_MARSHADOW
# 688 "data/maps/MirrohPeak/scripts.pory"
	waitmovement LOCALID_MM_KIMARIS
# 689 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_MM_BARADUS, MirrohPeak_EventScript_Viniel_Movement_4
# 690 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 691 "data/maps/MirrohPeak/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_POSITIVE
# 692 "data/maps/MirrohPeak/scripts.pory"
	speakername DR_MM_Summit_Text_23
# 693 "data/maps/MirrohPeak/scripts.pory"
	msgbox DR_MM_Summit_Text_24
# 694 "data/maps/MirrohPeak/scripts.pory"
	closemessage
# 695 "data/maps/MirrohPeak/scripts.pory"
	hideportrait
# 696 "data/maps/MirrohPeak/scripts.pory"
	speakername NULL
# 697 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_MM_CRAB, DR_MM_Summit_Movement_12
# 698 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 699 "data/maps/MirrohPeak/scripts.pory"
	showportrait PORTRAIT_BARADUS, PORTRAIT_EXPR_ANGER
# 700 "data/maps/MirrohPeak/scripts.pory"
	speakername DR_MM_Summit_Text_12
# 701 "data/maps/MirrohPeak/scripts.pory"
	msgbox DR_MM_Summit_Text_25
# 702 "data/maps/MirrohPeak/scripts.pory"
	closemessage
# 703 "data/maps/MirrohPeak/scripts.pory"
	hideportrait
# 704 "data/maps/MirrohPeak/scripts.pory"
	speakername NULL
# 705 "data/maps/MirrohPeak/scripts.pory"
	playmoncry SPECIES_CRABOMINABLE, CRY_MODE_ENCOUNTER
# 706 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_MM_CRAB, DR_MM_Summit_Movement_13
# 707 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 708 "data/maps/MirrohPeak/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_NEUTRAL
# 709 "data/maps/MirrohPeak/scripts.pory"
	speakername DR_MM_Summit_Text_23
# 710 "data/maps/MirrohPeak/scripts.pory"
	msgbox DR_MM_Summit_Text_26
# 711 "data/maps/MirrohPeak/scripts.pory"
	closemessage
# 712 "data/maps/MirrohPeak/scripts.pory"
	hideportrait
# 713 "data/maps/MirrohPeak/scripts.pory"
	speakername NULL
# 714 "data/maps/MirrohPeak/scripts.pory"
	playmoncry SPECIES_MARSHADOW, CRY_MODE_NORMAL
# 715 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_MM_MARSHADOW, DR_MM_Summit_Movement_14
# 716 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 717 "data/maps/MirrohPeak/scripts.pory"
	playse SE_M_COMET_PUNCH
# 718 "data/maps/MirrohPeak/scripts.pory"
	addobject LOCALID_MM_SPARK_HIT
# 719 "data/maps/MirrohPeak/scripts.pory"
	setobjectsubpriority LOCALID_MM_SPARK_HIT, MAP_MIRROH_PEAK, 0
# 720 "data/maps/MirrohPeak/scripts.pory"
	special DrHorrorFlashBlack
# 721 "data/maps/MirrohPeak/scripts.pory"
	delay 3
# 722 "data/maps/MirrohPeak/scripts.pory"
	special DrHorrorFlashClear
# 723 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_MM_CRAB, DR_MM_Summit_Movement_15
# 724 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 725 "data/maps/MirrohPeak/scripts.pory"
	removeobject LOCALID_MM_SPARK_HIT
# 726 "data/maps/MirrohPeak/scripts.pory"
	playse SE_M_STRENGTH
# 727 "data/maps/MirrohPeak/scripts.pory"
	addobject LOCALID_MM_SPARK_WALL
# 728 "data/maps/MirrohPeak/scripts.pory"
	setobjectsubpriority LOCALID_MM_SPARK_WALL, MAP_MIRROH_PEAK, 0
# 729 "data/maps/MirrohPeak/scripts.pory"
	setvar VAR_0x8004, 2
# 730 "data/maps/MirrohPeak/scripts.pory"
	setvar VAR_0x8005, 2
# 731 "data/maps/MirrohPeak/scripts.pory"
	setvar VAR_0x8006, 8
# 732 "data/maps/MirrohPeak/scripts.pory"
	setvar VAR_0x8007, 2
# 733 "data/maps/MirrohPeak/scripts.pory"
	special ShakeCamera
# 734 "data/maps/MirrohPeak/scripts.pory"
	waitstate
# 735 "data/maps/MirrohPeak/scripts.pory"
	removeobject LOCALID_MM_SPARK_WALL
# 736 "data/maps/MirrohPeak/scripts.pory"
	playmoncry SPECIES_CRABOMINABLE, CRY_MODE_FAINT
# 737 "data/maps/MirrohPeak/scripts.pory"
	waitmoncry
# 738 "data/maps/MirrohPeak/scripts.pory"
	delay 20
# 739 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_MM_BARADUS, MirrohPeak_EventScript_Viniel_Movement_10
# 740 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 741 "data/maps/MirrohPeak/scripts.pory"
	playse SE_BALL_OPEN
# 742 "data/maps/MirrohPeak/scripts.pory"
	special DrHorrorFlashRed
# 743 "data/maps/MirrohPeak/scripts.pory"
	delay 4
# 744 "data/maps/MirrohPeak/scripts.pory"
	removeobject LOCALID_MM_CRAB
# 745 "data/maps/MirrohPeak/scripts.pory"
	special DrHorrorFlashClear
# 746 "data/maps/MirrohPeak/scripts.pory"
	delay 30
# 747 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_MM_BARADUS, MirrohPeak_EventScript_Viniel_Movement_7
# 748 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 749 "data/maps/MirrohPeak/scripts.pory"
	showportrait PORTRAIT_BARADUS, PORTRAIT_EXPR_NEGATIVE
# 750 "data/maps/MirrohPeak/scripts.pory"
	speakername DR_MM_Summit_Text_12
# 751 "data/maps/MirrohPeak/scripts.pory"
	msgbox DR_MM_Summit_Text_27
# 752 "data/maps/MirrohPeak/scripts.pory"
	closemessage
# 753 "data/maps/MirrohPeak/scripts.pory"
	hideportrait
# 754 "data/maps/MirrohPeak/scripts.pory"
	speakername NULL
# 755 "data/maps/MirrohPeak/scripts.pory"
	showportrait PORTRAIT_BARADUS, PORTRAIT_EXPR_ANGER
# 756 "data/maps/MirrohPeak/scripts.pory"
	speakername DR_MM_Summit_Text_12
# 757 "data/maps/MirrohPeak/scripts.pory"
	msgbox DR_MM_Summit_Text_28
# 758 "data/maps/MirrohPeak/scripts.pory"
	closemessage
# 759 "data/maps/MirrohPeak/scripts.pory"
	hideportrait
# 760 "data/maps/MirrohPeak/scripts.pory"
	speakername NULL
# 761 "data/maps/MirrohPeak/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_POSITIVE
# 762 "data/maps/MirrohPeak/scripts.pory"
	speakername DR_MM_Summit_Text_23
# 763 "data/maps/MirrohPeak/scripts.pory"
	msgbox DR_MM_Summit_Text_29
# 764 "data/maps/MirrohPeak/scripts.pory"
	closemessage
# 765 "data/maps/MirrohPeak/scripts.pory"
	hideportrait
# 766 "data/maps/MirrohPeak/scripts.pory"
	speakername NULL
# 767 "data/maps/MirrohPeak/scripts.pory"
	showportrait PORTRAIT_BARADUS, PORTRAIT_EXPR_ANGER
# 768 "data/maps/MirrohPeak/scripts.pory"
	speakername DR_MM_Summit_Text_12
# 769 "data/maps/MirrohPeak/scripts.pory"
	msgbox DR_MM_Summit_Text_30
# 770 "data/maps/MirrohPeak/scripts.pory"
	closemessage
# 771 "data/maps/MirrohPeak/scripts.pory"
	hideportrait
# 772 "data/maps/MirrohPeak/scripts.pory"
	speakername NULL
# 773 "data/maps/MirrohPeak/scripts.pory"
	playse SE_M_DETECT
# 774 "data/maps/MirrohPeak/scripts.pory"
	fadescreenspeed FADE_TO_WHITE, 2
# 775 "data/maps/MirrohPeak/scripts.pory"
	delay 4
# 776 "data/maps/MirrohPeak/scripts.pory"
	fadescreenspeed FADE_FROM_WHITE, 2
# 777 "data/maps/MirrohPeak/scripts.pory"
	msgbox DR_MM_Summit_Text_31
# 778 "data/maps/MirrohPeak/scripts.pory"
	closemessage
# 779 "data/maps/MirrohPeak/scripts.pory"
	applymovement LOCALID_MM_BARADUS, DR_MM_Summit_Movement_16
# 780 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
# 781 "data/maps/MirrohPeak/scripts.pory"
	showportrait PORTRAIT_BARADUS, PORTRAIT_EXPR_ANGER
# 782 "data/maps/MirrohPeak/scripts.pory"
	speakername DR_MM_Summit_Text_12
# 783 "data/maps/MirrohPeak/scripts.pory"
	msgbox DR_MM_Summit_Text_32
# 784 "data/maps/MirrohPeak/scripts.pory"
	closemessage
# 785 "data/maps/MirrohPeak/scripts.pory"
	hideportrait
# 786 "data/maps/MirrohPeak/scripts.pory"
	speakername NULL
# 787 "data/maps/MirrohPeak/scripts.pory"
	playse SE_M_TELEPORT
# 788 "data/maps/MirrohPeak/scripts.pory"
	setvar VAR_0x8004, 2
# 789 "data/maps/MirrohPeak/scripts.pory"
	setvar VAR_0x8005, 2
# 790 "data/maps/MirrohPeak/scripts.pory"
	setvar VAR_0x8006, 30
# 791 "data/maps/MirrohPeak/scripts.pory"
	setvar VAR_0x8007, 3
# 792 "data/maps/MirrohPeak/scripts.pory"
	special ShakeCamera
# 793 "data/maps/MirrohPeak/scripts.pory"
	waitstate
# 794 "data/maps/MirrohPeak/scripts.pory"
	fadescreenspeed FADE_TO_WHITE, 4
# 795 "data/maps/MirrohPeak/scripts.pory"
	removeobject LOCALID_MM_BARADUS
# 796 "data/maps/MirrohPeak/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_NEGATIVE
# 797 "data/maps/MirrohPeak/scripts.pory"
	speakername DR_MM_Summit_Text_23
# 798 "data/maps/MirrohPeak/scripts.pory"
	msgbox DR_MM_Summit_Text_33
# 799 "data/maps/MirrohPeak/scripts.pory"
	closemessage
# 800 "data/maps/MirrohPeak/scripts.pory"
	hideportrait
# 801 "data/maps/MirrohPeak/scripts.pory"
	speakername NULL
# 802 "data/maps/MirrohPeak/scripts.pory"
	playse SE_M_PSYBEAM
# 803 "data/maps/MirrohPeak/scripts.pory"
	delay 60
# 804 "data/maps/MirrohPeak/scripts.pory"
	setflag FLAG_DR_MM_SUMMIT_DONE
# 805 "data/maps/MirrohPeak/scripts.pory"
	special HealPlayerParty
# 806 "data/maps/MirrohPeak/scripts.pory"
	warpwhitefade MAP_ANCIENT_CORMORIA_SLIP, 24, 50
# 807 "data/maps/MirrohPeak/scripts.pory"
	waitstate
# 808 "data/maps/MirrohPeak/scripts.pory"
	releaseall
	end

DR_MM_Summit_2:
	end

DR_MM_Summit_5:
# 566 "data/maps/MirrohPeak/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_MM_Summit_Movement_0
# 567 "data/maps/MirrohPeak/scripts.pory"
	waitmovement 0
	goto DR_MM_Summit_4


# 47 "data/maps/MirrohPeak/scripts.pory"
MirrohPeak_EventScript_Viniel_Trigger0_Movement_0:
# 47 "data/maps/MirrohPeak/scripts.pory"
	walk_up
# 47 "data/maps/MirrohPeak/scripts.pory"
	walk_up
	step_end

# 70 "data/maps/MirrohPeak/scripts.pory"
MirrohPeak_EventScript_Viniel_Movement_0:
# 70 "data/maps/MirrohPeak/scripts.pory"
	jump_in_place_left
	step_end

# 75 "data/maps/MirrohPeak/scripts.pory"
MirrohPeak_EventScript_Viniel_Movement_1:
# 75 "data/maps/MirrohPeak/scripts.pory"
	jump_in_place_right
	step_end

# 81 "data/maps/MirrohPeak/scripts.pory"
MirrohPeak_EventScript_Viniel_Movement_2:
# 81 "data/maps/MirrohPeak/scripts.pory"
	emote_exclamation_mark
	step_end

# 87 "data/maps/MirrohPeak/scripts.pory"
MirrohPeak_EventScript_Viniel_Movement_3:
# 87 "data/maps/MirrohPeak/scripts.pory"
	emote_question_mark
	step_end

# 101 "data/maps/MirrohPeak/scripts.pory"
MirrohPeak_EventScript_Viniel_Movement_4:
# 101 "data/maps/MirrohPeak/scripts.pory"
	emote_exclamation_mark
# 101 "data/maps/MirrohPeak/scripts.pory"
	face_down
	step_end

# 123 "data/maps/MirrohPeak/scripts.pory"
MirrohPeak_EventScript_Viniel_Movement_5:
# 123 "data/maps/MirrohPeak/scripts.pory"
	jump_in_place_down
	step_end

# 128 "data/maps/MirrohPeak/scripts.pory"
MirrohPeak_EventScript_Viniel_Movement_6:
# 128 "data/maps/MirrohPeak/scripts.pory"
	walk_fast_left
# 128 "data/maps/MirrohPeak/scripts.pory"
	walk_fast_up
# 128 "data/maps/MirrohPeak/scripts.pory"
	walk_fast_up
	step_end

# 138 "data/maps/MirrohPeak/scripts.pory"
MirrohPeak_EventScript_Viniel_Movement_7:
# 138 "data/maps/MirrohPeak/scripts.pory"
	face_down
	step_end

# 139 "data/maps/MirrohPeak/scripts.pory"
MirrohPeak_EventScript_Viniel_Movement_8:
# 139 "data/maps/MirrohPeak/scripts.pory"
	face_up
	step_end

# 140 "data/maps/MirrohPeak/scripts.pory"
MirrohPeak_EventScript_Viniel_Movement_9:
# 140 "data/maps/MirrohPeak/scripts.pory"
	face_right
	step_end

# 142 "data/maps/MirrohPeak/scripts.pory"
MirrohPeak_EventScript_Viniel_Movement_10:
# 142 "data/maps/MirrohPeak/scripts.pory"
	face_left
	step_end

# 154 "data/maps/MirrohPeak/scripts.pory"
MirrohPeak_EventScript_Viniel_Movement_11:
# 154 "data/maps/MirrohPeak/scripts.pory"
	walk_down
# 154 "data/maps/MirrohPeak/scripts.pory"
	walk_down
	step_end

# 181 "data/maps/MirrohPeak/scripts.pory"
MirrohPeak_EventScript_Somber_Trigger_Movement_0:
# 181 "data/maps/MirrohPeak/scripts.pory"
	face_left
# 181 "data/maps/MirrohPeak/scripts.pory"
	emote_exclamation_mark
	step_end

# 187 "data/maps/MirrohPeak/scripts.pory"
MirrohPeak_EventScript_Somber_Trigger_Movement_1:
# 187 "data/maps/MirrohPeak/scripts.pory"
	face_right
# 187 "data/maps/MirrohPeak/scripts.pory"
	emote_exclamation_mark
	step_end

# 188 "data/maps/MirrohPeak/scripts.pory"
MirrohPeak_EventScript_Somber_Trigger_Movement_2:
# 188 "data/maps/MirrohPeak/scripts.pory"
	walk_up
	step_end

# 210 "data/maps/MirrohPeak/scripts.pory"
MirrohPeak_EventScript_Somber_Trigger_Movement_3:
# 210 "data/maps/MirrohPeak/scripts.pory"
	walk_down
	step_end

# 211 "data/maps/MirrohPeak/scripts.pory"
MirrohPeak_EventScript_Somber_Trigger_Movement_4:
# 211 "data/maps/MirrohPeak/scripts.pory"
	fly_up
	step_end

# 235 "data/maps/MirrohPeak/scripts.pory"
MirrohPeak_EventScript_Somber_Cutscene_Movement_0:
# 235 "data/maps/MirrohPeak/scripts.pory"
	jump_in_place_up
	step_end

# 262 "data/maps/MirrohPeak/scripts.pory"
MirrohPeak_EventScript_Somber_Cutscene_Movement_1:
# 262 "data/maps/MirrohPeak/scripts.pory"
	walk_down
# 262 "data/maps/MirrohPeak/scripts.pory"
	walk_left
# 262 "data/maps/MirrohPeak/scripts.pory"
	face_up
	step_end

# 279 "data/maps/MirrohPeak/scripts.pory"
MirrohPeak_EventScript_Somber_Cutscene_Movement_2:
# 279 "data/maps/MirrohPeak/scripts.pory"
	walk_up
# 279 "data/maps/MirrohPeak/scripts.pory"
	walk_left
# 279 "data/maps/MirrohPeak/scripts.pory"
	face_up
	step_end

# 292 "data/maps/MirrohPeak/scripts.pory"
MirrohPeak_EventScript_Somber_Cutscene_Movement_3:
# 292 "data/maps/MirrohPeak/scripts.pory"
	walk_right
# 292 "data/maps/MirrohPeak/scripts.pory"
	face_down
	step_end

# 311 "data/maps/MirrohPeak/scripts.pory"
MirrohPeak_EventScript_Somber_Skip_Movement_0:
# 311 "data/maps/MirrohPeak/scripts.pory"
	jump_in_place_down
# 311 "data/maps/MirrohPeak/scripts.pory"
	emote_exclamation_mark
	step_end

# 340 "data/maps/MirrohPeak/scripts.pory"
MirrohPeak_EventScript_Somber_Skip_Movement_1:
# 340 "data/maps/MirrohPeak/scripts.pory"
	walk_down
# 340 "data/maps/MirrohPeak/scripts.pory"
	walk_right
# 340 "data/maps/MirrohPeak/scripts.pory"
	walk_right
# 340 "data/maps/MirrohPeak/scripts.pory"
	walk_up
# 340 "data/maps/MirrohPeak/scripts.pory"
	walk_up
# 340 "data/maps/MirrohPeak/scripts.pory"
	walk_up
# 340 "data/maps/MirrohPeak/scripts.pory"
	walk_up
# 340 "data/maps/MirrohPeak/scripts.pory"
	walk_left
# 340 "data/maps/MirrohPeak/scripts.pory"
	face_up
	step_end

# 355 "data/maps/MirrohPeak/scripts.pory"
MirrohPeak_EventScript_Somber_Skip_Movement_2:
# 355 "data/maps/MirrohPeak/scripts.pory"
	face_up
# 355 "data/maps/MirrohPeak/scripts.pory"
	emote_exclamation_mark
	step_end

# 369 "data/maps/MirrohPeak/scripts.pory"
MirrohPeak_EventScript_Somber_Skip_Movement_3:
# 369 "data/maps/MirrohPeak/scripts.pory"
	walk_left
# 369 "data/maps/MirrohPeak/scripts.pory"
	face_up
	step_end

# 403 "data/maps/MirrohPeak/scripts.pory"
MirrohPeak_EventScript_Somber_Skip_Movement_4:
# 403 "data/maps/MirrohPeak/scripts.pory"
	walk_up
# 403 "data/maps/MirrohPeak/scripts.pory"
	walk_up
# 403 "data/maps/MirrohPeak/scripts.pory"
	walk_up
# 403 "data/maps/MirrohPeak/scripts.pory"
	walk_up
# 403 "data/maps/MirrohPeak/scripts.pory"
	walk_up
# 403 "data/maps/MirrohPeak/scripts.pory"
	walk_left
# 403 "data/maps/MirrohPeak/scripts.pory"
	face_up
	step_end

# 566 "data/maps/MirrohPeak/scripts.pory"
DR_MM_Summit_Movement_0:
# 566 "data/maps/MirrohPeak/scripts.pory"
	walk_right
	step_end

# 569 "data/maps/MirrohPeak/scripts.pory"
DR_MM_Summit_Movement_1:
# 569 "data/maps/MirrohPeak/scripts.pory"
	walk_up
# 569 "data/maps/MirrohPeak/scripts.pory"
	walk_up
# 569 "data/maps/MirrohPeak/scripts.pory"
	face_up
	step_end

# 585 "data/maps/MirrohPeak/scripts.pory"
DR_MM_Summit_Movement_2:
# 585 "data/maps/MirrohPeak/scripts.pory"
	walk_right
# 585 "data/maps/MirrohPeak/scripts.pory"
	walk_right
# 585 "data/maps/MirrohPeak/scripts.pory"
	face_left
	step_end

# 589 "data/maps/MirrohPeak/scripts.pory"
DR_MM_Summit_Movement_3:
# 589 "data/maps/MirrohPeak/scripts.pory"
	walk_up
# 589 "data/maps/MirrohPeak/scripts.pory"
	walk_up
# 589 "data/maps/MirrohPeak/scripts.pory"
	walk_up
# 589 "data/maps/MirrohPeak/scripts.pory"
	walk_up
# 589 "data/maps/MirrohPeak/scripts.pory"
	walk_up
# 589 "data/maps/MirrohPeak/scripts.pory"
	walk_up
	step_end

# 590 "data/maps/MirrohPeak/scripts.pory"
DR_MM_Summit_Movement_4:
# 590 "data/maps/MirrohPeak/scripts.pory"
	delay_16
# 590 "data/maps/MirrohPeak/scripts.pory"
	walk_up
# 590 "data/maps/MirrohPeak/scripts.pory"
	walk_up
# 590 "data/maps/MirrohPeak/scripts.pory"
	walk_up
# 590 "data/maps/MirrohPeak/scripts.pory"
	walk_up
# 590 "data/maps/MirrohPeak/scripts.pory"
	walk_up
	step_end

# 607 "data/maps/MirrohPeak/scripts.pory"
DR_MM_Summit_Movement_5:
# 607 "data/maps/MirrohPeak/scripts.pory"
	walk_in_place_fast_up
	step_end

# 631 "data/maps/MirrohPeak/scripts.pory"
DR_MM_Summit_Movement_6:
# 631 "data/maps/MirrohPeak/scripts.pory"
	walk_in_place_slow_up
	step_end

# 634 "data/maps/MirrohPeak/scripts.pory"
DR_MM_Summit_Movement_7:
# 634 "data/maps/MirrohPeak/scripts.pory"
	walk_left
# 634 "data/maps/MirrohPeak/scripts.pory"
	face_right
	step_end

# 636 "data/maps/MirrohPeak/scripts.pory"
DR_MM_Summit_Movement_8:
# 636 "data/maps/MirrohPeak/scripts.pory"
	walk_right
# 636 "data/maps/MirrohPeak/scripts.pory"
	walk_right
# 636 "data/maps/MirrohPeak/scripts.pory"
	walk_up
# 636 "data/maps/MirrohPeak/scripts.pory"
	face_right
	step_end

# 678 "data/maps/MirrohPeak/scripts.pory"
DR_MM_Summit_Movement_9:
# 678 "data/maps/MirrohPeak/scripts.pory"
	walk_down
# 678 "data/maps/MirrohPeak/scripts.pory"
	walk_right
# 678 "data/maps/MirrohPeak/scripts.pory"
	walk_right
# 678 "data/maps/MirrohPeak/scripts.pory"
	walk_right
# 678 "data/maps/MirrohPeak/scripts.pory"
	face_up
	step_end

# 685 "data/maps/MirrohPeak/scripts.pory"
DR_MM_Summit_Movement_10:
# 685 "data/maps/MirrohPeak/scripts.pory"
	walk_up
# 685 "data/maps/MirrohPeak/scripts.pory"
	walk_up
# 685 "data/maps/MirrohPeak/scripts.pory"
	walk_up
# 685 "data/maps/MirrohPeak/scripts.pory"
	walk_up
	step_end

# 686 "data/maps/MirrohPeak/scripts.pory"
DR_MM_Summit_Movement_11:
# 686 "data/maps/MirrohPeak/scripts.pory"
	walk_up
# 686 "data/maps/MirrohPeak/scripts.pory"
	walk_up
# 686 "data/maps/MirrohPeak/scripts.pory"
	walk_up
# 686 "data/maps/MirrohPeak/scripts.pory"
	walk_up
# 686 "data/maps/MirrohPeak/scripts.pory"
	walk_right
# 686 "data/maps/MirrohPeak/scripts.pory"
	face_up
	step_end

# 697 "data/maps/MirrohPeak/scripts.pory"
DR_MM_Summit_Movement_12:
# 697 "data/maps/MirrohPeak/scripts.pory"
	walk_left
# 697 "data/maps/MirrohPeak/scripts.pory"
	walk_left
# 697 "data/maps/MirrohPeak/scripts.pory"
	walk_left
# 697 "data/maps/MirrohPeak/scripts.pory"
	walk_up
# 697 "data/maps/MirrohPeak/scripts.pory"
	face_down
	step_end

# 706 "data/maps/MirrohPeak/scripts.pory"
DR_MM_Summit_Movement_13:
# 706 "data/maps/MirrohPeak/scripts.pory"
	walk_in_place_fast_down
	step_end

# 715 "data/maps/MirrohPeak/scripts.pory"
DR_MM_Summit_Movement_14:
# 715 "data/maps/MirrohPeak/scripts.pory"
	walk_faster_up
	step_end

# 723 "data/maps/MirrohPeak/scripts.pory"
DR_MM_Summit_Movement_15:
# 723 "data/maps/MirrohPeak/scripts.pory"
	lock_facing_direction
# 723 "data/maps/MirrohPeak/scripts.pory"
	walk_faster_up
# 723 "data/maps/MirrohPeak/scripts.pory"
	unlock_facing_direction
	step_end

# 779 "data/maps/MirrohPeak/scripts.pory"
DR_MM_Summit_Movement_16:
# 779 "data/maps/MirrohPeak/scripts.pory"
	emote_exclamation_mark
# 779 "data/maps/MirrohPeak/scripts.pory"
	face_right
	step_end

MirrohPeak_NPC_1_Text_0:
# 14 "data/maps/MirrohPeak/scripts.pory"
	.string "You look exhausted! You'd better head\n"
	.string "to Winterlily Hollow - go right from here\l"
	.string "and enter the cave.$"

MirrohPeak_EventScript_Viniel_Text_0:
# 72 "data/maps/MirrohPeak/scripts.pory"
	.string "???$"

MirrohPeak_EventScript_Viniel_Text_1:
# 73 "data/maps/MirrohPeak/scripts.pory"
	.string "Come at me, you lousy grunts!\p"
	.string "You think I'm going to let the likes of\n"
	.string "you mess around in MY backyard?$"

MirrohPeak_EventScript_Viniel_Text_2:
# 78 "data/maps/MirrohPeak/scripts.pory"
	.string "Grunt$"

MirrohPeak_EventScript_Viniel_Text_3:
# 79 "data/maps/MirrohPeak/scripts.pory"
	.string "It's public space, Viniel! Didn't they\n"
	.string "teach you that at Gym Leader School?$"

MirrohPeak_EventScript_Viniel_Text_4:
# 83 "data/maps/MirrohPeak/scripts.pory"
	.string "Viniel$"

MirrohPeak_EventScript_Viniel_Text_5:
# 84 "data/maps/MirrohPeak/scripts.pory"
	.string "There IS no Gym Leader School!\n"
	.string "How stupid are you?$"

MirrohPeak_EventScript_Viniel_Text_6:
# 93 "data/maps/MirrohPeak/scripts.pory"
	.string "...yeah, we all knew that.\n"
	.string "I was just taunting you.$"

MirrohPeak_EventScript_Viniel_Text_7:
# 98 "data/maps/MirrohPeak/scripts.pory"
	.string "That was a terrible taunt!\n"
	.string "Didn't...didn't they teach you how to\l"
	.string "taunt at taunting school?$"

MirrohPeak_EventScript_Viniel_Text_8:
# 111 "data/maps/MirrohPeak/scripts.pory"
	.string "Who are you? Are you another grunt?\n"
	.string "C'mon, Manectric and I can take all six\l"
	.string "of you together!$"

MirrohPeak_EventScript_Viniel_Text_9:
# 116 "data/maps/MirrohPeak/scripts.pory"
	.string "Wait...isn't that the trainer who beat\n"
	.string "Melea in Silversun City?$"

MirrohPeak_EventScript_Viniel_Text_10:
# 121 "data/maps/MirrohPeak/scripts.pory"
	.string "Yeah, it is! And also Moxie at Mt. Ceram!\p"
	.string "Yikes - someone better tell go them!$"

MirrohPeak_EventScript_Viniel_Text_11:
# 126 "data/maps/MirrohPeak/scripts.pory"
	.string "I'm on it!$"

MirrohPeak_EventScript_Viniel_Text_12:
# 134 "data/maps/MirrohPeak/scripts.pory"
	.string "So you're an enemy of theirs?\p"
	.string "An enemy of an enemy is a friend!\p"
	.string "Trainer, these Team Somber grunts\n"
	.string "suddenly came out of nowhere and\l"
	.string "started harrassing the great people of\l"
	.string "Winterlily Hollow.\p"
	.string "So I'm out here beating them down, one\n"
	.string "by one! I can take this lot myself - you\l"
	.string "go on ahead! These guys are upto no\l"
	.string "good. The peak is right ahead - hurry\l"
	.string "up!$"

MirrohPeak_EventScript_Viniel_Text_13:
# 148 "data/maps/MirrohPeak/scripts.pory"
	.string "Manectric is raring to go! Now c'mon you\n"
	.string "cowards - I'm going to shock some sense\l"
	.string "into all four of you together!$"

MirrohPeak_GruntsVSViniel_GenericDialogue_Text_0:
# 165 "data/maps/MirrohPeak/scripts.pory"
	.string "Even with four of us, its so hard!\n"
	.string "Guess that's why he's a Gym Leader.$"

MirrohPeak_GruntsVSViniel_GenericDialogue_Text_1:
# 169 "data/maps/MirrohPeak/scripts.pory"
	.string "That all you got, grunts?$"

MirrohPeak_EventScript_Somber_Trigger_Text_0:
# 203 "data/maps/MirrohPeak/scripts.pory"
	.string "Skip cutscene?$"

MirrohPeak_EventScript_Somber_Cutscene_Text_0:
# 231 "data/maps/MirrohPeak/scripts.pory"
	.string "Melea$"

MirrohPeak_EventScript_Somber_Cutscene_Text_1:
# 232 "data/maps/MirrohPeak/scripts.pory"
	.string "Is it the child?$"

MirrohPeak_EventScript_Somber_Cutscene_Text_2:
# 237 "data/maps/MirrohPeak/scripts.pory"
	.string "Moxie$"

MirrohPeak_EventScript_Somber_Cutscene_Text_3:
# 238 "data/maps/MirrohPeak/scripts.pory"
	.string "I presume it is.$"

MirrohPeak_EventScript_Somber_Cutscene_Text_4:
# 245 "data/maps/MirrohPeak/scripts.pory"
	.string "Your tenacity is admirable, child.\p"
	.string "I must acknowledge that...despite your\n"
	.string "insufferable propensity for ruining\l"
	.string "plans which are none of your concern.\p"
	.string "After our defeats at your hand, Leader\n"
	.string "was most displeased with the two of us.\p"
	.string "Most displeased indeed...$"

MirrohPeak_EventScript_Somber_Cutscene_Text_5:
# 251 "data/maps/MirrohPeak/scripts.pory"
	.string "Beyond the dreamstone's gate lie some\n"
	.string "of the most powerful Pokémon this world\l"
	.string "has ever seen. And of them all, one\l"
	.string "stood the strongest.\p"
	.string "The fiercest, most vicious.\n"
	.string "Long gone, extinct today.\p"
	.string "But in the hands of people with\n"
	.string "purpose, such power can be used to do\l"
	.string "great things...$"

MirrohPeak_EventScript_Somber_Cutscene_Text_6:
# 260 "data/maps/MirrohPeak/scripts.pory"
	.string "Go on, Moxie. Start the Dreamalyser.$"

MirrohPeak_EventScript_Somber_Cutscene_Text_7:
# 277 "data/maps/MirrohPeak/scripts.pory"
	.string "Melea, you go ahead.\n"
	.string "I'll deal with the child.$"

MirrohPeak_EventScript_Somber_Cutscene_Text_8:
# 295 "data/maps/MirrohPeak/scripts.pory"
	.string "My dear colleague has gone ahead into\n"
	.string "Ancient Cormoria...you've seen it, no?\p"
	.string "I wonder what it looks like.\p"
	.string "Melea will tell me when she returns.\p"
	.string "...\p"
	.string "Child, we stand right at the very cusp\n"
	.string "of attaining our goal.\p"
	.string "The Ancient Terror will soon be ours.\p"
	.string "...\p"
	.string "I will give you a chance to turn around.\p"
	.string "Walk away from that which you\n"
	.string "don't understand.\p"
	.string "...\p"
	.string "No?\p"
	.string "Very well then.\n"
	.string "This will be our final battle.$"

MirrohPeak_EventScript_Somber_Skip_Text_0:
# 303 "data/maps/MirrohPeak/scripts.pory"
	.string "I will make sure that you won't have the\n"
	.string "heart to come after us again!$"

MirrohPeak_EventScript_Somber_Skip_Text_1:
# 307 "data/maps/MirrohPeak/scripts.pory"
	.string "Insufferable!$"

MirrohPeak_EventScript_Somber_Skip_Text_2:
# 314 "data/maps/MirrohPeak/scripts.pory"
	.string "Argh! How could I have lost!$"

MirrohPeak_EventScript_Somber_Skip_Text_3:
# 318 "data/maps/MirrohPeak/scripts.pory"
	.string "One of you!\p"
	.string "...\p"
	.string "You there, wearing the Trekking Boots!$"

MirrohPeak_EventScript_Somber_Skip_Text_4:
# 322 "data/maps/MirrohPeak/scripts.pory"
	.string "Y-yes boss?$"

MirrohPeak_EventScript_Somber_Skip_Text_5:
# 326 "data/maps/MirrohPeak/scripts.pory"
	.string "Hurry up and go inside the dreamstone.\p"
	.string "Tell Melea what happened!\n"
	.string "She needs to be prepared.$"

MirrohPeak_EventScript_Somber_Skip_Text_6:
# 328 "data/maps/MirrohPeak/scripts.pory"
	.string "B-but boss, it's -$"

MirrohPeak_EventScript_Somber_Skip_Text_7:
# 335 "data/maps/MirrohPeak/scripts.pory"
	.string "No buts! Get moving - fast!\n"
	.string "Or I'll have you'll join Gabrielle!$"

MirrohPeak_EventScript_Somber_Skip_Text_8:
# 338 "data/maps/MirrohPeak/scripts.pory"
	.string "O-ok boss!$"

MirrohPeak_EventScript_Somber_Skip_Text_9:
# 347 "data/maps/MirrohPeak/scripts.pory"
	.string "But boss...what if I don't come back?$"

MirrohPeak_EventScript_Somber_Skip_Text_10:
# 352 "data/maps/MirrohPeak/scripts.pory"
	.string "Then we'll send roses to your family -\n"
	.string "now hurry up or I'll be forced to send\l"
	.string "roses right now!$"

MirrohPeak_EventScript_Somber_Skip_Text_11:
# 367 "data/maps/MirrohPeak/scripts.pory"
	.string "I know you want to stop Melea from\n"
	.string "getting the Ancient Terror.\p"
	.string "Let me do you a favour, {PLAYER}.\n"
	.string "I'll send you inside myself.\p"
	.string "There's only one exit out, and once\n"
	.string "Melea takes it, you'll be stuck forever!\p"
	.string "Hahaha!$"

MirrohPeak_EventScript_Somber_Skip_Text_12:
# 387 "data/maps/MirrohPeak/scripts.pory"
	.string "Now you lot! Let's get out of here!$"

MirrohPeak_EventScript_Somber_Skip_Text_13:
# 388 "data/maps/MirrohPeak/scripts.pory"
	.string "Grunts$"

MirrohPeak_EventScript_Somber_Skip_Text_14:
# 389 "data/maps/MirrohPeak/scripts.pory"
	.string "Y-yes boss!!$"

MirrohPeak_Grunt_A_Text_0:
# 467 "data/maps/MirrohPeak/scripts.pory"
	.string "You're too late! The bosses have\n"
	.string "already taken control of the\l"
	.string "dreamstone with the Dreamalyser!$"

MirrohPeak_Grunt_A_Text_1:
# 467 "data/maps/MirrohPeak/scripts.pory"
	.string "You're still too late!$"

MirrohPeak_Grunt_A_Text_2:
# 468 "data/maps/MirrohPeak/scripts.pory"
	.string "I wonder what'll happen once they\n"
	.string "activate the Dreamalyser...$"

MirrohPeak_Grunt_B_Text_0:
# 474 "data/maps/MirrohPeak/scripts.pory"
	.string "We're going to use the Dreamalyser to\n"
	.string "revive the Ancient Terror! Hahaha!$"

MirrohPeak_Grunt_B_Text_1:
# 474 "data/maps/MirrohPeak/scripts.pory"
	.string "You're playing dirty!$"

MirrohPeak_Grunt_B_Text_2:
# 475 "data/maps/MirrohPeak/scripts.pory"
	.string "Man, when will I become an admin?$"

MirrohPeak_Grunt_C_Text_0:
# 481 "data/maps/MirrohPeak/scripts.pory"
	.string "Nope. No way. You're not getting\n"
	.string "through us!$"

MirrohPeak_Grunt_C_Text_1:
# 481 "data/maps/MirrohPeak/scripts.pory"
	.string "Fine then!$"

MirrohPeak_Grunt_C_Text_2:
# 482 "data/maps/MirrohPeak/scripts.pory"
	.string "You may have beaten us, but you can't\n"
	.string "beat Melea and Moxie!$"

MirrohPeak_Grunt_D_Text_0:
# 488 "data/maps/MirrohPeak/scripts.pory"
	.string "Yeah! The Dreamalyser's up and running,\n"
	.string "and we're not letting you butt in!$"

MirrohPeak_Grunt_D_Text_1:
# 488 "data/maps/MirrohPeak/scripts.pory"
	.string "Go ahead!$"

DR_MM_Garrick_Text_0:
# 510 "data/maps/MirrohPeak/scripts.pory"
	.string "Stubborn, aren't you? The Cardinal said\n"
	.string "you'd come. I said you'd never make it\l"
	.string "this far.$"

DR_MM_Garrick_Text_1:
# 510 "data/maps/MirrohPeak/scripts.pory"
	.string "How...?$"

DR_MM_Garrick_Text_2:
# 511 "data/maps/MirrohPeak/scripts.pory"
	.string "He has the girl at the peak. You'll be\n"
	.string "too late. We'll find the Shard soon\l"
	.string "enough too!$"

DR_MM_Rowena_Text_0:
# 516 "data/maps/MirrohPeak/scripts.pory"
	.string "The offering is nearly ready, cur. You'll\n"
	.string "not set foot on the summit while I\l"
	.string "stand.$"

DR_MM_Rowena_Text_1:
# 516 "data/maps/MirrohPeak/scripts.pory"
	.string "Forgive me, Cardinal...$"

DR_MM_Rowena_Text_2:
# 517 "data/maps/MirrohPeak/scripts.pory"
	.string "Go on, then. Your number is up.$"

DR_MM_Summit_Text_0:
# 542 "data/maps/MirrohPeak/scripts.pory"
	.string "Cardinal$"

DR_MM_Summit_Text_1:
# 543 "data/maps/MirrohPeak/scripts.pory"
	.string "I had my suspicions when your\n"
	.string "appearance was reported to me, but I'm\l"
	.string "still surprised. Why is a decorated\l"
	.string "warrior of your caliber out here all\l"
	.string "alone, interfering in our business?\p"
	.string "Were you hired by someone? I have many\n"
	.string "questions, but they'll have to wait.$"

DR_MM_Summit_Text_2:
# 547 "data/maps/MirrohPeak/scripts.pory"
	.string "The ancient powers that reside in these\n"
	.string "ruins only resonate with a certain kind\l"
	.string "of mineral. One made up of the\l"
	.string "compressed energies of countless\l"
	.string "Pokémon over millions of years.\p"
	.string "I will stab the shard directly into this\n"
	.string "young woman's skull upon the altar, and\l"
	.string "the doors of the past and future will\l"
	.string "open to us....$"

DR_MM_Summit_Text_3:
# 551 "data/maps/MirrohPeak/scripts.pory"
	.string "Eden$"

DR_MM_Summit_Text_4:
# 552 "data/maps/MirrohPeak/scripts.pory"
	.string "Nomad... Alban, please help me. He's going\n"
	.string "to kill everyone on this mountain, he\l"
	.string "was ordered to-$"

DR_MM_Summit_Text_5:
# 559 "data/maps/MirrohPeak/scripts.pory"
	.string "Speak no more. You will die by the Sword\n"
	.string "and for the Sword, neophyte of the\l"
	.string "Beads. You are mere provender for the\l"
	.string "one true Treasure. Accept your fate.$"

DR_MM_Summit_Text_6:
# 572 "data/maps/MirrohPeak/scripts.pory"
	.string "But first... I think I will make an\n"
	.string "example of you. After all... 'He' is\l"
	.string "watching. I must demonstrate my\l"
	.string "prowess, or it will all be for naught. Now\l"
	.string "fall to ruin!$"

DR_MM_Summit_Text_7:
# 575 "data/maps/MirrohPeak/scripts.pory"
	.string "This... cannot be. What... what are you\n"
	.string "really? No, WHO are you?$"

DR_MM_Summit_Text_8:
# 577 "data/maps/MirrohPeak/scripts.pory"
	.string "F... fine, I'll let her go. Let's negotiate,\n"
	.string "Rainhawk, I can-$"

DR_MM_Summit_Text_9:
# 582 "data/maps/MirrohPeak/scripts.pory"
	.string "Enough. A pity, Cardinal Urbanus. I have\n"
	.string "no need for a Sword who cannot best a\l"
	.string "feeble burn victim in combat.$"

DR_MM_Summit_Text_10:
# 595 "data/maps/MirrohPeak/scripts.pory"
	.string "Urbanus$"

DR_MM_Summit_Text_11:
# 596 "data/maps/MirrohPeak/scripts.pory"
	.string "...My Lord... Harbinger Baradus! Forgive\n"
	.string "me! Th-Th-The Rainhawk, he was\l"
	.string "stronger than we thought, I just\l"
	.string "needed a stronger team...$"

DR_MM_Summit_Text_12:
# 600 "data/maps/MirrohPeak/scripts.pory"
	.string "Baradus$"

DR_MM_Summit_Text_13:
# 601 "data/maps/MirrohPeak/scripts.pory"
	.string "It truly is a pity. Crabominable,\n"
	.string "obliterate.$"

DR_MM_Summit_Text_14:
# 610 "data/maps/MirrohPeak/scripts.pory"
	.string "Nnngh... AAAAAAAAGH!$"

DR_MM_Summit_Text_15:
# 640 "data/maps/MirrohPeak/scripts.pory"
	.string "Hmm... Nomad Alban, the little toy\n"
	.string "soldier of Cadmus Umbra. I am reminded\l"
	.string "of someone else when I look at you...\l"
	.string "how curious. The name will come to me\l"
	.string "eventually, after my men harvest your\l"
	.string "corpse.$"

DR_MM_Summit_Text_16:
# 645 "data/maps/MirrohPeak/scripts.pory"
	.string "Nomad$"

DR_MM_Summit_Text_17:
# 646 "data/maps/MirrohPeak/scripts.pory"
	.string "You presume much. Is that why your\n"
	.string "feeble cult can't find what it's looking\l"
	.string "for, oh great Harbinger? I crushed them\l"
	.string "all on my way up here.$"

DR_MM_Summit_Text_18:
# 652 "data/maps/MirrohPeak/scripts.pory"
	.string "A pointless attempt to provocate. Let\n"
	.string "me say this much: you were never a\l"
	.string "factor in the success nor failure of my\l"
	.string "operation, nor are you valuable enough\l"
	.string "alive to use at any point in the future\l"
	.string "for my agenda.\p"
	.string "In fact, the sum total of your bastard\n"
	.string "existence is so devoid of value that I\l"
	.string "could sell your organs and auction your\l"
	.string "Pokémon off, and the end result would\l"
	.string "still not be worth more than the breath\l"
	.string "I have wasted in this exchange with you\l"
	.string "today.$"

DR_MM_Summit_Text_19:
# 658 "data/maps/MirrohPeak/scripts.pory"
	.string "Prattle all you want. I'm not afraid of\n"
	.string "you or your delusional plans, and I will\l"
	.string "stop you here.$"

DR_MM_Summit_Text_20:
# 664 "data/maps/MirrohPeak/scripts.pory"
	.string "Good day and goodbye. I have already\n"
	.string "forgotten who you are. Crabominable,\l"
	.string "erase them now. Make their bodies\l"
	.string "unrecognizable.$"

DR_MM_Summit_Text_21:
# 669 "data/maps/MirrohPeak/scripts.pory"
	.string "...$"

DR_MM_Summit_Text_22:
# 674 "data/maps/MirrohPeak/scripts.pory"
	.string "A valiant, futile effort. Now accept\n"
	.string "oblivion.$"

DR_MM_Summit_Text_23:
# 692 "data/maps/MirrohPeak/scripts.pory"
	.string "Kimaris$"

DR_MM_Summit_Text_24:
# 693 "data/maps/MirrohPeak/scripts.pory"
	.string "Salutations, Harbinger Baradus. That\n"
	.string "look on your face tells me you weren't\l"
	.string "expecting any more uninvited guests.$"

DR_MM_Summit_Text_25:
# 701 "data/maps/MirrohPeak/scripts.pory"
	.string "....first these vermin, now you, wicked\n"
	.string "pawn of Giratina? Worthless boy. You\l"
	.string "CANNOT stop me from my objective, I\l"
	.string "WILL NOT be denied-$"

DR_MM_Summit_Text_26:
# 710 "data/maps/MirrohPeak/scripts.pory"
	.string "It's over. Marshadow. Mach Punch.$"

DR_MM_Summit_Text_27:
# 751 "data/maps/MirrohPeak/scripts.pory"
	.string "...One blow... how humiliating... I should\n"
	.string "have brought more of my team today, I\l"
	.string "should have...$"

DR_MM_Summit_Text_28:
# 757 "data/maps/MirrohPeak/scripts.pory"
	.string "You think this means ANYTHING? You and\n"
	.string "the rest of your wretched\l"
	.string "corpse-meddling kin have made a fatal\l"
	.string "mistake by provoking me.\p"
	.string "I will desecrate your catacombs, grave\n"
	.string "by grave, and bury your worthless clan\l"
	.string "within the spaces that are left!$"

DR_MM_Summit_Text_29:
# 763 "data/maps/MirrohPeak/scripts.pory"
	.string "Hah! You're welcome to try, fool. Every\n"
	.string "Langerin who ever lived is waiting down\l"
	.string "there to meet you.\p"
	.string "You think you know the power of true\n"
	.string "sorcery? You're in for a rude awakening.$"

DR_MM_Summit_Text_30:
# 769 "data/maps/MirrohPeak/scripts.pory"
	.string "SHUT UP SHUT UP SHUT UP!! YOU ARE\n"
	.string "NOTHING COMPARED TO ME!! I WILL MOUNT\l"
	.string "YOUR HEAD ON THIS PEAK FOR ALL TO\l"
	.string "SEE!!! I WILL BREAK YOU ALL-$"

DR_MM_Summit_Text_31:
# 777 "data/maps/MirrohPeak/scripts.pory"
	.string "The Dreamstone Shard blazes with light!\n"
	.string "The stones of the summit answer it!$"

DR_MM_Summit_Text_32:
# 783 "data/maps/MirrohPeak/scripts.pory"
	.string "That light... it can't be. YOU had it all\n"
	.string "along, Rainhawk... GIVE IT TO M-?!$"

DR_MM_Summit_Text_33:
# 798 "data/maps/MirrohPeak/scripts.pory"
	.string "Rainhawk! Grab the girl and take my\n"
	.string "hand, NOW!$"
