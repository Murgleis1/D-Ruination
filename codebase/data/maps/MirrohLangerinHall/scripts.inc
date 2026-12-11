MirrohLangerinHall_MapScripts::
	.byte 0


DR_MP_Steward::
# 7 "data/maps/MirrohLangerinHall/scripts.pory"
	lock
# 8 "data/maps/MirrohLangerinHall/scripts.pory"
	faceplayer
# 9 "data/maps/MirrohLangerinHall/scripts.pory"
	msgbox DR_MP_Steward_Text_0
# 10 "data/maps/MirrohLangerinHall/scripts.pory"
	goto_if_set FLAG_BADGE01_GET, DR_MP_Steward_3
DR_MP_Steward_1:
# 17 "data/maps/MirrohLangerinHall/scripts.pory"
	closemessage
# 18 "data/maps/MirrohLangerinHall/scripts.pory"
	release
	end

DR_MP_Steward_2:
# 11 "data/maps/MirrohLangerinHall/scripts.pory"
	msgbox DR_MP_Steward_Text_1
# 12 "data/maps/MirrohLangerinHall/scripts.pory"
	giveitem ITEM_CLEANSE_TAG
# 13 "data/maps/MirrohLangerinHall/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq DR_MP_Steward_6
	goto DR_MP_Steward_1

DR_MP_Steward_3:
# 10 "data/maps/MirrohLangerinHall/scripts.pory"
	goto_if_unset FLAG_DR_STEWARD_TAG, DR_MP_Steward_2
	goto DR_MP_Steward_1

DR_MP_Steward_6:
# 14 "data/maps/MirrohLangerinHall/scripts.pory"
	setflag FLAG_DR_STEWARD_TAG
	goto DR_MP_Steward_1


DR_MP_Maid::
# 23 "data/maps/MirrohLangerinHall/scripts.pory"
	msgbox DR_MP_Maid_Text_0, MSGBOX_NPC
	end


DR_MP_Steward_Text_0:
# 9 "data/maps/MirrohLangerinHall/scripts.pory"
	.string "Lord Kimaris spends the winter months\n"
	.string "at the Necropolis and receives\l"
	.string "challengers in his private chamber\l"
	.string "across the frozen Lake of Lament\l"
	.string "beneath the Necropolis. His elder\l"
	.string "brothers, Dale and Gram, keep watch\l"
	.string "over the spectral firepits that bar the\l"
	.string "way.\p"
	.string "Townsfolk call them the lesser\n"
	.string "Langerins, but both are fine Trainers\l"
	.string "and most aspiring champions never even\l"
	.string "make it across the ice.$"

DR_MP_Steward_Text_1:
# 11 "data/maps/MirrohLangerinHall/scripts.pory"
	.string "Lord Kimaris wrote that you're to have\n"
	.string "the run of the house. He wrote that\l"
	.string "you'd want one of these as well. The\l"
	.string "House makes them for travellers on the\l"
	.string "Necropolis road.$"

DR_MP_Maid_Text_0:
# 23 "data/maps/MirrohLangerinHall/scripts.pory"
	.string "I clean this estate from top to bottom\n"
	.string "in spite of the fact that Lord Kimaris\l"
	.string "hasn't dined at home since autumn... we\l"
	.string "miss him during the winter months. He\l"
	.string "sleeps at the Necropolis more nights\l"
	.string "than not, I hear. Somebody has to keep\l"
	.string "the house fit for him when he\l"
	.string "eventually returns in early spring.$"
