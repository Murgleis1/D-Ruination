PellucaHarbour_MapScripts::
# 2 "data/maps/PellucaHarbour/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, PellucaHarbour_MapScripts_MAP_SCRIPT_ON_TRANSITION
# 8 "data/maps/PellucaHarbour/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, PellucaHarbour_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

PellucaHarbour_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 3 "data/maps/PellucaHarbour/scripts.pory"
	call DR_Finale_HarbourFlags
# 4 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_VISITED_PELLUCA_CITY
# 5 "data/maps/PellucaHarbour/scripts.pory"
	call PellucaHarbour_EventScript_BurglarFlags
# 6 "data/maps/PellucaHarbour/scripts.pory"
	call DR_Vendetta_HarbourFlags
	return

PellucaHarbour_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 9 "data/maps/PellucaHarbour/scripts.pory"
	map_script_2 VAR_TEMP_9, 1, DR_Finale_Farewell
# 10 "data/maps/PellucaHarbour/scripts.pory"
	map_script_2 VAR_UNUSED_0x404E, 1, PellucaHarbour_Arrival
	.2byte 0


PellucaHarbour_Arrival::
# 22 "data/maps/PellucaHarbour/scripts.pory"
	lockall
# 23 "data/maps/PellucaHarbour/scripts.pory"
	setvar VAR_UNUSED_0x404E, 2
# 24 "data/maps/PellucaHarbour/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PellucaHarbour_Arrival_Movement_0
# 25 "data/maps/PellucaHarbour/scripts.pory"
	waitmovement 0
# 26 "data/maps/PellucaHarbour/scripts.pory"
	delay 20
# 27 "data/maps/PellucaHarbour/scripts.pory"
	speakername PellucaHarbour_Arrival_Text_0
# 28 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_Arrival_Text_1
# 29 "data/maps/PellucaHarbour/scripts.pory"
	speakername PellucaHarbour_Arrival_Text_2
# 30 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_Arrival_Text_3
# 31 "data/maps/PellucaHarbour/scripts.pory"
	closemessage
# 32 "data/maps/PellucaHarbour/scripts.pory"
	delay 30
# 33 "data/maps/PellucaHarbour/scripts.pory"
	applymovement 2, PellucaHarbour_Arrival_Movement_1
# 34 "data/maps/PellucaHarbour/scripts.pory"
	waitmovement 0
# 35 "data/maps/PellucaHarbour/scripts.pory"
	delay 12
# 36 "data/maps/PellucaHarbour/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_SMILE
# 37 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_Arrival_Text_4
# 38 "data/maps/PellucaHarbour/scripts.pory"
	closemessage
# 39 "data/maps/PellucaHarbour/scripts.pory"
	delay 40
# 40 "data/maps/PellucaHarbour/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 41 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_Arrival_Text_5
# 42 "data/maps/PellucaHarbour/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 43 "data/maps/PellucaHarbour/scripts.pory"
	speakername PellucaHarbour_Arrival_Text_6
# 44 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_Arrival_Text_7
# 45 "data/maps/PellucaHarbour/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 46 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_Arrival_Text_8
# 47 "data/maps/PellucaHarbour/scripts.pory"
	hideportrait
# 48 "data/maps/PellucaHarbour/scripts.pory"
	closemessage
# 49 "data/maps/PellucaHarbour/scripts.pory"
	release
# 50 "data/maps/PellucaHarbour/scripts.pory"
	delay 12
# 51 "data/maps/PellucaHarbour/scripts.pory"
	applymovement 2, PellucaHarbour_Arrival_Movement_2
# 52 "data/maps/PellucaHarbour/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PellucaHarbour_Arrival_Movement_3
# 53 "data/maps/PellucaHarbour/scripts.pory"
	waitmovement 0
# 54 "data/maps/PellucaHarbour/scripts.pory"
	waitmovement 2
# 55 "data/maps/PellucaHarbour/scripts.pory"
	delay 30
# 56 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_Arrival_Text_9, MSGBOX_SIGN
# 57 "data/maps/PellucaHarbour/scripts.pory"
	closemessage
# 58 "data/maps/PellucaHarbour/scripts.pory"
	delay 40
# 59 "data/maps/PellucaHarbour/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 60 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_Arrival_Text_10
# 61 "data/maps/PellucaHarbour/scripts.pory"
	hideportrait
# 62 "data/maps/PellucaHarbour/scripts.pory"
	closemessage
# 63 "data/maps/PellucaHarbour/scripts.pory"
	applymovement 2, PellucaHarbour_Arrival_Movement_4
# 64 "data/maps/PellucaHarbour/scripts.pory"
	waitmovement 0
# 65 "data/maps/PellucaHarbour/scripts.pory"
	delay 12
# 66 "data/maps/PellucaHarbour/scripts.pory"
	playse SE_EXIT
# 67 "data/maps/PellucaHarbour/scripts.pory"
	removeobject 2
# 68 "data/maps/PellucaHarbour/scripts.pory"
	delay 16
# 69 "data/maps/PellucaHarbour/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PellucaHarbour_Arrival_Movement_5
# 70 "data/maps/PellucaHarbour/scripts.pory"
	waitmovement 0
# 71 "data/maps/PellucaHarbour/scripts.pory"
	delay 12
# 72 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_UNUSED_0x884
# 73 "data/maps/PellucaHarbour/scripts.pory"
	warp MAP_PELLUCA_UMBRA_LAB, 0
# 74 "data/maps/PellucaHarbour/scripts.pory"
	waitstate
	end


PellucaHarbour_EventScript_Fisherman::
# 81 "data/maps/PellucaHarbour/scripts.pory"
	lock
# 82 "data/maps/PellucaHarbour/scripts.pory"
	faceplayer
# 84 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_set FLAG_DR_SUPPER_ASKED, PellucaHarbour_EventScript_Fisherman_16
PellucaHarbour_EventScript_Fisherman_14:
# 92 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_set FLAG_DR_SUPPER_FISH, PellucaHarbour_EventScript_Fisherman_13
PellucaHarbour_EventScript_Fisherman_12:
# 94 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_set FLAG_DR_RECEIVED_OLD_ROD, PellucaHarbour_EventScript_Fisherman_4
# 96 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_set FLAG_DR_WIMPOD_DONE, PellucaHarbour_EventScript_Fisherman_5
# 101 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_set FLAG_DR_WIMPOD_QUEST_STARTED, PellucaHarbour_EventScript_Fisherman_6
# 103 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_unset FLAG_DR_CHURCH_BLASTED, PellucaHarbour_EventScript_Fisherman_7
# 106 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_Fisherman_Text_6
# 107 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_Fisherman_Text_7
# 108 "data/maps/PellucaHarbour/scripts.pory"
	giveitem ITEM_POKE_BALL, 5
# 109 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_WIMPOD_QUEST_STARTED
# 110 "data/maps/PellucaHarbour/scripts.pory"
	startquest QUEST_AN_UNEXPECTED_CATCH
PellucaHarbour_EventScript_Fisherman_1:
# 112 "data/maps/PellucaHarbour/scripts.pory"
	closemessage
# 113 "data/maps/PellucaHarbour/scripts.pory"
	applymovement VAR_LAST_TALKED, PellucaHarbour_EventScript_Fisherman_Movement_0
# 114 "data/maps/PellucaHarbour/scripts.pory"
	waitmovement 0
# 115 "data/maps/PellucaHarbour/scripts.pory"
	release
	end

PellucaHarbour_EventScript_Fisherman_2:
# 85 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_Fisherman_Text_0
# 86 "data/maps/PellucaHarbour/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 87 "data/maps/PellucaHarbour/scripts.pory"
	message PellucaHarbour_EventScript_Fisherman_Text_1
# 88 "data/maps/PellucaHarbour/scripts.pory"
	waitfanfare
# 89 "data/maps/PellucaHarbour/scripts.pory"
	waitmessage
# 90 "data/maps/PellucaHarbour/scripts.pory"
	waitbuttonpress
# 91 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_SUPPER_FISH
	goto PellucaHarbour_EventScript_Fisherman_1

PellucaHarbour_EventScript_Fisherman_3:
# 93 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_Fisherman_Text_2
	goto PellucaHarbour_EventScript_Fisherman_1

PellucaHarbour_EventScript_Fisherman_4:
# 95 "data/maps/PellucaHarbour/scripts.pory"
	call DR_WeighIn_Fisherman
	goto PellucaHarbour_EventScript_Fisherman_1

PellucaHarbour_EventScript_Fisherman_5:
# 97 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_Fisherman_Text_3
# 98 "data/maps/PellucaHarbour/scripts.pory"
	giveitem ITEM_OLD_ROD
# 99 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_RECEIVED_OLD_ROD
# 100 "data/maps/PellucaHarbour/scripts.pory"
	completequest QUEST_AN_UNEXPECTED_CATCH
	goto PellucaHarbour_EventScript_Fisherman_1

PellucaHarbour_EventScript_Fisherman_6:
# 102 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_Fisherman_Text_4
	goto PellucaHarbour_EventScript_Fisherman_1

PellucaHarbour_EventScript_Fisherman_7:
# 104 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_Fisherman_Text_5
	goto PellucaHarbour_EventScript_Fisherman_1

PellucaHarbour_EventScript_Fisherman_13:
# 92 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_unset FLAG_DR_SUPPER_DONE, PellucaHarbour_EventScript_Fisherman_3
	goto PellucaHarbour_EventScript_Fisherman_12

PellucaHarbour_EventScript_Fisherman_16:
# 84 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_unset FLAG_DR_SUPPER_FISH, PellucaHarbour_EventScript_Fisherman_2
	goto PellucaHarbour_EventScript_Fisherman_14


PellucaHarbour_EventScript_BurglarFlags::
# 135 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_HIDE_BURGLAR_COIN1
# 136 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_HIDE_BURGLAR_COIN2
# 137 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_HIDE_BURGLAR_KEY
# 138 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_HIDE_BURGLAR
# 139 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_HIDE_EGG_OLD_MAN
# 140 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_set FLAG_DR_CHURCH_BLASTED, PellucaHarbour_EventScript_BurglarFlags_2
PellucaHarbour_EventScript_BurglarFlags_1:
# 143 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_unset FLAG_DR_BURGLAR_QUEST_STARTED, PellucaHarbour_EventScript_BurglarFlags_5
# 143 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_set FLAG_DR_BURGLAR_LOOT_RECOVERED, PellucaHarbour_EventScript_BurglarFlags_5
# 146 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_set FLAG_DR_BURGLAR_KEY_FOUND, PellucaHarbour_EventScript_BurglarFlags_10
# 148 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_set FLAG_DR_BURGLAR_COIN2_FOUND, PellucaHarbour_EventScript_BurglarFlags_11
# 150 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_set FLAG_DR_BURGLAR_COIN1_FOUND, PellucaHarbour_EventScript_BurglarFlags_12
# 153 "data/maps/PellucaHarbour/scripts.pory"
	clearflag FLAG_DR_HIDE_BURGLAR_COIN1
PellucaHarbour_EventScript_BurglarFlags_9:
	return

PellucaHarbour_EventScript_BurglarFlags_2:
# 141 "data/maps/PellucaHarbour/scripts.pory"
	clearflag FLAG_DR_HIDE_EGG_OLD_MAN
	goto PellucaHarbour_EventScript_BurglarFlags_1

PellucaHarbour_EventScript_BurglarFlags_5:
	return

PellucaHarbour_EventScript_BurglarFlags_10:
# 147 "data/maps/PellucaHarbour/scripts.pory"
	clearflag FLAG_DR_HIDE_BURGLAR
	goto PellucaHarbour_EventScript_BurglarFlags_9

PellucaHarbour_EventScript_BurglarFlags_11:
# 149 "data/maps/PellucaHarbour/scripts.pory"
	clearflag FLAG_DR_HIDE_BURGLAR_KEY
	goto PellucaHarbour_EventScript_BurglarFlags_9

PellucaHarbour_EventScript_BurglarFlags_12:
# 151 "data/maps/PellucaHarbour/scripts.pory"
	clearflag FLAG_DR_HIDE_BURGLAR_COIN2
	goto PellucaHarbour_EventScript_BurglarFlags_9


PellucaHarbour_EventScript_EggOldMan::
# 159 "data/maps/PellucaHarbour/scripts.pory"
	lock
# 160 "data/maps/PellucaHarbour/scripts.pory"
	faceplayer
# 161 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_set FLAG_DR_BURGLAR_EGG_RECEIVED, PellucaHarbour_EventScript_EggOldMan_2
# 163 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_set FLAG_DR_BURGLAR_LOOT_RECOVERED, PellucaHarbour_EventScript_EggOldMan_3
# 166 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_set FLAG_DR_BURGLAR_QUEST_STARTED, PellucaHarbour_EventScript_EggOldMan_4
# 169 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_EggOldMan_Text_3
# 170 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_BURGLAR_QUEST_STARTED
# 171 "data/maps/PellucaHarbour/scripts.pory"
	clearflag FLAG_DR_HIDE_BURGLAR_COIN1
# 172 "data/maps/PellucaHarbour/scripts.pory"
	addobject 17
# 173 "data/maps/PellucaHarbour/scripts.pory"
	startquest QUEST_BURGLAR_IN_THE_VALLEY
PellucaHarbour_EventScript_EggOldMan_1:
# 175 "data/maps/PellucaHarbour/scripts.pory"
	closemessage
# 176 "data/maps/PellucaHarbour/scripts.pory"
	applymovement 16, PellucaHarbour_EventScript_Fisherman_Movement_0
# 177 "data/maps/PellucaHarbour/scripts.pory"
	waitmovement 0
# 178 "data/maps/PellucaHarbour/scripts.pory"
	release
	end

PellucaHarbour_EventScript_EggOldMan_2:
# 162 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_EggOldMan_Text_0
	goto PellucaHarbour_EventScript_EggOldMan_1

PellucaHarbour_EventScript_EggOldMan_3:
# 164 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_EggOldMan_Text_1
# 165 "data/maps/PellucaHarbour/scripts.pory"
	call PellucaHarbour_EventScript_ChooseEgg
	goto PellucaHarbour_EventScript_EggOldMan_1

PellucaHarbour_EventScript_EggOldMan_4:
# 167 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_EggOldMan_Text_2
	goto PellucaHarbour_EventScript_EggOldMan_1


PellucaHarbour_EventScript_ChooseEgg::
# 184 "data/maps/PellucaHarbour/scripts.pory"
	setvar VAR_0x8004, SPECIES_NONE
PellucaHarbour_EventScript_ChooseEgg_2:
# 185 "data/maps/PellucaHarbour/scripts.pory"
	compare VAR_0x8004, SPECIES_NONE
	goto_if_eq PellucaHarbour_EventScript_ChooseEgg_3
PellucaHarbour_EventScript_ChooseEgg_1:
# 202 "data/maps/PellucaHarbour/scripts.pory"
	call DrShinyTease_Ask
# 203 "data/maps/PellucaHarbour/scripts.pory"
	giveegg VAR_0x8004
# 204 "data/maps/PellucaHarbour/scripts.pory"
	clearflag FLAG_FORCE_SHINY
# 205 "data/maps/PellucaHarbour/scripts.pory"
	compare VAR_RESULT, MON_CANT_GIVE
	goto_if_eq PellucaHarbour_EventScript_ChooseEgg_6
# 209 "data/maps/PellucaHarbour/scripts.pory"
	setvar VAR_0x8005, 6
# 210 "data/maps/PellucaHarbour/scripts.pory"
	special DrSetLastEggCycles
# 211 "data/maps/PellucaHarbour/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 212 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_ChooseEgg_Text_4
# 213 "data/maps/PellucaHarbour/scripts.pory"
	waitfanfare
# 214 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_BURGLAR_EGG_RECEIVED
# 215 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_EggOldMan_Text_0
# 216 "data/maps/PellucaHarbour/scripts.pory"
	completequest QUEST_BURGLAR_IN_THE_VALLEY
	return

PellucaHarbour_EventScript_ChooseEgg_3:
# 186 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_ChooseEgg_Text_0, MSGBOX_YESNO
# 187 "data/maps/PellucaHarbour/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq PellucaHarbour_EventScript_ChooseEgg_9
# 191 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_ChooseEgg_Text_1, MSGBOX_YESNO
# 192 "data/maps/PellucaHarbour/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq PellucaHarbour_EventScript_ChooseEgg_12
# 196 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_ChooseEgg_Text_2, MSGBOX_YESNO
# 197 "data/maps/PellucaHarbour/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq PellucaHarbour_EventScript_ChooseEgg_14
	goto PellucaHarbour_EventScript_ChooseEgg_2

PellucaHarbour_EventScript_ChooseEgg_6:
# 206 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_ChooseEgg_Text_3
	return

PellucaHarbour_EventScript_ChooseEgg_9:
# 188 "data/maps/PellucaHarbour/scripts.pory"
	setvar VAR_0x8004, SPECIES_PIKACHU
	goto PellucaHarbour_EventScript_ChooseEgg_1

PellucaHarbour_EventScript_ChooseEgg_12:
# 193 "data/maps/PellucaHarbour/scripts.pory"
	setvar VAR_0x8004, SPECIES_ELEKID
	goto PellucaHarbour_EventScript_ChooseEgg_1

PellucaHarbour_EventScript_ChooseEgg_14:
# 198 "data/maps/PellucaHarbour/scripts.pory"
	setvar VAR_0x8004, SPECIES_TYNAMO
	goto PellucaHarbour_EventScript_ChooseEgg_1


PellucaHarbour_EventScript_BurglarCoin1::
# 221 "data/maps/PellucaHarbour/scripts.pory"
	lock
# 222 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_BurglarCoin1_Text_0
# 223 "data/maps/PellucaHarbour/scripts.pory"
	removeobject 17
# 224 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_HIDE_BURGLAR_COIN1
# 225 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_BURGLAR_COIN1_FOUND
# 226 "data/maps/PellucaHarbour/scripts.pory"
	clearflag FLAG_DR_HIDE_BURGLAR_COIN2
# 227 "data/maps/PellucaHarbour/scripts.pory"
	addobject 18
# 228 "data/maps/PellucaHarbour/scripts.pory"
	release
	end


PellucaHarbour_EventScript_BurglarCoin2::
# 233 "data/maps/PellucaHarbour/scripts.pory"
	lock
# 234 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_BurglarCoin2_Text_0
# 235 "data/maps/PellucaHarbour/scripts.pory"
	removeobject 18
# 236 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_HIDE_BURGLAR_COIN2
# 237 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_BURGLAR_COIN2_FOUND
# 238 "data/maps/PellucaHarbour/scripts.pory"
	clearflag FLAG_DR_HIDE_BURGLAR_KEY
# 239 "data/maps/PellucaHarbour/scripts.pory"
	addobject 19
# 240 "data/maps/PellucaHarbour/scripts.pory"
	release
	end


PellucaHarbour_EventScript_BurglarKey::
# 245 "data/maps/PellucaHarbour/scripts.pory"
	lock
# 246 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_BurglarKey_Text_0
# 247 "data/maps/PellucaHarbour/scripts.pory"
	removeobject 19
# 248 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_HIDE_BURGLAR_KEY
# 249 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_BURGLAR_KEY_FOUND
# 250 "data/maps/PellucaHarbour/scripts.pory"
	clearflag FLAG_DR_HIDE_BURGLAR
# 251 "data/maps/PellucaHarbour/scripts.pory"
	addobject 20
# 252 "data/maps/PellucaHarbour/scripts.pory"
	completesubquest QUEST_BURGLAR_IN_THE_VALLEY, BURGLAR_STEP_COINS
# 253 "data/maps/PellucaHarbour/scripts.pory"
	release
	end


PellucaHarbour_EventScript_Burglar::
# 258 "data/maps/PellucaHarbour/scripts.pory"
	trainerbattle_single TRAINER_DR_PELLUCA_BURGLAR, PellucaHarbour_EventScript_Burglar_Text_0, PellucaHarbour_EventScript_Burglar_Text_1, PellucaHarbour_EventScript_BurglarBeaten
	end


PellucaHarbour_EventScript_BurglarBeaten::
# 263 "data/maps/PellucaHarbour/scripts.pory"
	lock
# 264 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_BurglarBeaten_Text_0
# 265 "data/maps/PellucaHarbour/scripts.pory"
	closemessage
# 266 "data/maps/PellucaHarbour/scripts.pory"
	applymovement 20, PellucaHarbour_EventScript_BurglarBeaten_Movement_0
# 267 "data/maps/PellucaHarbour/scripts.pory"
	waitmovement 0
# 268 "data/maps/PellucaHarbour/scripts.pory"
	removeobject 20
# 269 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_HIDE_BURGLAR
# 270 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_BURGLAR_LOOT_RECOVERED
# 271 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_BurglarBeaten_Text_1
# 272 "data/maps/PellucaHarbour/scripts.pory"
	completesubquest QUEST_BURGLAR_IN_THE_VALLEY, BURGLAR_STEP_CATCH
# 273 "data/maps/PellucaHarbour/scripts.pory"
	questmenu QUEST_MENU_SET_REWARD, QUEST_BURGLAR_IN_THE_VALLEY
# 274 "data/maps/PellucaHarbour/scripts.pory"
	release
	end


DR_Finale_HarbourFlags::
# 283 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_TEMP_11
# 285 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_set FLAG_DR_CHAPEL_FINALE_DONE, DR_Finale_HarbourFlags_2
# 288 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_HIDE_HARBOUR_BRAVIARY
DR_Finale_HarbourFlags_1:
# 290 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_set FLAG_DR_FAREWELL_PENDING, DR_Finale_HarbourFlags_5
	return

DR_Finale_HarbourFlags_2:
# 286 "data/maps/PellucaHarbour/scripts.pory"
	clearflag FLAG_DR_HIDE_HARBOUR_BRAVIARY
	goto DR_Finale_HarbourFlags_1

DR_Finale_HarbourFlags_5:
# 291 "data/maps/PellucaHarbour/scripts.pory"
	clearflag FLAG_TEMP_11
# 292 "data/maps/PellucaHarbour/scripts.pory"
	setvar VAR_TEMP_9, 1
# 294 "data/maps/PellucaHarbour/scripts.pory"
	savebgm MUS_DR_CHAPTER1_FINALE
# 295 "data/maps/PellucaHarbour/scripts.pory"
	clearflag FLAG_DONT_TRANSITION_MUSIC
	return


DR_Finale_HarbourPerson::
	end


DR_Finale_BraviaryTemplar::
# 304 "data/maps/PellucaHarbour/scripts.pory"
	lock
# 305 "data/maps/PellucaHarbour/scripts.pory"
	faceplayer
# 306 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_Finale_BraviaryTemplar_Text_0
# 307 "data/maps/PellucaHarbour/scripts.pory"
	release
	return


DR_Finale_Braviary::
# 311 "data/maps/PellucaHarbour/scripts.pory"
	lock
# 312 "data/maps/PellucaHarbour/scripts.pory"
	faceplayer
# 313 "data/maps/PellucaHarbour/scripts.pory"
	playmoncry SPECIES_BRAVIARY, CRY_MODE_NORMAL
# 314 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_Finale_Braviary_Text_0
# 315 "data/maps/PellucaHarbour/scripts.pory"
	waitmoncry
# 316 "data/maps/PellucaHarbour/scripts.pory"
	release
	return


DR_Finale_Farewell::
# 320 "data/maps/PellucaHarbour/scripts.pory"
	lockall
# 321 "data/maps/PellucaHarbour/scripts.pory"
	setvar VAR_TEMP_9, 2
# 322 "data/maps/PellucaHarbour/scripts.pory"
	clearflag FLAG_DR_FAREWELL_PENDING
# 323 "data/maps/PellucaHarbour/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PellucaHarbour_EventScript_Fisherman_Movement_0
# 324 "data/maps/PellucaHarbour/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 325 "data/maps/PellucaHarbour/scripts.pory"
	delay 30
# 326 "data/maps/PellucaHarbour/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 327 "data/maps/PellucaHarbour/scripts.pory"
	speakername DR_Finale_Farewell_Text_0
# 328 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_Finale_Farewell_Text_1
# 329 "data/maps/PellucaHarbour/scripts.pory"
	closemessage
# 330 "data/maps/PellucaHarbour/scripts.pory"
	hideportrait
# 331 "data/maps/PellucaHarbour/scripts.pory"
	speakername NULL
# 332 "data/maps/PellucaHarbour/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 333 "data/maps/PellucaHarbour/scripts.pory"
	speakername DR_Finale_Farewell_Text_0
# 334 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_Finale_Farewell_Text_2
# 335 "data/maps/PellucaHarbour/scripts.pory"
	closemessage
# 336 "data/maps/PellucaHarbour/scripts.pory"
	hideportrait
# 337 "data/maps/PellucaHarbour/scripts.pory"
	speakername NULL
# 338 "data/maps/PellucaHarbour/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 339 "data/maps/PellucaHarbour/scripts.pory"
	speakername PellucaHarbour_Arrival_Text_6
# 340 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_Finale_Farewell_Text_3
# 341 "data/maps/PellucaHarbour/scripts.pory"
	closemessage
# 342 "data/maps/PellucaHarbour/scripts.pory"
	hideportrait
# 343 "data/maps/PellucaHarbour/scripts.pory"
	speakername NULL
# 344 "data/maps/PellucaHarbour/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 345 "data/maps/PellucaHarbour/scripts.pory"
	speakername DR_Finale_Farewell_Text_0
# 346 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_Finale_Farewell_Text_4
# 347 "data/maps/PellucaHarbour/scripts.pory"
	closemessage
# 348 "data/maps/PellucaHarbour/scripts.pory"
	hideportrait
# 349 "data/maps/PellucaHarbour/scripts.pory"
	speakername NULL
# 350 "data/maps/PellucaHarbour/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 351 "data/maps/PellucaHarbour/scripts.pory"
	speakername PellucaHarbour_Arrival_Text_6
# 352 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_Finale_Farewell_Text_5
# 353 "data/maps/PellucaHarbour/scripts.pory"
	closemessage
# 354 "data/maps/PellucaHarbour/scripts.pory"
	hideportrait
# 355 "data/maps/PellucaHarbour/scripts.pory"
	speakername NULL
# 356 "data/maps/PellucaHarbour/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_SMILE
# 357 "data/maps/PellucaHarbour/scripts.pory"
	speakername DR_Finale_Farewell_Text_0
# 358 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_Finale_Farewell_Text_6
# 359 "data/maps/PellucaHarbour/scripts.pory"
	closemessage
# 360 "data/maps/PellucaHarbour/scripts.pory"
	hideportrait
# 361 "data/maps/PellucaHarbour/scripts.pory"
	speakername NULL
# 362 "data/maps/PellucaHarbour/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_SMILE
# 363 "data/maps/PellucaHarbour/scripts.pory"
	speakername DR_Finale_Farewell_Text_0
# 364 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_Finale_Farewell_Text_7
# 365 "data/maps/PellucaHarbour/scripts.pory"
	closemessage
# 366 "data/maps/PellucaHarbour/scripts.pory"
	hideportrait
# 367 "data/maps/PellucaHarbour/scripts.pory"
	speakername NULL
# 368 "data/maps/PellucaHarbour/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 369 "data/maps/PellucaHarbour/scripts.pory"
	speakername PellucaHarbour_Arrival_Text_6
# 370 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_Finale_Farewell_Text_8
# 371 "data/maps/PellucaHarbour/scripts.pory"
	closemessage
# 372 "data/maps/PellucaHarbour/scripts.pory"
	hideportrait
# 373 "data/maps/PellucaHarbour/scripts.pory"
	speakername NULL
# 374 "data/maps/PellucaHarbour/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_SMILE
# 375 "data/maps/PellucaHarbour/scripts.pory"
	speakername DR_Finale_Farewell_Text_0
# 376 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_Finale_Farewell_Text_9
# 377 "data/maps/PellucaHarbour/scripts.pory"
	closemessage
# 378 "data/maps/PellucaHarbour/scripts.pory"
	hideportrait
# 379 "data/maps/PellucaHarbour/scripts.pory"
	speakername NULL
# 380 "data/maps/PellucaHarbour/scripts.pory"
	playmoncry SPECIES_BRAVIARY, CRY_MODE_NORMAL
# 381 "data/maps/PellucaHarbour/scripts.pory"
	applymovement 23, DR_Finale_Farewell_Movement_0
# 382 "data/maps/PellucaHarbour/scripts.pory"
	waitmovement 23
# 383 "data/maps/PellucaHarbour/scripts.pory"
	waitmoncry
# 384 "data/maps/PellucaHarbour/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Finale_Farewell_Movement_1
# 385 "data/maps/PellucaHarbour/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 386 "data/maps/PellucaHarbour/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Finale_Farewell_Movement_2
# 387 "data/maps/PellucaHarbour/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 388 "data/maps/PellucaHarbour/scripts.pory"
	setvar VAR_0x8004, 23
# 389 "data/maps/PellucaHarbour/scripts.pory"
	special DrBraviaryFlyOff
# 390 "data/maps/PellucaHarbour/scripts.pory"
	waitstate
# 391 "data/maps/PellucaHarbour/scripts.pory"
	delay 40
# 392 "data/maps/PellucaHarbour/scripts.pory"
	applymovement 21, DR_Finale_Farewell_Movement_1
# 393 "data/maps/PellucaHarbour/scripts.pory"
	waitmovement 21
# 394 "data/maps/PellucaHarbour/scripts.pory"
	delay 30
# 395 "data/maps/PellucaHarbour/scripts.pory"
	applymovement 21, PellucaHarbour_Arrival_Movement_0
# 396 "data/maps/PellucaHarbour/scripts.pory"
	waitmovement 21
# 397 "data/maps/PellucaHarbour/scripts.pory"
	delay 90
# 398 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_CHAPTER1_DONE
# 399 "data/maps/PellucaHarbour/scripts.pory"
	savebgm MUS_DUMMY
# 400 "data/maps/PellucaHarbour/scripts.pory"
	fadescreenspeed FADE_TO_WHITE, 6
# 401 "data/maps/PellucaHarbour/scripts.pory"
	delay 30
# 402 "data/maps/PellucaHarbour/scripts.pory"
	special DrChapter1End
# 403 "data/maps/PellucaHarbour/scripts.pory"
	waitstate
# 404 "data/maps/PellucaHarbour/scripts.pory"
	releaseall
	return


DR_PellucaHarbour_Lechonk::
# 414 "data/maps/PellucaHarbour/scripts.pory"
	lock
# 415 "data/maps/PellucaHarbour/scripts.pory"
	playmoncry SPECIES_LECHONK, CRY_MODE_NORMAL
# 416 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_PellucaHarbour_Lechonk_Text_0
# 417 "data/maps/PellucaHarbour/scripts.pory"
	waitmoncry
# 418 "data/maps/PellucaHarbour/scripts.pory"
	release
	end


DR_PellucaHarbour_Pidgey::
# 423 "data/maps/PellucaHarbour/scripts.pory"
	lock
# 424 "data/maps/PellucaHarbour/scripts.pory"
	playmoncry SPECIES_PIDGEY, CRY_MODE_NORMAL
# 425 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_PellucaHarbour_Pidgey_Text_0
# 426 "data/maps/PellucaHarbour/scripts.pory"
	waitmoncry
# 427 "data/maps/PellucaHarbour/scripts.pory"
	release
	end


DR_PellucaHarbour_Wingull::
# 432 "data/maps/PellucaHarbour/scripts.pory"
	lock
# 433 "data/maps/PellucaHarbour/scripts.pory"
	playmoncry SPECIES_WINGULL, CRY_MODE_NORMAL
# 434 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_set FLAG_DR_SUPPER_FISH, DR_PellucaHarbour_Wingull_4
DR_PellucaHarbour_Wingull_3:
# 437 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_PellucaHarbour_Wingull_Text_1
DR_PellucaHarbour_Wingull_1:
# 439 "data/maps/PellucaHarbour/scripts.pory"
	waitmoncry
# 440 "data/maps/PellucaHarbour/scripts.pory"
	release
	end

DR_PellucaHarbour_Wingull_2:
# 435 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_PellucaHarbour_Wingull_Text_0
	goto DR_PellucaHarbour_Wingull_1

DR_PellucaHarbour_Wingull_4:
# 434 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_unset FLAG_DR_SUPPER_DONE, DR_PellucaHarbour_Wingull_2
	goto DR_PellucaHarbour_Wingull_3


DR_Vendetta_HarbourFlags::
# 452 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_HIDE_PIP_SHRINE
# 453 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_set FLAG_DR_VENDETTA_STARTED, DR_Vendetta_HarbourFlags_3
DR_Vendetta_HarbourFlags_1:
# 456 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_HIDE_PIP_BEACH
# 457 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_set FLAG_DR_VENDETTA_PIP_FOUND, DR_Vendetta_HarbourFlags_7
DR_Vendetta_HarbourFlags_6:
# 460 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_HIDE_WREN_BEACH
# 461 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_set FLAG_DR_VENDETTA_WREN_FOUND, DR_Vendetta_HarbourFlags_9
	return

DR_Vendetta_HarbourFlags_2:
# 454 "data/maps/PellucaHarbour/scripts.pory"
	clearflag FLAG_DR_HIDE_PIP_SHRINE
	goto DR_Vendetta_HarbourFlags_1

DR_Vendetta_HarbourFlags_3:
# 453 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_unset FLAG_DR_VENDETTA_PIP_FOUND, DR_Vendetta_HarbourFlags_2
	goto DR_Vendetta_HarbourFlags_1

DR_Vendetta_HarbourFlags_7:
# 458 "data/maps/PellucaHarbour/scripts.pory"
	clearflag FLAG_DR_HIDE_PIP_BEACH
	goto DR_Vendetta_HarbourFlags_6

DR_Vendetta_HarbourFlags_9:
# 462 "data/maps/PellucaHarbour/scripts.pory"
	clearflag FLAG_DR_HIDE_WREN_BEACH
	return


DR_Vendetta_Child::
# 467 "data/maps/PellucaHarbour/scripts.pory"
	lock
# 468 "data/maps/PellucaHarbour/scripts.pory"
	faceplayer
# 469 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_set FLAG_DR_VENDETTA_DONE, DR_Vendetta_Child_2
# 471 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_set FLAG_DR_VENDETTA_PIP_FOUND, DR_Vendetta_Child_7
DR_Vendetta_Child_6:
# 477 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_set FLAG_DR_VENDETTA_STARTED, DR_Vendetta_Child_4
# 480 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_Vendetta_Child_Text_3
# 481 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_Vendetta_Child_Text_4, MSGBOX_YESNO
# 482 "data/maps/PellucaHarbour/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq DR_Vendetta_Child_13
# 488 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_Vendetta_Child_Text_6
DR_Vendetta_Child_1:
# 491 "data/maps/PellucaHarbour/scripts.pory"
	closemessage
# 492 "data/maps/PellucaHarbour/scripts.pory"
	release
	end

DR_Vendetta_Child_2:
# 470 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_Vendetta_Child_Text_0
	goto DR_Vendetta_Child_1

DR_Vendetta_Child_3:
# 472 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_Vendetta_Child_Text_1
# 473 "data/maps/PellucaHarbour/scripts.pory"
	giveitem ITEM_POKE_DOLL
# 474 "data/maps/PellucaHarbour/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq DR_Vendetta_Child_11
	goto DR_Vendetta_Child_1

DR_Vendetta_Child_4:
# 478 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_Vendetta_Child_Text_2
	goto DR_Vendetta_Child_1

DR_Vendetta_Child_7:
# 471 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_set FLAG_DR_VENDETTA_WREN_FOUND, DR_Vendetta_Child_3
	goto DR_Vendetta_Child_6

DR_Vendetta_Child_11:
# 475 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_VENDETTA_DONE
	goto DR_Vendetta_Child_1

DR_Vendetta_Child_13:
# 483 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_Vendetta_Child_Text_5
# 484 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_VENDETTA_STARTED
# 485 "data/maps/PellucaHarbour/scripts.pory"
	clearflag FLAG_DR_HIDE_PIP_SHRINE
# 486 "data/maps/PellucaHarbour/scripts.pory"
	addobject 28
	goto DR_Vendetta_Child_1


DR_Vendetta_PipHiding::
# 497 "data/maps/PellucaHarbour/scripts.pory"
	lock
# 498 "data/maps/PellucaHarbour/scripts.pory"
	faceplayer
# 499 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_Vendetta_PipHiding_Text_0
# 500 "data/maps/PellucaHarbour/scripts.pory"
	closemessage
# 501 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_VENDETTA_PIP_FOUND
# 502 "data/maps/PellucaHarbour/scripts.pory"
	removeobject 28
# 503 "data/maps/PellucaHarbour/scripts.pory"
	clearflag FLAG_DR_HIDE_PIP_BEACH
# 504 "data/maps/PellucaHarbour/scripts.pory"
	addobject 29
# 505 "data/maps/PellucaHarbour/scripts.pory"
	release
	end


DR_Vendetta_PipBeach::
# 510 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_Vendetta_PipBeach_Text_0, MSGBOX_NPC
	end


DR_Vendetta_WrenBeach::
# 515 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_Vendetta_WrenBeach_Text_0, MSGBOX_NPC
	end


DR_WeighIn_Fisherman::
# 523 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_WeighIn_Fisherman_Text_0, MSGBOX_YESNO
# 524 "data/maps/PellucaHarbour/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq DR_WeighIn_Fisherman_2
# 528 "data/maps/PellucaHarbour/scripts.pory"
	special ChoosePartyMon
# 529 "data/maps/PellucaHarbour/scripts.pory"
	waitstate
# 530 "data/maps/PellucaHarbour/scripts.pory"
	compare VAR_0x8004, PARTY_NOTHING_CHOSEN
	goto_if_eq DR_WeighIn_Fisherman_5
# 534 "data/maps/PellucaHarbour/scripts.pory"
	special DR_WeighIn
# 535 "data/maps/PellucaHarbour/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq DR_WeighIn_Fisherman_8
# 539 "data/maps/PellucaHarbour/scripts.pory"
	copyvar VAR_0x8005, VAR_RESULT
# 540 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_WeighIn_Fisherman_Text_3
# 541 "data/maps/PellucaHarbour/scripts.pory"
	compare VAR_0x8005, 1
	goto_if_eq DR_WeighIn_Fisherman_11
# 545 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_WeighIn_Fisherman_Text_5
# 546 "data/maps/PellucaHarbour/scripts.pory"
	compare VAR_0x8005, 2
	goto_if_eq DR_WeighIn_Fisherman_13
# 549 "data/maps/PellucaHarbour/scripts.pory"
	giveitem ITEM_PEARL
	return

DR_WeighIn_Fisherman_2:
# 525 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_WeighIn_Fisherman_Text_1
	return

DR_WeighIn_Fisherman_5:
# 531 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_WeighIn_Fisherman_Text_1
	return

DR_WeighIn_Fisherman_8:
# 536 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_WeighIn_Fisherman_Text_2
	return

DR_WeighIn_Fisherman_11:
# 542 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_WeighIn_Fisherman_Text_4
	return

DR_WeighIn_Fisherman_13:
# 547 "data/maps/PellucaHarbour/scripts.pory"
	giveitem ITEM_BIG_PEARL
	return


DR_WeighIn_Board::
# 554 "data/maps/PellucaHarbour/scripts.pory"
	lockall
# 555 "data/maps/PellucaHarbour/scripts.pory"
	special DR_WeighInBoard
# 556 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_WeighIn_Board_Text_0, MSGBOX_SIGN
# 557 "data/maps/PellucaHarbour/scripts.pory"
	releaseall
	end


# 24 "data/maps/PellucaHarbour/scripts.pory"
PellucaHarbour_Arrival_Movement_0:
# 24 "data/maps/PellucaHarbour/scripts.pory"
	face_up
	step_end

# 33 "data/maps/PellucaHarbour/scripts.pory"
PellucaHarbour_Arrival_Movement_1:
# 33 "data/maps/PellucaHarbour/scripts.pory"
	walk_down
# 33 "data/maps/PellucaHarbour/scripts.pory"
	walk_down
# 33 "data/maps/PellucaHarbour/scripts.pory"
	walk_down
# 33 "data/maps/PellucaHarbour/scripts.pory"
	walk_down
# 33 "data/maps/PellucaHarbour/scripts.pory"
	walk_down
	step_end

# 51 "data/maps/PellucaHarbour/scripts.pory"
PellucaHarbour_Arrival_Movement_2:
# 51 "data/maps/PellucaHarbour/scripts.pory"
	walk_up
# 51 "data/maps/PellucaHarbour/scripts.pory"
	walk_up
# 51 "data/maps/PellucaHarbour/scripts.pory"
	walk_up
# 51 "data/maps/PellucaHarbour/scripts.pory"
	walk_up
# 51 "data/maps/PellucaHarbour/scripts.pory"
	walk_up
# 51 "data/maps/PellucaHarbour/scripts.pory"
	walk_up
# 51 "data/maps/PellucaHarbour/scripts.pory"
	walk_right
# 51 "data/maps/PellucaHarbour/scripts.pory"
	walk_right
# 51 "data/maps/PellucaHarbour/scripts.pory"
	walk_right
# 51 "data/maps/PellucaHarbour/scripts.pory"
	walk_right
# 51 "data/maps/PellucaHarbour/scripts.pory"
	walk_right
# 51 "data/maps/PellucaHarbour/scripts.pory"
	walk_right
# 51 "data/maps/PellucaHarbour/scripts.pory"
	walk_right
# 51 "data/maps/PellucaHarbour/scripts.pory"
	face_left
	step_end

# 52 "data/maps/PellucaHarbour/scripts.pory"
PellucaHarbour_Arrival_Movement_3:
# 52 "data/maps/PellucaHarbour/scripts.pory"
	walk_up
# 52 "data/maps/PellucaHarbour/scripts.pory"
	walk_up
# 52 "data/maps/PellucaHarbour/scripts.pory"
	walk_up
# 52 "data/maps/PellucaHarbour/scripts.pory"
	walk_up
# 52 "data/maps/PellucaHarbour/scripts.pory"
	walk_up
# 52 "data/maps/PellucaHarbour/scripts.pory"
	walk_up
# 52 "data/maps/PellucaHarbour/scripts.pory"
	walk_up
# 52 "data/maps/PellucaHarbour/scripts.pory"
	walk_up
# 52 "data/maps/PellucaHarbour/scripts.pory"
	walk_up
# 52 "data/maps/PellucaHarbour/scripts.pory"
	walk_up
# 52 "data/maps/PellucaHarbour/scripts.pory"
	face_up
	step_end

# 63 "data/maps/PellucaHarbour/scripts.pory"
PellucaHarbour_Arrival_Movement_4:
# 63 "data/maps/PellucaHarbour/scripts.pory"
	walk_up
# 63 "data/maps/PellucaHarbour/scripts.pory"
	face_up
	step_end

# 69 "data/maps/PellucaHarbour/scripts.pory"
PellucaHarbour_Arrival_Movement_5:
# 69 "data/maps/PellucaHarbour/scripts.pory"
	walk_down
# 69 "data/maps/PellucaHarbour/scripts.pory"
	walk_down
# 69 "data/maps/PellucaHarbour/scripts.pory"
	walk_down
# 69 "data/maps/PellucaHarbour/scripts.pory"
	walk_right
# 69 "data/maps/PellucaHarbour/scripts.pory"
	walk_right
# 69 "data/maps/PellucaHarbour/scripts.pory"
	walk_right
# 69 "data/maps/PellucaHarbour/scripts.pory"
	walk_right
# 69 "data/maps/PellucaHarbour/scripts.pory"
	walk_right
# 69 "data/maps/PellucaHarbour/scripts.pory"
	walk_right
# 69 "data/maps/PellucaHarbour/scripts.pory"
	walk_right
# 69 "data/maps/PellucaHarbour/scripts.pory"
	walk_up
# 69 "data/maps/PellucaHarbour/scripts.pory"
	face_up
	step_end

# 113 "data/maps/PellucaHarbour/scripts.pory"
PellucaHarbour_EventScript_Fisherman_Movement_0:
# 113 "data/maps/PellucaHarbour/scripts.pory"
	face_down
	step_end

# 266 "data/maps/PellucaHarbour/scripts.pory"
PellucaHarbour_EventScript_BurglarBeaten_Movement_0:
# 266 "data/maps/PellucaHarbour/scripts.pory"
	walk_fast_right
# 266 "data/maps/PellucaHarbour/scripts.pory"
	walk_fast_right
# 266 "data/maps/PellucaHarbour/scripts.pory"
	walk_fast_right
# 266 "data/maps/PellucaHarbour/scripts.pory"
	walk_fast_right
# 266 "data/maps/PellucaHarbour/scripts.pory"
	walk_fast_right
# 266 "data/maps/PellucaHarbour/scripts.pory"
	walk_fast_right
	step_end

# 381 "data/maps/PellucaHarbour/scripts.pory"
DR_Finale_Farewell_Movement_0:
# 381 "data/maps/PellucaHarbour/scripts.pory"
	walk_left
# 381 "data/maps/PellucaHarbour/scripts.pory"
	walk_left
	step_end

# 384 "data/maps/PellucaHarbour/scripts.pory"
DR_Finale_Farewell_Movement_1:
# 384 "data/maps/PellucaHarbour/scripts.pory"
	face_right
	step_end

# 386 "data/maps/PellucaHarbour/scripts.pory"
DR_Finale_Farewell_Movement_2:
# 386 "data/maps/PellucaHarbour/scripts.pory"
	jump_right
	step_end

PellucaHarbour_Arrival_Text_0:
# 27 "data/maps/PellucaHarbour/scripts.pory"
	.string "Dockhand$"

PellucaHarbour_Arrival_Text_1:
# 28 "data/maps/PellucaHarbour/scripts.pory"
	.string "A Rainhawk, in a mask? Like something\n"
	.string "out of the old stories.$"

PellucaHarbour_Arrival_Text_2:
# 29 "data/maps/PellucaHarbour/scripts.pory"
	.string "Sailor$"

PellucaHarbour_Arrival_Text_3:
# 30 "data/maps/PellucaHarbour/scripts.pory"
	.string "That's the one who held the beach at\n"
	.string "Sevii. Burned for it, they say.$"

PellucaHarbour_Arrival_Text_4:
# 37 "data/maps/PellucaHarbour/scripts.pory"
	.string "Rainhawk Alban. I trust the crossing\n"
	.string "was kind to you.$"

PellucaHarbour_Arrival_Text_5:
# 41 "data/maps/PellucaHarbour/scripts.pory"
	.string "And the burns? Are they healing?$"

PellucaHarbour_Arrival_Text_6:
# 43 "data/maps/PellucaHarbour/scripts.pory"
	.string "Nomad$"

PellucaHarbour_Arrival_Text_7:
# 44 "data/maps/PellucaHarbour/scripts.pory"
	.string "Slowly. The mask helps.$"

PellucaHarbour_Arrival_Text_8:
# 46 "data/maps/PellucaHarbour/scripts.pory"
	.string "Good. Walk with me. We will talk\n"
	.string "somewhere quieter.$"

PellucaHarbour_Arrival_Text_9:
# 56 "data/maps/PellucaHarbour/scripts.pory"
	.string "For Prince {PLAYER}, Valkeerin's\n"
	.string "Chosen. Wherever you are, come home.$"

PellucaHarbour_Arrival_Text_10:
# 60 "data/maps/PellucaHarbour/scripts.pory"
	.string "Rainhawk.$"

PellucaHarbour_EventScript_Fisherman_Text_0:
# 85 "data/maps/PellucaHarbour/scripts.pory"
	.string "Ah, are you here from the dormitory\n"
	.string "kitchen? She's had my word on it all\l"
	.string "week, that lass. Here, the best of the\l"
	.string "morning's catch as promised.$"

PellucaHarbour_EventScript_Fisherman_Text_1:
# 87 "data/maps/PellucaHarbour/scripts.pory"
	.string "{PLAYER} received a basket of fish!$"

PellucaHarbour_EventScript_Fisherman_Text_2:
# 93 "data/maps/PellucaHarbour/scripts.pory"
	.string "Off with you, before it spoils. That\n"
	.string "woman's stews are the best thing in\l"
	.string "Pelluca Valley for a cold night!$"

PellucaHarbour_EventScript_Fisherman_Text_3:
# 97 "data/maps/PellucaHarbour/scripts.pory"
	.string "A Wimpod, was it? The Sevii fishermen\n"
	.string "call them shore-scavengers, and a\l"
	.string "hungry one will strip a net bare before\l"
	.string "dawn. Here, take my old rod for your\l"
	.string "trouble. Cast it off any pier or\l"
	.string "riverbank and see what bites.$"

PellucaHarbour_EventScript_Fisherman_Text_4:
# 102 "data/maps/PellucaHarbour/scripts.pory"
	.string "It went up into town, I'm sure of it.\n"
	.string "Look wherever there's fresh water, the\l"
	.string "fountain first.$"

PellucaHarbour_EventScript_Fisherman_Text_5:
# 104 "data/maps/PellucaHarbour/scripts.pory"
	.string "Quiet waters today. Even the gulls have\n"
	.string "gone looking for better luck.$"

PellucaHarbour_EventScript_Fisherman_Text_6:
# 106 "data/maps/PellucaHarbour/scripts.pory"
	.string "Curse the tide! Something took hold of\n"
	.string "my line off this pier, all grey shell and\l"
	.string "claws, and dragged half my catch up\l"
	.string "into town. By the way it scrabbled, I'd\l"
	.string "wager it went looking for fresh water.\l"
	.string "Catch that thief for me and you'll not\l"
	.string "leave empty-handed.$"

PellucaHarbour_EventScript_Fisherman_Text_7:
# 107 "data/maps/PellucaHarbour/scripts.pory"
	.string "Take these Poké Spheres along. It's\n"
	.string "quick and slippery, and you'll want a way\l"
	.string "to hold it.$"

PellucaHarbour_EventScript_EggOldMan_Text_0:
# 162 "data/maps/PellucaHarbour/scripts.pory"
	.string "Keep it warm and keep walking. An egg\n"
	.string "like that hatches faster with the road\l"
	.string "under it.$"

PellucaHarbour_EventScript_EggOldMan_Text_1:
# 164 "data/maps/PellucaHarbour/scripts.pory"
	.string "My purse and my key! Bless you, child.\n"
	.string "These eggs came from distant lands, and\l"
	.string "Vizier Umbra would want one in good\l"
	.string "hands. Choose, and choose well.$"

PellucaHarbour_EventScript_EggOldMan_Text_2:
# 167 "data/maps/PellucaHarbour/scripts.pory"
	.string "He fled along the beach toward the\n"
	.string "cliffs. Follow the glint of my coins.$"

PellucaHarbour_EventScript_EggOldMan_Text_3:
# 169 "data/maps/PellucaHarbour/scripts.pory"
	.string "Thieves in Pelluca, in broad daylight! A\n"
	.string "burglar broke into my cottage and made\l"
	.string "off with my purse and my house key. He\l"
	.string "left the three eggs I keep for Vizier\l"
	.string "Umbra, praise Arceus, but I can't get\l"
	.string "back in to tend them. He fled along the\l"
	.string "beach, dropping coins as he ran.$"

PellucaHarbour_EventScript_ChooseEgg_Text_0:
# 186 "data/maps/PellucaHarbour/scripts.pory"
	.string "The yellow egg, warm to the touch, and\n"
	.string "it tingles in your hand. Will you take\l"
	.string "this one?$"

PellucaHarbour_EventScript_ChooseEgg_Text_1:
# 191 "data/maps/PellucaHarbour/scripts.pory"
	.string "The egg banded black and gold, that\n"
	.string "snaps with sparks when you touch it.\l"
	.string "Will you take this one?$"

PellucaHarbour_EventScript_ChooseEgg_Text_2:
# 196 "data/maps/PellucaHarbour/scripts.pory"
	.string "The pale egg, smooth and cool, with\n"
	.string "faint lights drifting under its shell.\l"
	.string "Will you take this one?$"

PellucaHarbour_EventScript_ChooseEgg_Text_3:
# 206 "data/maps/PellucaHarbour/scripts.pory"
	.string "You've no room to carry it, child. Come\n"
	.string "back when you do.$"

PellucaHarbour_EventScript_ChooseEgg_Text_4:
# 212 "data/maps/PellucaHarbour/scripts.pory"
	.string "{PLAYER} received the Egg!$"

PellucaHarbour_EventScript_BurglarCoin1_Text_0:
# 222 "data/maps/PellucaHarbour/scripts.pory"
	.string "A silver coin lies in the sand, stamped\n"
	.string "with the Regent-Queen's face. Another\l"
	.string "glints further along the beach.$"

PellucaHarbour_EventScript_BurglarCoin2_Text_0:
# 234 "data/maps/PellucaHarbour/scripts.pory"
	.string "Another coin, half-buried, beside a\n"
	.string "boot print heading west.$"

PellucaHarbour_EventScript_BurglarKey_Text_0:
# 246 "data/maps/PellucaHarbour/scripts.pory"
	.string "A brass key on a red cord, dropped in\n"
	.string "haste. The boot prints end at the cliff.$"

PellucaHarbour_EventScript_Burglar_Text_0:
# 258 "data/maps/PellucaHarbour/scripts.pory"
	.string "Wha? How did you find me? I covered my\n"
	.string "tracks perfect, I did. Wait, are those\l"
	.string "my coins in your hand?$"

PellucaHarbour_EventScript_Burglar_Text_1:
# 258 "data/maps/PellucaHarbour/scripts.pory"
	.string "All right, all right! Take the old fool's\n"
	.string "trinkets.$"

PellucaHarbour_EventScript_BurglarBeaten_Text_0:
# 264 "data/maps/PellucaHarbour/scripts.pory"
	.string "Not a word to the Templars. I've mouths\n"
	.string "to feed, even if one of them is a\l"
	.string "Skwovet.$"

PellucaHarbour_EventScript_BurglarBeaten_Text_1:
# 271 "data/maps/PellucaHarbour/scripts.pory"
	.string "{PLAYER} recovered the old man's\n"
	.string "purse and house key.$"

DR_Finale_BraviaryTemplar_Text_0:
# 306 "data/maps/PellucaHarbour/scripts.pory"
	.string "For a small offering of fifty corms to\n"
	.string "the Order, my Braviary will carry the\l"
	.string "bearer of a Braviary Pass to any town\l"
	.string "they have visited.$"

DR_Finale_Braviary_Text_0:
# 314 "data/maps/PellucaHarbour/scripts.pory"
	.string "Braviary: Kreeah!$"

DR_Finale_Farewell_Text_0:
# 327 "data/maps/PellucaHarbour/scripts.pory"
	.string "Cadmus$"

DR_Finale_Farewell_Text_1:
# 328 "data/maps/PellucaHarbour/scripts.pory"
	.string "This Braviary will carry you to your\n"
	.string "next destination, Agustrei Heights. It\l"
	.string "is a fine place to build ties, and to\l"
	.string "prepare for your second Trial.$"

DR_Finale_Farewell_Text_2:
# 334 "data/maps/PellucaHarbour/scripts.pory"
	.string "There is something else. I did not wish\n"
	.string "Ambrose or Kimaris to hear it, so I tell\l"
	.string "you now. I have heard rumblings that a\l"
	.string "Dreamstone shard may be up for auction\l"
	.string "somewhere in that city. Find out the\l"
	.string "truth of it for me... quietly.$"

DR_Finale_Farewell_Text_3:
# 340 "data/maps/PellucaHarbour/scripts.pory"
	.string "It will be done.$"

DR_Finale_Farewell_Text_4:
# 346 "data/maps/PellucaHarbour/scripts.pory"
	.string "And do not trouble yourself over Eden.\n"
	.string "I will speak with her myself.$"

DR_Finale_Farewell_Text_5:
# 352 "data/maps/PellucaHarbour/scripts.pory"
	.string "I hope she agrees to help.$"

DR_Finale_Farewell_Text_6:
# 358 "data/maps/PellucaHarbour/scripts.pory"
	.string "{PLAYER}... I am so very proud of all\n"
	.string "you have done. You will grow far\l"
	.string "stronger than you are now. This is only\l"
	.string "the beginning.$"

DR_Finale_Farewell_Text_7:
# 364 "data/maps/PellucaHarbour/scripts.pory"
	.string "One day you will wear your true name\n"
	.string "proudly, without a mask, for all to see\l"
	.string "and all to know. And no one will be\l"
	.string "happier to see that day come than I.$"

DR_Finale_Farewell_Text_8:
# 370 "data/maps/PellucaHarbour/scripts.pory"
	.string "...Me too. I...$"

DR_Finale_Farewell_Text_9:
# 376 "data/maps/PellucaHarbour/scripts.pory"
	.string "Say no more. The day is far too early for\n"
	.string "tears. Farewell, my boy, and Arceus keep\l"
	.string "you until we meet again. Take flight!$"

DR_PellucaHarbour_Lechonk_Text_0:
# 416 "data/maps/PellucaHarbour/scripts.pory"
	.string "Lechonk is snuffling at the bottom of\n"
	.string "the tart basket. Its snout is dusted\l"
	.string "with sugar.$"

DR_PellucaHarbour_Pidgey_Text_0:
# 425 "data/maps/PellucaHarbour/scripts.pory"
	.string "The Pidgey are squabbling over a crust\n"
	.string "of bread. Neither will let go.$"

DR_PellucaHarbour_Wingull_Text_0:
# 435 "data/maps/PellucaHarbour/scripts.pory"
	.string "Wingull eyes your basket of fish and\n"
	.string "waits for you to look away.$"

DR_PellucaHarbour_Wingull_Text_1:
# 437 "data/maps/PellucaHarbour/scripts.pory"
	.string "Wingull eyes the fish crates and waits\n"
	.string "for someone to look away.$"

DR_Vendetta_Child_Text_0:
# 470 "data/maps/PellucaHarbour/scripts.pory"
	.string "Now Wren's the dragon, and she roars\n"
	.string "ever so loud! One day I'll beat Rhydia\l"
	.string "too, you'll see.$"

DR_Vendetta_Child_Text_1:
# 472 "data/maps/PellucaHarbour/scripts.pory"
	.string "You caught every last looter! Here's\n"
	.string "the best thing in our hoard, dragon.\l"
	.string "Every dragon needs something to hug.$"

DR_Vendetta_Child_Text_2:
# 478 "data/maps/PellucaHarbour/scripts.pory"
	.string "The looters are still out there with\n"
	.string "your treasure! Pip hides by something\l"
	.string "holy, and Wren loves flowers.$"

DR_Vendetta_Child_Text_3:
# 480 "data/maps/PellucaHarbour/scripts.pory"
	.string "When I'm grown I'll beat Rhydia, and\n"
	.string "she'll have to give me Justice! She's\l"
	.string "beaten everyone for five whole years.\l"
	.string "But today we're playing Vendetta.$"

DR_Vendetta_Child_Text_4:
# 481 "data/maps/PellucaHarbour/scripts.pory"
	.string "One of us is the angry dragon, and the\n"
	.string "rest are vagabonds who looted his\l"
	.string "hoard. I was the dragon, but Pip and\l"
	.string "Wren hide too well. Will you be the\l"
	.string "dragon, Rainhawk?$"

DR_Vendetta_Child_Text_5:
# 483 "data/maps/PellucaHarbour/scripts.pory"
	.string "Pip always hides by something holy, and\n"
	.string "Wren loves flowers. Go on, dragon,\l"
	.string "they've got your gold!$"

DR_Vendetta_Child_Text_6:
# 488 "data/maps/PellucaHarbour/scripts.pory"
	.string "A dragon who won't chase his own gold?\n"
	.string "That's the saddest thing I ever heard.$"

DR_Vendetta_PipHiding_Text_0:
# 499 "data/maps/PellucaHarbour/scripts.pory"
	.string "Aaah, the dragon found me! Don't eat me,\n"
	.string "I'll give your gold back! I'm going back\l"
	.string "to the beach.$"

DR_Vendetta_PipBeach_Text_0:
# 510 "data/maps/PellucaHarbour/scripts.pory"
	.string "Next time I'm hiding in a barrel in the\n"
	.string "Tavern. No dragon will ever find me\l"
	.string "there.$"

DR_Vendetta_WrenBeach_Text_0:
# 515 "data/maps/PellucaHarbour/scripts.pory"
	.string "Rawr! Who dares loot my hoard? This\n"
	.string "means vendetta!$"

DR_WeighIn_Fisherman_Text_0:
# 523 "data/maps/PellucaHarbour/scripts.pory"
	.string "Fancy the weigh-in? Bring me a Magikarp\n"
	.string "or an Arrokuda off this pier. If it\l"
	.string "outweighs the record on my board,\l"
	.string "there's a prize in it.$"

DR_WeighIn_Fisherman_Text_1:
# 525 "data/maps/PellucaHarbour/scripts.pory"
	.string "The board will be here when you've a\n"
	.string "fish worth weighing.$"

DR_WeighIn_Fisherman_Text_2:
# 536 "data/maps/PellucaHarbour/scripts.pory"
	.string "That's no fish of these waters,\n"
	.string "Rainhawk. A Magikarp or an Arrokuda, if\l"
	.string "you please.$"

DR_WeighIn_Fisherman_Text_3:
# 540 "data/maps/PellucaHarbour/scripts.pory"
	.string "Let's see... {STR_VAR_1}! The record\n"
	.string "stands at {STR_VAR_2}.$"

DR_WeighIn_Fisherman_Text_4:
# 542 "data/maps/PellucaHarbour/scripts.pory"
	.string "A fine fish, but no record. The sea's\n"
	.string "full of bigger ones.$"

DR_WeighIn_Fisherman_Text_5:
# 545 "data/maps/PellucaHarbour/scripts.pory"
	.string "Well, I'll be! A new record for the board.\n"
	.string "Here's your prize, and I'll chalk it up\l"
	.string "myself.$"

DR_WeighIn_Board_Text_0:
# 556 "data/maps/PellucaHarbour/scripts.pory"
	.string "THE PELLUCA WEIGH-IN.\p"
	.string "Magikarp: {STR_VAR_1}\n"
	.string "Arrokuda: {STR_VAR_2}\p"
	.string "Off this pier only, by order of the\n"
	.string "harbour.\p"
	.string "Chalked beneath, in a rougher hand:\n"
	.string "“Try the river up Mt. Mirroh. The\l"
	.string "Basculin there fight like wolves.”$"
