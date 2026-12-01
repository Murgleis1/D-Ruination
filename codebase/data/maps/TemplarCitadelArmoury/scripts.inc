TemplarCitadelArmoury_MapScripts::
	.byte 0


DR_Armoury_Armourer::
# 9 "data/maps/TemplarCitadelArmoury/scripts.pory"
	lock
# 10 "data/maps/TemplarCitadelArmoury/scripts.pory"
	faceplayer
# 11 "data/maps/TemplarCitadelArmoury/scripts.pory"
	speakername DR_Armoury_Armourer_Text_0
# 12 "data/maps/TemplarCitadelArmoury/scripts.pory"
	msgbox DR_Armoury_Armourer_Text_1
# 13 "data/maps/TemplarCitadelArmoury/scripts.pory"
	speakername NULL
# 14 "data/maps/TemplarCitadelArmoury/scripts.pory"
	release
	end


DR_Armoury_Armourer_Text_0:
# 11 "data/maps/TemplarCitadelArmoury/scripts.pory"
	.string "Templar$"

DR_Armoury_Armourer_Text_1:
# 12 "data/maps/TemplarCitadelArmoury/scripts.pory"
	.string "Arms come to this room from every\n"
	.string "corner of the empire. That halberd was\l"
	.string "forged in the capital, in Silversun\l"
	.string "itself, and those axes came all the way\l"
	.string "from Mt. Ceram. Keep your fingers off\l"
	.string "them, you varlet. That rack still wants\l"
	.string "oiling.$"
