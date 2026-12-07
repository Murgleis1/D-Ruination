PellucaDormitory2F_MapScripts::
# 9 "data/maps/PellucaDormitory2F/scripts.pory"
	map_script MAP_SCRIPT_ON_LOAD, PellucaDormitory2F_MapScripts_MAP_SCRIPT_ON_LOAD
	.byte 0

PellucaDormitory2F_MapScripts_MAP_SCRIPT_ON_LOAD:
# 10 "data/maps/PellucaDormitory2F/scripts.pory"
	goto_if_set FLAG_DR_LOST_KEY_RETURNED, PellucaDormitory2F_MapScripts_MAP_SCRIPT_ON_LOAD_1
	return

PellucaDormitory2F_MapScripts_MAP_SCRIPT_ON_LOAD_1:
# 11 "data/maps/PellucaDormitory2F/scripts.pory"
	setmetatile 9, 2, METATILE_PellucaDormitory_Door, TRUE
	return


DR_Dorm_StudentHall::
# 17 "data/maps/PellucaDormitory2F/scripts.pory"
	lock
# 18 "data/maps/PellucaDormitory2F/scripts.pory"
	faceplayer
# 19 "data/maps/PellucaDormitory2F/scripts.pory"
	goto_if_set FLAG_DR_LOST_KEY_RETURNED, DR_Dorm_StudentHall_2
# 21 "data/maps/PellucaDormitory2F/scripts.pory"
	goto_if_set FLAG_DR_LOST_KEY_FOUND, DR_Dorm_StudentHall_3
# 36 "data/maps/PellucaDormitory2F/scripts.pory"
	goto_if_set FLAG_DR_LOST_KEY_ASKED, DR_Dorm_StudentHall_4
# 41 "data/maps/PellucaDormitory2F/scripts.pory"
	msgbox DR_Dorm_StudentHall_Text_6
# 42 "data/maps/PellucaDormitory2F/scripts.pory"
	setflag FLAG_DR_LOST_KEY_ASKED
DR_Dorm_StudentHall_1:
# 44 "data/maps/PellucaDormitory2F/scripts.pory"
	closemessage
# 45 "data/maps/PellucaDormitory2F/scripts.pory"
	release
	end

DR_Dorm_StudentHall_2:
# 20 "data/maps/PellucaDormitory2F/scripts.pory"
	msgbox DR_Dorm_StudentHall_Text_0
	goto DR_Dorm_StudentHall_1

DR_Dorm_StudentHall_3:
# 23 "data/maps/PellucaDormitory2F/scripts.pory"
	msgbox DR_Dorm_StudentHall_Text_1
# 24 "data/maps/PellucaDormitory2F/scripts.pory"
	closemessage
# 25 "data/maps/PellucaDormitory2F/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 26 "data/maps/PellucaDormitory2F/scripts.pory"
	speakername DR_Dorm_StudentHall_Text_2
# 27 "data/maps/PellucaDormitory2F/scripts.pory"
	msgbox DR_Dorm_StudentHall_Text_3
# 28 "data/maps/PellucaDormitory2F/scripts.pory"
	closemessage
# 29 "data/maps/PellucaDormitory2F/scripts.pory"
	hideportrait
# 30 "data/maps/PellucaDormitory2F/scripts.pory"
	speakername NULL
# 31 "data/maps/PellucaDormitory2F/scripts.pory"
	msgbox DR_Dorm_StudentHall_Text_4
# 32 "data/maps/PellucaDormitory2F/scripts.pory"
	setflag FLAG_DR_LOST_KEY_RETURNED
# 33 "data/maps/PellucaDormitory2F/scripts.pory"
	playse SE_UNLOCK
# 34 "data/maps/PellucaDormitory2F/scripts.pory"
	setmetatile 9, 2, METATILE_PellucaDormitory_Door, TRUE
# 35 "data/maps/PellucaDormitory2F/scripts.pory"
	special DrawWholeMapView
	goto DR_Dorm_StudentHall_1

DR_Dorm_StudentHall_4:
# 38 "data/maps/PellucaDormitory2F/scripts.pory"
	msgbox DR_Dorm_StudentHall_Text_5
	goto DR_Dorm_StudentHall_1


DR_Dorm_StudentDoor::
# 50 "data/maps/PellucaDormitory2F/scripts.pory"
	goto_if_unset FLAG_DR_LOST_KEY_RETURNED, DR_Dorm_StudentDoor_2
DR_Dorm_StudentDoor_1:
	end

DR_Dorm_StudentDoor_2:
# 51 "data/maps/PellucaDormitory2F/scripts.pory"
	msgbox DR_Dorm_StudentDoor_Text_0
	goto DR_Dorm_StudentDoor_1


DR_Dorm_StudentHall_Text_0:
# 20 "data/maps/PellucaDormitory2F/scripts.pory"
	.string "Quiet hours begin at dark, and of late\n"
	.string "I'm the one who forgets.\p"
	.string "I sat up reading of House Jalviss, who\n"
	.string "found Cormoria's first Mega Stones and\l"
	.string "died of them to the last. Their ruins are\l"
	.string "still out there, they say, and something\l"
	.string "still in them.$"

DR_Dorm_StudentHall_Text_1:
# 23 "data/maps/PellucaDormitory2F/scripts.pory"
	.string "Is that my key? Where in the world did\n"
	.string "you find it?$"

DR_Dorm_StudentHall_Text_2:
# 26 "data/maps/PellucaDormitory2F/scripts.pory"
	.string "Nomad$"

DR_Dorm_StudentHall_Text_3:
# 27 "data/maps/PellucaDormitory2F/scripts.pory"
	.string "An Applin dropped it out of the\n"
	.string "Academy's apple tree.$"

DR_Dorm_StudentHall_Text_4:
# 31 "data/maps/PellucaDormitory2F/scripts.pory"
	.string "An Applin? The little thief must have\n"
	.string "watched me drop it.\p"
	.string "Thank you! There's something on my desk\n"
	.string "for your trouble. Go on in and take it.$"

DR_Dorm_StudentHall_Text_5:
# 38 "data/maps/PellucaDormitory2F/scripts.pory"
	.string "If you're passing the Academy garden,\n"
	.string "would you keep an eye out for my key?\l"
	.string "It's only a little brass one.$"

DR_Dorm_StudentHall_Text_6:
# 41 "data/maps/PellucaDormitory2F/scripts.pory"
	.string "Quiet hours begin at dark, and of late\n"
	.string "I'm the one who forgets. Tonight I'm\l"
	.string "locked out of my own room besides.\p"
	.string "I was reading on the bench in the\n"
	.string "Academy garden this afternoon. I may\l"
	.string "have lost my key out there, by the apple\l"
	.string "tree.\p"
	.string "The porter keeps the garden gate\n"
	.string "locked, and he won't cut another key\l"
	.string "till next week.$"

DR_Dorm_StudentDoor_Text_0:
# 51 "data/maps/PellucaDormitory2F/scripts.pory"
	.string "It's locked.$"
