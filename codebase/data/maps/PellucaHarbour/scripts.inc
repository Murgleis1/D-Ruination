PellucaHarbour_MapScripts::
# 2 "data/maps/PellucaHarbour/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, PellucaHarbour_MapScripts_MAP_SCRIPT_ON_TRANSITION
# 7 "data/maps/PellucaHarbour/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, PellucaHarbour_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

PellucaHarbour_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 3 "data/maps/PellucaHarbour/scripts.pory"
	call DR_Finale_HarbourFlags
# 4 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_VISITED_PELLUCA_CITY
# 5 "data/maps/PellucaHarbour/scripts.pory"
	call PellucaHarbour_EventScript_BurglarFlags
	return

PellucaHarbour_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 8 "data/maps/PellucaHarbour/scripts.pory"
	map_script_2 VAR_TEMP_9, 1, DR_Finale_Farewell
# 9 "data/maps/PellucaHarbour/scripts.pory"
	map_script_2 VAR_UNUSED_0x404E, 1, PellucaHarbour_Arrival
	.2byte 0


PellucaHarbour_Arrival::
# 21 "data/maps/PellucaHarbour/scripts.pory"
	lockall
# 22 "data/maps/PellucaHarbour/scripts.pory"
	setvar VAR_UNUSED_0x404E, 2
# 23 "data/maps/PellucaHarbour/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PellucaHarbour_Arrival_Movement_0
# 24 "data/maps/PellucaHarbour/scripts.pory"
	waitmovement 0
# 25 "data/maps/PellucaHarbour/scripts.pory"
	delay 20
# 26 "data/maps/PellucaHarbour/scripts.pory"
	speakername PellucaHarbour_Arrival_Text_0
# 27 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_Arrival_Text_1
# 28 "data/maps/PellucaHarbour/scripts.pory"
	speakername PellucaHarbour_Arrival_Text_2
# 29 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_Arrival_Text_3
# 30 "data/maps/PellucaHarbour/scripts.pory"
	closemessage
# 31 "data/maps/PellucaHarbour/scripts.pory"
	delay 30
# 32 "data/maps/PellucaHarbour/scripts.pory"
	applymovement 2, PellucaHarbour_Arrival_Movement_1
# 33 "data/maps/PellucaHarbour/scripts.pory"
	waitmovement 0
# 34 "data/maps/PellucaHarbour/scripts.pory"
	delay 12
# 35 "data/maps/PellucaHarbour/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_SMILE
# 36 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_Arrival_Text_4
# 37 "data/maps/PellucaHarbour/scripts.pory"
	closemessage
# 38 "data/maps/PellucaHarbour/scripts.pory"
	delay 40
# 39 "data/maps/PellucaHarbour/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 40 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_Arrival_Text_5
# 41 "data/maps/PellucaHarbour/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 42 "data/maps/PellucaHarbour/scripts.pory"
	speakername PellucaHarbour_Arrival_Text_6
# 43 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_Arrival_Text_7
# 44 "data/maps/PellucaHarbour/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 45 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_Arrival_Text_8
# 46 "data/maps/PellucaHarbour/scripts.pory"
	hideportrait
# 47 "data/maps/PellucaHarbour/scripts.pory"
	closemessage
# 48 "data/maps/PellucaHarbour/scripts.pory"
	release
# 49 "data/maps/PellucaHarbour/scripts.pory"
	delay 12
# 50 "data/maps/PellucaHarbour/scripts.pory"
	applymovement 2, PellucaHarbour_Arrival_Movement_2
# 51 "data/maps/PellucaHarbour/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PellucaHarbour_Arrival_Movement_3
# 52 "data/maps/PellucaHarbour/scripts.pory"
	waitmovement 0
# 53 "data/maps/PellucaHarbour/scripts.pory"
	waitmovement 2
# 54 "data/maps/PellucaHarbour/scripts.pory"
	delay 30
# 55 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_Arrival_Text_9, MSGBOX_SIGN
# 56 "data/maps/PellucaHarbour/scripts.pory"
	closemessage
# 57 "data/maps/PellucaHarbour/scripts.pory"
	delay 40
# 58 "data/maps/PellucaHarbour/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 59 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_Arrival_Text_10
# 60 "data/maps/PellucaHarbour/scripts.pory"
	hideportrait
# 61 "data/maps/PellucaHarbour/scripts.pory"
	closemessage
# 62 "data/maps/PellucaHarbour/scripts.pory"
	applymovement 2, PellucaHarbour_Arrival_Movement_4
# 63 "data/maps/PellucaHarbour/scripts.pory"
	waitmovement 0
# 64 "data/maps/PellucaHarbour/scripts.pory"
	delay 12
# 65 "data/maps/PellucaHarbour/scripts.pory"
	playse SE_EXIT
# 66 "data/maps/PellucaHarbour/scripts.pory"
	removeobject 2
# 67 "data/maps/PellucaHarbour/scripts.pory"
	delay 16
# 68 "data/maps/PellucaHarbour/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PellucaHarbour_Arrival_Movement_5
# 69 "data/maps/PellucaHarbour/scripts.pory"
	waitmovement 0
# 70 "data/maps/PellucaHarbour/scripts.pory"
	delay 12
# 71 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_UNUSED_0x884
# 72 "data/maps/PellucaHarbour/scripts.pory"
	warp MAP_PELLUCA_UMBRA_LAB, 0
# 73 "data/maps/PellucaHarbour/scripts.pory"
	waitstate
	end


PellucaHarbour_EventScript_Fisherman::
# 80 "data/maps/PellucaHarbour/scripts.pory"
	lock
# 81 "data/maps/PellucaHarbour/scripts.pory"
	faceplayer
# 83 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_set FLAG_DR_SUPPER_ASKED, PellucaHarbour_EventScript_Fisherman_16
PellucaHarbour_EventScript_Fisherman_14:
# 91 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_set FLAG_DR_SUPPER_FISH, PellucaHarbour_EventScript_Fisherman_13
PellucaHarbour_EventScript_Fisherman_12:
# 93 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_set FLAG_DR_RECEIVED_OLD_ROD, PellucaHarbour_EventScript_Fisherman_4
# 95 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_set FLAG_DR_WIMPOD_DONE, PellucaHarbour_EventScript_Fisherman_5
# 100 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_set FLAG_DR_WIMPOD_QUEST_STARTED, PellucaHarbour_EventScript_Fisherman_6
# 102 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_unset FLAG_DR_CHURCH_BLASTED, PellucaHarbour_EventScript_Fisherman_7
# 105 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_Fisherman_Text_7
# 106 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_Fisherman_Text_8
# 107 "data/maps/PellucaHarbour/scripts.pory"
	giveitem ITEM_POKE_BALL, 5
# 108 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_WIMPOD_QUEST_STARTED
# 109 "data/maps/PellucaHarbour/scripts.pory"
	startquest QUEST_AN_UNEXPECTED_CATCH
PellucaHarbour_EventScript_Fisherman_1:
# 111 "data/maps/PellucaHarbour/scripts.pory"
	closemessage
# 112 "data/maps/PellucaHarbour/scripts.pory"
	applymovement VAR_LAST_TALKED, PellucaHarbour_EventScript_Fisherman_Movement_0
# 113 "data/maps/PellucaHarbour/scripts.pory"
	waitmovement 0
# 114 "data/maps/PellucaHarbour/scripts.pory"
	release
	end

PellucaHarbour_EventScript_Fisherman_2:
# 84 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_Fisherman_Text_0
# 85 "data/maps/PellucaHarbour/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 86 "data/maps/PellucaHarbour/scripts.pory"
	message PellucaHarbour_EventScript_Fisherman_Text_1
# 87 "data/maps/PellucaHarbour/scripts.pory"
	waitfanfare
# 88 "data/maps/PellucaHarbour/scripts.pory"
	waitmessage
# 89 "data/maps/PellucaHarbour/scripts.pory"
	waitbuttonpress
# 90 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_SUPPER_FISH
	goto PellucaHarbour_EventScript_Fisherman_1

PellucaHarbour_EventScript_Fisherman_3:
# 92 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_Fisherman_Text_2
	goto PellucaHarbour_EventScript_Fisherman_1

PellucaHarbour_EventScript_Fisherman_4:
# 94 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_Fisherman_Text_3
	goto PellucaHarbour_EventScript_Fisherman_1

PellucaHarbour_EventScript_Fisherman_5:
# 96 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_Fisherman_Text_4
# 97 "data/maps/PellucaHarbour/scripts.pory"
	giveitem ITEM_OLD_ROD
# 98 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_RECEIVED_OLD_ROD
# 99 "data/maps/PellucaHarbour/scripts.pory"
	completequest QUEST_AN_UNEXPECTED_CATCH
	goto PellucaHarbour_EventScript_Fisherman_1

PellucaHarbour_EventScript_Fisherman_6:
# 101 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_Fisherman_Text_5
	goto PellucaHarbour_EventScript_Fisherman_1

PellucaHarbour_EventScript_Fisherman_7:
# 103 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_Fisherman_Text_6
	goto PellucaHarbour_EventScript_Fisherman_1

PellucaHarbour_EventScript_Fisherman_13:
# 91 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_unset FLAG_DR_SUPPER_DONE, PellucaHarbour_EventScript_Fisherman_3
	goto PellucaHarbour_EventScript_Fisherman_12

PellucaHarbour_EventScript_Fisherman_16:
# 83 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_unset FLAG_DR_SUPPER_FISH, PellucaHarbour_EventScript_Fisherman_2
	goto PellucaHarbour_EventScript_Fisherman_14


PellucaHarbour_EventScript_BurglarFlags::
# 134 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_HIDE_BURGLAR_COIN1
# 135 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_HIDE_BURGLAR_COIN2
# 136 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_HIDE_BURGLAR_KEY
# 137 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_HIDE_BURGLAR
# 138 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_HIDE_EGG_OLD_MAN
# 139 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_set FLAG_DR_CHURCH_BLASTED, PellucaHarbour_EventScript_BurglarFlags_2
PellucaHarbour_EventScript_BurglarFlags_1:
# 142 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_unset FLAG_DR_BURGLAR_QUEST_STARTED, PellucaHarbour_EventScript_BurglarFlags_5
# 142 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_set FLAG_DR_BURGLAR_LOOT_RECOVERED, PellucaHarbour_EventScript_BurglarFlags_5
# 145 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_set FLAG_DR_BURGLAR_KEY_FOUND, PellucaHarbour_EventScript_BurglarFlags_10
# 147 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_set FLAG_DR_BURGLAR_COIN2_FOUND, PellucaHarbour_EventScript_BurglarFlags_11
# 149 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_set FLAG_DR_BURGLAR_COIN1_FOUND, PellucaHarbour_EventScript_BurglarFlags_12
# 152 "data/maps/PellucaHarbour/scripts.pory"
	clearflag FLAG_DR_HIDE_BURGLAR_COIN1
PellucaHarbour_EventScript_BurglarFlags_9:
	return

PellucaHarbour_EventScript_BurglarFlags_2:
# 140 "data/maps/PellucaHarbour/scripts.pory"
	clearflag FLAG_DR_HIDE_EGG_OLD_MAN
	goto PellucaHarbour_EventScript_BurglarFlags_1

PellucaHarbour_EventScript_BurglarFlags_5:
	return

PellucaHarbour_EventScript_BurglarFlags_10:
# 146 "data/maps/PellucaHarbour/scripts.pory"
	clearflag FLAG_DR_HIDE_BURGLAR
	goto PellucaHarbour_EventScript_BurglarFlags_9

PellucaHarbour_EventScript_BurglarFlags_11:
# 148 "data/maps/PellucaHarbour/scripts.pory"
	clearflag FLAG_DR_HIDE_BURGLAR_KEY
	goto PellucaHarbour_EventScript_BurglarFlags_9

PellucaHarbour_EventScript_BurglarFlags_12:
# 150 "data/maps/PellucaHarbour/scripts.pory"
	clearflag FLAG_DR_HIDE_BURGLAR_COIN2
	goto PellucaHarbour_EventScript_BurglarFlags_9


PellucaHarbour_EventScript_EggOldMan::
# 158 "data/maps/PellucaHarbour/scripts.pory"
	lock
# 159 "data/maps/PellucaHarbour/scripts.pory"
	faceplayer
# 160 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_set FLAG_DR_BURGLAR_EGG_RECEIVED, PellucaHarbour_EventScript_EggOldMan_2
# 162 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_set FLAG_DR_BURGLAR_LOOT_RECOVERED, PellucaHarbour_EventScript_EggOldMan_3
# 165 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_set FLAG_DR_BURGLAR_QUEST_STARTED, PellucaHarbour_EventScript_EggOldMan_4
# 168 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_EggOldMan_Text_3
# 169 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_BURGLAR_QUEST_STARTED
# 170 "data/maps/PellucaHarbour/scripts.pory"
	clearflag FLAG_DR_HIDE_BURGLAR_COIN1
# 171 "data/maps/PellucaHarbour/scripts.pory"
	addobject 17
# 172 "data/maps/PellucaHarbour/scripts.pory"
	startquest QUEST_BURGLAR_IN_THE_VALLEY
PellucaHarbour_EventScript_EggOldMan_1:
# 174 "data/maps/PellucaHarbour/scripts.pory"
	closemessage
# 175 "data/maps/PellucaHarbour/scripts.pory"
	applymovement 16, PellucaHarbour_EventScript_Fisherman_Movement_0
# 176 "data/maps/PellucaHarbour/scripts.pory"
	waitmovement 0
# 177 "data/maps/PellucaHarbour/scripts.pory"
	release
	end

PellucaHarbour_EventScript_EggOldMan_2:
# 161 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_EggOldMan_Text_0
	goto PellucaHarbour_EventScript_EggOldMan_1

PellucaHarbour_EventScript_EggOldMan_3:
# 163 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_EggOldMan_Text_1
# 164 "data/maps/PellucaHarbour/scripts.pory"
	call PellucaHarbour_EventScript_ChooseEgg
	goto PellucaHarbour_EventScript_EggOldMan_1

PellucaHarbour_EventScript_EggOldMan_4:
# 166 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_EggOldMan_Text_2
	goto PellucaHarbour_EventScript_EggOldMan_1


PellucaHarbour_EventScript_ChooseEgg::
# 183 "data/maps/PellucaHarbour/scripts.pory"
	setvar VAR_0x8004, SPECIES_NONE
PellucaHarbour_EventScript_ChooseEgg_2:
# 184 "data/maps/PellucaHarbour/scripts.pory"
	compare VAR_0x8004, SPECIES_NONE
	goto_if_eq PellucaHarbour_EventScript_ChooseEgg_3
PellucaHarbour_EventScript_ChooseEgg_1:
# 201 "data/maps/PellucaHarbour/scripts.pory"
	call DrShinyTease_Ask
# 202 "data/maps/PellucaHarbour/scripts.pory"
	giveegg VAR_0x8004
# 203 "data/maps/PellucaHarbour/scripts.pory"
	clearflag FLAG_FORCE_SHINY
# 204 "data/maps/PellucaHarbour/scripts.pory"
	compare VAR_RESULT, MON_CANT_GIVE
	goto_if_eq PellucaHarbour_EventScript_ChooseEgg_6
# 208 "data/maps/PellucaHarbour/scripts.pory"
	setvar VAR_0x8005, 6
# 209 "data/maps/PellucaHarbour/scripts.pory"
	special DrSetLastEggCycles
# 210 "data/maps/PellucaHarbour/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 211 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_ChooseEgg_Text_4
# 212 "data/maps/PellucaHarbour/scripts.pory"
	waitfanfare
# 213 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_BURGLAR_EGG_RECEIVED
# 214 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_EggOldMan_Text_0
# 215 "data/maps/PellucaHarbour/scripts.pory"
	completequest QUEST_BURGLAR_IN_THE_VALLEY
	return

PellucaHarbour_EventScript_ChooseEgg_3:
# 185 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_ChooseEgg_Text_0, MSGBOX_YESNO
# 186 "data/maps/PellucaHarbour/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq PellucaHarbour_EventScript_ChooseEgg_9
# 190 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_ChooseEgg_Text_1, MSGBOX_YESNO
# 191 "data/maps/PellucaHarbour/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq PellucaHarbour_EventScript_ChooseEgg_12
# 195 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_ChooseEgg_Text_2, MSGBOX_YESNO
# 196 "data/maps/PellucaHarbour/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq PellucaHarbour_EventScript_ChooseEgg_14
	goto PellucaHarbour_EventScript_ChooseEgg_2

PellucaHarbour_EventScript_ChooseEgg_6:
# 205 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_ChooseEgg_Text_3
	return

PellucaHarbour_EventScript_ChooseEgg_9:
# 187 "data/maps/PellucaHarbour/scripts.pory"
	setvar VAR_0x8004, SPECIES_PIKACHU
	goto PellucaHarbour_EventScript_ChooseEgg_1

PellucaHarbour_EventScript_ChooseEgg_12:
# 192 "data/maps/PellucaHarbour/scripts.pory"
	setvar VAR_0x8004, SPECIES_ELEKID
	goto PellucaHarbour_EventScript_ChooseEgg_1

PellucaHarbour_EventScript_ChooseEgg_14:
# 197 "data/maps/PellucaHarbour/scripts.pory"
	setvar VAR_0x8004, SPECIES_TYNAMO
	goto PellucaHarbour_EventScript_ChooseEgg_1


PellucaHarbour_EventScript_BurglarCoin1::
# 220 "data/maps/PellucaHarbour/scripts.pory"
	lock
# 221 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_BurglarCoin1_Text_0
# 222 "data/maps/PellucaHarbour/scripts.pory"
	removeobject 17
# 223 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_HIDE_BURGLAR_COIN1
# 224 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_BURGLAR_COIN1_FOUND
# 225 "data/maps/PellucaHarbour/scripts.pory"
	clearflag FLAG_DR_HIDE_BURGLAR_COIN2
# 226 "data/maps/PellucaHarbour/scripts.pory"
	addobject 18
# 227 "data/maps/PellucaHarbour/scripts.pory"
	release
	end


PellucaHarbour_EventScript_BurglarCoin2::
# 232 "data/maps/PellucaHarbour/scripts.pory"
	lock
# 233 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_BurglarCoin2_Text_0
# 234 "data/maps/PellucaHarbour/scripts.pory"
	removeobject 18
# 235 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_HIDE_BURGLAR_COIN2
# 236 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_BURGLAR_COIN2_FOUND
# 237 "data/maps/PellucaHarbour/scripts.pory"
	clearflag FLAG_DR_HIDE_BURGLAR_KEY
# 238 "data/maps/PellucaHarbour/scripts.pory"
	addobject 19
# 239 "data/maps/PellucaHarbour/scripts.pory"
	release
	end


PellucaHarbour_EventScript_BurglarKey::
# 244 "data/maps/PellucaHarbour/scripts.pory"
	lock
# 245 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_BurglarKey_Text_0
# 246 "data/maps/PellucaHarbour/scripts.pory"
	removeobject 19
# 247 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_HIDE_BURGLAR_KEY
# 248 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_BURGLAR_KEY_FOUND
# 249 "data/maps/PellucaHarbour/scripts.pory"
	clearflag FLAG_DR_HIDE_BURGLAR
# 250 "data/maps/PellucaHarbour/scripts.pory"
	addobject 20
# 251 "data/maps/PellucaHarbour/scripts.pory"
	completesubquest QUEST_BURGLAR_IN_THE_VALLEY, BURGLAR_STEP_COINS
# 252 "data/maps/PellucaHarbour/scripts.pory"
	release
	end


PellucaHarbour_EventScript_Burglar::
# 257 "data/maps/PellucaHarbour/scripts.pory"
	trainerbattle_single TRAINER_DR_PELLUCA_BURGLAR, PellucaHarbour_EventScript_Burglar_Text_0, PellucaHarbour_EventScript_Burglar_Text_1, PellucaHarbour_EventScript_BurglarBeaten
	end


PellucaHarbour_EventScript_BurglarBeaten::
# 262 "data/maps/PellucaHarbour/scripts.pory"
	lock
# 263 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_BurglarBeaten_Text_0
# 264 "data/maps/PellucaHarbour/scripts.pory"
	closemessage
# 265 "data/maps/PellucaHarbour/scripts.pory"
	applymovement 20, PellucaHarbour_EventScript_BurglarBeaten_Movement_0
# 266 "data/maps/PellucaHarbour/scripts.pory"
	waitmovement 0
# 267 "data/maps/PellucaHarbour/scripts.pory"
	removeobject 20
# 268 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_HIDE_BURGLAR
# 269 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_BURGLAR_LOOT_RECOVERED
# 270 "data/maps/PellucaHarbour/scripts.pory"
	msgbox PellucaHarbour_EventScript_BurglarBeaten_Text_1
# 271 "data/maps/PellucaHarbour/scripts.pory"
	completesubquest QUEST_BURGLAR_IN_THE_VALLEY, BURGLAR_STEP_CATCH
# 272 "data/maps/PellucaHarbour/scripts.pory"
	questmenu QUEST_MENU_SET_REWARD, QUEST_BURGLAR_IN_THE_VALLEY
# 273 "data/maps/PellucaHarbour/scripts.pory"
	release
	end


DR_Finale_HarbourFlags::
# 282 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_TEMP_11
# 284 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_set FLAG_DR_CHAPEL_FINALE_DONE, DR_Finale_HarbourFlags_2
# 287 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_HIDE_HARBOUR_BRAVIARY
DR_Finale_HarbourFlags_1:
# 289 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_set FLAG_DR_FAREWELL_PENDING, DR_Finale_HarbourFlags_5
	return

DR_Finale_HarbourFlags_2:
# 285 "data/maps/PellucaHarbour/scripts.pory"
	clearflag FLAG_DR_HIDE_HARBOUR_BRAVIARY
	goto DR_Finale_HarbourFlags_1

DR_Finale_HarbourFlags_5:
# 290 "data/maps/PellucaHarbour/scripts.pory"
	clearflag FLAG_TEMP_11
# 291 "data/maps/PellucaHarbour/scripts.pory"
	setvar VAR_TEMP_9, 1
# 293 "data/maps/PellucaHarbour/scripts.pory"
	savebgm MUS_DR_CHAPTER1_FINALE
# 294 "data/maps/PellucaHarbour/scripts.pory"
	clearflag FLAG_DONT_TRANSITION_MUSIC
	return


DR_Finale_HarbourPerson::
	end


DR_Finale_BraviaryTemplar::
# 303 "data/maps/PellucaHarbour/scripts.pory"
	lock
# 304 "data/maps/PellucaHarbour/scripts.pory"
	faceplayer
# 305 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_Finale_BraviaryTemplar_Text_0
# 306 "data/maps/PellucaHarbour/scripts.pory"
	release
	return


DR_Finale_Braviary::
# 310 "data/maps/PellucaHarbour/scripts.pory"
	lock
# 311 "data/maps/PellucaHarbour/scripts.pory"
	faceplayer
# 312 "data/maps/PellucaHarbour/scripts.pory"
	playmoncry SPECIES_BRAVIARY, CRY_MODE_NORMAL
# 313 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_Finale_Braviary_Text_0
# 314 "data/maps/PellucaHarbour/scripts.pory"
	waitmoncry
# 315 "data/maps/PellucaHarbour/scripts.pory"
	release
	return


DR_Finale_Farewell::
# 319 "data/maps/PellucaHarbour/scripts.pory"
	lockall
# 320 "data/maps/PellucaHarbour/scripts.pory"
	setvar VAR_TEMP_9, 2
# 321 "data/maps/PellucaHarbour/scripts.pory"
	clearflag FLAG_DR_FAREWELL_PENDING
# 322 "data/maps/PellucaHarbour/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PellucaHarbour_EventScript_Fisherman_Movement_0
# 323 "data/maps/PellucaHarbour/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 324 "data/maps/PellucaHarbour/scripts.pory"
	delay 30
# 325 "data/maps/PellucaHarbour/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 326 "data/maps/PellucaHarbour/scripts.pory"
	speakername DR_Finale_Farewell_Text_0
# 327 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_Finale_Farewell_Text_1
# 328 "data/maps/PellucaHarbour/scripts.pory"
	closemessage
# 329 "data/maps/PellucaHarbour/scripts.pory"
	hideportrait
# 330 "data/maps/PellucaHarbour/scripts.pory"
	speakername NULL
# 331 "data/maps/PellucaHarbour/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 332 "data/maps/PellucaHarbour/scripts.pory"
	speakername DR_Finale_Farewell_Text_0
# 333 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_Finale_Farewell_Text_2
# 334 "data/maps/PellucaHarbour/scripts.pory"
	closemessage
# 335 "data/maps/PellucaHarbour/scripts.pory"
	hideportrait
# 336 "data/maps/PellucaHarbour/scripts.pory"
	speakername NULL
# 337 "data/maps/PellucaHarbour/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 338 "data/maps/PellucaHarbour/scripts.pory"
	speakername PellucaHarbour_Arrival_Text_6
# 339 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_Finale_Farewell_Text_3
# 340 "data/maps/PellucaHarbour/scripts.pory"
	closemessage
# 341 "data/maps/PellucaHarbour/scripts.pory"
	hideportrait
# 342 "data/maps/PellucaHarbour/scripts.pory"
	speakername NULL
# 343 "data/maps/PellucaHarbour/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 344 "data/maps/PellucaHarbour/scripts.pory"
	speakername DR_Finale_Farewell_Text_0
# 345 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_Finale_Farewell_Text_4
# 346 "data/maps/PellucaHarbour/scripts.pory"
	closemessage
# 347 "data/maps/PellucaHarbour/scripts.pory"
	hideportrait
# 348 "data/maps/PellucaHarbour/scripts.pory"
	speakername NULL
# 349 "data/maps/PellucaHarbour/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 350 "data/maps/PellucaHarbour/scripts.pory"
	speakername PellucaHarbour_Arrival_Text_6
# 351 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_Finale_Farewell_Text_5
# 352 "data/maps/PellucaHarbour/scripts.pory"
	closemessage
# 353 "data/maps/PellucaHarbour/scripts.pory"
	hideportrait
# 354 "data/maps/PellucaHarbour/scripts.pory"
	speakername NULL
# 355 "data/maps/PellucaHarbour/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_SMILE
# 356 "data/maps/PellucaHarbour/scripts.pory"
	speakername DR_Finale_Farewell_Text_0
# 357 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_Finale_Farewell_Text_6
# 358 "data/maps/PellucaHarbour/scripts.pory"
	closemessage
# 359 "data/maps/PellucaHarbour/scripts.pory"
	hideportrait
# 360 "data/maps/PellucaHarbour/scripts.pory"
	speakername NULL
# 361 "data/maps/PellucaHarbour/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_SMILE
# 362 "data/maps/PellucaHarbour/scripts.pory"
	speakername DR_Finale_Farewell_Text_0
# 363 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_Finale_Farewell_Text_7
# 364 "data/maps/PellucaHarbour/scripts.pory"
	closemessage
# 365 "data/maps/PellucaHarbour/scripts.pory"
	hideportrait
# 366 "data/maps/PellucaHarbour/scripts.pory"
	speakername NULL
# 367 "data/maps/PellucaHarbour/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 368 "data/maps/PellucaHarbour/scripts.pory"
	speakername PellucaHarbour_Arrival_Text_6
# 369 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_Finale_Farewell_Text_8
# 370 "data/maps/PellucaHarbour/scripts.pory"
	closemessage
# 371 "data/maps/PellucaHarbour/scripts.pory"
	hideportrait
# 372 "data/maps/PellucaHarbour/scripts.pory"
	speakername NULL
# 373 "data/maps/PellucaHarbour/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_SMILE
# 374 "data/maps/PellucaHarbour/scripts.pory"
	speakername DR_Finale_Farewell_Text_0
# 375 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_Finale_Farewell_Text_9
# 376 "data/maps/PellucaHarbour/scripts.pory"
	closemessage
# 377 "data/maps/PellucaHarbour/scripts.pory"
	hideportrait
# 378 "data/maps/PellucaHarbour/scripts.pory"
	speakername NULL
# 379 "data/maps/PellucaHarbour/scripts.pory"
	playmoncry SPECIES_BRAVIARY, CRY_MODE_NORMAL
# 380 "data/maps/PellucaHarbour/scripts.pory"
	applymovement 23, DR_Finale_Farewell_Movement_0
# 381 "data/maps/PellucaHarbour/scripts.pory"
	waitmovement 23
# 382 "data/maps/PellucaHarbour/scripts.pory"
	waitmoncry
# 383 "data/maps/PellucaHarbour/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Finale_Farewell_Movement_1
# 384 "data/maps/PellucaHarbour/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 385 "data/maps/PellucaHarbour/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Finale_Farewell_Movement_2
# 386 "data/maps/PellucaHarbour/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 387 "data/maps/PellucaHarbour/scripts.pory"
	setvar VAR_0x8004, 23
# 388 "data/maps/PellucaHarbour/scripts.pory"
	special DrBraviaryFlyOff
# 389 "data/maps/PellucaHarbour/scripts.pory"
	waitstate
# 390 "data/maps/PellucaHarbour/scripts.pory"
	delay 40
# 391 "data/maps/PellucaHarbour/scripts.pory"
	applymovement 21, DR_Finale_Farewell_Movement_1
# 392 "data/maps/PellucaHarbour/scripts.pory"
	waitmovement 21
# 393 "data/maps/PellucaHarbour/scripts.pory"
	delay 30
# 394 "data/maps/PellucaHarbour/scripts.pory"
	applymovement 21, PellucaHarbour_Arrival_Movement_0
# 395 "data/maps/PellucaHarbour/scripts.pory"
	waitmovement 21
# 396 "data/maps/PellucaHarbour/scripts.pory"
	delay 90
# 397 "data/maps/PellucaHarbour/scripts.pory"
	setflag FLAG_DR_CHAPTER1_DONE
# 398 "data/maps/PellucaHarbour/scripts.pory"
	savebgm MUS_DUMMY
# 399 "data/maps/PellucaHarbour/scripts.pory"
	fadescreenspeed FADE_TO_WHITE, 6
# 400 "data/maps/PellucaHarbour/scripts.pory"
	delay 30
# 401 "data/maps/PellucaHarbour/scripts.pory"
	special DrChapter1End
# 402 "data/maps/PellucaHarbour/scripts.pory"
	waitstate
# 403 "data/maps/PellucaHarbour/scripts.pory"
	releaseall
	return


DR_PellucaHarbour_Lechonk::
# 413 "data/maps/PellucaHarbour/scripts.pory"
	lock
# 414 "data/maps/PellucaHarbour/scripts.pory"
	playmoncry SPECIES_LECHONK, CRY_MODE_NORMAL
# 415 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_PellucaHarbour_Lechonk_Text_0
# 416 "data/maps/PellucaHarbour/scripts.pory"
	waitmoncry
# 417 "data/maps/PellucaHarbour/scripts.pory"
	release
	end


DR_PellucaHarbour_Pidgey::
# 422 "data/maps/PellucaHarbour/scripts.pory"
	lock
# 423 "data/maps/PellucaHarbour/scripts.pory"
	playmoncry SPECIES_PIDGEY, CRY_MODE_NORMAL
# 424 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_PellucaHarbour_Pidgey_Text_0
# 425 "data/maps/PellucaHarbour/scripts.pory"
	waitmoncry
# 426 "data/maps/PellucaHarbour/scripts.pory"
	release
	end


DR_PellucaHarbour_Wingull::
# 431 "data/maps/PellucaHarbour/scripts.pory"
	lock
# 432 "data/maps/PellucaHarbour/scripts.pory"
	playmoncry SPECIES_WINGULL, CRY_MODE_NORMAL
# 433 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_set FLAG_DR_SUPPER_FISH, DR_PellucaHarbour_Wingull_4
DR_PellucaHarbour_Wingull_3:
# 436 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_PellucaHarbour_Wingull_Text_1
DR_PellucaHarbour_Wingull_1:
# 438 "data/maps/PellucaHarbour/scripts.pory"
	waitmoncry
# 439 "data/maps/PellucaHarbour/scripts.pory"
	release
	end

DR_PellucaHarbour_Wingull_2:
# 434 "data/maps/PellucaHarbour/scripts.pory"
	msgbox DR_PellucaHarbour_Wingull_Text_0
	goto DR_PellucaHarbour_Wingull_1

DR_PellucaHarbour_Wingull_4:
# 433 "data/maps/PellucaHarbour/scripts.pory"
	goto_if_unset FLAG_DR_SUPPER_DONE, DR_PellucaHarbour_Wingull_2
	goto DR_PellucaHarbour_Wingull_3


# 23 "data/maps/PellucaHarbour/scripts.pory"
PellucaHarbour_Arrival_Movement_0:
# 23 "data/maps/PellucaHarbour/scripts.pory"
	face_up
	step_end

# 32 "data/maps/PellucaHarbour/scripts.pory"
PellucaHarbour_Arrival_Movement_1:
# 32 "data/maps/PellucaHarbour/scripts.pory"
	walk_down
# 32 "data/maps/PellucaHarbour/scripts.pory"
	walk_down
# 32 "data/maps/PellucaHarbour/scripts.pory"
	walk_down
# 32 "data/maps/PellucaHarbour/scripts.pory"
	walk_down
# 32 "data/maps/PellucaHarbour/scripts.pory"
	walk_down
	step_end

# 50 "data/maps/PellucaHarbour/scripts.pory"
PellucaHarbour_Arrival_Movement_2:
# 50 "data/maps/PellucaHarbour/scripts.pory"
	walk_up
# 50 "data/maps/PellucaHarbour/scripts.pory"
	walk_up
# 50 "data/maps/PellucaHarbour/scripts.pory"
	walk_up
# 50 "data/maps/PellucaHarbour/scripts.pory"
	walk_up
# 50 "data/maps/PellucaHarbour/scripts.pory"
	walk_up
# 50 "data/maps/PellucaHarbour/scripts.pory"
	walk_up
# 50 "data/maps/PellucaHarbour/scripts.pory"
	walk_right
# 50 "data/maps/PellucaHarbour/scripts.pory"
	walk_right
# 50 "data/maps/PellucaHarbour/scripts.pory"
	walk_right
# 50 "data/maps/PellucaHarbour/scripts.pory"
	walk_right
# 50 "data/maps/PellucaHarbour/scripts.pory"
	walk_right
# 50 "data/maps/PellucaHarbour/scripts.pory"
	walk_right
# 50 "data/maps/PellucaHarbour/scripts.pory"
	walk_right
# 50 "data/maps/PellucaHarbour/scripts.pory"
	face_left
	step_end

# 51 "data/maps/PellucaHarbour/scripts.pory"
PellucaHarbour_Arrival_Movement_3:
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
	walk_up
# 51 "data/maps/PellucaHarbour/scripts.pory"
	walk_up
# 51 "data/maps/PellucaHarbour/scripts.pory"
	walk_up
# 51 "data/maps/PellucaHarbour/scripts.pory"
	walk_up
# 51 "data/maps/PellucaHarbour/scripts.pory"
	face_up
	step_end

# 62 "data/maps/PellucaHarbour/scripts.pory"
PellucaHarbour_Arrival_Movement_4:
# 62 "data/maps/PellucaHarbour/scripts.pory"
	walk_up
# 62 "data/maps/PellucaHarbour/scripts.pory"
	face_up
	step_end

# 68 "data/maps/PellucaHarbour/scripts.pory"
PellucaHarbour_Arrival_Movement_5:
# 68 "data/maps/PellucaHarbour/scripts.pory"
	walk_down
# 68 "data/maps/PellucaHarbour/scripts.pory"
	walk_down
# 68 "data/maps/PellucaHarbour/scripts.pory"
	walk_down
# 68 "data/maps/PellucaHarbour/scripts.pory"
	walk_right
# 68 "data/maps/PellucaHarbour/scripts.pory"
	walk_right
# 68 "data/maps/PellucaHarbour/scripts.pory"
	walk_right
# 68 "data/maps/PellucaHarbour/scripts.pory"
	walk_right
# 68 "data/maps/PellucaHarbour/scripts.pory"
	walk_right
# 68 "data/maps/PellucaHarbour/scripts.pory"
	walk_right
# 68 "data/maps/PellucaHarbour/scripts.pory"
	walk_right
# 68 "data/maps/PellucaHarbour/scripts.pory"
	walk_up
# 68 "data/maps/PellucaHarbour/scripts.pory"
	face_up
	step_end

# 112 "data/maps/PellucaHarbour/scripts.pory"
PellucaHarbour_EventScript_Fisherman_Movement_0:
# 112 "data/maps/PellucaHarbour/scripts.pory"
	face_down
	step_end

# 265 "data/maps/PellucaHarbour/scripts.pory"
PellucaHarbour_EventScript_BurglarBeaten_Movement_0:
# 265 "data/maps/PellucaHarbour/scripts.pory"
	walk_fast_right
# 265 "data/maps/PellucaHarbour/scripts.pory"
	walk_fast_right
# 265 "data/maps/PellucaHarbour/scripts.pory"
	walk_fast_right
# 265 "data/maps/PellucaHarbour/scripts.pory"
	walk_fast_right
# 265 "data/maps/PellucaHarbour/scripts.pory"
	walk_fast_right
# 265 "data/maps/PellucaHarbour/scripts.pory"
	walk_fast_right
	step_end

# 380 "data/maps/PellucaHarbour/scripts.pory"
DR_Finale_Farewell_Movement_0:
# 380 "data/maps/PellucaHarbour/scripts.pory"
	walk_left
# 380 "data/maps/PellucaHarbour/scripts.pory"
	walk_left
	step_end

# 383 "data/maps/PellucaHarbour/scripts.pory"
DR_Finale_Farewell_Movement_1:
# 383 "data/maps/PellucaHarbour/scripts.pory"
	face_right
	step_end

# 385 "data/maps/PellucaHarbour/scripts.pory"
DR_Finale_Farewell_Movement_2:
# 385 "data/maps/PellucaHarbour/scripts.pory"
	jump_right
	step_end

PellucaHarbour_Arrival_Text_0:
# 26 "data/maps/PellucaHarbour/scripts.pory"
	.string "Dockhand$"

PellucaHarbour_Arrival_Text_1:
# 27 "data/maps/PellucaHarbour/scripts.pory"
	.string "A Rainhawk, in a mask? Like something\n"
	.string "out of the old stories.$"

PellucaHarbour_Arrival_Text_2:
# 28 "data/maps/PellucaHarbour/scripts.pory"
	.string "Sailor$"

PellucaHarbour_Arrival_Text_3:
# 29 "data/maps/PellucaHarbour/scripts.pory"
	.string "That's the one who held the beach at\n"
	.string "Sevii. Burned for it, they say.$"

PellucaHarbour_Arrival_Text_4:
# 36 "data/maps/PellucaHarbour/scripts.pory"
	.string "Rainhawk Alban. I trust the crossing\n"
	.string "was kind to you.$"

PellucaHarbour_Arrival_Text_5:
# 40 "data/maps/PellucaHarbour/scripts.pory"
	.string "And the burns? Are they healing?$"

PellucaHarbour_Arrival_Text_6:
# 42 "data/maps/PellucaHarbour/scripts.pory"
	.string "Nomad$"

PellucaHarbour_Arrival_Text_7:
# 43 "data/maps/PellucaHarbour/scripts.pory"
	.string "Slowly. The mask helps.$"

PellucaHarbour_Arrival_Text_8:
# 45 "data/maps/PellucaHarbour/scripts.pory"
	.string "Good. Walk with me. We will talk\n"
	.string "somewhere quieter.$"

PellucaHarbour_Arrival_Text_9:
# 55 "data/maps/PellucaHarbour/scripts.pory"
	.string "For Prince {PLAYER}, Valkeerin's\n"
	.string "Chosen. Wherever you are, come home.$"

PellucaHarbour_Arrival_Text_10:
# 59 "data/maps/PellucaHarbour/scripts.pory"
	.string "Rainhawk.$"

PellucaHarbour_EventScript_Fisherman_Text_0:
# 84 "data/maps/PellucaHarbour/scripts.pory"
	.string "Ah, are you here from the dormitory\n"
	.string "kitchen? She's had my word on it all\l"
	.string "week, that lass. Here, the best of the\l"
	.string "morning's catch as promised.$"

PellucaHarbour_EventScript_Fisherman_Text_1:
# 86 "data/maps/PellucaHarbour/scripts.pory"
	.string "{PLAYER} received a basket of fish!$"

PellucaHarbour_EventScript_Fisherman_Text_2:
# 92 "data/maps/PellucaHarbour/scripts.pory"
	.string "Off with you, before it spoils. That\n"
	.string "woman's stews are the best thing in\l"
	.string "Pelluca Valley for a cold night!$"

PellucaHarbour_EventScript_Fisherman_Text_3:
# 94 "data/maps/PellucaHarbour/scripts.pory"
	.string "The tide's turning, and the fish turn\n"
	.string "with it. Try the river up Mt. Mirroh one\l"
	.string "day. They say the Basculin there fight\l"
	.string "like wolves.$"

PellucaHarbour_EventScript_Fisherman_Text_4:
# 96 "data/maps/PellucaHarbour/scripts.pory"
	.string "A Wimpod, was it? The Sevii fishermen\n"
	.string "call them shore-scavengers, and a\l"
	.string "hungry one will strip a net bare before\l"
	.string "dawn. Here, take my old rod for your\l"
	.string "trouble. Cast it off any pier or\l"
	.string "riverbank and see what bites.$"

PellucaHarbour_EventScript_Fisherman_Text_5:
# 101 "data/maps/PellucaHarbour/scripts.pory"
	.string "It went up into town, I'm sure of it.\n"
	.string "Look wherever there's fresh water, the\l"
	.string "fountain first.$"

PellucaHarbour_EventScript_Fisherman_Text_6:
# 103 "data/maps/PellucaHarbour/scripts.pory"
	.string "Quiet waters today. Even the gulls have\n"
	.string "gone looking for better luck.$"

PellucaHarbour_EventScript_Fisherman_Text_7:
# 105 "data/maps/PellucaHarbour/scripts.pory"
	.string "Curse the tide! Something took hold of\n"
	.string "my line off this pier, all grey shell and\l"
	.string "claws, and dragged half my catch up\l"
	.string "into town. By the way it scrabbled, I'd\l"
	.string "wager it went looking for fresh water.\l"
	.string "Catch that thief for me and you'll not\l"
	.string "leave empty-handed.$"

PellucaHarbour_EventScript_Fisherman_Text_8:
# 106 "data/maps/PellucaHarbour/scripts.pory"
	.string "Take these Poké Spheres along. It's\n"
	.string "quick and slippery, and you'll want a way\l"
	.string "to hold it.$"

PellucaHarbour_EventScript_EggOldMan_Text_0:
# 161 "data/maps/PellucaHarbour/scripts.pory"
	.string "Keep it warm and keep walking. An egg\n"
	.string "like that hatches faster with the road\l"
	.string "under it.$"

PellucaHarbour_EventScript_EggOldMan_Text_1:
# 163 "data/maps/PellucaHarbour/scripts.pory"
	.string "My purse and my key! Bless you, child.\n"
	.string "These eggs came from distant lands, and\l"
	.string "Vizier Umbra would want one in good\l"
	.string "hands. Choose, and choose well.$"

PellucaHarbour_EventScript_EggOldMan_Text_2:
# 166 "data/maps/PellucaHarbour/scripts.pory"
	.string "He fled along the beach toward the\n"
	.string "cliffs. Follow the glint of my coins.$"

PellucaHarbour_EventScript_EggOldMan_Text_3:
# 168 "data/maps/PellucaHarbour/scripts.pory"
	.string "Thieves in Pelluca, in broad daylight! A\n"
	.string "burglar broke into my cottage and made\l"
	.string "off with my purse and my house key. He\l"
	.string "left the three eggs I keep for Vizier\l"
	.string "Umbra, praise Arceus, but I can't get\l"
	.string "back in to tend them. He fled along the\l"
	.string "beach, dropping coins as he ran.$"

PellucaHarbour_EventScript_ChooseEgg_Text_0:
# 185 "data/maps/PellucaHarbour/scripts.pory"
	.string "The yellow egg, warm to the touch, and\n"
	.string "it tingles in your hand. Will you take\l"
	.string "this one?$"

PellucaHarbour_EventScript_ChooseEgg_Text_1:
# 190 "data/maps/PellucaHarbour/scripts.pory"
	.string "The egg banded black and gold, that\n"
	.string "snaps with sparks when you touch it.\l"
	.string "Will you take this one?$"

PellucaHarbour_EventScript_ChooseEgg_Text_2:
# 195 "data/maps/PellucaHarbour/scripts.pory"
	.string "The pale egg, smooth and cool, with\n"
	.string "faint lights drifting under its shell.\l"
	.string "Will you take this one?$"

PellucaHarbour_EventScript_ChooseEgg_Text_3:
# 205 "data/maps/PellucaHarbour/scripts.pory"
	.string "You've no room to carry it, child. Come\n"
	.string "back when you do.$"

PellucaHarbour_EventScript_ChooseEgg_Text_4:
# 211 "data/maps/PellucaHarbour/scripts.pory"
	.string "{PLAYER} received the Egg!$"

PellucaHarbour_EventScript_BurglarCoin1_Text_0:
# 221 "data/maps/PellucaHarbour/scripts.pory"
	.string "A silver coin lies in the sand, stamped\n"
	.string "with the Regent-Queen's face. Another\l"
	.string "glints further along the beach.$"

PellucaHarbour_EventScript_BurglarCoin2_Text_0:
# 233 "data/maps/PellucaHarbour/scripts.pory"
	.string "Another coin, half-buried, beside a\n"
	.string "boot print heading west.$"

PellucaHarbour_EventScript_BurglarKey_Text_0:
# 245 "data/maps/PellucaHarbour/scripts.pory"
	.string "A brass key on a red cord, dropped in\n"
	.string "haste. The boot prints end at the cliff.$"

PellucaHarbour_EventScript_Burglar_Text_0:
# 257 "data/maps/PellucaHarbour/scripts.pory"
	.string "Wha? How did you find me? I covered my\n"
	.string "tracks perfect, I did. Wait, are those\l"
	.string "my coins in your hand?$"

PellucaHarbour_EventScript_Burglar_Text_1:
# 257 "data/maps/PellucaHarbour/scripts.pory"
	.string "All right, all right! Take the old fool's\n"
	.string "trinkets.$"

PellucaHarbour_EventScript_BurglarBeaten_Text_0:
# 263 "data/maps/PellucaHarbour/scripts.pory"
	.string "Not a word to the Templars. I've mouths\n"
	.string "to feed, even if one of them is a\l"
	.string "Skwovet.$"

PellucaHarbour_EventScript_BurglarBeaten_Text_1:
# 270 "data/maps/PellucaHarbour/scripts.pory"
	.string "{PLAYER} recovered the old man's\n"
	.string "purse and house key.$"

DR_Finale_BraviaryTemplar_Text_0:
# 305 "data/maps/PellucaHarbour/scripts.pory"
	.string "For a small offering of fifty corms to\n"
	.string "the Order, my Braviary will carry the\l"
	.string "bearer of a Braviary Pass to any town\l"
	.string "they have visited.$"

DR_Finale_Braviary_Text_0:
# 313 "data/maps/PellucaHarbour/scripts.pory"
	.string "Braviary: Kreeah!$"

DR_Finale_Farewell_Text_0:
# 326 "data/maps/PellucaHarbour/scripts.pory"
	.string "Cadmus$"

DR_Finale_Farewell_Text_1:
# 327 "data/maps/PellucaHarbour/scripts.pory"
	.string "This Braviary will carry you to your\n"
	.string "next destination, Agustrei Heights. It\l"
	.string "is a fine place to build ties, and to\l"
	.string "prepare for your second Trial.$"

DR_Finale_Farewell_Text_2:
# 333 "data/maps/PellucaHarbour/scripts.pory"
	.string "There is something else. I did not wish\n"
	.string "Ambrose or Kimaris to hear it, so I tell\l"
	.string "you now. I have heard rumblings that a\l"
	.string "Dreamstone shard may be up for auction\l"
	.string "somewhere in that city. Find out the\l"
	.string "truth of it for me... quietly.$"

DR_Finale_Farewell_Text_3:
# 339 "data/maps/PellucaHarbour/scripts.pory"
	.string "It will be done.$"

DR_Finale_Farewell_Text_4:
# 345 "data/maps/PellucaHarbour/scripts.pory"
	.string "And do not trouble yourself over Eden.\n"
	.string "I will speak with her myself.$"

DR_Finale_Farewell_Text_5:
# 351 "data/maps/PellucaHarbour/scripts.pory"
	.string "I hope she agrees to help.$"

DR_Finale_Farewell_Text_6:
# 357 "data/maps/PellucaHarbour/scripts.pory"
	.string "{PLAYER}... I am so very proud of all\n"
	.string "you have done. You will grow far\l"
	.string "stronger than you are now. This is only\l"
	.string "the beginning.$"

DR_Finale_Farewell_Text_7:
# 363 "data/maps/PellucaHarbour/scripts.pory"
	.string "One day you will wear your true name\n"
	.string "proudly, without a mask, for all to see\l"
	.string "and all to know. And no one will be\l"
	.string "happier to see that day come than I.$"

DR_Finale_Farewell_Text_8:
# 369 "data/maps/PellucaHarbour/scripts.pory"
	.string "...Me too. I...$"

DR_Finale_Farewell_Text_9:
# 375 "data/maps/PellucaHarbour/scripts.pory"
	.string "Say no more. The day is far too early for\n"
	.string "tears. Farewell, my boy, and Arceus keep\l"
	.string "you until we meet again. Take flight!$"

DR_PellucaHarbour_Lechonk_Text_0:
# 415 "data/maps/PellucaHarbour/scripts.pory"
	.string "Lechonk is snuffling at the bottom of\n"
	.string "the tart basket. Its snout is dusted\l"
	.string "with sugar.$"

DR_PellucaHarbour_Pidgey_Text_0:
# 424 "data/maps/PellucaHarbour/scripts.pory"
	.string "The Pidgey are squabbling over a crust\n"
	.string "of bread. Neither will let go.$"

DR_PellucaHarbour_Wingull_Text_0:
# 434 "data/maps/PellucaHarbour/scripts.pory"
	.string "Wingull eyes your basket of fish and\n"
	.string "waits for you to look away.$"

DR_PellucaHarbour_Wingull_Text_1:
# 436 "data/maps/PellucaHarbour/scripts.pory"
	.string "Wingull eyes the fish crates and waits\n"
	.string "for someone to look away.$"
