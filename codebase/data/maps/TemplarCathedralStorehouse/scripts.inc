TemplarCathedralStorehouse_MapScripts::
	.byte 0


DR_Storehouse_Quartermaster::
# 7 "data/maps/TemplarCathedralStorehouse/scripts.pory"
	lock
# 8 "data/maps/TemplarCathedralStorehouse/scripts.pory"
	faceplayer
# 9 "data/maps/TemplarCathedralStorehouse/scripts.pory"
	speakername DR_Storehouse_Quartermaster_Text_0
# 10 "data/maps/TemplarCathedralStorehouse/scripts.pory"
	msgbox DR_Storehouse_Quartermaster_Text_1
# 11 "data/maps/TemplarCathedralStorehouse/scripts.pory"
	speakername NULL
# 12 "data/maps/TemplarCathedralStorehouse/scripts.pory"
	release
	end


DR_Storehouse_Quartermaster_Text_0:
# 9 "data/maps/TemplarCathedralStorehouse/scripts.pory"
	.string "Templar$"

DR_Storehouse_Quartermaster_Text_1:
# 10 "data/maps/TemplarCathedralStorehouse/scripts.pory"
	.string "Grain, salt fish, lamp oil, candles. I\n"
	.string "count every sack each morning. Some\l"
	.string "jackanapes has been at the honey jars\l"
	.string "again. The winter stores must last until\l"
	.string "the passes thaw.$"
