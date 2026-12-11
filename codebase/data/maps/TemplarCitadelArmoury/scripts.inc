TemplarCitadelArmoury_MapScripts::
	.byte 0


DR_Armoury_Armourer::
# 9 "data/maps/TemplarCitadelArmoury/scripts.pory"
	lock
# 10 "data/maps/TemplarCitadelArmoury/scripts.pory"
	faceplayer
# 11 "data/maps/TemplarCitadelArmoury/scripts.pory"
	msgbox DR_Armoury_Armourer_Text_0
# 12 "data/maps/TemplarCitadelArmoury/scripts.pory"
	goto_if_unset FLAG_DR_ARMOURER_TOKEN, DR_Armoury_Armourer_2
DR_Armoury_Armourer_1:
# 27 "data/maps/TemplarCitadelArmoury/scripts.pory"
	release
	end

DR_Armoury_Armourer_2:
# 13 "data/maps/TemplarCitadelArmoury/scripts.pory"
	message DR_Armoury_Armourer_Text_1
# 14 "data/maps/TemplarCitadelArmoury/scripts.pory"
	waitmessage
# 15 "data/maps/TemplarCitadelArmoury/scripts.pory"
	dynmultichoice 20, 6, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, DR_Armoury_Armourer_Text_2, DR_Armoury_Armourer_Text_3
# 16 "data/maps/TemplarCitadelArmoury/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq DR_Armoury_Armourer_5
# 20 "data/maps/TemplarCitadelArmoury/scripts.pory"
	msgbox DR_Armoury_Armourer_Text_5
# 21 "data/maps/TemplarCitadelArmoury/scripts.pory"
	giveitem ITEM_WISE_GLASSES
DR_Armoury_Armourer_4:
# 23 "data/maps/TemplarCitadelArmoury/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq DR_Armoury_Armourer_8
	goto DR_Armoury_Armourer_1

DR_Armoury_Armourer_5:
# 17 "data/maps/TemplarCitadelArmoury/scripts.pory"
	msgbox DR_Armoury_Armourer_Text_4
# 18 "data/maps/TemplarCitadelArmoury/scripts.pory"
	giveitem ITEM_MUSCLE_BAND
	goto DR_Armoury_Armourer_4

DR_Armoury_Armourer_8:
# 24 "data/maps/TemplarCitadelArmoury/scripts.pory"
	setflag FLAG_DR_ARMOURER_TOKEN
	goto DR_Armoury_Armourer_1


DR_Armoury_Armourer_Text_0:
# 11 "data/maps/TemplarCitadelArmoury/scripts.pory"
	.string "Arms come to this room from every\n"
	.string "corner of the Empire. That halberd was\l"
	.string "forged in the capital, in Silversun\l"
	.string "itself, and those axes came all the way\l"
	.string "from Mt. Ceram. Keep your fingers off\l"
	.string "them, you varlet. That rack still wants\l"
	.string "oiling.$"

DR_Armoury_Armourer_Text_1:
# 13 "data/maps/TemplarCitadelArmoury/scripts.pory"
	.string "The Order arms its friends well,\n"
	.string "Rainhawk. What matters more to you,\l"
	.string "strength of body or strength of mind?$"

DR_Armoury_Armourer_Text_2:
# 15 "data/maps/TemplarCitadelArmoury/scripts.pory"
	.string "Body$"

DR_Armoury_Armourer_Text_3:
# 15 "data/maps/TemplarCitadelArmoury/scripts.pory"
	.string "Mind$"

DR_Armoury_Armourer_Text_4:
# 17 "data/maps/TemplarCitadelArmoury/scripts.pory"
	.string "A man of the blade, then. Wear this, and\n"
	.string "strike harder.$"

DR_Armoury_Armourer_Text_5:
# 20 "data/maps/TemplarCitadelArmoury/scripts.pory"
	.string "So you believe the pen is mightier than\n"
	.string "the sword? Wear these, and see with\l"
	.string "clarity beyond imagining.$"
