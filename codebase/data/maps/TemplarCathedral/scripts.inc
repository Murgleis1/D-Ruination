TemplarCathedral_MapScripts::
# 2 "data/maps/TemplarCathedral/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, DR_Nave_LoulanFlags
	.byte 0


DR_Nave_LoulanFlags::
# 8 "data/maps/TemplarCathedral/scripts.pory"
	setflag FLAG_DR_HIDE_NAVE_LOULAN
# 9 "data/maps/TemplarCathedral/scripts.pory"
	goto_if_set FLAG_DR_LOULAN_REWARD_GIVEN, DR_Nave_LoulanFlags_1
	return

DR_Nave_LoulanFlags_1:
# 10 "data/maps/TemplarCathedral/scripts.pory"
	clearflag FLAG_DR_HIDE_NAVE_LOULAN
	return


DR_Nave_Loulan::
# 15 "data/maps/TemplarCathedral/scripts.pory"
	lock
# 16 "data/maps/TemplarCathedral/scripts.pory"
	faceplayer
# 17 "data/maps/TemplarCathedral/scripts.pory"
	speakername DR_Nave_Loulan_Text_0
# 18 "data/maps/TemplarCathedral/scripts.pory"
	msgbox DR_Nave_Loulan_Text_1
# 19 "data/maps/TemplarCathedral/scripts.pory"
	speakername NULL
# 20 "data/maps/TemplarCathedral/scripts.pory"
	release
	end


TemplarCathedral_EventScript_SanctumGrille::
# 26 "data/maps/TemplarCathedral/scripts.pory"
	msgbox TemplarCathedral_EventScript_SanctumGrille_Text_0, MSGBOX_SIGN
	end


DR_Nave_Priest::
# 34 "data/maps/TemplarCathedral/scripts.pory"
	lock
# 35 "data/maps/TemplarCathedral/scripts.pory"
	faceplayer
# 36 "data/maps/TemplarCathedral/scripts.pory"
	msgbox DR_Nave_Priest_Text_0
# 37 "data/maps/TemplarCathedral/scripts.pory"
	release
	end


DR_Nave_Pilgrim::
# 43 "data/maps/TemplarCathedral/scripts.pory"
	lock
# 44 "data/maps/TemplarCathedral/scripts.pory"
	msgbox DR_Nave_Pilgrim_Text_0
# 45 "data/maps/TemplarCathedral/scripts.pory"
	release
	end


DR_Nave_Cleric::
# 51 "data/maps/TemplarCathedral/scripts.pory"
	lock
# 52 "data/maps/TemplarCathedral/scripts.pory"
	faceplayer
# 53 "data/maps/TemplarCathedral/scripts.pory"
	msgbox DR_Nave_Cleric_Text_0
# 54 "data/maps/TemplarCathedral/scripts.pory"
	release
	end


DR_Nave_Loulan_Text_0:
# 17 "data/maps/TemplarCathedral/scripts.pory"
	.string "Loulan$"

DR_Nave_Loulan_Text_1:
# 18 "data/maps/TemplarCathedral/scripts.pory"
	.string "I still walk to the rookery every\n"
	.string "morning out of habit, and every morning\l"
	.string "the nest is empty. That chick had a\l"
	.string "temper even then, you know. It bit\l"
	.string "three of our squires and never once bit\l"
	.string "me.$"

TemplarCathedral_EventScript_SanctumGrille_Text_0:
# 26 "data/maps/TemplarCathedral/scripts.pory"
	.string "A gilded grille bars a narrow stair\n"
	.string "leading up.\p"
	.string "It is locked.$"

DR_Nave_Priest_Text_0:
# 36 "data/maps/TemplarCathedral/scripts.pory"
	.string "Peace be with you, child. These walls\n"
	.string "were raised in Arceus's own colours. Sit\l"
	.string "as long as you like. The Archbishop\l"
	.string "leads vespers when his duties allow.$"

DR_Nave_Pilgrim_Text_0:
# 44 "data/maps/TemplarCathedral/scripts.pory"
	.string "Shh. I'm counting the panes in the rose\n"
	.string "window. I've lost my place twice now.$"

DR_Nave_Cleric_Text_0:
# 53 "data/maps/TemplarCathedral/scripts.pory"
	.string "The offices lie off the cloister walks\n"
	.string "either side. The registry is noisy, I\l"
	.string "warn you. The Braviaries shriek\l"
	.string "something terrible at feeding time.$"
