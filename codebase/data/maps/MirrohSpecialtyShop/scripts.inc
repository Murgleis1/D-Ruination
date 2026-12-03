MirrohSpecialtyShop_MapScripts::
	.byte 0


DR_MP_Shopkeeper::
# 7 "data/maps/MirrohSpecialtyShop/scripts.pory"
	lock
# 8 "data/maps/MirrohSpecialtyShop/scripts.pory"
	faceplayer
# 9 "data/maps/MirrohSpecialtyShop/scripts.pory"
	message DR_MP_Shopkeeper_Text_0
# 10 "data/maps/MirrohSpecialtyShop/scripts.pory"
	waitmessage
# 11 "data/maps/MirrohSpecialtyShop/scripts.pory"
	pokemart DR_MP_ShopStock
# 12 "data/maps/MirrohSpecialtyShop/scripts.pory"
	msgbox DR_MP_Shopkeeper_Text_1
# 13 "data/maps/MirrohSpecialtyShop/scripts.pory"
	release
	end


	.align 2
# 17 "data/maps/MirrohSpecialtyShop/scripts.pory"
DR_MP_ShopStock:
# 18 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.2byte ITEM_CHARCOAL
# 19 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.2byte ITEM_FAIRY_FEATHER
# 20 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.2byte ITEM_SPELL_TAG
# 21 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.2byte ITEM_CLEANSE_TAG
# 22 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.2byte ITEM_SMOKE_BALL
# 23 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.2byte ITEM_ICE_HEAL
# 24 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_NONE

DR_EggSalesman::
# 34 "data/maps/MirrohSpecialtyShop/scripts.pory"
	lock
# 35 "data/maps/MirrohSpecialtyShop/scripts.pory"
	faceplayer
# 36 "data/maps/MirrohSpecialtyShop/scripts.pory"
	showmoneybox 0, 0
# 37 "data/maps/MirrohSpecialtyShop/scripts.pory"
	goto_if_unset FLAG_DR_EGG_SALESMAN_MET, DR_EggSalesman_2
# 42 "data/maps/MirrohSpecialtyShop/scripts.pory"
	message DR_EggSalesman_Text_0
DR_EggSalesman_1:
# 44 "data/maps/MirrohSpecialtyShop/scripts.pory"
	waitmessage
# 45 "data/maps/MirrohSpecialtyShop/scripts.pory"
	dynmultipush DR_EggSalesman_Text_2, 0
# 46 "data/maps/MirrohSpecialtyShop/scripts.pory"
	dynmultipush DR_EggSalesman_Text_3, 1
# 47 "data/maps/MirrohSpecialtyShop/scripts.pory"
	dynmultipush DR_EggSalesman_Text_4, 2
# 48 "data/maps/MirrohSpecialtyShop/scripts.pory"
	dynmultipush DR_EggSalesman_Text_5, 3
# 49 "data/maps/MirrohSpecialtyShop/scripts.pory"
	dynmultipush DR_EggSalesman_Text_6, 4
# 50 "data/maps/MirrohSpecialtyShop/scripts.pory"
	dynmultipush DR_EggSalesman_Text_7, 5
# 51 "data/maps/MirrohSpecialtyShop/scripts.pory"
	dynmultipush DR_EggSalesman_Text_8, 6
# 52 "data/maps/MirrohSpecialtyShop/scripts.pory"
	dynmultipush DR_EggSalesman_Text_9, 7
# 53 "data/maps/MirrohSpecialtyShop/scripts.pory"
	dynmultipush DR_EggSalesman_Text_10, 8
# 54 "data/maps/MirrohSpecialtyShop/scripts.pory"
	dynmultipush DR_EggSalesman_Text_11, 9
# 55 "data/maps/MirrohSpecialtyShop/scripts.pory"
	dynmultipush DR_EggSalesman_Text_12, 10
# 56 "data/maps/MirrohSpecialtyShop/scripts.pory"
	dynmultipush DR_EggSalesman_Text_13, 11
# 57 "data/maps/MirrohSpecialtyShop/scripts.pory"
	dynmultipush DR_EggSalesman_Text_14, 12
# 58 "data/maps/MirrohSpecialtyShop/scripts.pory"
	dynmultipush DR_EggSalesman_Text_15, 13
# 59 "data/maps/MirrohSpecialtyShop/scripts.pory"
	dynmultipush DR_EggSalesman_Text_16, 14
# 60 "data/maps/MirrohSpecialtyShop/scripts.pory"
	dynmultipush DR_EggSalesman_Text_17, 15
# 61 "data/maps/MirrohSpecialtyShop/scripts.pory"
	dynmultipush DR_EggSalesman_Text_18, 16
# 62 "data/maps/MirrohSpecialtyShop/scripts.pory"
	dynmultipush DR_EggSalesman_Text_19, 17
# 63 "data/maps/MirrohSpecialtyShop/scripts.pory"
	dynmultistack 20, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 64 "data/maps/MirrohSpecialtyShop/scripts.pory"
	compare VAR_RESULT, 16
	goto_if_gt DR_EggSalesman_6
DR_EggSalesman_5:
# 68 "data/maps/MirrohSpecialtyShop/scripts.pory"
	copyvar VAR_0x8004, VAR_RESULT
# 69 "data/maps/MirrohSpecialtyShop/scripts.pory"
	getpartysize
# 70 "data/maps/MirrohSpecialtyShop/scripts.pory"
	compare VAR_RESULT, PARTY_SIZE
	goto_if_ge DR_EggSalesman_9
DR_EggSalesman_8:
# 74 "data/maps/MirrohSpecialtyShop/scripts.pory"
	checkmoney 25000
# 75 "data/maps/MirrohSpecialtyShop/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq DR_EggSalesman_12
DR_EggSalesman_11:
# 79 "data/maps/MirrohSpecialtyShop/scripts.pory"
	removemoney 25000
# 80 "data/maps/MirrohSpecialtyShop/scripts.pory"
	updatemoneybox
# 81 "data/maps/MirrohSpecialtyShop/scripts.pory"
	playse SE_SHOP
# 82 "data/maps/MirrohSpecialtyShop/scripts.pory"
	special DrEggSalesman_PickSpecies
# 83 "data/maps/MirrohSpecialtyShop/scripts.pory"
	giveegg VAR_0x8004
# 84 "data/maps/MirrohSpecialtyShop/scripts.pory"
	special DrEggSalesman_Finish
# 85 "data/maps/MirrohSpecialtyShop/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 86 "data/maps/MirrohSpecialtyShop/scripts.pory"
	msgbox DR_EggSalesman_Text_23
# 87 "data/maps/MirrohSpecialtyShop/scripts.pory"
	waitfanfare
# 88 "data/maps/MirrohSpecialtyShop/scripts.pory"
	msgbox DR_EggSalesman_Text_24
# 89 "data/maps/MirrohSpecialtyShop/scripts.pory"
	goto DR_EggSalesman_End
	return

DR_EggSalesman_2:
# 38 "data/maps/MirrohSpecialtyShop/scripts.pory"
	setflag FLAG_DR_EGG_SALESMAN_MET
# 39 "data/maps/MirrohSpecialtyShop/scripts.pory"
	msgbox DR_EggSalesman_Text_0
# 40 "data/maps/MirrohSpecialtyShop/scripts.pory"
	message DR_EggSalesman_Text_1
	goto DR_EggSalesman_1

DR_EggSalesman_6:
# 65 "data/maps/MirrohSpecialtyShop/scripts.pory"
	msgbox DR_EggSalesman_Text_20
# 66 "data/maps/MirrohSpecialtyShop/scripts.pory"
	goto DR_EggSalesman_End
	goto DR_EggSalesman_5

DR_EggSalesman_9:
# 71 "data/maps/MirrohSpecialtyShop/scripts.pory"
	msgbox DR_EggSalesman_Text_21
# 72 "data/maps/MirrohSpecialtyShop/scripts.pory"
	goto DR_EggSalesman_End
	goto DR_EggSalesman_8

DR_EggSalesman_12:
# 76 "data/maps/MirrohSpecialtyShop/scripts.pory"
	msgbox DR_EggSalesman_Text_22
# 77 "data/maps/MirrohSpecialtyShop/scripts.pory"
	goto DR_EggSalesman_End
	goto DR_EggSalesman_11


DR_EggSalesman_End::
# 93 "data/maps/MirrohSpecialtyShop/scripts.pory"
	hidemoneybox
# 94 "data/maps/MirrohSpecialtyShop/scripts.pory"
	closemessage
# 95 "data/maps/MirrohSpecialtyShop/scripts.pory"
	release
	end


DR_MP_Shopkeeper_Text_0:
# 9 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.string "Charms against the restless dead, tags,\n"
	.string "and fire for the cold nights. All of it\l"
	.string "crafted right here in Mirroh. Take a\l"
	.string "look!$"

DR_MP_Shopkeeper_Text_1:
# 12 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.string "Mind the cold out there.$"

DR_EggSalesman_Text_0:
# 39 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.string "Eggs from every corner of the empire,\n"
	.string "traveller, gathered by my own hand.\l"
	.string "Every one comes from champion stock\l"
	.string "and hatches strong as an ox. Name the\l"
	.string "kind you fancy and it's yours for\l"
	.string "twenty-five thousand.$"

DR_EggSalesman_Text_1:
# 40 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.string "A few rarer creatures got mixed into\n"
	.string "this batch, and I haven't had the time\l"
	.string "to sort them out. Their eggs look the\l"
	.string "same as all the rest. You might carry\l"
	.string "home something special for the same\l"
	.string "price.$"

DR_EggSalesman_Text_2:
# 45 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.string "Normal$"

DR_EggSalesman_Text_3:
# 46 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.string "Fire$"

DR_EggSalesman_Text_4:
# 47 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.string "Water$"

DR_EggSalesman_Text_5:
# 48 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.string "Grass$"

DR_EggSalesman_Text_6:
# 49 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.string "Electric$"

DR_EggSalesman_Text_7:
# 50 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.string "Ice$"

DR_EggSalesman_Text_8:
# 51 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.string "Fighting$"

DR_EggSalesman_Text_9:
# 52 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.string "Poison$"

DR_EggSalesman_Text_10:
# 53 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.string "Ground$"

DR_EggSalesman_Text_11:
# 54 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.string "Flying$"

DR_EggSalesman_Text_12:
# 55 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.string "Psychic$"

DR_EggSalesman_Text_13:
# 56 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.string "Bug$"

DR_EggSalesman_Text_14:
# 57 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.string "Rock$"

DR_EggSalesman_Text_15:
# 58 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.string "Ghost$"

DR_EggSalesman_Text_16:
# 59 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.string "Dark$"

DR_EggSalesman_Text_17:
# 60 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.string "Steel$"

DR_EggSalesman_Text_18:
# 61 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.string "Fairy$"

DR_EggSalesman_Text_19:
# 62 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.string "Nothing$"

DR_EggSalesman_Text_20:
# 65 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.string "Suit yourself. The eggs will keep.$"

DR_EggSalesman_Text_21:
# 71 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.string "You've no room to carry it, traveller.\n"
	.string "Come back when you do.$"

DR_EggSalesman_Text_22:
# 76 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.string "Twenty-five thousand, I said. Come\n"
	.string "back when your purse is heavier, you\l"
	.string "penny-pinching knave.$"

DR_EggSalesman_Text_23:
# 86 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.string "{PLAYER} received the Egg!$"

DR_EggSalesman_Text_24:
# 88 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.string "Mind you keep it warm on the road. It'll\n"
	.string "hatch sooner than you'd think.$"
