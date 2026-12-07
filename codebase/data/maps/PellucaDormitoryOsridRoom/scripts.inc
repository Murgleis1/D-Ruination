PellucaDormitoryOsridRoom_MapScripts::
	.byte 0


DR_Dorm_OsridBed::
# 10 "data/maps/PellucaDormitoryOsridRoom/scripts.pory"
	lockall
# 11 "data/maps/PellucaDormitoryOsridRoom/scripts.pory"
	fadescreen FADE_TO_BLACK
# 12 "data/maps/PellucaDormitoryOsridRoom/scripts.pory"
	playfanfare MUS_HEAL
# 13 "data/maps/PellucaDormitoryOsridRoom/scripts.pory"
	waitfanfare
# 14 "data/maps/PellucaDormitoryOsridRoom/scripts.pory"
	special HealPlayerParty
# 15 "data/maps/PellucaDormitoryOsridRoom/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 16 "data/maps/PellucaDormitoryOsridRoom/scripts.pory"
	msgbox DR_Dorm_OsridBed_Text_0
# 17 "data/maps/PellucaDormitoryOsridRoom/scripts.pory"
	releaseall
	end


DR_Dorm_OsridShelf::
# 22 "data/maps/PellucaDormitoryOsridRoom/scripts.pory"
	lockall
# 23 "data/maps/PellucaDormitoryOsridRoom/scripts.pory"
	msgbox DR_Dorm_OsridShelf_Text_0
# 24 "data/maps/PellucaDormitoryOsridRoom/scripts.pory"
	goto_if_unset FLAG_DR_OSRID_SHELF_TM, DR_Dorm_OsridShelf_2
DR_Dorm_OsridShelf_1:
# 31 "data/maps/PellucaDormitoryOsridRoom/scripts.pory"
	releaseall
	end

DR_Dorm_OsridShelf_2:
# 25 "data/maps/PellucaDormitoryOsridRoom/scripts.pory"
	msgbox DR_Dorm_OsridShelf_Text_1
# 26 "data/maps/PellucaDormitoryOsridRoom/scripts.pory"
	giveitem ITEM_TM17
# 27 "data/maps/PellucaDormitoryOsridRoom/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq DR_Dorm_OsridShelf_4
	goto DR_Dorm_OsridShelf_1

DR_Dorm_OsridShelf_4:
# 28 "data/maps/PellucaDormitoryOsridRoom/scripts.pory"
	setflag FLAG_DR_OSRID_SHELF_TM
	goto DR_Dorm_OsridShelf_1


DR_Dorm_OsridBed_Text_0:
# 16 "data/maps/PellucaDormitoryOsridRoom/scripts.pory"
	.string "A blissful, dreamless sleep for once.\n"
	.string "Back to the adventure!$"

DR_Dorm_OsridShelf_Text_0:
# 23 "data/maps/PellucaDormitoryOsridRoom/scripts.pory"
	.string "Military histories, and a few well-worn\n"
	.string "maps of Cormoria.$"

DR_Dorm_OsridShelf_Text_1:
# 25 "data/maps/PellucaDormitoryOsridRoom/scripts.pory"
	.string "Tucked inside a drill manual is a TM. The\n"
	.string "first lesson any soldier learns: guard\l"
	.string "yourself.$"
