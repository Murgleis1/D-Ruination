DR_Tavern_Healer::
# 10 "data/scripts/dr_tavern.pory"
	lock
# 11 "data/scripts/dr_tavern.pory"
	faceplayer
# 12 "data/scripts/dr_tavern.pory"
	msgbox DR_Tavern_Healer_Text_0, MSGBOX_YESNO
# 13 "data/scripts/dr_tavern.pory"
	compare VAR_RESULT, YES
	goto_if_eq DR_Tavern_Healer_2
# 23 "data/scripts/dr_tavern.pory"
	msgbox DR_Tavern_Healer_Text_3
DR_Tavern_Healer_1:
# 25 "data/scripts/dr_tavern.pory"
	closemessage
# 26 "data/scripts/dr_tavern.pory"
	release
	end

DR_Tavern_Healer_2:
# 14 "data/scripts/dr_tavern.pory"
	msgbox DR_Tavern_Healer_Text_1
# 15 "data/scripts/dr_tavern.pory"
	closemessage
# 16 "data/scripts/dr_tavern.pory"
	fadescreen FADE_TO_BLACK
# 17 "data/scripts/dr_tavern.pory"
	playfanfare MUS_HEAL
# 18 "data/scripts/dr_tavern.pory"
	waitfanfare
# 19 "data/scripts/dr_tavern.pory"
	special HealPlayerParty
# 20 "data/scripts/dr_tavern.pory"
	fadescreen FADE_FROM_BLACK
# 21 "data/scripts/dr_tavern.pory"
	msgbox DR_Tavern_Healer_Text_2
	goto DR_Tavern_Healer_1


DR_Tavern_Caretaker::
# 31 "data/scripts/dr_tavern.pory"
	lock
# 32 "data/scripts/dr_tavern.pory"
	faceplayer
# 33 "data/scripts/dr_tavern.pory"
	msgbox DR_Tavern_Caretaker_Text_0, MSGBOX_YESNO
# 34 "data/scripts/dr_tavern.pory"
	compare VAR_RESULT, YES
	goto_if_eq DR_Tavern_Caretaker_2
# 39 "data/scripts/dr_tavern.pory"
	msgbox DR_Tavern_Caretaker_Text_1
# 40 "data/scripts/dr_tavern.pory"
	closemessage
DR_Tavern_Caretaker_1:
# 42 "data/scripts/dr_tavern.pory"
	release
	end

DR_Tavern_Caretaker_2:
# 35 "data/scripts/dr_tavern.pory"
	closemessage
# 36 "data/scripts/dr_tavern.pory"
	special ShowPokemonStorageSystemPC
# 37 "data/scripts/dr_tavern.pory"
	waitstate
	goto DR_Tavern_Caretaker_1


DR_Tavern_Sage::
# 47 "data/scripts/dr_tavern.pory"
	lock
# 48 "data/scripts/dr_tavern.pory"
	faceplayer
# 49 "data/scripts/dr_tavern.pory"
	goto_if_unset FLAG_DR_SAGE_MASK_REMARK, DR_Tavern_Sage_2
DR_Tavern_Sage_1:
# 53 "data/scripts/dr_tavern.pory"
	message DR_Tavern_Sage_Text_1
# 54 "data/scripts/dr_tavern.pory"
	waitmessage
# 55 "data/scripts/dr_tavern.pory"
	dynmultipush DR_Tavern_Sage_Text_2, 0
# 56 "data/scripts/dr_tavern.pory"
	dynmultipush DR_Tavern_Sage_Text_3, 1
# 57 "data/scripts/dr_tavern.pory"
	dynmultipush DR_Tavern_Sage_Text_4, 2
# 58 "data/scripts/dr_tavern.pory"
	goto_if_set FLAG_BADGE04_GET, DR_Tavern_Sage_5
DR_Tavern_Sage_4:
# 61 "data/scripts/dr_tavern.pory"
	dynmultipush DR_Tavern_Sage_Text_6, 4
# 62 "data/scripts/dr_tavern.pory"
	dynmultistack 0, 0, FALSE, 5, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 63 "data/scripts/dr_tavern.pory"
	switch VAR_RESULT
# 64 "data/scripts/dr_tavern.pory"
	case 0, DR_Tavern_Sage_9
# 65 "data/scripts/dr_tavern.pory"
	case 1, DR_Tavern_Sage_10
# 66 "data/scripts/dr_tavern.pory"
	case 2, DR_Tavern_Sage_11
# 67 "data/scripts/dr_tavern.pory"
	case 3, DR_Tavern_Sage_12
DR_Tavern_Sage_7:
# 69 "data/scripts/dr_tavern.pory"
	goto DR_Tavern_Sage_Bye
	return

DR_Tavern_Sage_2:
# 50 "data/scripts/dr_tavern.pory"
	setflag FLAG_DR_SAGE_MASK_REMARK
# 51 "data/scripts/dr_tavern.pory"
	msgbox DR_Tavern_Sage_Text_0
	goto DR_Tavern_Sage_1

DR_Tavern_Sage_5:
# 59 "data/scripts/dr_tavern.pory"
	dynmultipush DR_Tavern_Sage_Text_5, 3
	goto DR_Tavern_Sage_4

DR_Tavern_Sage_9:
# 64 "data/scripts/dr_tavern.pory"
	goto DR_Tavern_Sage_Rename
	goto DR_Tavern_Sage_7

DR_Tavern_Sage_10:
# 65 "data/scripts/dr_tavern.pory"
	goto DR_Tavern_Sage_Relearn
	goto DR_Tavern_Sage_7

DR_Tavern_Sage_11:
# 66 "data/scripts/dr_tavern.pory"
	goto DR_Tavern_Sage_Nature
	goto DR_Tavern_Sage_7

DR_Tavern_Sage_12:
# 67 "data/scripts/dr_tavern.pory"
	goto DR_Tavern_Sage_ApexFruit
	goto DR_Tavern_Sage_7


DR_Tavern_Sage_Bye::
# 73 "data/scripts/dr_tavern.pory"
	msgbox DR_Tavern_Sage_Bye_Text_0
# 74 "data/scripts/dr_tavern.pory"
	closemessage
# 75 "data/scripts/dr_tavern.pory"
	release
	end


DR_Tavern_Sage_Rename::
# 80 "data/scripts/dr_tavern.pory"
	msgbox DR_Tavern_Sage_Rename_Text_0
# 81 "data/scripts/dr_tavern.pory"
	special ChoosePartyMon
# 82 "data/scripts/dr_tavern.pory"
	waitstate
# 83 "data/scripts/dr_tavern.pory"
	compare VAR_0x8004, PARTY_NOTHING_CHOSEN
	goto_if_eq DR_Tavern_Sage_Rename_2
DR_Tavern_Sage_Rename_1:
# 86 "data/scripts/dr_tavern.pory"
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
# 87 "data/scripts/dr_tavern.pory"
	compare VAR_RESULT, SPECIES_EGG
	goto_if_eq DR_Tavern_Sage_Rename_5
DR_Tavern_Sage_Rename_4:
# 91 "data/scripts/dr_tavern.pory"
	special BufferMonNickname
# 92 "data/scripts/dr_tavern.pory"
	specialvar VAR_RESULT, MonOTNameNotPlayer
# 93 "data/scripts/dr_tavern.pory"
	special BufferMonNickname
# 94 "data/scripts/dr_tavern.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq DR_Tavern_Sage_Rename_8
DR_Tavern_Sage_Rename_7:
# 98 "data/scripts/dr_tavern.pory"
	call Common_EventScript_NameReceivedPartyMon
# 99 "data/scripts/dr_tavern.pory"
	special BufferMonNickname
# 100 "data/scripts/dr_tavern.pory"
	msgbox DR_Tavern_Sage_Rename_Text_3
# 101 "data/scripts/dr_tavern.pory"
	goto DR_Tavern_Sage_Bye
	return

DR_Tavern_Sage_Rename_2:
# 84 "data/scripts/dr_tavern.pory"
	goto DR_Tavern_Sage_Bye
	goto DR_Tavern_Sage_Rename_1

DR_Tavern_Sage_Rename_5:
# 88 "data/scripts/dr_tavern.pory"
	msgbox DR_Tavern_Sage_Rename_Text_1
# 89 "data/scripts/dr_tavern.pory"
	goto DR_Tavern_Sage_Bye
	goto DR_Tavern_Sage_Rename_4

DR_Tavern_Sage_Rename_8:
# 95 "data/scripts/dr_tavern.pory"
	msgbox DR_Tavern_Sage_Rename_Text_2
# 96 "data/scripts/dr_tavern.pory"
	goto DR_Tavern_Sage_Bye
	goto DR_Tavern_Sage_Rename_7


DR_Tavern_Sage_Relearn::
# 105 "data/scripts/dr_tavern.pory"
	msgbox DR_Tavern_Sage_Relearn_Text_0
# 106 "data/scripts/dr_tavern.pory"
	special ChooseMonForMoveRelearner
# 107 "data/scripts/dr_tavern.pory"
	waitstate
# 108 "data/scripts/dr_tavern.pory"
	compare VAR_0x8004, PARTY_NOTHING_CHOSEN
	goto_if_eq DR_Tavern_Sage_Relearn_2
DR_Tavern_Sage_Relearn_1:
# 111 "data/scripts/dr_tavern.pory"
	special IsSelectedMonEgg
# 112 "data/scripts/dr_tavern.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq DR_Tavern_Sage_Relearn_5
DR_Tavern_Sage_Relearn_4:
# 116 "data/scripts/dr_tavern.pory"
	compare VAR_0x8005, 0
	goto_if_eq DR_Tavern_Sage_Relearn_8
DR_Tavern_Sage_Relearn_7:
# 120 "data/scripts/dr_tavern.pory"
	special TeachMoveRelearnerMove
# 121 "data/scripts/dr_tavern.pory"
	waitstate
# 122 "data/scripts/dr_tavern.pory"
	goto DR_Tavern_Sage_Bye
	return

DR_Tavern_Sage_Relearn_2:
# 109 "data/scripts/dr_tavern.pory"
	goto DR_Tavern_Sage_Bye
	goto DR_Tavern_Sage_Relearn_1

DR_Tavern_Sage_Relearn_5:
# 113 "data/scripts/dr_tavern.pory"
	msgbox DR_Tavern_Sage_Relearn_Text_1
# 114 "data/scripts/dr_tavern.pory"
	goto DR_Tavern_Sage_Bye
	goto DR_Tavern_Sage_Relearn_4

DR_Tavern_Sage_Relearn_8:
# 117 "data/scripts/dr_tavern.pory"
	msgbox DR_Tavern_Sage_Relearn_Text_2
# 118 "data/scripts/dr_tavern.pory"
	goto DR_Tavern_Sage_Bye
	goto DR_Tavern_Sage_Relearn_7


DR_Tavern_Sage_Nature::
# 126 "data/scripts/dr_tavern.pory"
	showmoneybox 18, 0
# 127 "data/scripts/dr_tavern.pory"
	msgbox DR_Tavern_Sage_Nature_Text_0, MSGBOX_YESNO
# 128 "data/scripts/dr_tavern.pory"
	compare VAR_RESULT, NO
	goto_if_eq DR_Tavern_Sage_Nature_2
DR_Tavern_Sage_Nature_1:
# 132 "data/scripts/dr_tavern.pory"
	checkmoney 2000
# 133 "data/scripts/dr_tavern.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq DR_Tavern_Sage_Nature_5
DR_Tavern_Sage_Nature_4:
# 138 "data/scripts/dr_tavern.pory"
	hidemoneybox
# 139 "data/scripts/dr_tavern.pory"
	msgbox DR_Tavern_Sage_Nature_Text_2
# 140 "data/scripts/dr_tavern.pory"
	special ChoosePartyMon
# 141 "data/scripts/dr_tavern.pory"
	waitstate
# 142 "data/scripts/dr_tavern.pory"
	compare VAR_0x8004, PARTY_NOTHING_CHOSEN
	goto_if_eq DR_Tavern_Sage_Nature_8
DR_Tavern_Sage_Nature_7:
# 145 "data/scripts/dr_tavern.pory"
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
# 146 "data/scripts/dr_tavern.pory"
	compare VAR_RESULT, SPECIES_EGG
	goto_if_eq DR_Tavern_Sage_Nature_11
DR_Tavern_Sage_Nature_10:
# 150 "data/scripts/dr_tavern.pory"
	message DR_Tavern_Sage_Nature_Text_4
# 151 "data/scripts/dr_tavern.pory"
	waitmessage
# 152 "data/scripts/dr_tavern.pory"
	dynmultichoice 0, 0, TRUE, 5, 0, DYN_MULTICHOICE_CB_NONE, DR_Tavern_Sage_Nature_Text_5, DR_Tavern_Sage_Nature_Text_6, DR_Tavern_Sage_Nature_Text_7, DR_Tavern_Sage_Nature_Text_8, DR_Tavern_Sage_Nature_Text_9
# 153 "data/scripts/dr_tavern.pory"
	copyvar VAR_0x8005, VAR_RESULT
# 154 "data/scripts/dr_tavern.pory"
	message DR_Tavern_Sage_Nature_Text_10
# 155 "data/scripts/dr_tavern.pory"
	waitmessage
# 156 "data/scripts/dr_tavern.pory"
	dynmultichoice 0, 0, TRUE, 5, 0, DYN_MULTICHOICE_CB_NONE, DR_Tavern_Sage_Nature_Text_5, DR_Tavern_Sage_Nature_Text_6, DR_Tavern_Sage_Nature_Text_7, DR_Tavern_Sage_Nature_Text_8, DR_Tavern_Sage_Nature_Text_9
# 157 "data/scripts/dr_tavern.pory"
	copyvar VAR_0x8006, VAR_RESULT
# 158 "data/scripts/dr_tavern.pory"
	special DrTavernSetNature
# 159 "data/scripts/dr_tavern.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq DR_Tavern_Sage_Nature_14
DR_Tavern_Sage_Nature_13:
# 163 "data/scripts/dr_tavern.pory"
	removemoney 2000
# 164 "data/scripts/dr_tavern.pory"
	playse SE_SHOP
# 165 "data/scripts/dr_tavern.pory"
	msgbox DR_Tavern_Sage_Nature_Text_12
# 166 "data/scripts/dr_tavern.pory"
	goto DR_Tavern_Sage_Bye
	return

DR_Tavern_Sage_Nature_2:
# 129 "data/scripts/dr_tavern.pory"
	hidemoneybox
# 130 "data/scripts/dr_tavern.pory"
	goto DR_Tavern_Sage_Bye
	goto DR_Tavern_Sage_Nature_1

DR_Tavern_Sage_Nature_5:
# 134 "data/scripts/dr_tavern.pory"
	hidemoneybox
# 135 "data/scripts/dr_tavern.pory"
	msgbox DR_Tavern_Sage_Nature_Text_1
# 136 "data/scripts/dr_tavern.pory"
	goto DR_Tavern_Sage_Bye
	goto DR_Tavern_Sage_Nature_4

DR_Tavern_Sage_Nature_8:
# 143 "data/scripts/dr_tavern.pory"
	goto DR_Tavern_Sage_Bye
	goto DR_Tavern_Sage_Nature_7

DR_Tavern_Sage_Nature_11:
# 147 "data/scripts/dr_tavern.pory"
	msgbox DR_Tavern_Sage_Nature_Text_3
# 148 "data/scripts/dr_tavern.pory"
	goto DR_Tavern_Sage_Bye
	goto DR_Tavern_Sage_Nature_10

DR_Tavern_Sage_Nature_14:
# 160 "data/scripts/dr_tavern.pory"
	msgbox DR_Tavern_Sage_Nature_Text_11
# 161 "data/scripts/dr_tavern.pory"
	goto DR_Tavern_Sage_Bye
	goto DR_Tavern_Sage_Nature_13


DR_Tavern_Sage_ApexFruit::
# 170 "data/scripts/dr_tavern.pory"
	msgbox DR_Tavern_Sage_ApexFruit_Text_0
# 171 "data/scripts/dr_tavern.pory"
	pokemart DR_Tavern_ApexStock
# 172 "data/scripts/dr_tavern.pory"
	goto DR_Tavern_Sage_Bye
	return


	.align 2
# 175 "data/scripts/dr_tavern.pory"
DR_Tavern_ApexStock:
# 176 "data/scripts/dr_tavern.pory"
	.2byte ITEM_APEX_FRUIT
	.2byte ITEM_NONE

EventScript_DrUseApexFruit::
# 181 "data/scripts/dr_tavern.pory"
	lockall
# 182 "data/scripts/dr_tavern.pory"
	msgbox EventScript_DrUseApexFruit_Text_0
# 183 "data/scripts/dr_tavern.pory"
	special ChoosePartyMon
# 184 "data/scripts/dr_tavern.pory"
	waitstate
# 185 "data/scripts/dr_tavern.pory"
	compare VAR_0x8004, PARTY_NOTHING_CHOSEN
	goto_if_eq EventScript_DrUseApexFruit_2
# 189 "data/scripts/dr_tavern.pory"
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
# 190 "data/scripts/dr_tavern.pory"
	compare VAR_RESULT, SPECIES_EGG
	goto_if_eq EventScript_DrUseApexFruit_5
# 195 "data/scripts/dr_tavern.pory"
	special DrTavernBufferAbilityChoices
# 196 "data/scripts/dr_tavern.pory"
	compare VAR_0x8005, 0
	goto_if_eq EventScript_DrUseApexFruit_8
# 201 "data/scripts/dr_tavern.pory"
	message EventScript_DrUseApexFruit_Text_3
# 202 "data/scripts/dr_tavern.pory"
	waitmessage
# 203 "data/scripts/dr_tavern.pory"
	dynmultipush EventScript_DrUseApexFruit_Text_4, 0
# 204 "data/scripts/dr_tavern.pory"
	compare VAR_0x8005, 2
	goto_if_ge EventScript_DrUseApexFruit_11
EventScript_DrUseApexFruit_10:
# 207 "data/scripts/dr_tavern.pory"
	compare VAR_0x8005, 3
	goto_if_ge EventScript_DrUseApexFruit_14
EventScript_DrUseApexFruit_13:
# 210 "data/scripts/dr_tavern.pory"
	dynmultipush EventScript_DrUseApexFruit_Text_7, 3
# 211 "data/scripts/dr_tavern.pory"
	dynmultistack 0, 0, FALSE, 4, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 212 "data/scripts/dr_tavern.pory"
	switch VAR_RESULT
# 213 "data/scripts/dr_tavern.pory"
	case 0, EventScript_DrUseApexFruit_18
# 214 "data/scripts/dr_tavern.pory"
	case 1, EventScript_DrUseApexFruit_19
# 215 "data/scripts/dr_tavern.pory"
	case 2, EventScript_DrUseApexFruit_20
# 217 "data/scripts/dr_tavern.pory"
	releaseall
	end

EventScript_DrUseApexFruit_2:
# 186 "data/scripts/dr_tavern.pory"
	releaseall
	end

EventScript_DrUseApexFruit_5:
# 191 "data/scripts/dr_tavern.pory"
	msgbox EventScript_DrUseApexFruit_Text_1
# 192 "data/scripts/dr_tavern.pory"
	releaseall
	end

EventScript_DrUseApexFruit_8:
# 197 "data/scripts/dr_tavern.pory"
	msgbox EventScript_DrUseApexFruit_Text_2
# 198 "data/scripts/dr_tavern.pory"
	releaseall
	end

EventScript_DrUseApexFruit_11:
# 205 "data/scripts/dr_tavern.pory"
	dynmultipush EventScript_DrUseApexFruit_Text_5, 1
	goto EventScript_DrUseApexFruit_10

EventScript_DrUseApexFruit_14:
# 208 "data/scripts/dr_tavern.pory"
	dynmultipush EventScript_DrUseApexFruit_Text_6, 2
	goto EventScript_DrUseApexFruit_13

EventScript_DrUseApexFruit_16:
# 220 "data/scripts/dr_tavern.pory"
	special DrTavernSetAbilitySlot
# 221 "data/scripts/dr_tavern.pory"
	removeitem ITEM_APEX_FRUIT
# 222 "data/scripts/dr_tavern.pory"
	special BufferMonNickname
# 223 "data/scripts/dr_tavern.pory"
	playse SE_USE_ITEM
# 224 "data/scripts/dr_tavern.pory"
	msgbox EventScript_DrUseApexFruit_Text_8
# 225 "data/scripts/dr_tavern.pory"
	releaseall
	end

EventScript_DrUseApexFruit_18:
# 213 "data/scripts/dr_tavern.pory"
	copyvar VAR_0x8006, VAR_0x8007
	goto EventScript_DrUseApexFruit_16

EventScript_DrUseApexFruit_19:
# 214 "data/scripts/dr_tavern.pory"
	copyvar VAR_0x8006, VAR_0x8008
	goto EventScript_DrUseApexFruit_16

EventScript_DrUseApexFruit_20:
# 215 "data/scripts/dr_tavern.pory"
	copyvar VAR_0x8006, VAR_0x8009
	goto EventScript_DrUseApexFruit_16


DR_Walk_Greet::
# 235 "data/scripts/dr_tavern.pory"
	speakername DR_Walk_Greet_Text_0
# 236 "data/scripts/dr_tavern.pory"
	goto_if_unset FLAG_DR_WALK_MET, DR_Walk_Greet_2
# 241 "data/scripts/dr_tavern.pory"
	message DR_Walk_Greet_Text_3
DR_Walk_Greet_1:
# 243 "data/scripts/dr_tavern.pory"
	waitmessage
	return

DR_Walk_Greet_2:
# 237 "data/scripts/dr_tavern.pory"
	setflag FLAG_DR_WALK_MET
# 238 "data/scripts/dr_tavern.pory"
	msgbox DR_Walk_Greet_Text_1
# 239 "data/scripts/dr_tavern.pory"
	message DR_Walk_Greet_Text_2
	goto DR_Walk_Greet_1


DR_Walk_Bye::
# 247 "data/scripts/dr_tavern.pory"
	msgbox DR_Walk_Bye_Text_0
# 248 "data/scripts/dr_tavern.pory"
	speakername NULL
# 249 "data/scripts/dr_tavern.pory"
	closemessage
# 250 "data/scripts/dr_tavern.pory"
	release
	end


DR_Walk_End::
# 255 "data/scripts/dr_tavern.pory"
	speakername NULL
# 256 "data/scripts/dr_tavern.pory"
	closemessage
# 257 "data/scripts/dr_tavern.pory"
	release
	end


DR_Walk_Route11::
# 262 "data/scripts/dr_tavern.pory"
	msgbox DR_Walk_Route11_Text_0
# 263 "data/scripts/dr_tavern.pory"
	goto DR_Walk_End
	return


DR_Walk_HollowHill::
# 266 "data/scripts/dr_tavern.pory"
	msgbox DR_Walk_HollowHill_Text_0
# 267 "data/scripts/dr_tavern.pory"
	goto DR_Walk_End
	return


DR_Walk_Route13::
# 270 "data/scripts/dr_tavern.pory"
	msgbox DR_Walk_Route13_Text_0
# 271 "data/scripts/dr_tavern.pory"
	goto DR_Walk_End
	return


DR_Walk_MirrohSlopes::
# 274 "data/scripts/dr_tavern.pory"
	msgbox DR_Walk_MirrohSlopes_Text_0
# 275 "data/scripts/dr_tavern.pory"
	goto DR_Walk_End
	return


DR_Walk_MirrohCaves::
# 278 "data/scripts/dr_tavern.pory"
	msgbox DR_Walk_MirrohCaves_Text_0
# 279 "data/scripts/dr_tavern.pory"
	goto DR_Walk_End
	return


DR_Walk_MirrohPeak::
# 282 "data/scripts/dr_tavern.pory"
	msgbox DR_Walk_MirrohPeak_Text_0
# 283 "data/scripts/dr_tavern.pory"
	goto DR_Walk_End
	return


DR_Walk_Pelluca::
# 287 "data/scripts/dr_tavern.pory"
	lock
# 288 "data/scripts/dr_tavern.pory"
	faceplayer
# 289 "data/scripts/dr_tavern.pory"
	call DR_Walk_Greet
# 290 "data/scripts/dr_tavern.pory"
	dynmultipush DR_Walk_Pelluca_Text_0, 0
# 291 "data/scripts/dr_tavern.pory"
	dynmultipush DR_Walk_Pelluca_Text_1, 1
# 292 "data/scripts/dr_tavern.pory"
	dynmultipush DR_Walk_Pelluca_Text_2, 2
# 293 "data/scripts/dr_tavern.pory"
	dynmultipush DR_Tavern_Sage_Text_6, 3
# 294 "data/scripts/dr_tavern.pory"
	dynmultistack 0, 0, FALSE, 5, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 295 "data/scripts/dr_tavern.pory"
	switch VAR_RESULT
# 296 "data/scripts/dr_tavern.pory"
	case 0, DR_Walk_Pelluca_3
# 297 "data/scripts/dr_tavern.pory"
	case 1, DR_Walk_Pelluca_4
# 298 "data/scripts/dr_tavern.pory"
	case 2, DR_Walk_Pelluca_5
DR_Walk_Pelluca_1:
# 302 "data/scripts/dr_tavern.pory"
	goto DR_Walk_Bye
	return

DR_Walk_Pelluca_3:
# 296 "data/scripts/dr_tavern.pory"
	goto DR_Walk_Route11
	goto DR_Walk_Pelluca_1

DR_Walk_Pelluca_4:
# 297 "data/scripts/dr_tavern.pory"
	goto DR_Walk_HollowHill
	goto DR_Walk_Pelluca_1

DR_Walk_Pelluca_5:
# 299 "data/scripts/dr_tavern.pory"
	msgbox DR_Walk_Pelluca_Text_3
# 300 "data/scripts/dr_tavern.pory"
	goto DR_Walk_End
	goto DR_Walk_Pelluca_1


DR_Walk_Mirroh::
# 306 "data/scripts/dr_tavern.pory"
	lock
# 307 "data/scripts/dr_tavern.pory"
	faceplayer
# 308 "data/scripts/dr_tavern.pory"
	call DR_Walk_Greet
# 309 "data/scripts/dr_tavern.pory"
	dynmultipush DR_Walk_Pelluca_Text_1, 0
# 310 "data/scripts/dr_tavern.pory"
	dynmultipush DR_Walk_Mirroh_Text_0, 1
# 311 "data/scripts/dr_tavern.pory"
	dynmultipush DR_Walk_Mirroh_Text_1, 2
# 312 "data/scripts/dr_tavern.pory"
	dynmultipush DR_Walk_Mirroh_Text_2, 3
# 313 "data/scripts/dr_tavern.pory"
	dynmultipush DR_Walk_Mirroh_Text_3, 4
# 314 "data/scripts/dr_tavern.pory"
	dynmultipush DR_Walk_Pelluca_Text_2, 5
# 315 "data/scripts/dr_tavern.pory"
	dynmultipush DR_Tavern_Sage_Text_6, 6
# 316 "data/scripts/dr_tavern.pory"
	dynmultistack 0, 0, FALSE, 5, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 317 "data/scripts/dr_tavern.pory"
	switch VAR_RESULT
# 318 "data/scripts/dr_tavern.pory"
	case 0, DR_Walk_Mirroh_3
# 319 "data/scripts/dr_tavern.pory"
	case 1, DR_Walk_Mirroh_4
# 320 "data/scripts/dr_tavern.pory"
	case 2, DR_Walk_Mirroh_5
# 321 "data/scripts/dr_tavern.pory"
	case 3, DR_Walk_Mirroh_6
# 322 "data/scripts/dr_tavern.pory"
	case 4, DR_Walk_Mirroh_7
# 323 "data/scripts/dr_tavern.pory"
	case 5, DR_Walk_Mirroh_8
DR_Walk_Mirroh_1:
# 327 "data/scripts/dr_tavern.pory"
	goto DR_Walk_Bye
	return

DR_Walk_Mirroh_3:
# 318 "data/scripts/dr_tavern.pory"
	goto DR_Walk_HollowHill
	goto DR_Walk_Mirroh_1

DR_Walk_Mirroh_4:
# 319 "data/scripts/dr_tavern.pory"
	goto DR_Walk_Route13
	goto DR_Walk_Mirroh_1

DR_Walk_Mirroh_5:
# 320 "data/scripts/dr_tavern.pory"
	goto DR_Walk_MirrohSlopes
	goto DR_Walk_Mirroh_1

DR_Walk_Mirroh_6:
# 321 "data/scripts/dr_tavern.pory"
	goto DR_Walk_MirrohCaves
	goto DR_Walk_Mirroh_1

DR_Walk_Mirroh_7:
# 322 "data/scripts/dr_tavern.pory"
	goto DR_Walk_MirrohPeak
	goto DR_Walk_Mirroh_1

DR_Walk_Mirroh_8:
# 324 "data/scripts/dr_tavern.pory"
	msgbox DR_Walk_Mirroh_Text_4
# 325 "data/scripts/dr_tavern.pory"
	goto DR_Walk_End
	goto DR_Walk_Mirroh_1


DR_Walk_Citadel::
# 331 "data/scripts/dr_tavern.pory"
	lock
# 332 "data/scripts/dr_tavern.pory"
	faceplayer
# 333 "data/scripts/dr_tavern.pory"
	call DR_Walk_Greet
# 334 "data/scripts/dr_tavern.pory"
	dynmultipush DR_Walk_Mirroh_Text_0, 0
# 335 "data/scripts/dr_tavern.pory"
	dynmultipush DR_Walk_Mirroh_Text_1, 1
# 336 "data/scripts/dr_tavern.pory"
	dynmultipush DR_Walk_Mirroh_Text_2, 2
# 337 "data/scripts/dr_tavern.pory"
	dynmultipush DR_Walk_Mirroh_Text_3, 3
# 338 "data/scripts/dr_tavern.pory"
	dynmultipush DR_Walk_Pelluca_Text_2, 4
# 339 "data/scripts/dr_tavern.pory"
	dynmultipush DR_Tavern_Sage_Text_6, 5
# 340 "data/scripts/dr_tavern.pory"
	dynmultistack 0, 0, FALSE, 5, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 341 "data/scripts/dr_tavern.pory"
	switch VAR_RESULT
# 342 "data/scripts/dr_tavern.pory"
	case 0, DR_Walk_Citadel_3
# 343 "data/scripts/dr_tavern.pory"
	case 1, DR_Walk_Citadel_4
# 344 "data/scripts/dr_tavern.pory"
	case 2, DR_Walk_Citadel_5
# 345 "data/scripts/dr_tavern.pory"
	case 3, DR_Walk_Citadel_6
# 346 "data/scripts/dr_tavern.pory"
	case 4, DR_Walk_Citadel_7
DR_Walk_Citadel_1:
# 350 "data/scripts/dr_tavern.pory"
	goto DR_Walk_Bye
	return

DR_Walk_Citadel_3:
# 342 "data/scripts/dr_tavern.pory"
	goto DR_Walk_Route13
	goto DR_Walk_Citadel_1

DR_Walk_Citadel_4:
# 343 "data/scripts/dr_tavern.pory"
	goto DR_Walk_MirrohSlopes
	goto DR_Walk_Citadel_1

DR_Walk_Citadel_5:
# 344 "data/scripts/dr_tavern.pory"
	goto DR_Walk_MirrohCaves
	goto DR_Walk_Citadel_1

DR_Walk_Citadel_6:
# 345 "data/scripts/dr_tavern.pory"
	goto DR_Walk_MirrohPeak
	goto DR_Walk_Citadel_1

DR_Walk_Citadel_7:
# 347 "data/scripts/dr_tavern.pory"
	msgbox DR_Walk_Citadel_Text_0
# 348 "data/scripts/dr_tavern.pory"
	goto DR_Walk_End
	goto DR_Walk_Citadel_1


DR_Tavern_Healer_Text_0:
# 12 "data/scripts/dr_tavern.pory"
	.string "Welcome in, traveller! A hot meal, a cool\n"
	.string "cup, and your Pokémon set to rights.\l"
	.string "Shall I bring something out for them?$"

DR_Tavern_Healer_Text_1:
# 14 "data/scripts/dr_tavern.pory"
	.string "Right away.$"

DR_Tavern_Healer_Text_2:
# 21 "data/scripts/dr_tavern.pory"
	.string "Fed, watered and rested. The Templars\n"
	.string "keep this hearth for any trainer on the\l"
	.string "road.$"

DR_Tavern_Healer_Text_3:
# 23 "data/scripts/dr_tavern.pory"
	.string "As you like. The kitchen fire never goes\n"
	.string "out.$"

DR_Tavern_Caretaker_Text_0:
# 33 "data/scripts/dr_tavern.pory"
	.string "I tend the Pokémon a traveller can't\n"
	.string "carry on the road. Shall I fetch yours?$"

DR_Tavern_Caretaker_Text_1:
# 39 "data/scripts/dr_tavern.pory"
	.string "They're in good hands either way.$"

DR_Tavern_Sage_Text_0:
# 51 "data/scripts/dr_tavern.pory"
	.string "That mask is Athanto work. Their\n"
	.string "enchanters put a power into masks and\l"
	.string "blades that no craftsman of ours can\l"
	.string "match, and almost none of it ever\l"
	.string "leaves their borders.\p"
	.string "Whoever got that one out for you had\n"
	.string "friends in high places.$"

DR_Tavern_Sage_Text_1:
# 53 "data/scripts/dr_tavern.pory"
	.string "A new name, a forgotten art, a change of\n"
	.string "temper... What would you have of me?$"

DR_Tavern_Sage_Text_2:
# 55 "data/scripts/dr_tavern.pory"
	.string "A new name$"

DR_Tavern_Sage_Text_3:
# 56 "data/scripts/dr_tavern.pory"
	.string "Relearn a move$"

DR_Tavern_Sage_Text_4:
# 57 "data/scripts/dr_tavern.pory"
	.string "Change a nature$"

DR_Tavern_Sage_Text_5:
# 59 "data/scripts/dr_tavern.pory"
	.string "Apex Fruit$"

DR_Tavern_Sage_Text_6:
# 61 "data/scripts/dr_tavern.pory"
	.string "Nothing$"

DR_Tavern_Sage_Bye_Text_0:
# 73 "data/scripts/dr_tavern.pory"
	.string "Come again whenever you've need.$"

DR_Tavern_Sage_Rename_Text_0:
# 80 "data/scripts/dr_tavern.pory"
	.string "Whose name shall we change?$"

DR_Tavern_Sage_Rename_Text_1:
# 88 "data/scripts/dr_tavern.pory"
	.string "That's an Egg. Let it hatch first, then\n"
	.string "we'll talk names.$"

DR_Tavern_Sage_Rename_Text_2:
# 95 "data/scripts/dr_tavern.pory"
	.string "{STR_VAR_1} was named by the one\n"
	.string "who raised it. That name isn't mine to\l"
	.string "change.$"

DR_Tavern_Sage_Rename_Text_3:
# 100 "data/scripts/dr_tavern.pory"
	.string "{STR_VAR_1}. A good name.$"

DR_Tavern_Sage_Relearn_Text_0:
# 105 "data/scripts/dr_tavern.pory"
	.string "Which Pokémon wants to remember?$"

DR_Tavern_Sage_Relearn_Text_1:
# 113 "data/scripts/dr_tavern.pory"
	.string "An Egg has nothing to remember yet.$"

DR_Tavern_Sage_Relearn_Text_2:
# 117 "data/scripts/dr_tavern.pory"
	.string "There's nothing that one has\n"
	.string "forgotten.$"

DR_Tavern_Sage_Nature_Text_0:
# 127 "data/scripts/dr_tavern.pory"
	.string "Changing a Pokémon's temper takes time\n"
	.string "and a good deal of patience. It costs\l"
	.string "¥2,000. Shall we?$"

DR_Tavern_Sage_Nature_Text_1:
# 135 "data/scripts/dr_tavern.pory"
	.string "You'll need two thousand corms for that.$"

DR_Tavern_Sage_Nature_Text_2:
# 139 "data/scripts/dr_tavern.pory"
	.string "Whose nature shall we change?$"

DR_Tavern_Sage_Nature_Text_3:
# 147 "data/scripts/dr_tavern.pory"
	.string "Let the Egg hatch first.$"

DR_Tavern_Sage_Nature_Text_4:
# 150 "data/scripts/dr_tavern.pory"
	.string "Which side of it should grow stronger?$"

DR_Tavern_Sage_Nature_Text_5:
# 152 "data/scripts/dr_tavern.pory"
	.string "Attack$"

DR_Tavern_Sage_Nature_Text_6:
# 152 "data/scripts/dr_tavern.pory"
	.string "Defense$"

DR_Tavern_Sage_Nature_Text_7:
# 152 "data/scripts/dr_tavern.pory"
	.string "Sp. Atk$"

DR_Tavern_Sage_Nature_Text_8:
# 152 "data/scripts/dr_tavern.pory"
	.string "Sp. Def$"

DR_Tavern_Sage_Nature_Text_9:
# 152 "data/scripts/dr_tavern.pory"
	.string "Speed$"

DR_Tavern_Sage_Nature_Text_10:
# 154 "data/scripts/dr_tavern.pory"
	.string "And which should give a little? Choose\n"
	.string "the same one for a balanced temper.$"

DR_Tavern_Sage_Nature_Text_11:
# 160 "data/scripts/dr_tavern.pory"
	.string "It already has a {STR_VAR_2} nature.\n"
	.string "Keep your money.$"

DR_Tavern_Sage_Nature_Text_12:
# 165 "data/scripts/dr_tavern.pory"
	.string "There. Its nature is {STR_VAR_2}\n"
	.string "now.$"

DR_Tavern_Sage_ApexFruit_Text_0:
# 170 "data/scripts/dr_tavern.pory"
	.string "Apex Fruit. Feed one to a Pokémon and it\n"
	.string "draws out a different ability. Rare, and\l"
	.string "priced like it.$"

EventScript_DrUseApexFruit_Text_0:
# 182 "data/scripts/dr_tavern.pory"
	.string "Which Pokémon will eat the Apex Fruit?$"

EventScript_DrUseApexFruit_Text_1:
# 191 "data/scripts/dr_tavern.pory"
	.string "An Egg can't eat.$"

EventScript_DrUseApexFruit_Text_2:
# 197 "data/scripts/dr_tavern.pory"
	.string "It has no other ability to draw out.$"

EventScript_DrUseApexFruit_Text_3:
# 201 "data/scripts/dr_tavern.pory"
	.string "Which ability should it draw out?$"

EventScript_DrUseApexFruit_Text_4:
# 203 "data/scripts/dr_tavern.pory"
	.string "{STR_VAR_1}$"

EventScript_DrUseApexFruit_Text_5:
# 205 "data/scripts/dr_tavern.pory"
	.string "{STR_VAR_2}$"

EventScript_DrUseApexFruit_Text_6:
# 208 "data/scripts/dr_tavern.pory"
	.string "{STR_VAR_3}$"

EventScript_DrUseApexFruit_Text_7:
# 210 "data/scripts/dr_tavern.pory"
	.string "Cancel$"

EventScript_DrUseApexFruit_Text_8:
# 224 "data/scripts/dr_tavern.pory"
	.string "{STR_VAR_1}'s ability is now\n"
	.string "{STR_VAR_2}!$"

DR_Walk_Greet_Text_0:
# 235 "data/scripts/dr_tavern.pory"
	.string "Walk$"

DR_Walk_Greet_Text_1:
# 238 "data/scripts/dr_tavern.pory"
	.string "The name's Walker, traveller, though\n"
	.string "most folk call me Walk the Talk. I've\l"
	.string "never once run short of a tale, you see,\l"
	.string "and I've worn out eleven pairs of boots\l"
	.string "gathering them. If it can be caught in\l"
	.string "the wilds, I have most likely seen it.$"

DR_Walk_Greet_Text_2:
# 239 "data/scripts/dr_tavern.pory"
	.string "Pull up a stool and mind the wobbly leg.\n"
	.string "Which road shall I tell you of?$"

DR_Walk_Greet_Text_3:
# 241 "data/scripts/dr_tavern.pory"
	.string "Back for another tale, are you? Pull up\n"
	.string "a stool and mind the wobbly leg. Which\l"
	.string "road shall it be?$"

DR_Walk_Bye_Text_0:
# 247 "data/scripts/dr_tavern.pory"
	.string "Off with you, then, you tale-starved\n"
	.string "turnip. The roads aren't going anywhere.$"

DR_Walk_Route11_Text_0:
# 262 "data/scripts/dr_tavern.pory"
	.string "Past the farmhouse on Route 11 I once\n"
	.string "met a black bull whose horns smoked like\l"
	.string "a smith's tongs. The farmers swear it's\l"
	.string "a tale to frighten off cattle thieves.\l"
	.string "That same week a round pink cow trailed\l"
	.string "me half a mile for the apple in my pack.$"

DR_Walk_HollowHill_Text_0:
# 266 "data/scripts/dr_tavern.pory"
	.string "The priests will tell you Hollow Hill\n"
	.string "holds only ghosts, but they don't sleep\l"
	.string "out there. I've heard a howl in those\l"
	.string "trees that stank of brimstone and seen\l"
	.string "red eyes low in the brambles. Another\l"
	.string "night a pale fox with a ruff like white\l"
	.string "smoke walked straight past my fire and\l"
	.string "never once looked at it.$"

DR_Walk_Route13_Text_0:
# 270 "data/scripts/dr_tavern.pory"
	.string "Under the pines on Route 13 a pup came\n"
	.string "sniffing at my boots with a helmet of\l"
	.string "rock on its brow. Up on the switchbacks\l"
	.string "the herders talk of a white beast with a\l"
	.string "black horn curved like a sickle. They\l"
	.string "say it stands on the high ledges the\l"
	.string "night before a snowslide.$"

DR_Walk_MirrohSlopes_Text_0:
# 274 "data/scripts/dr_tavern.pory"
	.string "The slopes of Mt. Mirroh keep a little\n"
	.string "fox white as hoarfrost, its tails curled\l"
	.string "like new ferns. I saw a blue pup there\l"
	.string "too, standing on two legs, and it knew I\l"
	.string "was afraid before I'd made a sound. It\l"
	.string "watched me like a squire sizing up a\l"
	.string "knight.$"

DR_Walk_MirrohCaves_Text_0:
# 278 "data/scripts/dr_tavern.pory"
	.string "In the caves under Mt. Mirroh something\n"
	.string "chews the rock walls, and you'll find its\l"
	.string "leavings by the gravel. Deeper in, a\l"
	.string "snowflake the size of a shield drifts\l"
	.string "along the ceiling on chains of ice. It\l"
	.string "hums when it passes, and the cold\l"
	.string "follows it.$"

DR_Walk_MirrohPeak_Text_0:
# 282 "data/scripts/dr_tavern.pory"
	.string "On the peak the wind sharpens\n"
	.string "everything, and I mean the birds. One\l"
	.string "came down on a crag with feathers like a\l"
	.string "rack of daggers. A grey weasel with a\l"
	.string "violet crest stalked it from the rocks,\l"
	.string "and its claws dripped something that\l"
	.string "hissed in the snow.$"

DR_Walk_Pelluca_Text_0:
# 290 "data/scripts/dr_tavern.pory"
	.string "Route 11$"

DR_Walk_Pelluca_Text_1:
# 291 "data/scripts/dr_tavern.pory"
	.string "Hollow Hill$"

DR_Walk_Pelluca_Text_2:
# 292 "data/scripts/dr_tavern.pory"
	.string "Strange happenings$"

DR_Walk_Pelluca_Text_3:
# 299 "data/scripts/dr_tavern.pory"
	.string "The fishermen won't say it to a priest,\n"
	.string "but the water by the sealed cave has\l"
	.string "turned warm in the dead of winter. Their\l"
	.string "nets come up full of Crawdaunt and torn\l"
	.string "to ribbons. Something down there is\l"
	.string "breeding, and it isn't fish.$"

DR_Walk_Mirroh_Text_0:
# 310 "data/scripts/dr_tavern.pory"
	.string "Route 13$"

DR_Walk_Mirroh_Text_1:
# 311 "data/scripts/dr_tavern.pory"
	.string "Mt. Mirroh slopes$"

DR_Walk_Mirroh_Text_2:
# 312 "data/scripts/dr_tavern.pory"
	.string "Mt. Mirroh caves$"

DR_Walk_Mirroh_Text_3:
# 313 "data/scripts/dr_tavern.pory"
	.string "Mt. Mirroh peak$"

DR_Walk_Mirroh_Text_4:
# 324 "data/scripts/dr_tavern.pory"
	.string "In the Necropolis the candles burn blue\n"
	.string "on nights no one has lit them. The\l"
	.string "gravediggers keep a tally of the nights\l"
	.string "it happens. It's been more of them this\l"
	.string "year than last.$"

DR_Walk_Citadel_Text_0:
# 347 "data/scripts/dr_tavern.pory"
	.string "A shepherd on the north slope told me\n"
	.string "the stones up there sing when the moon\l"
	.string "is full. I laughed and called him a\l"
	.string "mutton-headed dreamer. The next full\l"
	.string "moon I heard it for myself, low and slow,\l"
	.string "like a hymn sung under the snow.$"
