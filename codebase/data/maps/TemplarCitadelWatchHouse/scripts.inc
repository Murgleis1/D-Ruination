TemplarCitadelWatchHouse_MapScripts::
	.byte 0


DR_WatchHouse_Captain::
# 9 "data/maps/TemplarCitadelWatchHouse/scripts.pory"
	lock
# 10 "data/maps/TemplarCitadelWatchHouse/scripts.pory"
	faceplayer
# 11 "data/maps/TemplarCitadelWatchHouse/scripts.pory"
	speakername DR_WatchHouse_Captain_Text_0
# 12 "data/maps/TemplarCitadelWatchHouse/scripts.pory"
	msgbox DR_WatchHouse_Captain_Text_1
# 13 "data/maps/TemplarCitadelWatchHouse/scripts.pory"
	speakername NULL
# 14 "data/maps/TemplarCitadelWatchHouse/scripts.pory"
	release
	end


DR_WatchHouse_Captain_Text_0:
# 11 "data/maps/TemplarCitadelWatchHouse/scripts.pory"
	.string "Templar$"

DR_WatchHouse_Captain_Text_1:
# 12 "data/maps/TemplarCitadelWatchHouse/scripts.pory"
	.string "The watch writes down every soul who\n"
	.string "comes through the arch. Your name is in\l"
	.string "the book now too, traveller. Word is\l"
	.string "there are Marauders camped below the\l"
	.string "pass, the thieving curs. The road gets a\l"
	.string "second patrol after dark.$"
