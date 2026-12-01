TemplarCitadelBarracks_MapScripts::
	.byte 0


DR_Barracks_OffDuty::
# 9 "data/maps/TemplarCitadelBarracks/scripts.pory"
	lock
# 10 "data/maps/TemplarCitadelBarracks/scripts.pory"
	faceplayer
# 11 "data/maps/TemplarCitadelBarracks/scripts.pory"
	speakername DR_Barracks_OffDuty_Text_0
# 12 "data/maps/TemplarCitadelBarracks/scripts.pory"
	msgbox DR_Barracks_OffDuty_Text_1
# 13 "data/maps/TemplarCitadelBarracks/scripts.pory"
	speakername NULL
# 14 "data/maps/TemplarCitadelBarracks/scripts.pory"
	release
	end


DR_Barracks_Sleeper::
# 20 "data/maps/TemplarCitadelBarracks/scripts.pory"
	lock
# 21 "data/maps/TemplarCitadelBarracks/scripts.pory"
	speakername DR_Barracks_OffDuty_Text_0
# 22 "data/maps/TemplarCitadelBarracks/scripts.pory"
	msgbox DR_Barracks_Sleeper_Text_0
# 23 "data/maps/TemplarCitadelBarracks/scripts.pory"
	speakername NULL
# 24 "data/maps/TemplarCitadelBarracks/scripts.pory"
	release
	end


DR_Barracks_OffDuty_Text_0:
# 11 "data/maps/TemplarCitadelBarracks/scripts.pory"
	.string "Templar$"

DR_Barracks_OffDuty_Text_1:
# 12 "data/maps/TemplarCitadelBarracks/scripts.pory"
	.string "Third watch tonight on the Route 15\n"
	.string "line. Nobody tells us what happened\l"
	.string "down there. Our orders are to turn back\l"
	.string "everyone, merchants included.$"

DR_Barracks_Sleeper_Text_0:
# 22 "data/maps/TemplarCitadelBarracks/scripts.pory"
	.string "Mmph... five more minutes, Sister... the\n"
	.string "bell hasn't rung yet...$"
