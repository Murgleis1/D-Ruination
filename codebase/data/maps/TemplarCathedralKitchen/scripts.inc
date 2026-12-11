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
	msgbox DR_Kitchen_Scullion_Text_0
# 19 "data/maps/TemplarCathedralKitchen/scripts.pory"
	goto_if_unset FLAG_DR_SCULLION_HELPED, DR_Kitchen_Scullion_2
DR_Kitchen_Scullion_1:
# 31 "data/maps/TemplarCathedralKitchen/scripts.pory"
	release
	end

DR_Kitchen_Scullion_2:
# 20 "data/maps/TemplarCathedralKitchen/scripts.pory"
	msgbox DR_Kitchen_Scullion_Text_1, MSGBOX_YESNO
# 21 "data/maps/TemplarCathedralKitchen/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq DR_Kitchen_Scullion_4
# 28 "data/maps/TemplarCathedralKitchen/scripts.pory"
	msgbox DR_Kitchen_Scullion_Text_4
	goto DR_Kitchen_Scullion_1

DR_Kitchen_Scullion_4:
# 22 "data/maps/TemplarCathedralKitchen/scripts.pory"
	msgbox DR_Kitchen_Scullion_Text_2
# 23 "data/maps/TemplarCathedralKitchen/scripts.pory"
	msgbox DR_Kitchen_Scullion_Text_3
# 24 "data/maps/TemplarCathedralKitchen/scripts.pory"
	giveitem ITEM_ORAN_BERRY, 2
# 25 "data/maps/TemplarCathedralKitchen/scripts.pory"
	giveitem ITEM_PECHA_BERRY
# 26 "data/maps/TemplarCathedralKitchen/scripts.pory"
	setflag FLAG_DR_SCULLION_HELPED
	goto DR_Kitchen_Scullion_1


DR_Kitchen_Lechonk::
# 39 "data/maps/TemplarCathedralKitchen/scripts.pory"
	lock
# 40 "data/maps/TemplarCathedralKitchen/scripts.pory"
	playmoncry SPECIES_LECHONK, CRY_MODE_NORMAL
# 41 "data/maps/TemplarCathedralKitchen/scripts.pory"
	msgbox DR_Kitchen_Lechonk_Text_0
# 42 "data/maps/TemplarCathedralKitchen/scripts.pory"
	waitmoncry
# 43 "data/maps/TemplarCathedralKitchen/scripts.pory"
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
	.string "Cook called me a ninnyhammer and gave\n"
	.string "me the onions again. Third day running.\l"
	.string "My eyes haven't stopped watering since\l"
	.string "matins.$"

DR_Kitchen_Scullion_Text_1:
# 20 "data/maps/TemplarCathedralKitchen/scripts.pory"
	.string "Would you take a few off my hands? Cook\n"
	.string "will never know.$"

DR_Kitchen_Scullion_Text_2:
# 22 "data/maps/TemplarCathedralKitchen/scripts.pory"
	.string "Osrid peels onions until his eyes stream\n"
	.string "behind the mask.$"

DR_Kitchen_Scullion_Text_3:
# 23 "data/maps/TemplarCathedralKitchen/scripts.pory"
	.string "You're a saint. Take these from the\n"
	.string "pantry. Cook only counts the turnips.$"

DR_Kitchen_Scullion_Text_4:
# 28 "data/maps/TemplarCathedralKitchen/scripts.pory"
	.string "My poor eyes...$"

DR_Kitchen_Lechonk_Text_0:
# 41 "data/maps/TemplarCathedralKitchen/scripts.pory"
	.string "Lechonk sits by the turnip sack with an\n"
	.string "innocent look on its face. There are\l"
	.string "toothmarks on three of the turnips.$"
