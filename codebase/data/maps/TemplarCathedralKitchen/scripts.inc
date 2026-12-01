TemplarCathedralKitchen_MapScripts::
	.byte 0


DR_Kitchen_Cook::
# 7 "data/maps/TemplarCathedralKitchen/scripts.pory"
	lock
# 8 "data/maps/TemplarCathedralKitchen/scripts.pory"
	faceplayer
# 9 "data/maps/TemplarCathedralKitchen/scripts.pory"
	msgbox DR_Kitchen_Cook_Text_0
# 10 "data/maps/TemplarCathedralKitchen/scripts.pory"
	release
	end


DR_Kitchen_Scullion::
# 16 "data/maps/TemplarCathedralKitchen/scripts.pory"
	lock
# 17 "data/maps/TemplarCathedralKitchen/scripts.pory"
	faceplayer
# 18 "data/maps/TemplarCathedralKitchen/scripts.pory"
	speakername DR_Kitchen_Scullion_Text_0
# 19 "data/maps/TemplarCathedralKitchen/scripts.pory"
	msgbox DR_Kitchen_Scullion_Text_1
# 20 "data/maps/TemplarCathedralKitchen/scripts.pory"
	speakername NULL
# 21 "data/maps/TemplarCathedralKitchen/scripts.pory"
	release
	end


DR_Kitchen_Cook_Text_0:
# 9 "data/maps/TemplarCathedralKitchen/scripts.pory"
	.string "Out of my kitchen, you scrub, unless\n"
	.string "you've come to peel turnips. Forty\l"
	.string "Templars to feed by vespers, and the\l"
	.string "bread's still rising.$"

DR_Kitchen_Scullion_Text_0:
# 18 "data/maps/TemplarCathedralKitchen/scripts.pory"
	.string "Templar$"

DR_Kitchen_Scullion_Text_1:
# 19 "data/maps/TemplarCathedralKitchen/scripts.pory"
	.string "Cook called me a ninnyhammer and gave\n"
	.string "me the onions again. Third day running.\l"
	.string "My eyes haven't stopped watering since\l"
	.string "matins.$"
