MirrohTownhouse_MapScripts::
	.byte 0


DR_MP_OldSoldier::
# 7 "data/maps/MirrohTownhouse/scripts.pory"
	lock
# 8 "data/maps/MirrohTownhouse/scripts.pory"
	faceplayer
# 9 "data/maps/MirrohTownhouse/scripts.pory"
	msgbox DR_MP_OldSoldier_Text_0
# 10 "data/maps/MirrohTownhouse/scripts.pory"
	goto_if_unset FLAG_DR_OLD_SOLDIER_KIT, DR_MP_OldSoldier_2
DR_MP_OldSoldier_1:
# 16 "data/maps/MirrohTownhouse/scripts.pory"
	closemessage
# 17 "data/maps/MirrohTownhouse/scripts.pory"
	release
	end

DR_MP_OldSoldier_2:
# 11 "data/maps/MirrohTownhouse/scripts.pory"
	msgbox DR_MP_OldSoldier_Text_1
# 12 "data/maps/MirrohTownhouse/scripts.pory"
	giveitem ITEM_X_ATTACK
# 13 "data/maps/MirrohTownhouse/scripts.pory"
	giveitem ITEM_X_DEFENSE
# 14 "data/maps/MirrohTownhouse/scripts.pory"
	setflag FLAG_DR_OLD_SOLDIER_KIT
	goto DR_MP_OldSoldier_1


DR_MP_OldSoldier_Text_0:
# 9 "data/maps/MirrohTownhouse/scripts.pory"
	.string "I served under Gideon Valic during the\n"
	.string "Sinnoh campaign when the Vizier of War\l"
	.string "was at his most tenacious. Sevii was\l"
	.string "after my time, but I heard what\l"
	.string "happened at the northern beaches.\p"
	.string "By all accounts Boran Surge drove you\n"
	.string "lads hard there. A vile man, so they\l"
	.string "say... you are lucky to be alive.$"

DR_MP_OldSoldier_Text_1:
# 11 "data/maps/MirrohTownhouse/scripts.pory"
	.string "You carry yourself like one of Gideon's\n"
	.string "own. Take these from my old kit. His\l"
	.string "quartermaster never did ask for them\l"
	.string "back.$"
