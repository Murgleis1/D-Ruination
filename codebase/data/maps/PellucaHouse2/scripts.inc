PellucaHouse2_MapScripts::
	.byte 0


DR_H2_Herbalist::
# 9 "data/maps/PellucaHouse2/scripts.pory"
	lock
# 10 "data/maps/PellucaHouse2/scripts.pory"
	faceplayer
# 11 "data/maps/PellucaHouse2/scripts.pory"
	goto_if_set FLAG_DAILY_DR_HERBALIST, DR_H2_Herbalist_2
# 16 "data/maps/PellucaHouse2/scripts.pory"
	msgbox DR_H2_Herbalist_Text_1
# 17 "data/maps/PellucaHouse2/scripts.pory"
	random 10
# 18 "data/maps/PellucaHouse2/scripts.pory"
	compare VAR_RESULT, 9
	goto_if_eq DR_H2_Herbalist_5
# 20 "data/maps/PellucaHouse2/scripts.pory"
	compare VAR_RESULT, 5
	goto_if_ge DR_H2_Herbalist_6
# 23 "data/maps/PellucaHouse2/scripts.pory"
	giveitem ITEM_HEAL_POWDER
DR_H2_Herbalist_4:
# 25 "data/maps/PellucaHouse2/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq DR_H2_Herbalist_11
DR_H2_Herbalist_10:
# 28 "data/maps/PellucaHouse2/scripts.pory"
	release
	end

DR_H2_Herbalist_2:
# 12 "data/maps/PellucaHouse2/scripts.pory"
	msgbox DR_H2_Herbalist_Text_0
# 13 "data/maps/PellucaHouse2/scripts.pory"
	release
	end

DR_H2_Herbalist_5:
# 19 "data/maps/PellucaHouse2/scripts.pory"
	giveitem ITEM_ENERGY_ROOT
	goto DR_H2_Herbalist_4

DR_H2_Herbalist_6:
# 21 "data/maps/PellucaHouse2/scripts.pory"
	giveitem ITEM_ENERGY_POWDER
	goto DR_H2_Herbalist_4

DR_H2_Herbalist_11:
# 26 "data/maps/PellucaHouse2/scripts.pory"
	setflag FLAG_DAILY_DR_HERBALIST
	goto DR_H2_Herbalist_10


DR_H2_Bounsweet::
# 33 "data/maps/PellucaHouse2/scripts.pory"
	lock
# 34 "data/maps/PellucaHouse2/scripts.pory"
	faceplayer
# 35 "data/maps/PellucaHouse2/scripts.pory"
	playmoncry SPECIES_BOUNSWEET, CRY_MODE_NORMAL
# 36 "data/maps/PellucaHouse2/scripts.pory"
	msgbox DR_H2_Bounsweet_Text_0
# 37 "data/maps/PellucaHouse2/scripts.pory"
	waitmoncry
# 38 "data/maps/PellucaHouse2/scripts.pory"
	release
	end


DR_H2_Herbalist_Text_0:
# 12 "data/maps/PellucaHouse2/scripts.pory"
	.string "Come back tomorrow, dear. The cauldron\n"
	.string "needs its rest, and so do I.$"

DR_H2_Herbalist_Text_1:
# 16 "data/maps/PellucaHouse2/scripts.pory"
	.string "Mind the cauldron, dear, it bites. The\n"
	.string "valley's herbs mend what the Templars'\l"
	.string "tonics can't, if you can stomach the\l"
	.string "taste. Here, today's brew.$"

DR_H2_Bounsweet_Text_0:
# 36 "data/maps/PellucaHouse2/scripts.pory"
	.string "Bounsweet sniffs at the cauldron and\n"
	.string "wrinkles its nose. Whatever's brewing\l"
	.string "smells nothing like fruit.$"
