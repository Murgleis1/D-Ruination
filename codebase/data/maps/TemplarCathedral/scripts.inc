TemplarCathedral_MapScripts::
# 2 "data/maps/TemplarCathedral/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, DR_Nave_LoulanFlags
	.byte 0


DR_Nave_LoulanFlags::
# 8 "data/maps/TemplarCathedral/scripts.pory"
	setflag FLAG_DR_HIDE_NAVE_LOULAN
# 9 "data/maps/TemplarCathedral/scripts.pory"
	goto_if_set FLAG_DR_LOULAN_REWARD_GIVEN, DR_Nave_LoulanFlags_2
DR_Nave_LoulanFlags_1:
# 13 "data/maps/TemplarCathedral/scripts.pory"
	setflag FLAG_DR_HIDE_NAVE_AMBROSE
# 14 "data/maps/TemplarCathedral/scripts.pory"
	goto_if_set FLAG_BADGE01_GET, DR_Nave_LoulanFlags_4
	return

DR_Nave_LoulanFlags_2:
# 10 "data/maps/TemplarCathedral/scripts.pory"
	clearflag FLAG_DR_HIDE_NAVE_LOULAN
	goto DR_Nave_LoulanFlags_1

DR_Nave_LoulanFlags_4:
# 15 "data/maps/TemplarCathedral/scripts.pory"
	clearflag FLAG_DR_HIDE_NAVE_AMBROSE
	return


DR_Nave_Loulan::
# 20 "data/maps/TemplarCathedral/scripts.pory"
	lock
# 21 "data/maps/TemplarCathedral/scripts.pory"
	faceplayer
# 22 "data/maps/TemplarCathedral/scripts.pory"
	speakername DR_Nave_Loulan_Text_0
# 23 "data/maps/TemplarCathedral/scripts.pory"
	msgbox DR_Nave_Loulan_Text_1
# 24 "data/maps/TemplarCathedral/scripts.pory"
	speakername NULL
# 25 "data/maps/TemplarCathedral/scripts.pory"
	release
	end


TemplarCathedral_EventScript_SanctumGrille::
# 31 "data/maps/TemplarCathedral/scripts.pory"
	msgbox TemplarCathedral_EventScript_SanctumGrille_Text_0, MSGBOX_SIGN
	end


DR_Nave_Priest::
# 39 "data/maps/TemplarCathedral/scripts.pory"
	lock
# 40 "data/maps/TemplarCathedral/scripts.pory"
	faceplayer
# 41 "data/maps/TemplarCathedral/scripts.pory"
	msgbox DR_Nave_Priest_Text_0
# 42 "data/maps/TemplarCathedral/scripts.pory"
	release
	end


DR_Nave_Pilgrim::
# 48 "data/maps/TemplarCathedral/scripts.pory"
	lock
# 49 "data/maps/TemplarCathedral/scripts.pory"
	msgbox DR_Nave_Pilgrim_Text_0
# 50 "data/maps/TemplarCathedral/scripts.pory"
	release
	end


DR_Nave_Cleric::
# 56 "data/maps/TemplarCathedral/scripts.pory"
	lock
# 57 "data/maps/TemplarCathedral/scripts.pory"
	faceplayer
# 58 "data/maps/TemplarCathedral/scripts.pory"
	msgbox DR_Nave_Cleric_Text_0
# 59 "data/maps/TemplarCathedral/scripts.pory"
	release
	end


DR_Nave_Ambrose::
# 70 "data/maps/TemplarCathedral/scripts.pory"
	lock
# 71 "data/maps/TemplarCathedral/scripts.pory"
	faceplayer
# 72 "data/maps/TemplarCathedral/scripts.pory"
	speakername DR_Nave_Ambrose_Text_0
# 73 "data/maps/TemplarCathedral/scripts.pory"
	goto_if_set FLAG_DR_AMBROSE_MET, DR_Nave_Ambrose_2
DR_Nave_Ambrose_1:
# 78 "data/maps/TemplarCathedral/scripts.pory"
	goto_if_set FLAG_DR_RUFFLET_RESCUED, DR_Nave_Ambrose_5
# 84 "data/maps/TemplarCathedral/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEUTRAL
# 85 "data/maps/TemplarCathedral/scripts.pory"
	msgbox DR_Nave_Ambrose_Text_4
DR_Nave_Ambrose_4:
# 87 "data/maps/TemplarCathedral/scripts.pory"
	msgbox DR_Nave_Ambrose_Text_5
# 88 "data/maps/TemplarCathedral/scripts.pory"
	hideportrait
# 89 "data/maps/TemplarCathedral/scripts.pory"
	speakername NULL
# 90 "data/maps/TemplarCathedral/scripts.pory"
	msgbox DR_Nave_Ambrose_Text_6
# 91 "data/maps/TemplarCathedral/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_POSITIVE
# 92 "data/maps/TemplarCathedral/scripts.pory"
	speakername DR_Nave_Ambrose_Text_0
# 93 "data/maps/TemplarCathedral/scripts.pory"
	msgbox DR_Nave_Ambrose_Text_7
# 94 "data/maps/TemplarCathedral/scripts.pory"
	msgbox DR_Nave_Ambrose_Text_8
# 95 "data/maps/TemplarCathedral/scripts.pory"
	removeitem ITEM_SPARKLING_OPAL
# 96 "data/maps/TemplarCathedral/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEUTRAL
# 97 "data/maps/TemplarCathedral/scripts.pory"
	msgbox DR_Nave_Ambrose_Text_9
# 98 "data/maps/TemplarCathedral/scripts.pory"
	hideportrait
# 99 "data/maps/TemplarCathedral/scripts.pory"
	speakername NULL
# 100 "data/maps/TemplarCathedral/scripts.pory"
	giveitem ITEM_WARDING_RING
# 101 "data/maps/TemplarCathedral/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEUTRAL
# 102 "data/maps/TemplarCathedral/scripts.pory"
	speakername DR_Nave_Ambrose_Text_0
# 103 "data/maps/TemplarCathedral/scripts.pory"
	message DR_Nave_Ambrose_Text_10
# 104 "data/maps/TemplarCathedral/scripts.pory"
	waitmessage
# 105 "data/maps/TemplarCathedral/scripts.pory"
	dynmultipush DR_Nave_Ambrose_Text_11, 0
# 106 "data/maps/TemplarCathedral/scripts.pory"
	dynmultipush DR_Nave_Ambrose_Text_12, 1
# 107 "data/maps/TemplarCathedral/scripts.pory"
	dynmultipush DR_Nave_Ambrose_Text_13, 2
# 108 "data/maps/TemplarCathedral/scripts.pory"
	dynmultistack 19, 0, TRUE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 109 "data/maps/TemplarCathedral/scripts.pory"
	hideportrait
# 110 "data/maps/TemplarCathedral/scripts.pory"
	speakername NULL
# 111 "data/maps/TemplarCathedral/scripts.pory"
	switch VAR_RESULT
# 112 "data/maps/TemplarCathedral/scripts.pory"
	case 1, DR_Nave_Ambrose_10
# 113 "data/maps/TemplarCathedral/scripts.pory"
	case 2, DR_Nave_Ambrose_11
# 114 "data/maps/TemplarCathedral/scripts.pory"
	giveitem ITEM_NEVER_MELT_ICE
DR_Nave_Ambrose_8:
# 116 "data/maps/TemplarCathedral/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEGATIVE
# 117 "data/maps/TemplarCathedral/scripts.pory"
	speakername DR_Nave_Ambrose_Text_0
# 118 "data/maps/TemplarCathedral/scripts.pory"
	msgbox DR_Nave_Ambrose_Text_14
# 119 "data/maps/TemplarCathedral/scripts.pory"
	msgbox DR_Nave_Ambrose_Text_15
# 120 "data/maps/TemplarCathedral/scripts.pory"
	setflag FLAG_DR_AMBROSE_MET
# 121 "data/maps/TemplarCathedral/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_POSITIVE
# 122 "data/maps/TemplarCathedral/scripts.pory"
	msgbox DR_Nave_Ambrose_Text_16
# 123 "data/maps/TemplarCathedral/scripts.pory"
	goto DR_Nave_Ambrose_End
	return

DR_Nave_Ambrose_2:
# 74 "data/maps/TemplarCathedral/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEUTRAL
# 75 "data/maps/TemplarCathedral/scripts.pory"
	msgbox DR_Nave_Ambrose_Text_1
# 76 "data/maps/TemplarCathedral/scripts.pory"
	goto DR_Nave_Ambrose_End
	goto DR_Nave_Ambrose_1

DR_Nave_Ambrose_5:
# 79 "data/maps/TemplarCathedral/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_POSITIVE
# 80 "data/maps/TemplarCathedral/scripts.pory"
	msgbox DR_Nave_Ambrose_Text_2
# 81 "data/maps/TemplarCathedral/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEUTRAL
# 82 "data/maps/TemplarCathedral/scripts.pory"
	msgbox DR_Nave_Ambrose_Text_3
	goto DR_Nave_Ambrose_4

DR_Nave_Ambrose_10:
# 112 "data/maps/TemplarCathedral/scripts.pory"
	giveitem ITEM_METAL_COAT
	goto DR_Nave_Ambrose_8

DR_Nave_Ambrose_11:
# 113 "data/maps/TemplarCathedral/scripts.pory"
	giveitem ITEM_SOFT_SAND
	goto DR_Nave_Ambrose_8


DR_Nave_Ambrose_End::
# 127 "data/maps/TemplarCathedral/scripts.pory"
	hideportrait
# 128 "data/maps/TemplarCathedral/scripts.pory"
	speakername NULL
# 129 "data/maps/TemplarCathedral/scripts.pory"
	closemessage
# 130 "data/maps/TemplarCathedral/scripts.pory"
	release
	end


DR_Nave_Loulan_Text_0:
# 22 "data/maps/TemplarCathedral/scripts.pory"
	.string "Loulan$"

DR_Nave_Loulan_Text_1:
# 23 "data/maps/TemplarCathedral/scripts.pory"
	.string "I still walk to the rookery every\n"
	.string "morning out of habit, and every morning\l"
	.string "the nest is empty. That chick had a\l"
	.string "temper even then, you know. It bit\l"
	.string "three of our squires and never once bit\l"
	.string "me.$"

TemplarCathedral_EventScript_SanctumGrille_Text_0:
# 31 "data/maps/TemplarCathedral/scripts.pory"
	.string "A gilded grille bars a narrow stair\n"
	.string "leading up.\p"
	.string "It is locked.$"

DR_Nave_Priest_Text_0:
# 41 "data/maps/TemplarCathedral/scripts.pory"
	.string "Peace be with you, child. These walls\n"
	.string "were raised in Arceus's own colours. Sit\l"
	.string "as long as you like. The Archbishop\l"
	.string "leads vespers when his duties allow.$"

DR_Nave_Pilgrim_Text_0:
# 49 "data/maps/TemplarCathedral/scripts.pory"
	.string "Shh. I'm counting the panes in the rose\n"
	.string "window. I've lost my place twice now.$"

DR_Nave_Cleric_Text_0:
# 58 "data/maps/TemplarCathedral/scripts.pory"
	.string "The offices lie off the cloister walks\n"
	.string "either side. The registry is noisy, I\l"
	.string "warn you. The Braviaries shriek\l"
	.string "something terrible at feeding time.$"

DR_Nave_Ambrose_Text_0:
# 72 "data/maps/TemplarCathedral/scripts.pory"
	.string "Ambrose$"

DR_Nave_Ambrose_Text_1:
# 75 "data/maps/TemplarCathedral/scripts.pory"
	.string "The Opal sits in the Sanctum now, under\n"
	.string "guard day and night. I've been up to\l"
	.string "look at it four times since vespers. Go\l"
	.string "carefully on Mt. Mirroh, Rainhawk.$"

DR_Nave_Ambrose_Text_2:
# 80 "data/maps/TemplarCathedral/scripts.pory"
	.string "So you're the Rainhawk who pulled\n"
	.string "Loulan's Rufflet from the Marauders on\l"
	.string "Route 11. She has spoken of little else\l"
	.string "at supper, to the bishops' great\l"
	.string "weariness. Few would chase armed\l"
	.string "thieves through Hollow Hill for a chick\l"
	.string "that wasn't theirs.$"

DR_Nave_Ambrose_Text_3:
# 82 "data/maps/TemplarCathedral/scripts.pory"
	.string "I am Ambrose Caymen, Archbishop of the\n"
	.string "Order. Kimaris sent word that you'd\l"
	.string "taken his Wraith Badge, and that I\l"
	.string "should expect you. Come up, come up;\l"
	.string "these steps have seen worse boots\l"
	.string "than yours.$"

DR_Nave_Ambrose_Text_4:
# 85 "data/maps/TemplarCathedral/scripts.pory"
	.string "Kimaris sent word that the Rainhawk had\n"
	.string "taken his Wraith Badge, and that I\l"
	.string "should expect you. Come up, come up;\l"
	.string "these steps have seen worse boots\l"
	.string "than yours. I am Ambrose Caymen,\l"
	.string "Archbishop of the Order, though I'm\l"
	.string "told you've already met half my\l"
	.string "Templars in the courtyard.$"

DR_Nave_Ambrose_Text_5:
# 87 "data/maps/TemplarCathedral/scripts.pory"
	.string "They tell me you went down beneath\n"
	.string "Pelluca's church when its floor split\l"
	.string "open. Few would have, with the ice still\l"
	.string "groaning under them. Did you find\l"
	.string "anything down there?$"

DR_Nave_Ambrose_Text_6:
# 90 "data/maps/TemplarCathedral/scripts.pory"
	.string "{PLAYER} showed Archbishop Ambrose\n"
	.string "the Sparkling Opal.$"

DR_Nave_Ambrose_Text_7:
# 93 "data/maps/TemplarCathedral/scripts.pory"
	.string "Arceus preserve us... A Sparkling Opal\n"
	.string "forms only where Arceus has set foot in\l"
	.string "this world. The Order has hunted for one\l"
	.string "since before my grandfather's\l"
	.string "grandfather took his vows. Not one of\l"
	.string "us has ever held one, Rainhawk.$"

DR_Nave_Ambrose_Text_8:
# 94 "data/maps/TemplarCathedral/scripts.pory"
	.string "And under Pelluca, in a shrine older\n"
	.string "than the Empire itself. Do you\l"
	.string "understand what you've carried up this\l"
	.string "mountain in your pocket? Arceus walked\l"
	.string "here, and someone knelt to it before\l"
	.string "Cormor ever drew breath.$"

DR_Nave_Ambrose_Text_9:
# 97 "data/maps/TemplarCathedral/scripts.pory"
	.string "This ring was blessed in the Sanctum\n"
	.string "for pilgrims on the high roads, and I can\l"
	.string "think of no one who has earned it more.\l"
	.string "While you wear it, the wild things of the\l"
	.string "road will keep their distance. Take it\l"
	.string "off whenever you'd rather they didn't.$"

DR_Nave_Ambrose_Text_10:
# 103 "data/maps/TemplarCathedral/scripts.pory"
	.string "And for going down into the ice where my\n"
	.string "own Templars feared to tread, choose\l"
	.string "one of these from the reliquary.$"

DR_Nave_Ambrose_Text_11:
# 105 "data/maps/TemplarCathedral/scripts.pory"
	.string "Never-Melt Ice$"

DR_Nave_Ambrose_Text_12:
# 106 "data/maps/TemplarCathedral/scripts.pory"
	.string "Metal Coat$"

DR_Nave_Ambrose_Text_13:
# 107 "data/maps/TemplarCathedral/scripts.pory"
	.string "Soft Sand$"

DR_Nave_Ambrose_Text_14:
# 118 "data/maps/TemplarCathedral/scripts.pory"
	.string "Now, the grim part. Grey robes have been\n"
	.string "seen above the switchbacks of Mt.\l"
	.string "Mirroh, the ones the old soldiers call\l"
	.string "the Swords of Ruin. Kimaris believes\l"
	.string "they're why his dead won't rest, and\l"
	.string "I've no cause to doubt him.$"

DR_Nave_Ambrose_Text_15:
# 119 "data/maps/TemplarCathedral/scripts.pory"
	.string "I would send a company of Templars\n"
	.string "after them myself, but there are voices\l"
	.string "in my own chapter house who'd rather I\l"
	.string "kept them home. Go up and see what\l"
	.string "those robes are digging for. My Templar\l"
	.string "on the trail will let you pass.$"

DR_Nave_Ambrose_Text_16:
# 122 "data/maps/TemplarCathedral/scripts.pory"
	.string "Arceus keep you on the mountain,\n"
	.string "Rainhawk. Come and tell me what you find\l"
	.string "when you're down again.$"
