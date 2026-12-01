TemplarCathedral_MapScripts::
	.byte 0


TemplarCathedral_EventScript_SanctumGrille::
# 5 "data/maps/TemplarCathedral/scripts.pory"
	msgbox TemplarCathedral_EventScript_SanctumGrille_Text_0, MSGBOX_SIGN
	end


DR_Nave_Priest::
# 13 "data/maps/TemplarCathedral/scripts.pory"
	lock
# 14 "data/maps/TemplarCathedral/scripts.pory"
	faceplayer
# 15 "data/maps/TemplarCathedral/scripts.pory"
	speakername DR_Nave_Priest_Text_0
# 16 "data/maps/TemplarCathedral/scripts.pory"
	msgbox DR_Nave_Priest_Text_1
# 17 "data/maps/TemplarCathedral/scripts.pory"
	speakername NULL
# 18 "data/maps/TemplarCathedral/scripts.pory"
	release
	end


DR_Nave_Pilgrim::
# 24 "data/maps/TemplarCathedral/scripts.pory"
	lock
# 25 "data/maps/TemplarCathedral/scripts.pory"
	msgbox DR_Nave_Pilgrim_Text_0
# 26 "data/maps/TemplarCathedral/scripts.pory"
	release
	end


DR_Nave_Cleric::
# 32 "data/maps/TemplarCathedral/scripts.pory"
	lock
# 33 "data/maps/TemplarCathedral/scripts.pory"
	faceplayer
# 34 "data/maps/TemplarCathedral/scripts.pory"
	speakername DR_Nave_Priest_Text_0
# 35 "data/maps/TemplarCathedral/scripts.pory"
	msgbox DR_Nave_Cleric_Text_0
# 36 "data/maps/TemplarCathedral/scripts.pory"
	speakername NULL
# 37 "data/maps/TemplarCathedral/scripts.pory"
	release
	end


TemplarCathedral_EventScript_SanctumGrille_Text_0:
# 5 "data/maps/TemplarCathedral/scripts.pory"
	.string "A gilded grille bars a narrow stair\n"
	.string "leading up.\p"
	.string "It is locked.$"

DR_Nave_Priest_Text_0:
# 15 "data/maps/TemplarCathedral/scripts.pory"
	.string "Templar$"

DR_Nave_Priest_Text_1:
# 16 "data/maps/TemplarCathedral/scripts.pory"
	.string "Peace be with you, child. These walls\n"
	.string "were raised in Arceus's own colours. Sit\l"
	.string "as long as you like. The Archbishop\l"
	.string "leads vespers when his duties allow.$"

DR_Nave_Pilgrim_Text_0:
# 25 "data/maps/TemplarCathedral/scripts.pory"
	.string "Shh. I'm counting the panes in the rose\n"
	.string "window. I've lost my place twice now.$"

DR_Nave_Cleric_Text_0:
# 35 "data/maps/TemplarCathedral/scripts.pory"
	.string "The offices lie off the cloister walks\n"
	.string "either side. The registry is noisy, I\l"
	.string "warn you. The Braviaries shriek\l"
	.string "something terrible at feeding time.$"
