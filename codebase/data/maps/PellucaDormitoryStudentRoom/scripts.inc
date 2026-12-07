PellucaDormitoryStudentRoom_MapScripts::
	.byte 0


DR_Dorm_StudentDesk::
# 8 "data/maps/PellucaDormitoryStudentRoom/scripts.pory"
	lockall
# 9 "data/maps/PellucaDormitoryStudentRoom/scripts.pory"
	goto_if_unset FLAG_DR_STUDENT_ROOM_CANDY, DR_Dorm_StudentDesk_2
DR_Dorm_StudentDesk_1:
# 19 "data/maps/PellucaDormitoryStudentRoom/scripts.pory"
	msgbox DR_Dorm_StudentDesk_Text_1
# 20 "data/maps/PellucaDormitoryStudentRoom/scripts.pory"
	releaseall
	end

DR_Dorm_StudentDesk_2:
# 11 "data/maps/PellucaDormitoryStudentRoom/scripts.pory"
	msgbox DR_Dorm_StudentDesk_Text_0
# 12 "data/maps/PellucaDormitoryStudentRoom/scripts.pory"
	giveitem ITEM_EXP_CANDY_S
# 13 "data/maps/PellucaDormitoryStudentRoom/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq DR_Dorm_StudentDesk_5
DR_Dorm_StudentDesk_4:
# 16 "data/maps/PellucaDormitoryStudentRoom/scripts.pory"
	closemessage
	goto DR_Dorm_StudentDesk_1

DR_Dorm_StudentDesk_5:
# 14 "data/maps/PellucaDormitoryStudentRoom/scripts.pory"
	setflag FLAG_DR_STUDENT_ROOM_CANDY
	goto DR_Dorm_StudentDesk_4


DR_Dorm_StudentBed::
# 26 "data/maps/PellucaDormitoryStudentRoom/scripts.pory"
	msgbox DR_Dorm_StudentBed_Text_0
	end


DR_Dorm_StudentShelf::
# 32 "data/maps/PellucaDormitoryStudentRoom/scripts.pory"
	msgbox DR_Dorm_StudentShelf_Text_0
	end


DR_Dorm_StudentDesk_Text_0:
# 11 "data/maps/PellucaDormitoryStudentRoom/scripts.pory"
	.string "A twist of paper sits on the desk. On it,\n"
	.string "in a careful hand: FOR THE KEY. THANK\l"
	.string "YOU!$"

DR_Dorm_StudentDesk_Text_1:
# 19 "data/maps/PellucaDormitoryStudentRoom/scripts.pory"
	.string "Beside it lies a letter home, not yet\n"
	.string "sealed.\p"
	.string "“Dear Mam, the Academy is everything I\n"
	.string "hoped. Headmaster Cadmus knows every\l"
	.string "student's name, even mine.”\p"
	.string "“If you come for the harvest fair, mind\n"
	.string "the valley road. There are bandits\l"
	.string "about this season, and they've grown\l"
	.string "bold. Your loving son.”$"

DR_Dorm_StudentBed_Text_0:
# 26 "data/maps/PellucaDormitoryStudentRoom/scripts.pory"
	.string "The bed is unmade. A book about House\n"
	.string "Jalviss lies face down on the pillow,\l"
	.string "open near the end.$"

DR_Dorm_StudentShelf_Text_0:
# 32 "data/maps/PellucaDormitoryStudentRoom/scripts.pory"
	.string "Schoolbooks, mostly, and a jar of\n"
	.string "pebbles from the Pelluca shore.$"
