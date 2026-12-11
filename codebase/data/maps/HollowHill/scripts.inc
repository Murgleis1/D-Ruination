HollowHill_MapScripts::
# 2 "data/maps/HollowHill/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, HollowHill_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

HollowHill_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 3 "data/maps/HollowHill/scripts.pory"
	call DR_HH_MarauderFlags
	return


HollowHill_EventScript_ToMirroh16::
# 8 "data/maps/HollowHill/scripts.pory"
	setvar VAR_TEMP_1, 1
# 9 "data/maps/HollowHill/scripts.pory"
	warp MAP_MIRROH_GATE, 28, 21
	return


HollowHill_EventScript_ToMirroh17::
# 13 "data/maps/HollowHill/scripts.pory"
	setvar VAR_TEMP_1, 1
# 14 "data/maps/HollowHill/scripts.pory"
	warp MAP_MIRROH_GATE, 29, 21
	return


HollowHill_EventScript_ToMirroh18::
# 18 "data/maps/HollowHill/scripts.pory"
	setvar VAR_TEMP_1, 1
# 19 "data/maps/HollowHill/scripts.pory"
	warp MAP_MIRROH_GATE, 30, 21
	return


HollowHill_EventScript_ToMirroh19::
# 23 "data/maps/HollowHill/scripts.pory"
	setvar VAR_TEMP_1, 1
# 24 "data/maps/HollowHill/scripts.pory"
	warp MAP_MIRROH_GATE, 31, 21
	return


DR_HH_Finn::
# 31 "data/maps/HollowHill/scripts.pory"
	trainerbattle_single TRAINER_DR_HH_ADVENTURER_FINN, DR_HH_Finn_Text_0, DR_HH_Finn_Text_1
# 32 "data/maps/HollowHill/scripts.pory"
	msgbox DR_HH_Finn_Text_2, MSGBOX_AUTOCLOSE
	end


DR_HH_Alphonse::
# 37 "data/maps/HollowHill/scripts.pory"
	trainerbattle_single TRAINER_DR_HH_REVENANT_ALPHONSE, DR_HH_Alphonse_Text_0, DR_HH_Alphonse_Text_1
# 38 "data/maps/HollowHill/scripts.pory"
	msgbox DR_HH_Alphonse_Text_2, MSGBOX_AUTOCLOSE
	end


DR_HH_Helga::
# 43 "data/maps/HollowHill/scripts.pory"
	trainerbattle_single TRAINER_DR_HH_WITCH_HELGA, DR_HH_Helga_Text_0, DR_HH_Helga_Text_1
# 44 "data/maps/HollowHill/scripts.pory"
	msgbox DR_HH_Helga_Text_2, MSGBOX_AUTOCLOSE
	end


DR_HH_Denth::
# 49 "data/maps/HollowHill/scripts.pory"
	trainerbattle_single TRAINER_DR_HH_ROYAL_OFFICER_DENTH, DR_HH_Denth_Text_0, DR_HH_Denth_Text_1
# 50 "data/maps/HollowHill/scripts.pory"
	msgbox DR_HH_Denth_Text_2, MSGBOX_AUTOCLOSE
	end


DR_HH_Grave::
# 55 "data/maps/HollowHill/scripts.pory"
	msgbox DR_HH_Grave_Text_0, MSGBOX_SIGN
	end


DR_HH_MarauderFlags::
# 76 "data/maps/HollowHill/scripts.pory"
	setflag FLAG_DR_HIDE_HH_MARAUDERS
# 77 "data/maps/HollowHill/scripts.pory"
	goto_if_set FLAG_DR_R11_THEFT_SEEN, DR_HH_MarauderFlags_3
DR_HH_MarauderFlags_1:
# 81 "data/maps/HollowHill/scripts.pory"
	goto_if_unset FLAG_DR_RUFFLET_RESCUED, DR_HH_MarauderFlags_7
DR_HH_MarauderFlags_6:
# 85 "data/maps/HollowHill/scripts.pory"
	setflag FLAG_DR_HIDE_HH_GLAIVE
# 86 "data/maps/HollowHill/scripts.pory"
	goto_if_set FLAG_DR_RUFFLET_RESCUED, DR_HH_MarauderFlags_10
	return

DR_HH_MarauderFlags_2:
# 78 "data/maps/HollowHill/scripts.pory"
	clearflag FLAG_DR_HIDE_HH_MARAUDERS
# 79 "data/maps/HollowHill/scripts.pory"
	setvar VAR_TEMP_2, 1
	goto DR_HH_MarauderFlags_1

DR_HH_MarauderFlags_3:
# 77 "data/maps/HollowHill/scripts.pory"
	goto_if_unset FLAG_DR_RUFFLET_RESCUED, DR_HH_MarauderFlags_2
	goto DR_HH_MarauderFlags_1

DR_HH_MarauderFlags_7:
# 82 "data/maps/HollowHill/scripts.pory"
	setflag FLAG_DR_HIDE_HH_STASH
# 83 "data/maps/HollowHill/scripts.pory"
	setflag FLAG_DR_ITEM_HH_TM11
	goto DR_HH_MarauderFlags_6

DR_HH_MarauderFlags_9:
# 87 "data/maps/HollowHill/scripts.pory"
	setvar VAR_TEMP_3, 1
	return

DR_HH_MarauderFlags_10:
# 86 "data/maps/HollowHill/scripts.pory"
	checktrainerflag TRAINER_DR_HH_GLAIVE_1
	goto_if 0, DR_HH_MarauderFlags_9
	return


DR_HH_Gauntlet::
# 92 "data/maps/HollowHill/scripts.pory"
	lockall
# 93 "data/maps/HollowHill/scripts.pory"
	setvar VAR_TEMP_2, 0
# 94 "data/maps/HollowHill/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_HH_Gauntlet_Movement_0
# 95 "data/maps/HollowHill/scripts.pory"
	waitmovement 0
# 96 "data/maps/HollowHill/scripts.pory"
	playbgm MUS_ENCOUNTER_AQUA, FALSE
# 97 "data/maps/HollowHill/scripts.pory"
	delay 20
# 98 "data/maps/HollowHill/scripts.pory"
	speakername DR_HH_Gauntlet_Text_0
# 99 "data/maps/HollowHill/scripts.pory"
	msgbox DR_HH_Gauntlet_Text_1
# 100 "data/maps/HollowHill/scripts.pory"
	closemessage
# 101 "data/maps/HollowHill/scripts.pory"
	applymovement 13, DR_HH_Gauntlet_Movement_1
# 102 "data/maps/HollowHill/scripts.pory"
	waitmovement 0
# 103 "data/maps/HollowHill/scripts.pory"
	speakername DR_HH_Gauntlet_Text_2
# 104 "data/maps/HollowHill/scripts.pory"
	msgbox DR_HH_Gauntlet_Text_3
# 105 "data/maps/HollowHill/scripts.pory"
	closemessage
# 106 "data/maps/HollowHill/scripts.pory"
	applymovement 10, DR_HH_Gauntlet_Movement_2
# 107 "data/maps/HollowHill/scripts.pory"
	applymovement 11, DR_HH_Gauntlet_Movement_3
# 108 "data/maps/HollowHill/scripts.pory"
	applymovement 15, DR_HH_Gauntlet_Movement_4
# 109 "data/maps/HollowHill/scripts.pory"
	applymovement 16, DR_HH_Gauntlet_Movement_3
# 110 "data/maps/HollowHill/scripts.pory"
	applymovement 14, DR_HH_Gauntlet_Movement_4
# 111 "data/maps/HollowHill/scripts.pory"
	waitmovement 10
# 113 "data/maps/HollowHill/scripts.pory"
	checktrainerflag TRAINER_DR_HH_GOON_BEND
	goto_if 0, DR_HH_Gauntlet_2
DR_HH_Gauntlet_1:
# 120 "data/maps/HollowHill/scripts.pory"
	speakername DR_HH_Gauntlet_Text_0
# 121 "data/maps/HollowHill/scripts.pory"
	msgbox DR_HH_Gauntlet_Text_7
# 122 "data/maps/HollowHill/scripts.pory"
	speakername NULL
# 123 "data/maps/HollowHill/scripts.pory"
	closemessage
# 124 "data/maps/HollowHill/scripts.pory"
	trainerbattle_no_intro TRAINER_DR_HH_MARAUDER_RIP, DR_HH_Gauntlet_Text_8
# 125 "data/maps/HollowHill/scripts.pory"
	speakername DR_HH_Gauntlet_Text_0
# 126 "data/maps/HollowHill/scripts.pory"
	msgbox DR_HH_Gauntlet_Text_9
# 127 "data/maps/HollowHill/scripts.pory"
	speakername NULL
# 128 "data/maps/HollowHill/scripts.pory"
	closemessage
# 130 "data/maps/HollowHill/scripts.pory"
	applymovement 10, DR_HH_Gauntlet_Movement_5
# 131 "data/maps/HollowHill/scripts.pory"
	applymovement 11, DR_HH_Gauntlet_Movement_6
# 132 "data/maps/HollowHill/scripts.pory"
	waitmovement 10
# 133 "data/maps/HollowHill/scripts.pory"
	waitmovement 11
# 134 "data/maps/HollowHill/scripts.pory"
	removeobject 10
# 135 "data/maps/HollowHill/scripts.pory"
	removeobject 11
# 136 "data/maps/HollowHill/scripts.pory"
	clearflag FLAG_DR_HIDE_HH_STASH
# 137 "data/maps/HollowHill/scripts.pory"
	addobject 17
# 138 "data/maps/HollowHill/scripts.pory"
	clearflag FLAG_DR_ITEM_HH_TM11
# 139 "data/maps/HollowHill/scripts.pory"
	addobject 21
# 141 "data/maps/HollowHill/scripts.pory"
	applymovement 13, DR_HH_Gauntlet_Movement_7
# 142 "data/maps/HollowHill/scripts.pory"
	applymovement 14, DR_HH_Gauntlet_Movement_7
# 143 "data/maps/HollowHill/scripts.pory"
	applymovement 15, DR_HH_Gauntlet_Movement_7
# 144 "data/maps/HollowHill/scripts.pory"
	applymovement 16, DR_HH_Gauntlet_Movement_8
# 145 "data/maps/HollowHill/scripts.pory"
	waitmovement 13
# 146 "data/maps/HollowHill/scripts.pory"
	waitmovement 14
# 147 "data/maps/HollowHill/scripts.pory"
	waitmovement 15
# 148 "data/maps/HollowHill/scripts.pory"
	waitmovement 16
# 149 "data/maps/HollowHill/scripts.pory"
	removeobject 13
# 150 "data/maps/HollowHill/scripts.pory"
	removeobject 14
# 151 "data/maps/HollowHill/scripts.pory"
	removeobject 15
# 152 "data/maps/HollowHill/scripts.pory"
	removeobject 16
# 153 "data/maps/HollowHill/scripts.pory"
	fadedefaultbgm
# 155 "data/maps/HollowHill/scripts.pory"
	delay 20
# 156 "data/maps/HollowHill/scripts.pory"
	playmoncry SPECIES_RUFFLET_EMERGENT, CRY_MODE_NORMAL
# 157 "data/maps/HollowHill/scripts.pory"
	applymovement 12, DR_HH_Gauntlet_Movement_9
# 158 "data/maps/HollowHill/scripts.pory"
	waitmovement 0
# 159 "data/maps/HollowHill/scripts.pory"
	waitmoncry
# 160 "data/maps/HollowHill/scripts.pory"
	getplayerxy VAR_0x8004, VAR_0x8005
# 161 "data/maps/HollowHill/scripts.pory"
	compare VAR_0x8004, 20
	goto_if_eq DR_HH_Gauntlet_5
# 164 "data/maps/HollowHill/scripts.pory"
	applymovement 12, DR_HH_Gauntlet_Movement_11
DR_HH_Gauntlet_4:
# 166 "data/maps/HollowHill/scripts.pory"
	waitmovement 0
# 167 "data/maps/HollowHill/scripts.pory"
	applymovement 12, DR_HH_Gauntlet_Movement_12
# 168 "data/maps/HollowHill/scripts.pory"
	waitmovement 0
# 169 "data/maps/HollowHill/scripts.pory"
	setflag FLAG_DR_RUFFLET_RESCUED
# 170 "data/maps/HollowHill/scripts.pory"
	givemon SPECIES_RUFFLET_EMERGENT, 12, ITEM_ABILITY_PATCH, ITEM_POKE_BALL, NATURE_ADAMANT, hpIv = 31, atkIv = 31, defIv = 31, speedIv = 31, spAtkIv = 31, spDefIv = 31
# 171 "data/maps/HollowHill/scripts.pory"
	compare VAR_RESULT, MON_GIVEN_TO_PARTY
	goto_if_eq DR_HH_Gauntlet_9
# 179 "data/maps/HollowHill/scripts.pory"
	compare VAR_RESULT, MON_GIVEN_TO_PC
	goto_if_eq DR_HH_Gauntlet_10
# 188 "data/maps/HollowHill/scripts.pory"
	msgbox gText_NoMoreRoomForPokemon
DR_HH_Gauntlet_8:
# 190 "data/maps/HollowHill/scripts.pory"
	setflag FLAG_DR_HIDE_HH_MARAUDERS
# 192 "data/maps/HollowHill/scripts.pory"
	questmenu QUEST_MENU_SET_ACTIVE, QUEST_RETRIEVING_THE_RUFFLET
# 193 "data/maps/HollowHill/scripts.pory"
	completesubquest QUEST_RETRIEVING_THE_RUFFLET, RUFFLET_STEP_CHASE
# 194 "data/maps/HollowHill/scripts.pory"
	questmenu QUEST_MENU_SET_REWARD, QUEST_RETRIEVING_THE_RUFFLET
# 195 "data/maps/HollowHill/scripts.pory"
	releaseall
	end

DR_HH_Gauntlet_2:
# 114 "data/maps/HollowHill/scripts.pory"
	speakername DR_HH_Gauntlet_Text_0
# 115 "data/maps/HollowHill/scripts.pory"
	msgbox DR_HH_Gauntlet_Text_4
# 116 "data/maps/HollowHill/scripts.pory"
	speakername NULL
# 117 "data/maps/HollowHill/scripts.pory"
	closemessage
# 118 "data/maps/HollowHill/scripts.pory"
	trainerbattle_two_trainers TRAINER_DR_HH_GOON_BEND, DR_HH_Gauntlet_Text_5, TRAINER_DR_HH_BANDIT_DOVER, DR_HH_Gauntlet_Text_6
	goto DR_HH_Gauntlet_1

DR_HH_Gauntlet_5:
# 162 "data/maps/HollowHill/scripts.pory"
	applymovement 12, DR_HH_Gauntlet_Movement_10
	goto DR_HH_Gauntlet_4

DR_HH_Gauntlet_9:
# 172 "data/maps/HollowHill/scripts.pory"
	removeobject 12
# 173 "data/maps/HollowHill/scripts.pory"
	call DR_HH_RuffletFanfare
# 174 "data/maps/HollowHill/scripts.pory"
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
# 175 "data/maps/HollowHill/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq DR_HH_Gauntlet_14
	goto DR_HH_Gauntlet_8

DR_HH_Gauntlet_10:
# 180 "data/maps/HollowHill/scripts.pory"
	removeobject 12
# 181 "data/maps/HollowHill/scripts.pory"
	call DR_HH_RuffletFanfare
# 182 "data/maps/HollowHill/scripts.pory"
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
# 183 "data/maps/HollowHill/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq DR_HH_Gauntlet_17
DR_HH_Gauntlet_16:
# 186 "data/maps/HollowHill/scripts.pory"
	call Common_EventScript_TransferredToPC
	goto DR_HH_Gauntlet_8

DR_HH_Gauntlet_14:
# 176 "data/maps/HollowHill/scripts.pory"
	call Common_EventScript_GetGiftMonPartySlot
# 177 "data/maps/HollowHill/scripts.pory"
	call Common_EventScript_NameReceivedPartyMon
	goto DR_HH_Gauntlet_8

DR_HH_Gauntlet_17:
# 184 "data/maps/HollowHill/scripts.pory"
	call Common_EventScript_NameReceivedBoxMon
	goto DR_HH_Gauntlet_16


DR_HH_RuffletFanfare::
# 200 "data/maps/HollowHill/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 201 "data/maps/HollowHill/scripts.pory"
	message DR_HH_RuffletFanfare_Text_0
# 202 "data/maps/HollowHill/scripts.pory"
	waitmessage
# 203 "data/maps/HollowHill/scripts.pory"
	waitfanfare
# 204 "data/maps/HollowHill/scripts.pory"
	bufferspeciesname STR_VAR_1, SPECIES_RUFFLET_EMERGENT
	return


DR_HH_Stash::
# 209 "data/maps/HollowHill/scripts.pory"
	finditem ITEM_NUGGET
	end


DR_HH_Glaive::
# 224 "data/maps/HollowHill/scripts.pory"
	lockall
# 225 "data/maps/HollowHill/scripts.pory"
	setvar VAR_TEMP_3, 0
# 226 "data/maps/HollowHill/scripts.pory"
	getplayerxy VAR_0x8004, VAR_0x8005
# 228 "data/maps/HollowHill/scripts.pory"
	setobjectxyperm 18, VAR_0x8004, 0
# 229 "data/maps/HollowHill/scripts.pory"
	copyvar VAR_0x8006, VAR_0x8004
# 230 "data/maps/HollowHill/scripts.pory"
	compare VAR_0x8004, 19
	goto_if_eq DR_HH_Glaive_2
# 233 "data/maps/HollowHill/scripts.pory"
	addvar VAR_0x8006, 1
DR_HH_Glaive_1:
# 235 "data/maps/HollowHill/scripts.pory"
	setobjectxyperm 19, VAR_0x8006, 0
# 236 "data/maps/HollowHill/scripts.pory"
	clearflag FLAG_DR_HIDE_HH_GLAIVE
# 237 "data/maps/HollowHill/scripts.pory"
	addobject 18
# 238 "data/maps/HollowHill/scripts.pory"
	playbgm MUS_DR_GLAIVE, FALSE
# 239 "data/maps/HollowHill/scripts.pory"
	applymovement 18, DR_HH_Glaive_Movement_0
# 240 "data/maps/HollowHill/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_HH_Glaive_Movement_1
# 241 "data/maps/HollowHill/scripts.pory"
	waitmovement 18
# 242 "data/maps/HollowHill/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_HH_Glaive_Movement_2
# 243 "data/maps/HollowHill/scripts.pory"
	waitmovement 0
# 244 "data/maps/HollowHill/scripts.pory"
	showportrait PORTRAIT_GLAIVE, PORTRAIT_EXPR_NEUTRAL
# 245 "data/maps/HollowHill/scripts.pory"
	speakername DR_HH_Glaive_Text_0
# 246 "data/maps/HollowHill/scripts.pory"
	msgbox DR_HH_Glaive_Text_1
# 247 "data/maps/HollowHill/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 248 "data/maps/HollowHill/scripts.pory"
	speakername DR_HH_Glaive_Text_2
# 249 "data/maps/HollowHill/scripts.pory"
	msgbox DR_HH_Glaive_Text_3
# 250 "data/maps/HollowHill/scripts.pory"
	showportrait PORTRAIT_GLAIVE, PORTRAIT_EXPR_POSITIVE
# 251 "data/maps/HollowHill/scripts.pory"
	speakername DR_HH_Glaive_Text_0
# 252 "data/maps/HollowHill/scripts.pory"
	msgbox DR_HH_Glaive_Text_4
# 253 "data/maps/HollowHill/scripts.pory"
	showportrait PORTRAIT_GLAIVE, PORTRAIT_EXPR_POSITIVE
# 254 "data/maps/HollowHill/scripts.pory"
	msgbox DR_HH_Glaive_Text_5
# 255 "data/maps/HollowHill/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 256 "data/maps/HollowHill/scripts.pory"
	speakername DR_HH_Glaive_Text_2
# 257 "data/maps/HollowHill/scripts.pory"
	msgbox DR_HH_Glaive_Text_6
# 258 "data/maps/HollowHill/scripts.pory"
	showportrait PORTRAIT_GLAIVE, PORTRAIT_EXPR_NEGATIVE
# 259 "data/maps/HollowHill/scripts.pory"
	msgbox DR_HH_Glaive_Text_7
# 260 "data/maps/HollowHill/scripts.pory"
	showportrait PORTRAIT_GLAIVE, PORTRAIT_EXPR_NEGATIVE
# 261 "data/maps/HollowHill/scripts.pory"
	msgbox DR_HH_Glaive_Text_8
# 262 "data/maps/HollowHill/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 263 "data/maps/HollowHill/scripts.pory"
	speakername DR_HH_Glaive_Text_2
# 264 "data/maps/HollowHill/scripts.pory"
	msgbox DR_HH_Glaive_Text_9
# 265 "data/maps/HollowHill/scripts.pory"
	showportrait PORTRAIT_GLAIVE, PORTRAIT_EXPR_POSITIVE
# 266 "data/maps/HollowHill/scripts.pory"
	msgbox DR_HH_Glaive_Text_10
# 267 "data/maps/HollowHill/scripts.pory"
	hideportrait
# 268 "data/maps/HollowHill/scripts.pory"
	closemessage
# 270 "data/maps/HollowHill/scripts.pory"
	addobject 19
# 271 "data/maps/HollowHill/scripts.pory"
	applymovement 19, DR_HH_Glaive_Movement_0
# 272 "data/maps/HollowHill/scripts.pory"
	waitmovement 0
# 273 "data/maps/HollowHill/scripts.pory"
	playmoncry SPECIES_BAGON, CRY_MODE_ENCOUNTER
# 274 "data/maps/HollowHill/scripts.pory"
	applymovement 19, DR_HH_Glaive_Movement_2
# 275 "data/maps/HollowHill/scripts.pory"
	waitmovement 0
# 276 "data/maps/HollowHill/scripts.pory"
	waitmoncry
# 277 "data/maps/HollowHill/scripts.pory"
	showportrait PORTRAIT_GLAIVE, PORTRAIT_EXPR_NEUTRAL
# 278 "data/maps/HollowHill/scripts.pory"
	msgbox DR_HH_Glaive_Text_11
# 279 "data/maps/HollowHill/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 280 "data/maps/HollowHill/scripts.pory"
	speakername DR_HH_Glaive_Text_2
# 281 "data/maps/HollowHill/scripts.pory"
	msgbox DR_HH_Glaive_Text_12
# 282 "data/maps/HollowHill/scripts.pory"
	showportrait PORTRAIT_GLAIVE, PORTRAIT_EXPR_POSITIVE
# 283 "data/maps/HollowHill/scripts.pory"
	compare VAR_UNUSED_0x4083, 1
	goto_if_eq DR_HH_Glaive_6
# 285 "data/maps/HollowHill/scripts.pory"
	compare VAR_UNUSED_0x4083, 3
	goto_if_eq DR_HH_Glaive_7
# 289 "data/maps/HollowHill/scripts.pory"
	msgbox DR_HH_Glaive_Text_15
DR_HH_Glaive_5:
# 291 "data/maps/HollowHill/scripts.pory"
	hideportrait
# 292 "data/maps/HollowHill/scripts.pory"
	closemessage
# 293 "data/maps/HollowHill/scripts.pory"
	trainerbattle_no_intro TRAINER_DR_HH_GLAIVE_1, DR_HH_Glaive_Text_16
# 294 "data/maps/HollowHill/scripts.pory"
	showportrait PORTRAIT_GLAIVE, PORTRAIT_EXPR_NEGATIVE
# 295 "data/maps/HollowHill/scripts.pory"
	msgbox DR_HH_Glaive_Text_17
# 296 "data/maps/HollowHill/scripts.pory"
	hideportrait
# 297 "data/maps/HollowHill/scripts.pory"
	closemessage
# 298 "data/maps/HollowHill/scripts.pory"
	removeobject 19
# 299 "data/maps/HollowHill/scripts.pory"
	delay 16
# 300 "data/maps/HollowHill/scripts.pory"
	applymovement 18, DR_HH_Glaive_Movement_3
# 301 "data/maps/HollowHill/scripts.pory"
	waitmovement 0
# 302 "data/maps/HollowHill/scripts.pory"
	removeobject 18
# 303 "data/maps/HollowHill/scripts.pory"
	fadedefaultbgm
# 304 "data/maps/HollowHill/scripts.pory"
	delay 30
# 305 "data/maps/HollowHill/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 306 "data/maps/HollowHill/scripts.pory"
	special DrSetPrinceNameplate
# 307 "data/maps/HollowHill/scripts.pory"
	msgbox DR_HH_Glaive_Text_18
# 308 "data/maps/HollowHill/scripts.pory"
	hideportrait
# 309 "data/maps/HollowHill/scripts.pory"
	closemessage
# 310 "data/maps/HollowHill/scripts.pory"
	releaseall
	end

DR_HH_Glaive_2:
# 231 "data/maps/HollowHill/scripts.pory"
	subvar VAR_0x8006, 1
	goto DR_HH_Glaive_1

DR_HH_Glaive_6:
# 284 "data/maps/HollowHill/scripts.pory"
	msgbox DR_HH_Glaive_Text_13
	goto DR_HH_Glaive_5

DR_HH_Glaive_7:
# 286 "data/maps/HollowHill/scripts.pory"
	showportrait PORTRAIT_GLAIVE, PORTRAIT_EXPR_NEGATIVE
# 287 "data/maps/HollowHill/scripts.pory"
	msgbox DR_HH_Glaive_Text_14
	goto DR_HH_Glaive_5


HollowHill_Burrow::
# 318 "data/maps/HollowHill/scripts.pory"
	lockall
# 319 "data/maps/HollowHill/scripts.pory"
	goto_if_set FLAG_DR_LOST_SHEEP_DEN_WON, HollowHill_Burrow_2
# 321 "data/maps/HollowHill/scripts.pory"
	goto_if_unset FLAG_DR_LOST_SHEEP_ASKED, HollowHill_Burrow_3
# 324 "data/maps/HollowHill/scripts.pory"
	msgbox HollowHill_Burrow_Text_2
# 325 "data/maps/HollowHill/scripts.pory"
	msgbox HollowHill_Burrow_Text_3, MSGBOX_YESNO
# 326 "data/maps/HollowHill/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq HollowHill_Burrow_7
HollowHill_Burrow_1:
# 334 "data/maps/HollowHill/scripts.pory"
	releaseall
	end

HollowHill_Burrow_2:
# 320 "data/maps/HollowHill/scripts.pory"
	msgbox HollowHill_Burrow_Text_0
	goto HollowHill_Burrow_1

HollowHill_Burrow_3:
# 322 "data/maps/HollowHill/scripts.pory"
	msgbox HollowHill_Burrow_Text_1
	goto HollowHill_Burrow_1

HollowHill_Burrow_7:
# 327 "data/maps/HollowHill/scripts.pory"
	closemessage
# 328 "data/maps/HollowHill/scripts.pory"
	completesubquest QUEST_THE_LOST_SHEEP, SHEEP_STEP_TRACKS
# 329 "data/maps/HollowHill/scripts.pory"
	playse SE_EXIT
# 330 "data/maps/HollowHill/scripts.pory"
	warp MAP_HOLLOW_HILL_DEN, 3, 13
# 331 "data/maps/HollowHill/scripts.pory"
	waitstate
	goto HollowHill_Burrow_1


DR_HH_Phantump::
# 341 "data/maps/HollowHill/scripts.pory"
	lock
# 342 "data/maps/HollowHill/scripts.pory"
	playmoncry SPECIES_PHANTUMP, CRY_MODE_NORMAL
# 343 "data/maps/HollowHill/scripts.pory"
	msgbox DR_HH_Phantump_Text_0
# 344 "data/maps/HollowHill/scripts.pory"
	waitmoncry
# 345 "data/maps/HollowHill/scripts.pory"
	release
	end


# 94 "data/maps/HollowHill/scripts.pory"
DR_HH_Gauntlet_Movement_0:
# 94 "data/maps/HollowHill/scripts.pory"
	walk_up
	step_end

# 101 "data/maps/HollowHill/scripts.pory"
DR_HH_Gauntlet_Movement_1:
# 101 "data/maps/HollowHill/scripts.pory"
	face_right
# 101 "data/maps/HollowHill/scripts.pory"
	emote_exclamation_mark
	step_end

# 106 "data/maps/HollowHill/scripts.pory"
DR_HH_Gauntlet_Movement_2:
# 106 "data/maps/HollowHill/scripts.pory"
	emote_exclamation_mark
# 106 "data/maps/HollowHill/scripts.pory"
	face_down
	step_end

# 107 "data/maps/HollowHill/scripts.pory"
DR_HH_Gauntlet_Movement_3:
# 107 "data/maps/HollowHill/scripts.pory"
	face_down
	step_end

# 108 "data/maps/HollowHill/scripts.pory"
DR_HH_Gauntlet_Movement_4:
# 108 "data/maps/HollowHill/scripts.pory"
	face_right
	step_end

# 130 "data/maps/HollowHill/scripts.pory"
DR_HH_Gauntlet_Movement_5:
# 130 "data/maps/HollowHill/scripts.pory"
	face_up
# 130 "data/maps/HollowHill/scripts.pory"
	walk_fast_up
# 130 "data/maps/HollowHill/scripts.pory"
	walk_fast_up
# 130 "data/maps/HollowHill/scripts.pory"
	walk_fast_up
# 130 "data/maps/HollowHill/scripts.pory"
	walk_fast_up
	step_end

# 131 "data/maps/HollowHill/scripts.pory"
DR_HH_Gauntlet_Movement_6:
# 131 "data/maps/HollowHill/scripts.pory"
	walk_fast_left
# 131 "data/maps/HollowHill/scripts.pory"
	face_up
# 131 "data/maps/HollowHill/scripts.pory"
	walk_fast_up
# 131 "data/maps/HollowHill/scripts.pory"
	walk_fast_up
# 131 "data/maps/HollowHill/scripts.pory"
	walk_fast_up
	step_end

# 141 "data/maps/HollowHill/scripts.pory"
DR_HH_Gauntlet_Movement_7:
# 141 "data/maps/HollowHill/scripts.pory"
	face_up
# 141 "data/maps/HollowHill/scripts.pory"
	walk_fast_up
# 141 "data/maps/HollowHill/scripts.pory"
	walk_fast_up
# 141 "data/maps/HollowHill/scripts.pory"
	walk_fast_up
# 141 "data/maps/HollowHill/scripts.pory"
	walk_fast_up
# 141 "data/maps/HollowHill/scripts.pory"
	walk_fast_up
# 141 "data/maps/HollowHill/scripts.pory"
	walk_fast_up
	step_end

# 144 "data/maps/HollowHill/scripts.pory"
DR_HH_Gauntlet_Movement_8:
# 144 "data/maps/HollowHill/scripts.pory"
	face_up
# 144 "data/maps/HollowHill/scripts.pory"
	walk_fast_up
# 144 "data/maps/HollowHill/scripts.pory"
	walk_fast_up
# 144 "data/maps/HollowHill/scripts.pory"
	walk_fast_up
# 144 "data/maps/HollowHill/scripts.pory"
	walk_fast_left
# 144 "data/maps/HollowHill/scripts.pory"
	walk_fast_left
# 144 "data/maps/HollowHill/scripts.pory"
	walk_fast_up
# 144 "data/maps/HollowHill/scripts.pory"
	walk_fast_up
# 144 "data/maps/HollowHill/scripts.pory"
	walk_fast_up
	step_end

# 157 "data/maps/HollowHill/scripts.pory"
DR_HH_Gauntlet_Movement_9:
# 157 "data/maps/HollowHill/scripts.pory"
	face_down
# 157 "data/maps/HollowHill/scripts.pory"
	emote_exclamation_mark
	step_end

# 162 "data/maps/HollowHill/scripts.pory"
DR_HH_Gauntlet_Movement_10:
# 162 "data/maps/HollowHill/scripts.pory"
	walk_right
# 162 "data/maps/HollowHill/scripts.pory"
	walk_right
# 162 "data/maps/HollowHill/scripts.pory"
	walk_down
# 162 "data/maps/HollowHill/scripts.pory"
	face_down
# 162 "data/maps/HollowHill/scripts.pory"
	jump_in_place_down
	step_end

# 164 "data/maps/HollowHill/scripts.pory"
DR_HH_Gauntlet_Movement_11:
# 164 "data/maps/HollowHill/scripts.pory"
	walk_right
# 164 "data/maps/HollowHill/scripts.pory"
	walk_right
# 164 "data/maps/HollowHill/scripts.pory"
	walk_right
# 164 "data/maps/HollowHill/scripts.pory"
	walk_down
# 164 "data/maps/HollowHill/scripts.pory"
	face_down
# 164 "data/maps/HollowHill/scripts.pory"
	jump_in_place_down
	step_end

# 167 "data/maps/HollowHill/scripts.pory"
DR_HH_Gauntlet_Movement_12:
# 167 "data/maps/HollowHill/scripts.pory"
	emote_heart
	step_end

# 239 "data/maps/HollowHill/scripts.pory"
DR_HH_Glaive_Movement_0:
# 239 "data/maps/HollowHill/scripts.pory"
	walk_down
# 239 "data/maps/HollowHill/scripts.pory"
	walk_down
# 239 "data/maps/HollowHill/scripts.pory"
	walk_down
# 239 "data/maps/HollowHill/scripts.pory"
	walk_down
# 239 "data/maps/HollowHill/scripts.pory"
	walk_down
	step_end

# 240 "data/maps/HollowHill/scripts.pory"
DR_HH_Glaive_Movement_1:
# 240 "data/maps/HollowHill/scripts.pory"
	face_up
	step_end

# 242 "data/maps/HollowHill/scripts.pory"
DR_HH_Glaive_Movement_2:
# 242 "data/maps/HollowHill/scripts.pory"
	emote_exclamation_mark
	step_end

# 300 "data/maps/HollowHill/scripts.pory"
DR_HH_Glaive_Movement_3:
# 300 "data/maps/HollowHill/scripts.pory"
	face_up
# 300 "data/maps/HollowHill/scripts.pory"
	walk_up
# 300 "data/maps/HollowHill/scripts.pory"
	walk_up
# 300 "data/maps/HollowHill/scripts.pory"
	walk_up
# 300 "data/maps/HollowHill/scripts.pory"
	walk_up
# 300 "data/maps/HollowHill/scripts.pory"
	walk_up
	step_end

DR_HH_Finn_Text_0:
# 31 "data/maps/HollowHill/scripts.pory"
	.string "Hail, masked one! Jake and I have sworn\n"
	.string "to rid Hollow Hill of every fell thing\l"
	.string "that haunts it, and you look foul\l"
	.string "enough to start with. En garde!$"

DR_HH_Finn_Text_1:
# 31 "data/maps/HollowHill/scripts.pory"
	.string "Marvellous! You fight like a hero out of\n"
	.string "the old songs.$"

DR_HH_Finn_Text_2:
# 32 "data/maps/HollowHill/scripts.pory"
	.string "Jake and I have been hunting for\n"
	.string "whatever made these webs. We've seen\l"
	.string "so many all over the Hill... yet never\l"
	.string "whatever spun them. I'm starting to\l"
	.string "hope we never do.$"

DR_HH_Alphonse_Text_0:
# 37 "data/maps/HollowHill/scripts.pory"
	.string "Warm... so warm. Your soul burns brighter\n"
	.string "than a hearth in winter. Let me have it!!$"

DR_HH_Alphonse_Text_1:
# 37 "data/maps/HollowHill/scripts.pory"
	.string "Cold again. It's always so cold.$"

DR_HH_Alphonse_Text_2:
# 38 "data/maps/HollowHill/scripts.pory"
	.string "That witch nearby woke me, and now the\n"
	.string "grave won't take me back. But I may\l"
	.string "have risen even without her\l"
	.string "interference. Something in the Hill\l"
	.string "won't let the dead sleep for long.$"

DR_HH_Helga_Text_0:
# 43 "data/maps/HollowHill/scripts.pory"
	.string "Don't look at me like that! I only\n"
	.string "wanted to ask the dead man where he'd\l"
	.string "hidden his coin, and now he won't lie\l"
	.string "back down.$"

DR_HH_Helga_Text_1:
# 43 "data/maps/HollowHill/scripts.pory"
	.string "Fine, fine! Just don't tell the Templars\n"
	.string "it was me.$"

DR_HH_Helga_Text_2:
# 44 "data/maps/HollowHill/scripts.pory"
	.string "I raised that man's spirit with a rite\n"
	.string "out of my grandmother's book. Now he\l"
	.string "floats about his grave day and night,\l"
	.string "and I daren't go near enough to lay him\l"
	.string "back to rest.$"

DR_HH_Denth_Text_0:
# 49 "data/maps/HollowHill/scripts.pory"
	.string "Halt! A mask, in these woods? You're one\n"
	.string "of Rip's, I'd stake my pay on it.$"

DR_HH_Denth_Text_1:
# 49 "data/maps/HollowHill/scripts.pory"
	.string "Whatever you are, you're no common\n"
	.string "cutthroat.$"

DR_HH_Denth_Text_2:
# 50 "data/maps/HollowHill/scripts.pory"
	.string "I owe you an apology, Rainhawk.\n"
	.string "Marauders have robbed every cart\l"
	.string "through these woods, and half of them\l"
	.string "hide their faces. I see a mask and I see\l"
	.string "a thief.$"

DR_HH_Grave_Text_0:
# 55 "data/maps/HollowHill/scripts.pory"
	.string "The headstone reads: ALPHONSE. The\n"
	.string "earth before it has been dug open, from\l"
	.string "below.$"

DR_HH_Gauntlet_Text_0:
# 98 "data/maps/HollowHill/scripts.pory"
	.string "Rip$"

DR_HH_Gauntlet_Text_1:
# 99 "data/maps/HollowHill/scripts.pory"
	.string "Cor, lookit this! A black-an'-white\n"
	.string "Rufflet, an' not another like it in all\l"
	.string "Cormoria, so 'elp me. The Beads'd cough\l"
	.string "up a king's ransom for this little\l"
	.string "beauty, or some posh lord wiv more coin\l"
	.string "than sense. Ol' Rip's gonna be rollin' in\l"
	.string "it, innit!$"

DR_HH_Gauntlet_Text_2:
# 103 "data/maps/HollowHill/scripts.pory"
	.string "Goon$"

DR_HH_Gauntlet_Text_3:
# 104 "data/maps/HollowHill/scripts.pory"
	.string "Boss! The masked one followed us.$"

DR_HH_Gauntlet_Text_4:
# 115 "data/maps/HollowHill/scripts.pory"
	.string "Oi oi! Show the Rainhawk 'ow Marauders\n"
	.string "say 'ello, you two!$"

DR_HH_Gauntlet_Text_5:
# 118 "data/maps/HollowHill/scripts.pory"
	.string "Should've stayed a cooper.$"

DR_HH_Gauntlet_Text_6:
# 118 "data/maps/HollowHill/scripts.pory"
	.string "Rip's going to skin us.$"

DR_HH_Gauntlet_Text_7:
# 121 "data/maps/HollowHill/scripts.pory"
	.string "Gormless, the pair o' yer! Couldn't fight\n"
	.string "yer way out of a wet sack. Stand aside\l"
	.string "an' let ol' Rip sort out this bleedin'\l"
	.string "mess.$"

DR_HH_Gauntlet_Text_8:
# 124 "data/maps/HollowHill/scripts.pory"
	.string "Strike me pink! You beat the unholy piss\n"
	.string "outta me!$"

DR_HH_Gauntlet_Text_9:
# 126 "data/maps/HollowHill/scripts.pory"
	.string "Right, keep the bloomin' bird, guv'nor.\n"
	.string "Ol' Rip knows when 'e's been 'ad, but I've\l"
	.string "got more schemes than a mangy\l"
	.string "Poochyena's got fleas. Toodle-pip,\l"
	.string "Rainhawk, you ain't seen the last o' Rip!$"

DR_HH_RuffletFanfare_Text_0:
# 201 "data/maps/HollowHill/scripts.pory"
	.string "{PLAYER} received the Rufflet!$"

DR_HH_Glaive_Text_0:
# 245 "data/maps/HollowHill/scripts.pory"
	.string "Soldier$"

DR_HH_Glaive_Text_1:
# 246 "data/maps/HollowHill/scripts.pory"
	.string "Halt, stranger. Three Marauders just\n"
	.string "went past me up the mountain road,\l"
	.string "white as death itself... and now I see\l"
	.string "why.\p"
	.string "Well now... if it isn't the oh-so-famous\n"
	.string "masked hero of the Sevii Islands, as I\l"
	.string "live and breathe.$"

DR_HH_Glaive_Text_2:
# 248 "data/maps/HollowHill/scripts.pory"
	.string "Nomad$"

DR_HH_Glaive_Text_3:
# 249 "data/maps/HollowHill/scripts.pory"
	.string "I'd wager none of them are listenable.\n"
	.string "Why are you blocking the road?$"

DR_HH_Glaive_Text_4:
# 252 "data/maps/HollowHill/scripts.pory"
	.string "The road can wait, Rainhawk. I've walked\n"
	.string "Officer Denth through every barrow in\l"
	.string "these woods, praying for a real fight.\l"
	.string "And now it appears I've got one.$"

DR_HH_Glaive_Text_5:
# 254 "data/maps/HollowHill/scripts.pory"
	.string "My name is Glaive Valic, son of Gideon,\n"
	.string "the late Vizier of War. As is customary\l"
	.string "for those of us who graduated from\l"
	.string "Northpoint, I must have your name\l"
	.string "before I destroy you in battle. Indulge\l"
	.string "me.$"

DR_HH_Glaive_Text_6:
# 257 "data/maps/HollowHill/scripts.pory"
	.string "... Nomad. Nomad Alban.$"

DR_HH_Glaive_Text_7:
# 259 "data/maps/HollowHill/scripts.pory"
	.string "Nomad... a bastard of that ailing house,\n"
	.string "and yet miraculously a Rainhawk at the\l"
	.string "age of twenty. Yet now you hide behind\l"
	.string "a mummer's mask? You are nothing but a\l"
	.string "coward.$"

DR_HH_Glaive_Text_8:
# 261 "data/maps/HollowHill/scripts.pory"
	.string "My father and the men who served him\n"
	.string "wore their scars like medals. What are\l"
	.string "you ashamed of, Alban?$"

DR_HH_Glaive_Text_9:
# 264 "data/maps/HollowHill/scripts.pory"
	.string "...Some faces are best left hidden,\n"
	.string "Valicsson. Trust me on that one.\p"
	.string "Now call out whatever's been growling in\n"
	.string "that passage behind you. You are a\l"
	.string "Trainer, yes?$"

DR_HH_Glaive_Text_10:
# 266 "data/maps/HollowHill/scripts.pory"
	.string "Sharp ears. At least your wounds have\n"
	.string "not dulled your senses. Blackthorn,\l"
	.string "come!$"

DR_HH_Glaive_Text_11:
# 278 "data/maps/HollowHill/scripts.pory"
	.string "Blackthorn is the only one of his kind\n"
	.string "that I know of. We met in the\l"
	.string "wastelands after I was forced to\l"
	.string "attend the funeral of the Prince... my\l"
	.string "best friend.\p"
	.string "He was wild, half-starved, and angrier\n"
	.string "than I was. But neither of us has ever\l"
	.string "lost a fight, and we never will.$"

DR_HH_Glaive_Text_12:
# 281 "data/maps/HollowHill/scripts.pory"
	.string "...$"

DR_HH_Glaive_Text_13:
# 284 "data/maps/HollowHill/scripts.pory"
	.string "Is that... a Frigibax? By the stars...\n"
	.string "What an auspicious battle this will be,\l"
	.string "worthy of a new legend.\p"
	.string "Raise it well, Rainhawk... dragons only\n"
	.string "serve the strongest. Now let us clash,\l"
	.string "drake to drake!$"

DR_HH_Glaive_Text_14:
# 287 "data/maps/HollowHill/scripts.pory"
	.string "Blackthorn knows that smell. That\n"
	.string "hammer's kin have hunted dragons in the\l"
	.string "deep desert since before the Empire\l"
	.string "had a name.\p"
	.string "Do not fear it, Blackthorn... shatter\n"
	.string "your natural enemy!$"

DR_HH_Glaive_Text_15:
# 289 "data/maps/HollowHill/scripts.pory"
	.string "What a curious looking Teddiursa you\n"
	.string "have there. We will have to see how it\l"
	.string "holds up against true power. Crush it,\l"
	.string "Blackthorn!$"

DR_HH_Glaive_Text_16:
# 293 "data/maps/HollowHill/scripts.pory"
	.string "Blackthorn? Get up. Get up!$"

DR_HH_Glaive_Text_17:
# 295 "data/maps/HollowHill/scripts.pory"
	.string "The power you hold... you are worthy of\n"
	.string "being called a true adversary. Upon my\l"
	.string "father's grave, I swear that this will be\l"
	.string "the only loss I shall ever suffer.\p"
	.string "You will not prevail in our next\n"
	.string "skirmish, Nomad... of that, you can be\l"
	.string "certain. Blackthorn, return!$"

DR_HH_Glaive_Text_18:
# 307 "data/maps/HollowHill/scripts.pory"
	.string "...He still stomps off when he loses. How\n"
	.string "nostalgic.\p"
	.string "In ten years he's tamed two powerful\n"
	.string "dragons in a land that has hardly any of\l"
	.string "them... I'm a little envious. I hope to\l"
	.string "fight you again soon, old friend.$"

HollowHill_Burrow_Text_0:
# 320 "data/maps/HollowHill/scripts.pory"
	.string "The burrow is empty now. Only the smell\n"
	.string "of the beasts lingers.$"

HollowHill_Burrow_Text_1:
# 322 "data/maps/HollowHill/scripts.pory"
	.string "A dark burrow runs down under the\n"
	.string "roots. A rank smell drifts up out of it.$"

HollowHill_Burrow_Text_2:
# 324 "data/maps/HollowHill/scripts.pory"
	.string "Paw prints of two kinds lead down into\n"
	.string "the hollow, and something heavy has\l"
	.string "been dragged through the dirt. Tufts of\l"
	.string "yellow wool are caught on the roots. You\l"
	.string "see no boot prints anywhere.$"

HollowHill_Burrow_Text_3:
# 325 "data/maps/HollowHill/scripts.pory"
	.string "Crawl down into the burrow?$"

DR_HH_Phantump_Text_0:
# 343 "data/maps/HollowHill/scripts.pory"
	.string "A small face peers out from the hollow\n"
	.string "of a dead tree, then sinks back into the\l"
	.string "dark.$"
