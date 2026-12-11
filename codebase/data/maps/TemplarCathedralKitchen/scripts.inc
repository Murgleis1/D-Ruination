TemplarCathedralKitchen_MapScripts::
# 2 "data/maps/TemplarCathedralKitchen/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, DR_Kitchen_SkwovetFlags
	.byte 0


DR_Kitchen_Cook::
# 9 "data/maps/TemplarCathedralKitchen/scripts.pory"
	lock
# 10 "data/maps/TemplarCathedralKitchen/scripts.pory"
	faceplayer
# 11 "data/maps/TemplarCathedralKitchen/scripts.pory"
	msgbox DR_Kitchen_Cook_Text_0
# 12 "data/maps/TemplarCathedralKitchen/scripts.pory"
	release
	end


DR_Kitchen_Scullion::
# 18 "data/maps/TemplarCathedralKitchen/scripts.pory"
	lock
# 19 "data/maps/TemplarCathedralKitchen/scripts.pory"
	faceplayer
# 20 "data/maps/TemplarCathedralKitchen/scripts.pory"
	msgbox DR_Kitchen_Scullion_Text_0
# 21 "data/maps/TemplarCathedralKitchen/scripts.pory"
	goto_if_unset FLAG_DR_SCULLION_HELPED, DR_Kitchen_Scullion_2
DR_Kitchen_Scullion_1:
# 33 "data/maps/TemplarCathedralKitchen/scripts.pory"
	release
	end

DR_Kitchen_Scullion_2:
# 22 "data/maps/TemplarCathedralKitchen/scripts.pory"
	msgbox DR_Kitchen_Scullion_Text_1, MSGBOX_YESNO
# 23 "data/maps/TemplarCathedralKitchen/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq DR_Kitchen_Scullion_4
# 30 "data/maps/TemplarCathedralKitchen/scripts.pory"
	msgbox DR_Kitchen_Scullion_Text_4
	goto DR_Kitchen_Scullion_1

DR_Kitchen_Scullion_4:
# 24 "data/maps/TemplarCathedralKitchen/scripts.pory"
	msgbox DR_Kitchen_Scullion_Text_2
# 25 "data/maps/TemplarCathedralKitchen/scripts.pory"
	msgbox DR_Kitchen_Scullion_Text_3
# 26 "data/maps/TemplarCathedralKitchen/scripts.pory"
	giveitem ITEM_ORAN_BERRY, 2
# 27 "data/maps/TemplarCathedralKitchen/scripts.pory"
	giveitem ITEM_PECHA_BERRY
# 28 "data/maps/TemplarCathedralKitchen/scripts.pory"
	setflag FLAG_DR_SCULLION_HELPED
	goto DR_Kitchen_Scullion_1


DR_Kitchen_Lechonk::
# 41 "data/maps/TemplarCathedralKitchen/scripts.pory"
	lock
# 42 "data/maps/TemplarCathedralKitchen/scripts.pory"
	playmoncry SPECIES_LECHONK, CRY_MODE_NORMAL
# 43 "data/maps/TemplarCathedralKitchen/scripts.pory"
	msgbox DR_Kitchen_Lechonk_Text_0
# 44 "data/maps/TemplarCathedralKitchen/scripts.pory"
	waitmoncry
# 45 "data/maps/TemplarCathedralKitchen/scripts.pory"
	release
	end


DR_Kitchen_SkwovetFlags::
# 53 "data/maps/TemplarCathedralKitchen/scripts.pory"
	clearflag FLAG_DR_HIDE_KITCHEN_SKWOVET
# 54 "data/maps/TemplarCathedralKitchen/scripts.pory"
	goto_if_set FLAG_DR_SKWOVET_CAUGHT, DR_Kitchen_SkwovetFlags_1
# 54 "data/maps/TemplarCathedralKitchen/scripts.pory"
	goto_if_set FLAG_DR_SKWOVET_SHOOED, DR_Kitchen_SkwovetFlags_1
# 54 "data/maps/TemplarCathedralKitchen/scripts.pory"
	goto_if_set FLAG_DR_SKWOVET_ROAMED, DR_Kitchen_SkwovetFlags_1
	return

DR_Kitchen_SkwovetFlags_1:
# 55 "data/maps/TemplarCathedralKitchen/scripts.pory"
	setflag FLAG_DR_HIDE_KITCHEN_SKWOVET
	return


DR_Kitchen_HoneyStain::
# 60 "data/maps/TemplarCathedralKitchen/scripts.pory"
	msgbox DR_Kitchen_HoneyStain_Text_0, MSGBOX_SIGN
	end


DR_Kitchen_Skwovet::
# 66 "data/maps/TemplarCathedralKitchen/scripts.pory"
	lock
# 67 "data/maps/TemplarCathedralKitchen/scripts.pory"
	playmoncry SPECIES_SKWOVET, CRY_MODE_NORMAL
# 68 "data/maps/TemplarCathedralKitchen/scripts.pory"
	message DR_Kitchen_Skwovet_Text_0
# 69 "data/maps/TemplarCathedralKitchen/scripts.pory"
	waitmessage
# 70 "data/maps/TemplarCathedralKitchen/scripts.pory"
	waitmoncry
# 71 "data/maps/TemplarCathedralKitchen/scripts.pory"
	dynmultichoice 17, 4, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, DR_Kitchen_Skwovet_Text_1, DR_Kitchen_Skwovet_Text_2, DR_Kitchen_Skwovet_Text_3
# 72 "data/maps/TemplarCathedralKitchen/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq DR_Kitchen_Skwovet_2
# 87 "data/maps/TemplarCathedralKitchen/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq DR_Kitchen_Skwovet_3
# 93 "data/maps/TemplarCathedralKitchen/scripts.pory"
	msgbox DR_Kitchen_Skwovet_Text_6
# 94 "data/maps/TemplarCathedralKitchen/scripts.pory"
	setflag FLAG_DR_SKWOVET_LET_BE
DR_Kitchen_Skwovet_1:
# 96 "data/maps/TemplarCathedralKitchen/scripts.pory"
	closemessage
# 97 "data/maps/TemplarCathedralKitchen/scripts.pory"
	release
	end

DR_Kitchen_Skwovet_2:
# 73 "data/maps/TemplarCathedralKitchen/scripts.pory"
	closemessage
# 74 "data/maps/TemplarCathedralKitchen/scripts.pory"
	setwildbattle SPECIES_SKWOVET, 16
# 75 "data/maps/TemplarCathedralKitchen/scripts.pory"
	dowildbattle
# 76 "data/maps/TemplarCathedralKitchen/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 77 "data/maps/TemplarCathedralKitchen/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_CAUGHT
	goto_if_eq DR_Kitchen_Skwovet_7
# 81 "data/maps/TemplarCathedralKitchen/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_eq DR_Kitchen_Skwovet_8
	goto DR_Kitchen_Skwovet_1

DR_Kitchen_Skwovet_3:
# 88 "data/maps/TemplarCathedralKitchen/scripts.pory"
	msgbox DR_Kitchen_Skwovet_Text_5
# 89 "data/maps/TemplarCathedralKitchen/scripts.pory"
	setflag FLAG_DR_SKWOVET_SHOOED
# 90 "data/maps/TemplarCathedralKitchen/scripts.pory"
	setflag FLAG_DR_HIDE_KITCHEN_SKWOVET
# 91 "data/maps/TemplarCathedralKitchen/scripts.pory"
	removeobject VAR_LAST_TALKED
	goto DR_Kitchen_Skwovet_1

DR_Kitchen_Skwovet_7:
# 78 "data/maps/TemplarCathedralKitchen/scripts.pory"
	setflag FLAG_DR_SKWOVET_CAUGHT
# 79 "data/maps/TemplarCathedralKitchen/scripts.pory"
	setflag FLAG_DR_HIDE_KITCHEN_SKWOVET
# 80 "data/maps/TemplarCathedralKitchen/scripts.pory"
	removeobject VAR_LAST_TALKED
	goto DR_Kitchen_Skwovet_1

DR_Kitchen_Skwovet_8:
# 82 "data/maps/TemplarCathedralKitchen/scripts.pory"
	msgbox DR_Kitchen_Skwovet_Text_4
# 83 "data/maps/TemplarCathedralKitchen/scripts.pory"
	setflag FLAG_DR_SKWOVET_SHOOED
# 84 "data/maps/TemplarCathedralKitchen/scripts.pory"
	setflag FLAG_DR_HIDE_KITCHEN_SKWOVET
# 85 "data/maps/TemplarCathedralKitchen/scripts.pory"
	removeobject VAR_LAST_TALKED
	goto DR_Kitchen_Skwovet_1


DR_Kitchen_Cook_Text_0:
# 11 "data/maps/TemplarCathedralKitchen/scripts.pory"
	.string "Out of my kitchen, you scrub, unless\n"
	.string "you've come to peel turnips. Forty\l"
	.string "Templars to feed by vespers, and the\l"
	.string "bread's still rising.$"

DR_Kitchen_Scullion_Text_0:
# 20 "data/maps/TemplarCathedralKitchen/scripts.pory"
	.string "Cook called me a ninnyhammer and gave\n"
	.string "me the onions again. Third day running.\l"
	.string "My eyes haven't stopped watering since\l"
	.string "matins.$"

DR_Kitchen_Scullion_Text_1:
# 22 "data/maps/TemplarCathedralKitchen/scripts.pory"
	.string "Would you take a few off my hands? Cook\n"
	.string "will never know.$"

DR_Kitchen_Scullion_Text_2:
# 24 "data/maps/TemplarCathedralKitchen/scripts.pory"
	.string "Osrid peels onions until his eyes stream\n"
	.string "behind the mask.$"

DR_Kitchen_Scullion_Text_3:
# 25 "data/maps/TemplarCathedralKitchen/scripts.pory"
	.string "You're a saint. Take these from the\n"
	.string "pantry. Cook only counts the turnips.$"

DR_Kitchen_Scullion_Text_4:
# 30 "data/maps/TemplarCathedralKitchen/scripts.pory"
	.string "My poor eyes...$"

DR_Kitchen_Lechonk_Text_0:
# 43 "data/maps/TemplarCathedralKitchen/scripts.pory"
	.string "Lechonk sits by the turnip sack with an\n"
	.string "innocent look on its face. There are\l"
	.string "toothmarks on three of the turnips.$"

DR_Kitchen_HoneyStain_Text_0:
# 60 "data/maps/TemplarCathedralKitchen/scripts.pory"
	.string "The pawprints wind between the chair\n"
	.string "legs and stop at the barrels in the\l"
	.string "corner. Something in there is chewing.$"

DR_Kitchen_Skwovet_Text_0:
# 68 "data/maps/TemplarCathedralKitchen/scripts.pory"
	.string "A Skwovet is wedged behind the barrels,\n"
	.string "its cheeks stuffed fit to burst. Honey\l"
	.string "drips from its whiskers. It freezes and\l"
	.string "stares at Osrid.$"

DR_Kitchen_Skwovet_Text_1:
# 71 "data/maps/TemplarCathedralKitchen/scripts.pory"
	.string "Catch it$"

DR_Kitchen_Skwovet_Text_2:
# 71 "data/maps/TemplarCathedralKitchen/scripts.pory"
	.string "Shoo it off$"

DR_Kitchen_Skwovet_Text_3:
# 71 "data/maps/TemplarCathedralKitchen/scripts.pory"
	.string "Let it be$"

DR_Kitchen_Skwovet_Text_4:
# 82 "data/maps/TemplarCathedralKitchen/scripts.pory"
	.string "Skwovet staggers up and flees out the\n"
	.string "kitchen door, dribbling honey as it\l"
	.string "goes.$"

DR_Kitchen_Skwovet_Text_5:
# 88 "data/maps/TemplarCathedralKitchen/scripts.pory"
	.string "Osrid claps his hands once. Skwovet\n"
	.string "bolts between the cook's boots and out\l"
	.string "the door, cheeks still full.$"

DR_Kitchen_Skwovet_Text_6:
# 93 "data/maps/TemplarCathedralKitchen/scripts.pory"
	.string "Osrid leaves it to its feast. Skwovet\n"
	.string "watches him go, chewing all the while.$"
