# 1 "data/maps/MirrohInterior_1F/scripts.pory"

# 2 "data/maps/MirrohInterior_1F/scripts.pory"
    .set LOCALID_NURSE, 1
# 3 "data/maps/MirrohInterior_1F/scripts.pory"
    .set LOCALID_ROBBER, 2
# 4 "data/maps/MirrohInterior_1F/scripts.pory"
    .set LOCALID_CH1, 12
# 5 "data/maps/MirrohInterior_1F/scripts.pory"
    .set LOCALID_CH2, 13
# 6 "data/maps/MirrohInterior_1F/scripts.pory"
    .set LOCALID_CH3, 14        
# 7 "data/maps/MirrohInterior_1F/scripts.pory"
    .set LOCALID_CHANSEY_LAST, 20
# 8 "data/maps/MirrohInterior_1F/scripts.pory"
    .set LOCALID_GRUNT1, 17
# 9 "data/maps/MirrohInterior_1F/scripts.pory"
    .set LOCALID_GRUNT2, 10

MirrohInterior_1F_MapScripts::
# 13 "data/maps/MirrohInterior_1F/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, DR_MM_1F_OnTransition
	.byte 0


MirrohInterior_1F_Trainer_A::
# 33 "data/maps/MirrohInterior_1F/scripts.pory"
	trainerbattle_single TRAINER_MIRROHINT_A, MirrohInterior_1F_Trainer_A_Text_0, MirrohInterior_1F_Trainer_A_Text_1
# 34 "data/maps/MirrohInterior_1F/scripts.pory"
	msgbox MirrohInterior_1F_Trainer_A_Text_2
# 35 "data/maps/MirrohInterior_1F/scripts.pory"
	releaseall
	return


MirrohInterior_1F_Trainer_B::
# 40 "data/maps/MirrohInterior_1F/scripts.pory"
	trainerbattle_single TRAINER_MIRROHINT_B, MirrohInterior_1F_Trainer_B_Text_0, MirrohInterior_1F_Trainer_B_Text_1
# 41 "data/maps/MirrohInterior_1F/scripts.pory"
	msgbox MirrohInterior_1F_Trainer_B_Text_2
# 42 "data/maps/MirrohInterior_1F/scripts.pory"
	releaseall
	return


MirrohInterior_1F_Trainer_C::
# 47 "data/maps/MirrohInterior_1F/scripts.pory"
	trainerbattle_single TRAINER_MIRROHINT_C, MirrohInterior_1F_Trainer_C_Text_0, MirrohInterior_1F_Trainer_C_Text_1
# 48 "data/maps/MirrohInterior_1F/scripts.pory"
	msgbox MirrohInterior_1F_Trainer_C_Text_2
# 49 "data/maps/MirrohInterior_1F/scripts.pory"
	releaseall
	return


MirrohInterior_1F_Trainer_D::
# 54 "data/maps/MirrohInterior_1F/scripts.pory"
	lockall
# 55 "data/maps/MirrohInterior_1F/scripts.pory"
	msgbox MirrohInterior_1F_Trainer_D_Text_0
# 56 "data/maps/MirrohInterior_1F/scripts.pory"
	release
# 57 "data/maps/MirrohInterior_1F/scripts.pory"
	applymovement LOCALID_ROBBER, MirrohInterior_1F_Trainer_D_Movement_0
# 58 "data/maps/MirrohInterior_1F/scripts.pory"
	waitmovement 0
# 59 "data/maps/MirrohInterior_1F/scripts.pory"
	delay 20
# 60 "data/maps/MirrohInterior_1F/scripts.pory"
	msgbox MirrohInterior_1F_Trainer_D_Text_1
# 62 "data/maps/MirrohInterior_1F/scripts.pory"
	trainerbattle_no_intro TRAINER_MIRROHINT_D, MirrohInterior_1F_Trainer_D_Text_2
# 63 "data/maps/MirrohInterior_1F/scripts.pory"
	msgbox MirrohInterior_1F_Trainer_D_Text_3
# 64 "data/maps/MirrohInterior_1F/scripts.pory"
	release
# 65 "data/maps/MirrohInterior_1F/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, MirrohInterior_1F_Trainer_D_Movement_1
# 66 "data/maps/MirrohInterior_1F/scripts.pory"
	applymovement LOCALID_ROBBER, MirrohInterior_1F_Trainer_D_Movement_2
# 67 "data/maps/MirrohInterior_1F/scripts.pory"
	waitmovement 0
# 68 "data/maps/MirrohInterior_1F/scripts.pory"
	removeobject LOCALID_ROBBER
# 70 "data/maps/MirrohInterior_1F/scripts.pory"
	setflag FLAG_MIRROH_ROBBER
# 71 "data/maps/MirrohInterior_1F/scripts.pory"
	releaseall
	end


MirrohInterior_1F_Trainer_E::
# 77 "data/maps/MirrohInterior_1F/scripts.pory"
	trainerbattle_single TRAINER_MIRROHINT_D, MirrohInterior_1F_Trainer_E_Text_0, MirrohInterior_1F_Trainer_E_Text_1
# 78 "data/maps/MirrohInterior_1F/scripts.pory"
	msgbox MirrohInterior_1F_Trainer_E_Text_2
# 79 "data/maps/MirrohInterior_1F/scripts.pory"
	releaseall
	return


MirrohInterior_1F_NPC_A::
# 100 "data/maps/MirrohInterior_1F/scripts.pory"
	msgbox MirrohInterior_1F_NPC_A_Text_0, MSGBOX_NPC
# 101 "data/maps/MirrohInterior_1F/scripts.pory"
	releaseall
	end


MirrohInterior_1F_NPC_B::
# 106 "data/maps/MirrohInterior_1F/scripts.pory"
	msgbox MirrohInterior_1F_NPC_B_Text_0, MSGBOX_NPC
	end


MirrohInterior_1F_NPC_C::
# 111 "data/maps/MirrohInterior_1F/scripts.pory"
	msgbox MirrohInterior_1F_NPC_C_Text_0, MSGBOX_NPC
	end


MirrohInterior_1F_NPC_D::
# 117 "data/maps/MirrohInterior_1F/scripts.pory"
	msgbox MirrohInterior_1F_NPC_D_Text_0, MSGBOX_NPC
	end


MirrohInterior_1F_NPC_E::
# 123 "data/maps/MirrohInterior_1F/scripts.pory"
	msgbox MirrohInterior_1F_NPC_D_Text_0, MSGBOX_NPC
	end


MirrohInterior_1F_Pineco::
# 127 "data/maps/MirrohInterior_1F/scripts.pory"
	playmoncry SPECIES_PINECO, CRY_MODE_NORMAL
# 128 "data/maps/MirrohInterior_1F/scripts.pory"
	msgbox MirrohInterior_1F_Pineco_Text_0, MSGBOX_NPC
	end


MirrohInterior_Bergmite_A::
# 141 "data/maps/MirrohInterior_1F/scripts.pory"
	goto_if_set FLAG_MIRROH_BERGMITE_A, MirrohInterior_Bergmite_A_2
# 146 "data/maps/MirrohInterior_1F/scripts.pory"
	msgbox MirrohInterior_Bergmite_A_Text_1
# 147 "data/maps/MirrohInterior_1F/scripts.pory"
	setflag FLAG_MIRROH_BERGMITE_A
# 148 "data/maps/MirrohInterior_1F/scripts.pory"
	setwildbattle SPECIES_BERGMITE, 28
# 149 "data/maps/MirrohInterior_1F/scripts.pory"
	dowildbattle
	end

MirrohInterior_Bergmite_A_2:
# 142 "data/maps/MirrohInterior_1F/scripts.pory"
	msgbox MirrohInterior_Bergmite_A_Text_0, MSGBOX_NPC
	end


MirrohInterior_Bergmite_B::
# 154 "data/maps/MirrohInterior_1F/scripts.pory"
	goto_if_set FLAG_MIRROH_BERGMITE_B, MirrohInterior_Bergmite_B_2
# 159 "data/maps/MirrohInterior_1F/scripts.pory"
	msgbox MirrohInterior_Bergmite_A_Text_1
# 160 "data/maps/MirrohInterior_1F/scripts.pory"
	setflag FLAG_MIRROH_BERGMITE_B
# 161 "data/maps/MirrohInterior_1F/scripts.pory"
	setwildbattle SPECIES_BERGMITE, 28
# 162 "data/maps/MirrohInterior_1F/scripts.pory"
	dowildbattle
	end

MirrohInterior_Bergmite_B_2:
# 155 "data/maps/MirrohInterior_1F/scripts.pory"
	msgbox MirrohInterior_Bergmite_A_Text_0, MSGBOX_NPC
	end


MirrohInterior_Bergmite_C::
# 167 "data/maps/MirrohInterior_1F/scripts.pory"
	goto_if_set FLAG_MIRROH_BERGMITE_C, MirrohInterior_Bergmite_C_2
# 172 "data/maps/MirrohInterior_1F/scripts.pory"
	msgbox MirrohInterior_Bergmite_A_Text_1
# 173 "data/maps/MirrohInterior_1F/scripts.pory"
	setflag FLAG_MIRROH_BERGMITE_C
# 174 "data/maps/MirrohInterior_1F/scripts.pory"
	setwildbattle SPECIES_BERGMITE, 28
# 175 "data/maps/MirrohInterior_1F/scripts.pory"
	dowildbattle
	end

MirrohInterior_Bergmite_C_2:
# 168 "data/maps/MirrohInterior_1F/scripts.pory"
	msgbox MirrohInterior_Bergmite_A_Text_0, MSGBOX_NPC
	end


MirrohInterior_1F_SomberGrunts_Trigger::
# 200 "data/maps/MirrohInterior_1F/scripts.pory"
	goto_if_set FLAG_MIRROH_INT_SOMBER_GRUNTS, MirrohInterior_1F_SomberGrunts_Trigger_2
# 202 "data/maps/MirrohInterior_1F/scripts.pory"
	lockall
# 203 "data/maps/MirrohInterior_1F/scripts.pory"
	applymovement LOCALID_GRUNT1, MirrohInterior_1F_SomberGrunts_Trigger_Movement_0
# 204 "data/maps/MirrohInterior_1F/scripts.pory"
	waitmovement 0
# 205 "data/maps/MirrohInterior_1F/scripts.pory"
	delay 16
# 206 "data/maps/MirrohInterior_1F/scripts.pory"
	speakername MirrohInterior_1F_SomberGrunts_Trigger_Text_0
# 207 "data/maps/MirrohInterior_1F/scripts.pory"
	msgbox MirrohInterior_1F_SomberGrunts_Trigger_Text_1
# 208 "data/maps/MirrohInterior_1F/scripts.pory"
	release
# 209 "data/maps/MirrohInterior_1F/scripts.pory"
	applymovement LOCALID_GRUNT2, MirrohInterior_1F_SomberGrunts_Trigger_Movement_1
# 210 "data/maps/MirrohInterior_1F/scripts.pory"
	waitmovement 0
# 211 "data/maps/MirrohInterior_1F/scripts.pory"
	delay 16
# 212 "data/maps/MirrohInterior_1F/scripts.pory"
	speakername MirrohInterior_1F_SomberGrunts_Trigger_Text_2
# 213 "data/maps/MirrohInterior_1F/scripts.pory"
	msgbox MirrohInterior_1F_SomberGrunts_Trigger_Text_3
# 214 "data/maps/MirrohInterior_1F/scripts.pory"
	release
# 215 "data/maps/MirrohInterior_1F/scripts.pory"
	delay 24
# 217 "data/maps/MirrohInterior_1F/scripts.pory"
	applymovement LOCALID_GRUNT1, MirrohInterior_1F_SomberGrunts_Trigger_Movement_2
# 218 "data/maps/MirrohInterior_1F/scripts.pory"
	applymovement LOCALID_GRUNT2, MirrohInterior_1F_SomberGrunts_Trigger_Movement_2
# 219 "data/maps/MirrohInterior_1F/scripts.pory"
	waitmovement 0
# 220 "data/maps/MirrohInterior_1F/scripts.pory"
	delay 24
# 222 "data/maps/MirrohInterior_1F/scripts.pory"
	speakername MirrohInterior_1F_SomberGrunts_Trigger_Text_0
# 223 "data/maps/MirrohInterior_1F/scripts.pory"
	msgbox MirrohInterior_1F_SomberGrunts_Trigger_Text_4
# 224 "data/maps/MirrohInterior_1F/scripts.pory"
	release
# 226 "data/maps/MirrohInterior_1F/scripts.pory"
	applymovement LOCALID_GRUNT1, MirrohInterior_1F_SomberGrunts_Trigger_Movement_3
# 227 "data/maps/MirrohInterior_1F/scripts.pory"
	applymovement LOCALID_GRUNT2, MirrohInterior_1F_SomberGrunts_Trigger_Movement_3
# 228 "data/maps/MirrohInterior_1F/scripts.pory"
	waitmovement 0
# 229 "data/maps/MirrohInterior_1F/scripts.pory"
	delay 24
# 231 "data/maps/MirrohInterior_1F/scripts.pory"
	trainerbattle_no_intro TRAINER_MIRROHINT_E, MirrohInterior_1F_SomberGrunts_Trigger_Text_5
# 233 "data/maps/MirrohInterior_1F/scripts.pory"
	applymovement LOCALID_GRUNT1, MirrohInterior_1F_SomberGrunts_Trigger_Movement_2
# 234 "data/maps/MirrohInterior_1F/scripts.pory"
	waitmovement 0
# 235 "data/maps/MirrohInterior_1F/scripts.pory"
	delay 16
# 236 "data/maps/MirrohInterior_1F/scripts.pory"
	speakername MirrohInterior_1F_SomberGrunts_Trigger_Text_0
# 237 "data/maps/MirrohInterior_1F/scripts.pory"
	msgbox MirrohInterior_1F_SomberGrunts_Trigger_Text_6
# 238 "data/maps/MirrohInterior_1F/scripts.pory"
	release
# 239 "data/maps/MirrohInterior_1F/scripts.pory"
	delay 8
# 240 "data/maps/MirrohInterior_1F/scripts.pory"
	applymovement LOCALID_GRUNT2, MirrohInterior_1F_SomberGrunts_Trigger_Movement_4
# 241 "data/maps/MirrohInterior_1F/scripts.pory"
	waitmovement 0
# 242 "data/maps/MirrohInterior_1F/scripts.pory"
	delay 16
# 243 "data/maps/MirrohInterior_1F/scripts.pory"
	speakername MirrohInterior_1F_SomberGrunts_Trigger_Text_2
# 244 "data/maps/MirrohInterior_1F/scripts.pory"
	msgbox MirrohInterior_1F_SomberGrunts_Trigger_Text_7
# 245 "data/maps/MirrohInterior_1F/scripts.pory"
	release
# 246 "data/maps/MirrohInterior_1F/scripts.pory"
	delay 24
# 248 "data/maps/MirrohInterior_1F/scripts.pory"
	applymovement LOCALID_GRUNT1, MirrohInterior_1F_SomberGrunts_Trigger_Movement_5
# 249 "data/maps/MirrohInterior_1F/scripts.pory"
	applymovement LOCALID_GRUNT2, MirrohInterior_1F_SomberGrunts_Trigger_Movement_6
# 250 "data/maps/MirrohInterior_1F/scripts.pory"
	waitmovement 0
# 251 "data/maps/MirrohInterior_1F/scripts.pory"
	delay 16
# 252 "data/maps/MirrohInterior_1F/scripts.pory"
	speakername MirrohInterior_1F_SomberGrunts_Trigger_Text_0
# 253 "data/maps/MirrohInterior_1F/scripts.pory"
	msgbox MirrohInterior_1F_SomberGrunts_Trigger_Text_8
# 254 "data/maps/MirrohInterior_1F/scripts.pory"
	release
# 257 "data/maps/MirrohInterior_1F/scripts.pory"
	applymovement LOCALID_GRUNT1, MirrohInterior_1F_SomberGrunts_Trigger_Movement_7
# 258 "data/maps/MirrohInterior_1F/scripts.pory"
	applymovement LOCALID_GRUNT2, MirrohInterior_1F_SomberGrunts_Trigger_Movement_7
# 259 "data/maps/MirrohInterior_1F/scripts.pory"
	waitmovement 0
# 260 "data/maps/MirrohInterior_1F/scripts.pory"
	removeobject LOCALID_GRUNT2
# 261 "data/maps/MirrohInterior_1F/scripts.pory"
	applymovement LOCALID_GRUNT1, MirrohInterior_1F_SomberGrunts_Trigger_Movement_8
# 262 "data/maps/MirrohInterior_1F/scripts.pory"
	waitmovement 0
# 263 "data/maps/MirrohInterior_1F/scripts.pory"
	removeobject LOCALID_GRUNT1
# 265 "data/maps/MirrohInterior_1F/scripts.pory"
	setflag FLAG_MIRROH_INT_SOMBER_GRUNTS
# 267 "data/maps/MirrohInterior_1F/scripts.pory"
	releaseall
	end

MirrohInterior_1F_SomberGrunts_Trigger_2:
	end


MirrohInterior_1F_EventScript_Rubble::
# 273 "data/maps/MirrohInterior_1F/scripts.pory"
	msgbox MirrohInterior_1F_EventScript_Rubble_Text_0
	return


# 277 "data/maps/MirrohInterior_1F/scripts.pory"

# 278 "data/maps/MirrohInterior_1F/scripts.pory"
    .set LOCALID_MM_GUNILDA, 1
# 279 "data/maps/MirrohInterior_1F/scripts.pory"
    .set LOCALID_MM_WYSTAN, 2
# 280 "data/maps/MirrohInterior_1F/scripts.pory"
    .set LOCALID_MM_DUNCAN, 3
# 281 "data/maps/MirrohInterior_1F/scripts.pory"
    .set LOCALID_MM_CORVIN, 4
# 282 "data/maps/MirrohInterior_1F/scripts.pory"
    .set LOCALID_MM_LONNIE, 5
# 283 "data/maps/MirrohInterior_1F/scripts.pory"
    .set LOCALID_MM_CAPTIVE_KNEEL, 6
# 284 "data/maps/MirrohInterior_1F/scripts.pory"
    .set LOCALID_MM_ISOLDE, 7
# 285 "data/maps/MirrohInterior_1F/scripts.pory"
    .set LOCALID_MM_CAPTIVE_UP, 8

DR_MM_Gunilda::
# 289 "data/maps/MirrohInterior_1F/scripts.pory"
	trainerbattle_single TRAINER_DR_MIRROH_ACOLYTE_GUNILDA, DR_MM_Gunilda_Text_0, DR_MM_Gunilda_Text_1
# 290 "data/maps/MirrohInterior_1F/scripts.pory"
	msgbox DR_MM_Gunilda_Text_2, MSGBOX_AUTOCLOSE
	end


DR_MM_Corvin::
# 295 "data/maps/MirrohInterior_1F/scripts.pory"
	trainerbattle_single TRAINER_DR_MIRROH_ACOLYTE_CORVIN, DR_MM_Corvin_Text_0, DR_MM_Corvin_Text_1
# 296 "data/maps/MirrohInterior_1F/scripts.pory"
	msgbox DR_MM_Corvin_Text_2, MSGBOX_AUTOCLOSE
	end


DR_MM_Wystan::
# 301 "data/maps/MirrohInterior_1F/scripts.pory"
	trainerbattle_single TRAINER_DR_MIRROH_SCHOLAR_WYSTAN, DR_MM_Wystan_Text_0, DR_MM_Wystan_Text_1
# 302 "data/maps/MirrohInterior_1F/scripts.pory"
	msgbox DR_MM_Wystan_Text_2, MSGBOX_AUTOCLOSE
	end


DR_MM_Duncan::
# 307 "data/maps/MirrohInterior_1F/scripts.pory"
	trainerbattle_single TRAINER_DR_MIRROH_ADVENTURER_DUNCAN, DR_MM_Duncan_Text_0, DR_MM_Duncan_Text_1
# 308 "data/maps/MirrohInterior_1F/scripts.pory"
	msgbox DR_MM_Duncan_Text_2, MSGBOX_AUTOCLOSE
	end


DR_MM_1F_OnTransition::
# 313 "data/maps/MirrohInterior_1F/scripts.pory"
	goto_if_set FLAG_DR_MM_TORTURE_DONE, DR_MM_1F_OnTransition_4
DR_MM_1F_OnTransition_3:
# 316 "data/maps/MirrohInterior_1F/scripts.pory"
	setflag FLAG_DR_MM_HIDE_CAPTIVE_UP
DR_MM_1F_OnTransition_1:
	end

DR_MM_1F_OnTransition_2:
# 314 "data/maps/MirrohInterior_1F/scripts.pory"
	clearflag FLAG_DR_MM_HIDE_CAPTIVE_UP
	goto DR_MM_1F_OnTransition_1

DR_MM_1F_OnTransition_4:
# 313 "data/maps/MirrohInterior_1F/scripts.pory"
	goto_if_unset FLAG_DR_MM_SUMMIT_DONE, DR_MM_1F_OnTransition_2
	goto DR_MM_1F_OnTransition_3


DR_MM_TortureTrigger::
# 323 "data/maps/MirrohInterior_1F/scripts.pory"
	goto_if_set FLAG_DR_MM_TORTURE_DONE, DR_MM_TortureTrigger_2
# 326 "data/maps/MirrohInterior_1F/scripts.pory"
	lockall
# 327 "data/maps/MirrohInterior_1F/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_MM_TortureTrigger_Movement_0
# 328 "data/maps/MirrohInterior_1F/scripts.pory"
	waitmovement 0
# 329 "data/maps/MirrohInterior_1F/scripts.pory"
	delay 16
# 330 "data/maps/MirrohInterior_1F/scripts.pory"
	speakername DR_MM_TortureTrigger_Text_0
# 331 "data/maps/MirrohInterior_1F/scripts.pory"
	msgbox DR_MM_TortureTrigger_Text_1
# 332 "data/maps/MirrohInterior_1F/scripts.pory"
	speakername DR_MM_TortureTrigger_Text_2
# 333 "data/maps/MirrohInterior_1F/scripts.pory"
	msgbox DR_MM_TortureTrigger_Text_3
# 334 "data/maps/MirrohInterior_1F/scripts.pory"
	closemessage
# 335 "data/maps/MirrohInterior_1F/scripts.pory"
	applymovement LOCALID_MM_ISOLDE, DR_MM_TortureTrigger_Movement_1
# 336 "data/maps/MirrohInterior_1F/scripts.pory"
	waitmovement 0
# 337 "data/maps/MirrohInterior_1F/scripts.pory"
	speakername DR_MM_TortureTrigger_Text_0
# 338 "data/maps/MirrohInterior_1F/scripts.pory"
	msgbox DR_MM_TortureTrigger_Text_4
# 339 "data/maps/MirrohInterior_1F/scripts.pory"
	closemessage
# 340 "data/maps/MirrohInterior_1F/scripts.pory"
	applymovement LOCALID_MM_LONNIE, DR_MM_TortureTrigger_Movement_2
# 341 "data/maps/MirrohInterior_1F/scripts.pory"
	waitmovement 0
# 342 "data/maps/MirrohInterior_1F/scripts.pory"
	speakername DR_MM_TortureTrigger_Text_5
# 343 "data/maps/MirrohInterior_1F/scripts.pory"
	msgbox DR_MM_TortureTrigger_Text_6
# 344 "data/maps/MirrohInterior_1F/scripts.pory"
	closemessage
# 345 "data/maps/MirrohInterior_1F/scripts.pory"
	speakername NULL
# 346 "data/maps/MirrohInterior_1F/scripts.pory"
	trainerbattle_two_trainers TRAINER_DR_MIRROH_TORTURER_LONNIE, DR_MM_TortureTrigger_Text_7, TRAINER_DR_MIRROH_TORTURER_ISOLDE, DR_MM_TortureTrigger_Text_8
# 348 "data/maps/MirrohInterior_1F/scripts.pory"
	applymovement LOCALID_MM_ISOLDE, DR_MM_TortureTrigger_Movement_3
# 349 "data/maps/MirrohInterior_1F/scripts.pory"
	applymovement LOCALID_MM_LONNIE, DR_MM_TortureTrigger_Movement_4
# 350 "data/maps/MirrohInterior_1F/scripts.pory"
	waitmovement LOCALID_MM_ISOLDE
# 351 "data/maps/MirrohInterior_1F/scripts.pory"
	removeobject LOCALID_MM_ISOLDE
# 352 "data/maps/MirrohInterior_1F/scripts.pory"
	waitmovement LOCALID_MM_LONNIE
# 353 "data/maps/MirrohInterior_1F/scripts.pory"
	playse SE_EXIT
# 354 "data/maps/MirrohInterior_1F/scripts.pory"
	removeobject LOCALID_MM_LONNIE
# 355 "data/maps/MirrohInterior_1F/scripts.pory"
	delay 30
# 357 "data/maps/MirrohInterior_1F/scripts.pory"
	removeobject LOCALID_MM_CAPTIVE_KNEEL
# 358 "data/maps/MirrohInterior_1F/scripts.pory"
	addobject LOCALID_MM_CAPTIVE_UP
# 359 "data/maps/MirrohInterior_1F/scripts.pory"
	clearflag FLAG_DR_MM_HIDE_CAPTIVE_UP
# 360 "data/maps/MirrohInterior_1F/scripts.pory"
	delay 20
# 361 "data/maps/MirrohInterior_1F/scripts.pory"
	applymovement LOCALID_MM_CAPTIVE_UP, DR_MM_TortureTrigger_Movement_2
# 362 "data/maps/MirrohInterior_1F/scripts.pory"
	waitmovement 0
# 363 "data/maps/MirrohInterior_1F/scripts.pory"
	speakername DR_MM_TortureTrigger_Text_2
# 364 "data/maps/MirrohInterior_1F/scripts.pory"
	msgbox DR_MM_TortureTrigger_Text_9
# 365 "data/maps/MirrohInterior_1F/scripts.pory"
	msgbox DR_MM_TortureTrigger_Text_10
# 366 "data/maps/MirrohInterior_1F/scripts.pory"
	closemessage
# 367 "data/maps/MirrohInterior_1F/scripts.pory"
	speakername NULL
# 368 "data/maps/MirrohInterior_1F/scripts.pory"
	setflag FLAG_DR_MM_TORTURE_DONE
# 369 "data/maps/MirrohInterior_1F/scripts.pory"
	releaseall
	end

DR_MM_TortureTrigger_2:
	end


DR_MM_Torturer::
	end


DR_MM_CaptiveKneel::
	end


DR_MM_Captive::
# 383 "data/maps/MirrohInterior_1F/scripts.pory"
	lock
# 384 "data/maps/MirrohInterior_1F/scripts.pory"
	faceplayer
# 385 "data/maps/MirrohInterior_1F/scripts.pory"
	msgbox DR_MM_TortureTrigger_Text_10, MSGBOX_AUTOCLOSE
# 386 "data/maps/MirrohInterior_1F/scripts.pory"
	release
	end


DR_MM_Rubble::
# 392 "data/maps/MirrohInterior_1F/scripts.pory"
	lockall
# 393 "data/maps/MirrohInterior_1F/scripts.pory"
	goto_if_set FLAG_DR_MM_SHARD_FOUND, DR_MM_Rubble_2
# 398 "data/maps/MirrohInterior_1F/scripts.pory"
	msgbox DR_MM_Rubble_Text_1
# 399 "data/maps/MirrohInterior_1F/scripts.pory"
	closemessage
# 400 "data/maps/MirrohInterior_1F/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 401 "data/maps/MirrohInterior_1F/scripts.pory"
	speakername DR_MM_Rubble_Text_2
# 402 "data/maps/MirrohInterior_1F/scripts.pory"
	msgbox DR_MM_Rubble_Text_3
# 403 "data/maps/MirrohInterior_1F/scripts.pory"
	closemessage
# 404 "data/maps/MirrohInterior_1F/scripts.pory"
	hideportrait
# 405 "data/maps/MirrohInterior_1F/scripts.pory"
	speakername NULL
# 406 "data/maps/MirrohInterior_1F/scripts.pory"
	giveitem ITEM_DREAMSTONE_SHARD
# 407 "data/maps/MirrohInterior_1F/scripts.pory"
	setflag FLAG_DR_MM_SHARD_FOUND
# 408 "data/maps/MirrohInterior_1F/scripts.pory"
	completesubquest QUEST_CORMORS_LEGACY, LEGACY_STEP_FIRST_SHARD
# 409 "data/maps/MirrohInterior_1F/scripts.pory"
	releaseall
	end

DR_MM_Rubble_2:
# 394 "data/maps/MirrohInterior_1F/scripts.pory"
	msgbox DR_MM_Rubble_Text_0, MSGBOX_AUTOCLOSE
# 395 "data/maps/MirrohInterior_1F/scripts.pory"
	releaseall
	end


DR_MM_ExitGate::
# 415 "data/maps/MirrohInterior_1F/scripts.pory"
	goto_if_set FLAG_DR_MM_SHARD_FOUND, DR_MM_ExitGate_2
# 418 "data/maps/MirrohInterior_1F/scripts.pory"
	lockall
# 419 "data/maps/MirrohInterior_1F/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_MM_ExitGate_Movement_0
# 420 "data/maps/MirrohInterior_1F/scripts.pory"
	waitmovement 0
# 421 "data/maps/MirrohInterior_1F/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 422 "data/maps/MirrohInterior_1F/scripts.pory"
	speakername DR_MM_Rubble_Text_2
# 423 "data/maps/MirrohInterior_1F/scripts.pory"
	msgbox DR_MM_ExitGate_Text_0
# 424 "data/maps/MirrohInterior_1F/scripts.pory"
	closemessage
# 425 "data/maps/MirrohInterior_1F/scripts.pory"
	hideportrait
# 426 "data/maps/MirrohInterior_1F/scripts.pory"
	speakername NULL
# 427 "data/maps/MirrohInterior_1F/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, MirrohInterior_1F_SomberGrunts_Trigger_Movement_8
# 428 "data/maps/MirrohInterior_1F/scripts.pory"
	waitmovement 0
# 429 "data/maps/MirrohInterior_1F/scripts.pory"
	releaseall
	end

DR_MM_ExitGate_2:
	end


# 57 "data/maps/MirrohInterior_1F/scripts.pory"
MirrohInterior_1F_Trainer_D_Movement_0:
# 57 "data/maps/MirrohInterior_1F/scripts.pory"
	jump_in_place_down
# 57 "data/maps/MirrohInterior_1F/scripts.pory"
	emote_exclamation_mark
	step_end

# 65 "data/maps/MirrohInterior_1F/scripts.pory"
MirrohInterior_1F_Trainer_D_Movement_1:
# 65 "data/maps/MirrohInterior_1F/scripts.pory"
	walk_left
# 65 "data/maps/MirrohInterior_1F/scripts.pory"
	face_down
	step_end

# 66 "data/maps/MirrohInterior_1F/scripts.pory"
MirrohInterior_1F_Trainer_D_Movement_2:
# 66 "data/maps/MirrohInterior_1F/scripts.pory"
	walk_down
# 66 "data/maps/MirrohInterior_1F/scripts.pory"
	walk_down
# 66 "data/maps/MirrohInterior_1F/scripts.pory"
	walk_down
# 66 "data/maps/MirrohInterior_1F/scripts.pory"
	walk_down
# 66 "data/maps/MirrohInterior_1F/scripts.pory"
	walk_down
# 66 "data/maps/MirrohInterior_1F/scripts.pory"
	walk_down
# 66 "data/maps/MirrohInterior_1F/scripts.pory"
	walk_down
	step_end

# 203 "data/maps/MirrohInterior_1F/scripts.pory"
MirrohInterior_1F_SomberGrunts_Trigger_Movement_0:
# 203 "data/maps/MirrohInterior_1F/scripts.pory"
	jump_in_place_down
	step_end

# 209 "data/maps/MirrohInterior_1F/scripts.pory"
MirrohInterior_1F_SomberGrunts_Trigger_Movement_1:
# 209 "data/maps/MirrohInterior_1F/scripts.pory"
	jump_in_place_up
	step_end

# 217 "data/maps/MirrohInterior_1F/scripts.pory"
MirrohInterior_1F_SomberGrunts_Trigger_Movement_2:
# 217 "data/maps/MirrohInterior_1F/scripts.pory"
	jump_in_place_right
# 217 "data/maps/MirrohInterior_1F/scripts.pory"
	emote_exclamation_mark
	step_end

# 226 "data/maps/MirrohInterior_1F/scripts.pory"
MirrohInterior_1F_SomberGrunts_Trigger_Movement_3:
# 226 "data/maps/MirrohInterior_1F/scripts.pory"
	walk_right
	step_end

# 240 "data/maps/MirrohInterior_1F/scripts.pory"
MirrohInterior_1F_SomberGrunts_Trigger_Movement_4:
# 240 "data/maps/MirrohInterior_1F/scripts.pory"
	emote_question_mark
	step_end

# 248 "data/maps/MirrohInterior_1F/scripts.pory"
MirrohInterior_1F_SomberGrunts_Trigger_Movement_5:
# 248 "data/maps/MirrohInterior_1F/scripts.pory"
	emote_exclamation_mark
# 248 "data/maps/MirrohInterior_1F/scripts.pory"
	face_down
	step_end

# 249 "data/maps/MirrohInterior_1F/scripts.pory"
MirrohInterior_1F_SomberGrunts_Trigger_Movement_6:
# 249 "data/maps/MirrohInterior_1F/scripts.pory"
	emote_exclamation_mark
# 249 "data/maps/MirrohInterior_1F/scripts.pory"
	face_up
	step_end

# 257 "data/maps/MirrohInterior_1F/scripts.pory"
MirrohInterior_1F_SomberGrunts_Trigger_Movement_7:
# 257 "data/maps/MirrohInterior_1F/scripts.pory"
	walk_left
# 257 "data/maps/MirrohInterior_1F/scripts.pory"
	walk_left
# 257 "data/maps/MirrohInterior_1F/scripts.pory"
	walk_left
# 257 "data/maps/MirrohInterior_1F/scripts.pory"
	walk_left
# 257 "data/maps/MirrohInterior_1F/scripts.pory"
	walk_down
# 257 "data/maps/MirrohInterior_1F/scripts.pory"
	walk_down
# 257 "data/maps/MirrohInterior_1F/scripts.pory"
	walk_down
	step_end

# 261 "data/maps/MirrohInterior_1F/scripts.pory"
MirrohInterior_1F_SomberGrunts_Trigger_Movement_8:
# 261 "data/maps/MirrohInterior_1F/scripts.pory"
	walk_down
	step_end

# 327 "data/maps/MirrohInterior_1F/scripts.pory"
DR_MM_TortureTrigger_Movement_0:
# 327 "data/maps/MirrohInterior_1F/scripts.pory"
	face_right
	step_end

# 335 "data/maps/MirrohInterior_1F/scripts.pory"
DR_MM_TortureTrigger_Movement_1:
# 335 "data/maps/MirrohInterior_1F/scripts.pory"
	emote_exclamation_mark
	step_end

# 340 "data/maps/MirrohInterior_1F/scripts.pory"
DR_MM_TortureTrigger_Movement_2:
# 340 "data/maps/MirrohInterior_1F/scripts.pory"
	face_left
	step_end

# 348 "data/maps/MirrohInterior_1F/scripts.pory"
DR_MM_TortureTrigger_Movement_3:
# 348 "data/maps/MirrohInterior_1F/scripts.pory"
	walk_fast_right
# 348 "data/maps/MirrohInterior_1F/scripts.pory"
	walk_fast_right
# 348 "data/maps/MirrohInterior_1F/scripts.pory"
	walk_fast_right
# 348 "data/maps/MirrohInterior_1F/scripts.pory"
	walk_fast_right
# 348 "data/maps/MirrohInterior_1F/scripts.pory"
	walk_fast_right
# 348 "data/maps/MirrohInterior_1F/scripts.pory"
	walk_fast_right
# 348 "data/maps/MirrohInterior_1F/scripts.pory"
	walk_fast_right
# 348 "data/maps/MirrohInterior_1F/scripts.pory"
	walk_fast_up
# 348 "data/maps/MirrohInterior_1F/scripts.pory"
	walk_fast_up
	step_end

# 349 "data/maps/MirrohInterior_1F/scripts.pory"
DR_MM_TortureTrigger_Movement_4:
# 349 "data/maps/MirrohInterior_1F/scripts.pory"
	walk_fast_down
# 349 "data/maps/MirrohInterior_1F/scripts.pory"
	walk_fast_right
# 349 "data/maps/MirrohInterior_1F/scripts.pory"
	walk_fast_right
# 349 "data/maps/MirrohInterior_1F/scripts.pory"
	walk_fast_right
# 349 "data/maps/MirrohInterior_1F/scripts.pory"
	walk_fast_right
# 349 "data/maps/MirrohInterior_1F/scripts.pory"
	walk_fast_right
# 349 "data/maps/MirrohInterior_1F/scripts.pory"
	walk_fast_right
# 349 "data/maps/MirrohInterior_1F/scripts.pory"
	walk_fast_up
# 349 "data/maps/MirrohInterior_1F/scripts.pory"
	walk_fast_right
# 349 "data/maps/MirrohInterior_1F/scripts.pory"
	walk_fast_right
# 349 "data/maps/MirrohInterior_1F/scripts.pory"
	walk_fast_right
# 349 "data/maps/MirrohInterior_1F/scripts.pory"
	walk_fast_up
# 349 "data/maps/MirrohInterior_1F/scripts.pory"
	walk_fast_up
	step_end

# 419 "data/maps/MirrohInterior_1F/scripts.pory"
DR_MM_ExitGate_Movement_0:
# 419 "data/maps/MirrohInterior_1F/scripts.pory"
	face_up
	step_end

MirrohInterior_1F_Trainer_A_Text_0:
# 33 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "I'm looking for a Bergmite but why I\n"
	.string "can't find any?$"

MirrohInterior_1F_Trainer_A_Text_1:
# 33 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "If I had a Bergmite I would've won!$"

MirrohInterior_1F_Trainer_A_Text_2:
# 34 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "Maybe the Bergmite hide in the rocks or\n"
	.string "something...$"

MirrohInterior_1F_Trainer_B_Text_0:
# 40 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "Nope! No way! That item's mine!$"

MirrohInterior_1F_Trainer_B_Text_1:
# 40 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "Fine, you can have it...$"

MirrohInterior_1F_Trainer_B_Text_2:
# 41 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "Travelers often leave rare items inside\n"
	.string "caves and mountains.$"

MirrohInterior_1F_Trainer_C_Text_0:
# 47 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "I may switch to ICE type Pokémon after\n"
	.string "seeing the Pokémon here!$"

MirrohInterior_1F_Trainer_C_Text_1:
# 47 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "I should just use ROCK types!$"

MirrohInterior_1F_Trainer_C_Text_2:
# 48 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "If you go deeper into the mountain,\n"
	.string "you'll find some rare ICE type Pokémon!$"

MirrohInterior_1F_Trainer_D_Text_0:
# 55 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "Hehehe - that Chansey in the corner is\n"
	.string "mine! I just need to figure out how to\l"
	.string "clear these rocks out of the way...$"

MirrohInterior_1F_Trainer_D_Text_1:
# 60 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "Who're you? Mind your own business, kid.\p"
	.string "...\p"
	.string "You're going to return Chansey to Nurse\n"
	.string "Joy by the entrance?\p"
	.string "Hah! Fat chance. Ever heard about\n"
	.string "finders keepers? Well I'll teach you\l"
	.string "since nobody else did!$"

MirrohInterior_1F_Trainer_D_Text_2:
# 62 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "No! My new Chansey!$"

MirrohInterior_1F_Trainer_D_Text_3:
# 63 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "Fine! You can go give that Chansey back\n"
	.string "to Nurse Joy! I'm outta here!$"

MirrohInterior_1F_Trainer_E_Text_0:
# 77 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "I can't get through to Winterlily Hollow\n"
	.string "from this side. It's so frustrating!$"

MirrohInterior_1F_Trainer_E_Text_1:
# 77 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "You're also frustrating!$"

MirrohInterior_1F_Trainer_E_Text_2:
# 78 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "I mean why even build a tunnel then?$"

MirrohInterior_1F_NPC_A_Text_0:
# 100 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "I'm trekking to Winterlily Hollow! But my\n"
	.string "GRASS type Pokémon can't deal with all\l"
	.string "the ICE type Pokémon around here...$"

MirrohInterior_1F_NPC_B_Text_0:
# 106 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "Winterlily Hollow is past the ledge\n"
	.string "above.\n"
	.string "But how do I cross the ledge?$"

MirrohInterior_1F_NPC_C_Text_0:
# 111 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "Some dangerous looking people passed\n"
	.string "through here earlier with loads of\l"
	.string "heavy machinery. All that commotion\l"
	.string "caused a bunch of rocks to cave in!$"

MirrohInterior_1F_NPC_D_Text_0:
# 117 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "Past this is the trek up to the\n"
	.string "mountain peak. The weather is harsh!$"

MirrohInterior_1F_Pineco_Text_0:
# 128 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "Pineco looks cold!$"

MirrohInterior_Bergmite_A_Text_0:
# 142 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "There's nothing here.$"

MirrohInterior_Bergmite_A_Text_1:
# 146 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "{PLAYER} searched the rock...\p"
	.string "...but it wasn't a rock!\n"
	.string "It was a wild Pokémon!$"

MirrohInterior_1F_SomberGrunts_Trigger_Text_0:
# 206 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "Grunt A$"

MirrohInterior_1F_SomberGrunts_Trigger_Text_1:
# 207 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "Did you move all the equipment? The\n"
	.string "boss is gonna be angry - we gotta get\l"
	.string "the Dreamalyser up and running quick!$"

MirrohInterior_1F_SomberGrunts_Trigger_Text_2:
# 212 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "Grunt B$"

MirrohInterior_1F_SomberGrunts_Trigger_Text_3:
# 213 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "Would you relax? I'm not Gabrielle - of\n"
	.string "course I moved everything! Caused some\l"
	.string "cave-ins, but that's not our problem!\p"
	.string "Haha!$"

MirrohInterior_1F_SomberGrunts_Trigger_Text_4:
# 223 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "Hey! Didn't your parents tell you it was\n"
	.string "rude to eavesdrop?$"

MirrohInterior_1F_SomberGrunts_Trigger_Text_5:
# 231 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "Argh! My Pokémon are so weak!$"

MirrohInterior_1F_SomberGrunts_Trigger_Text_6:
# 237 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "Argh! Stupid Mime Jr! You're useless!$"

MirrohInterior_1F_SomberGrunts_Trigger_Text_7:
# 244 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "Hey - aren't you that lab assistant who\n"
	.string "beat Melea back in Silversun City?$"

MirrohInterior_1F_SomberGrunts_Trigger_Text_8:
# 253 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "Yeah - the same one who beat Moxie up\n"
	.string "in Mt. Ceram too!\p"
	.string "The bosses will want to know this.\n"
	.string "Let's go!$"

MirrohInterior_1F_EventScript_Rubble_Text_0:
# 273 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "A small pile of rubble.\pSomething glints faintly between\nthe stones.$"

DR_MM_Gunilda_Text_0:
# 289 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "So you're the little bastard our lookout\n"
	.string "was shrieking about. If I put you down\l"
	.string "right here, they'll make me a Cardinal!$"

DR_MM_Gunilda_Text_1:
# 289 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "No... no, no! I don't want to die!$"

DR_MM_Gunilda_Text_2:
# 290 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "Go ahead and climb. All that awaits you\n"
	.string "is a slow, merciless death. Such is the\l"
	.string "way of the Sword of Ruin.$"

DR_MM_Corvin_Text_0:
# 295 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "The Cardinal wants this cave picked\n"
	.string "clean... and you're in my way, churl!$"

DR_MM_Corvin_Text_1:
# 295 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "Losing here like this... I might as well\n"
	.string "be dead.$"

DR_MM_Corvin_Text_2:
# 296 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "We've turned over every rock from here\n"
	.string "to the bridges. Whatever it is, it's well\l"
	.string "hidden. Not that it matters now...$"

DR_MM_Wystan_Text_0:
# 301 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "Mind where you tread! Some of these\n"
	.string "crystals were growing before the Empire\l"
	.string "was founded. They're priceless!$"

DR_MM_Wystan_Text_1:
# 301 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "Oh, you made me drop my notes!$"

DR_MM_Wystan_Text_2:
# 302 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "Those hooded invaders keep smashing\n"
	.string "the formations, hunting for something\l"
	.string "that sounds like a mineral. Barbaric\l"
	.string "beyond belief.$"

DR_MM_Duncan_Text_0:
# 307 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "I came up to see the ice falls and found\n"
	.string "the whole mountain crawling with insane\l"
	.string "cultists. I'm in a foul mood, friend.$"

DR_MM_Duncan_Text_1:
# 307 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "Fair enough. At least you aren't one of\n"
	.string "them.$"

DR_MM_Duncan_Text_2:
# 308 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "I'm heading down at first light.\n"
	.string "Whatever those devils are after, I want\l"
	.string "no part of it.$"

DR_MM_TortureTrigger_Text_0:
# 330 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "Acolyte$"

DR_MM_TortureTrigger_Text_1:
# 331 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "Talk, heretic. Where is Goma sending her\n"
	.string "best men?$"

DR_MM_TortureTrigger_Text_2:
# 332 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "Beads Cultist$"

DR_MM_TortureTrigger_Text_3:
# 333 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "...Silversun... the palace... the\n"
	.string "Regent-Queen...$"

DR_MM_TortureTrigger_Text_4:
# 338 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "Hurry it up, Lonnie, we've company. It's\n"
	.string "that masked freak the lookout was\l"
	.string "raving on about.$"

DR_MM_TortureTrigger_Text_5:
# 342 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "Lonnie$"

DR_MM_TortureTrigger_Text_6:
# 343 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "You picked a poor time to come calling,\n"
	.string "whelp. Two blades are better than one.\l"
	.string "Let's see you fight us both at once!$"

DR_MM_TortureTrigger_Text_7:
# 346 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "Fall back!$"

DR_MM_TortureTrigger_Text_8:
# 346 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "The Cardinal needs to know... this one\n"
	.string "isn't normal!$"

DR_MM_TortureTrigger_Text_9:
# 364 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "By the Fire, I thought I was going to\n"
	.string "die there. They took the girl I came up\l"
	.string "with... the new recruit, Eden.\p"
	.string "The Cardinal dragged her up to the\n"
	.string "summit by her hair as an offering, he\l"
	.string "said. I don't know what for... he can't do\l"
	.string "anything without the shard, so why...$"

DR_MM_TortureTrigger_Text_10:
# 365 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "Go... I'll find my own way down. I'm no\n"
	.string "friend of yours, but I hate the Sword.\l"
	.string "Do what you must.$"

DR_MM_Rubble_Text_0:
# 394 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "A small pile of rubble.$"

DR_MM_Rubble_Text_1:
# 398 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "A small pile of rubble.\p"
	.string "Something glints faintly between the\n"
	.string "stones.$"

DR_MM_Rubble_Text_2:
# 401 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "Nomad$"

DR_MM_Rubble_Text_3:
# 402 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "This pink light... I feel a strange\n"
	.string "warmth. Could it be...? Let me just get\l"
	.string "my hand on it... there!$"

DR_MM_ExitGate_Text_0:
# 423 "data/maps/MirrohInterior_1F/scripts.pory"
	.string "Wait... I think I just saw something\n"
	.string "glinting in the rubble at the far end of\l"
	.string "this passage. I should go investigate\l"
	.string "before climbing any higher up Mt. Mirroh.$"
