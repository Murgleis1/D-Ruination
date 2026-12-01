TemplarCathedralStudy_MapScripts::
	.byte 0


DR_Study_Clerk::
# 7 "data/maps/TemplarCathedralStudy/scripts.pory"
	lock
# 8 "data/maps/TemplarCathedralStudy/scripts.pory"
	faceplayer
# 9 "data/maps/TemplarCathedralStudy/scripts.pory"
	speakername DR_Study_Clerk_Text_0
# 10 "data/maps/TemplarCathedralStudy/scripts.pory"
	msgbox DR_Study_Clerk_Text_1
# 11 "data/maps/TemplarCathedralStudy/scripts.pory"
	speakername NULL
# 12 "data/maps/TemplarCathedralStudy/scripts.pory"
	release
	end


DR_Study_Clerk_Text_0:
# 9 "data/maps/TemplarCathedralStudy/scripts.pory"
	.string "Templar$"

DR_Study_Clerk_Text_1:
# 10 "data/maps/TemplarCathedralStudy/scripts.pory"
	.string "His Grace has gone up to pray and asked\n"
	.string "that no one disturb him. I can take a\l"
	.string "message. The pile on his desk is already\l"
	.string "taller than I am.$"
