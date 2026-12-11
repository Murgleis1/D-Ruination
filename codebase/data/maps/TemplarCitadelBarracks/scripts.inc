TemplarCitadelBarracks_MapScripts::
	.byte 0


DR_Barracks_OffDuty::
# 9 "data/maps/TemplarCitadelBarracks/scripts.pory"
	lock
# 10 "data/maps/TemplarCitadelBarracks/scripts.pory"
	faceplayer
# 11 "data/maps/TemplarCitadelBarracks/scripts.pory"
	msgbox DR_Barracks_OffDuty_Text_0
# 12 "data/maps/TemplarCitadelBarracks/scripts.pory"
	release
	end


DR_Barracks_Sleeper::
# 18 "data/maps/TemplarCitadelBarracks/scripts.pory"
	lock
# 19 "data/maps/TemplarCitadelBarracks/scripts.pory"
	goto_if_set FLAG_DR_SLEEPER_PAID, DR_Barracks_Sleeper_2
# 21 "data/maps/TemplarCitadelBarracks/scripts.pory"
	compare VAR_TEMP_2, 0
	goto_if_eq DR_Barracks_Sleeper_3
# 24 "data/maps/TemplarCitadelBarracks/scripts.pory"
	compare VAR_TEMP_2, 1
	goto_if_eq DR_Barracks_Sleeper_4
# 28 "data/maps/TemplarCitadelBarracks/scripts.pory"
	msgbox DR_Barracks_Sleeper_Text_3
# 29 "data/maps/TemplarCitadelBarracks/scripts.pory"
	giveitem ITEM_POTION
# 30 "data/maps/TemplarCitadelBarracks/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq DR_Barracks_Sleeper_9
DR_Barracks_Sleeper_1:
# 34 "data/maps/TemplarCitadelBarracks/scripts.pory"
	release
	end

DR_Barracks_Sleeper_2:
# 20 "data/maps/TemplarCitadelBarracks/scripts.pory"
	msgbox DR_Barracks_Sleeper_Text_0
	goto DR_Barracks_Sleeper_1

DR_Barracks_Sleeper_3:
# 22 "data/maps/TemplarCitadelBarracks/scripts.pory"
	msgbox DR_Barracks_Sleeper_Text_1
# 23 "data/maps/TemplarCitadelBarracks/scripts.pory"
	setvar VAR_TEMP_2, 1
	goto DR_Barracks_Sleeper_1

DR_Barracks_Sleeper_4:
# 25 "data/maps/TemplarCitadelBarracks/scripts.pory"
	msgbox DR_Barracks_Sleeper_Text_2
# 26 "data/maps/TemplarCitadelBarracks/scripts.pory"
	setvar VAR_TEMP_2, 2
	goto DR_Barracks_Sleeper_1

DR_Barracks_Sleeper_9:
# 31 "data/maps/TemplarCitadelBarracks/scripts.pory"
	setflag FLAG_DR_SLEEPER_PAID
	goto DR_Barracks_Sleeper_1


DR_Barracks_OffDuty_Text_0:
# 11 "data/maps/TemplarCitadelBarracks/scripts.pory"
	.string "Third watch tonight on the Route 15\n"
	.string "line. Nobody tells us what happened\l"
	.string "down there. Our orders are to turn back\l"
	.string "everyone, merchants included.$"

DR_Barracks_Sleeper_Text_0:
# 20 "data/maps/TemplarCitadelBarracks/scripts.pory"
	.string "Zzz... no more onions... zzz...$"

DR_Barracks_Sleeper_Text_1:
# 22 "data/maps/TemplarCitadelBarracks/scripts.pory"
	.string "Mmph... five more minutes, Sister... the\n"
	.string "bell hasn't rung yet...$"

DR_Barracks_Sleeper_Text_2:
# 25 "data/maps/TemplarCitadelBarracks/scripts.pory"
	.string "Mmmph. Go 'way. I've the dawn watch.$"

DR_Barracks_Sleeper_Text_3:
# 28 "data/maps/TemplarCitadelBarracks/scripts.pory"
	.string "Fine! Here, take this, and let a man\n"
	.string "sleep!$"
