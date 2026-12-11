TemplarCathedralStorehouse_MapScripts::
	.byte 0


DR_Storehouse_Quartermaster::
# 7 "data/maps/TemplarCathedralStorehouse/scripts.pory"
	lock
# 8 "data/maps/TemplarCathedralStorehouse/scripts.pory"
	faceplayer
# 9 "data/maps/TemplarCathedralStorehouse/scripts.pory"
	msgbox DR_Storehouse_Quartermaster_Text_0
# 10 "data/maps/TemplarCathedralStorehouse/scripts.pory"
	goto_if_set FLAG_DR_SKWOVET_CAUGHT, DR_Storehouse_Quartermaster_2
# 12 "data/maps/TemplarCathedralStorehouse/scripts.pory"
	goto_if_set FLAG_DR_SKWOVET_SHOOED, DR_Storehouse_Quartermaster_3
# 19 "data/maps/TemplarCathedralStorehouse/scripts.pory"
	goto_if_set FLAG_DR_SKWOVET_LET_BE, DR_Storehouse_Quartermaster_4
# 22 "data/maps/TemplarCathedralStorehouse/scripts.pory"
	msgbox DR_Storehouse_Quartermaster_Text_4
DR_Storehouse_Quartermaster_1:
# 24 "data/maps/TemplarCathedralStorehouse/scripts.pory"
	release
	end

DR_Storehouse_Quartermaster_2:
# 11 "data/maps/TemplarCathedralStorehouse/scripts.pory"
	msgbox DR_Storehouse_Quartermaster_Text_1
	goto DR_Storehouse_Quartermaster_1

DR_Storehouse_Quartermaster_3:
# 13 "data/maps/TemplarCathedralStorehouse/scripts.pory"
	msgbox DR_Storehouse_Quartermaster_Text_2
# 14 "data/maps/TemplarCathedralStorehouse/scripts.pory"
	goto_if_unset FLAG_DR_QM_HONEY_REWARD, DR_Storehouse_Quartermaster_9
	goto DR_Storehouse_Quartermaster_1

DR_Storehouse_Quartermaster_4:
# 20 "data/maps/TemplarCathedralStorehouse/scripts.pory"
	msgbox DR_Storehouse_Quartermaster_Text_3
	goto DR_Storehouse_Quartermaster_1

DR_Storehouse_Quartermaster_9:
# 15 "data/maps/TemplarCathedralStorehouse/scripts.pory"
	giveitem ITEM_HONEY
# 16 "data/maps/TemplarCathedralStorehouse/scripts.pory"
	giveitem ITEM_SUPER_POTION
# 17 "data/maps/TemplarCathedralStorehouse/scripts.pory"
	setflag FLAG_DR_QM_HONEY_REWARD
	goto DR_Storehouse_Quartermaster_1


DR_Storehouse_HoneyJar::
# 32 "data/maps/TemplarCathedralStorehouse/scripts.pory"
	msgbox DR_Storehouse_HoneyJar_Text_0, MSGBOX_SIGN
	end


DR_Storehouse_Quartermaster_Text_0:
# 9 "data/maps/TemplarCathedralStorehouse/scripts.pory"
	.string "Grain, salt fish, lamp oil, candles. I\n"
	.string "count every sack each morning. Some\l"
	.string "jackanapes has been at the honey jars\l"
	.string "again. The winter stores must last until\l"
	.string "the passes thaw.$"

DR_Storehouse_Quartermaster_Text_1:
# 11 "data/maps/TemplarCathedralStorehouse/scripts.pory"
	.string "You caught the little cutpurse? Ha! May\n"
	.string "it serve you better than it served my\l"
	.string "larder. Keep it well away from your own\l"
	.string "rations.$"

DR_Storehouse_Quartermaster_Text_2:
# 13 "data/maps/TemplarCathedralStorehouse/scripts.pory"
	.string "Chased it off, did you? The cook will\n"
	.string "curse us both for the commotion, but my\l"
	.string "jars are safe for now. Take these,\l"
	.string "Rainhawk, with the Order's thanks.$"

DR_Storehouse_Quartermaster_Text_3:
# 20 "data/maps/TemplarCathedralStorehouse/scripts.pory"
	.string "You let it go, with a belly full of my\n"
	.string "honey? Saints preserve me. I'll weight\l"
	.string "every lid with a brick tonight.$"

DR_Storehouse_Quartermaster_Text_4:
# 22 "data/maps/TemplarCathedralStorehouse/scripts.pory"
	.string "The thief tracks honey across my floor\n"
	.string "wherever it goes, bold as you please.\l"
	.string "You've a hunter's eye, Rainhawk, by all\l"
	.string "accounts. Would you follow the trail and\l"
	.string "run the little cutpurse to ground? I've\l"
	.string "four hundred sacks to count before\l"
	.string "compline.$"

DR_Storehouse_HoneyJar_Text_0:
# 32 "data/maps/TemplarCathedralStorehouse/scripts.pory"
	.string "A honey jar lies tipped on its side,\n"
	.string "licked clean to the glaze. Little sticky\l"
	.string "pawprints lead away toward the door.$"
