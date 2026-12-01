TemplarCathedralDormitory_MapScripts::
	.byte 0


DR_Dorm_Novice::
# 7 "data/maps/TemplarCathedralDormitory/scripts.pory"
	lock
# 8 "data/maps/TemplarCathedralDormitory/scripts.pory"
	faceplayer
# 9 "data/maps/TemplarCathedralDormitory/scripts.pory"
	speakername DR_Dorm_Novice_Text_0
# 10 "data/maps/TemplarCathedralDormitory/scripts.pory"
	msgbox DR_Dorm_Novice_Text_1
# 11 "data/maps/TemplarCathedralDormitory/scripts.pory"
	speakername NULL
# 12 "data/maps/TemplarCathedralDormitory/scripts.pory"
	release
	end


DR_Dorm_Novice_Text_0:
# 9 "data/maps/TemplarCathedralDormitory/scripts.pory"
	.string "Templar$"

DR_Dorm_Novice_Text_1:
# 10 "data/maps/TemplarCathedralDormitory/scripts.pory"
	.string "I took my vows only last month. Sister\n"
	.string "Loulan says the first winter is the\l"
	.string "hardest. My feet haven't been warm\l"
	.string "since I arrived.$"
