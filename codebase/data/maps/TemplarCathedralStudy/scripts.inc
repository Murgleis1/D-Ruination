TemplarCathedralStudy_MapScripts::
# 2 "data/maps/TemplarCathedralStudy/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, DR_Study_Flags
# 3 "data/maps/TemplarCathedralStudy/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, TemplarCathedralStudy_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

TemplarCathedralStudy_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 4 "data/maps/TemplarCathedralStudy/scripts.pory"
	map_script_2 VAR_TEMP_1, 1, DR_Study_AmbroseScene
	.2byte 0


DR_Study_Flags::
# 12 "data/maps/TemplarCathedralStudy/scripts.pory"
	setflag FLAG_DR_HIDE_STUDY_CLERK
# 13 "data/maps/TemplarCathedralStudy/scripts.pory"
	goto_if_unset FLAG_DR_AMBROSE_MET, DR_Study_Flags_2
DR_Study_Flags_1:
# 16 "data/maps/TemplarCathedralStudy/scripts.pory"
	setflag FLAG_DR_HIDE_STUDY_AMBROSE
# 17 "data/maps/TemplarCathedralStudy/scripts.pory"
	goto_if_set FLAG_DR_AMBROSE_STUDY_SCENE, DR_Study_Flags_5
DR_Study_Flags_4:
# 20 "data/maps/TemplarCathedralStudy/scripts.pory"
	setflag FLAG_DR_HIDE_STUDY_AMBROSE_SEATED
# 21 "data/maps/TemplarCathedralStudy/scripts.pory"
	goto_if_set FLAG_DR_AMBROSE_MET, DR_Study_Flags_8
DR_Study_Flags_7:
# 24 "data/maps/TemplarCathedralStudy/scripts.pory"
	setflag FLAG_DR_HIDE_STUDY_OSRID_SEATED
# 25 "data/maps/TemplarCathedralStudy/scripts.pory"
	goto_if_set FLAG_DR_AMBROSE_STUDY_SCENE, DR_Study_Flags_10
	return

DR_Study_Flags_2:
# 14 "data/maps/TemplarCathedralStudy/scripts.pory"
	clearflag FLAG_DR_HIDE_STUDY_CLERK
	goto DR_Study_Flags_1

DR_Study_Flags_5:
# 18 "data/maps/TemplarCathedralStudy/scripts.pory"
	clearflag FLAG_DR_HIDE_STUDY_AMBROSE
	goto DR_Study_Flags_4

DR_Study_Flags_8:
# 22 "data/maps/TemplarCathedralStudy/scripts.pory"
	clearflag FLAG_DR_HIDE_STUDY_AMBROSE_SEATED
	goto DR_Study_Flags_7

DR_Study_Flags_10:
# 26 "data/maps/TemplarCathedralStudy/scripts.pory"
	setobjectxyperm 2, 6, 9
# 27 "data/maps/TemplarCathedralStudy/scripts.pory"
	setobjectmovementtype 2, MOVEMENT_TYPE_FACE_UP
# 28 "data/maps/TemplarCathedralStudy/scripts.pory"
	setvar VAR_TEMP_1, 1
	return


DR_Study_AmbroseScene::
# 36 "data/maps/TemplarCathedralStudy/scripts.pory"
	lockall
# 37 "data/maps/TemplarCathedralStudy/scripts.pory"
	setvar VAR_TEMP_1, 0
# 38 "data/maps/TemplarCathedralStudy/scripts.pory"
	applymovement 2, DR_Study_AmbroseScene_Movement_0
# 39 "data/maps/TemplarCathedralStudy/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Study_AmbroseScene_Movement_1
# 40 "data/maps/TemplarCathedralStudy/scripts.pory"
	waitmovement 0
# 41 "data/maps/TemplarCathedralStudy/scripts.pory"
	waitmovement 2
# 43 "data/maps/TemplarCathedralStudy/scripts.pory"
	setflag FLAG_DR_HIDE_STUDY_AMBROSE
# 44 "data/maps/TemplarCathedralStudy/scripts.pory"
	removeobject 2
# 45 "data/maps/TemplarCathedralStudy/scripts.pory"
	clearflag FLAG_DR_HIDE_STUDY_AMBROSE_SEATED
# 46 "data/maps/TemplarCathedralStudy/scripts.pory"
	addobject 3
# 47 "data/maps/TemplarCathedralStudy/scripts.pory"
	delay 16
# 48 "data/maps/TemplarCathedralStudy/scripts.pory"
	speakername DR_Study_AmbroseScene_Text_0
# 49 "data/maps/TemplarCathedralStudy/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEUTRAL
# 50 "data/maps/TemplarCathedralStudy/scripts.pory"
	msgbox DR_Study_AmbroseScene_Text_1
# 51 "data/maps/TemplarCathedralStudy/scripts.pory"
	hideportrait
# 52 "data/maps/TemplarCathedralStudy/scripts.pory"
	speakername NULL
# 53 "data/maps/TemplarCathedralStudy/scripts.pory"
	closemessage
# 54 "data/maps/TemplarCathedralStudy/scripts.pory"
	applymovement 1, DR_Study_AmbroseScene_Movement_2
# 55 "data/maps/TemplarCathedralStudy/scripts.pory"
	waitmovement 1
# 56 "data/maps/TemplarCathedralStudy/scripts.pory"
	playse SE_EXIT
# 57 "data/maps/TemplarCathedralStudy/scripts.pory"
	setflag FLAG_DR_HIDE_STUDY_CLERK
# 58 "data/maps/TemplarCathedralStudy/scripts.pory"
	removeobject 1
# 60 "data/maps/TemplarCathedralStudy/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Study_AmbroseScene_Movement_3
# 61 "data/maps/TemplarCathedralStudy/scripts.pory"
	waitmovement 0
# 62 "data/maps/TemplarCathedralStudy/scripts.pory"
	clearflag FLAG_DR_HIDE_STUDY_OSRID_SEATED
# 63 "data/maps/TemplarCathedralStudy/scripts.pory"
	addobject 4
# 64 "data/maps/TemplarCathedralStudy/scripts.pory"
	delay 16
# 65 "data/maps/TemplarCathedralStudy/scripts.pory"
	speakername DR_Study_AmbroseScene_Text_0
# 66 "data/maps/TemplarCathedralStudy/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEUTRAL
# 67 "data/maps/TemplarCathedralStudy/scripts.pory"
	msgbox DR_Study_AmbroseScene_Text_2
# 68 "data/maps/TemplarCathedralStudy/scripts.pory"
	msgbox DR_Study_AmbroseScene_Text_3
# 69 "data/maps/TemplarCathedralStudy/scripts.pory"
	hideportrait
# 70 "data/maps/TemplarCathedralStudy/scripts.pory"
	speakername NULL
# 71 "data/maps/TemplarCathedralStudy/scripts.pory"
	msgbox DR_Study_AmbroseScene_Text_4
# 72 "data/maps/TemplarCathedralStudy/scripts.pory"
	removeitem ITEM_SPARKLING_OPAL
# 73 "data/maps/TemplarCathedralStudy/scripts.pory"
	speakername DR_Study_AmbroseScene_Text_0
# 74 "data/maps/TemplarCathedralStudy/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_POSITIVE
# 75 "data/maps/TemplarCathedralStudy/scripts.pory"
	msgbox DR_Study_AmbroseScene_Text_5
# 76 "data/maps/TemplarCathedralStudy/scripts.pory"
	msgbox DR_Study_AmbroseScene_Text_6
# 77 "data/maps/TemplarCathedralStudy/scripts.pory"
	hideportrait
# 78 "data/maps/TemplarCathedralStudy/scripts.pory"
	speakername NULL
# 79 "data/maps/TemplarCathedralStudy/scripts.pory"
	msgbox DR_Study_AmbroseScene_Text_7
# 80 "data/maps/TemplarCathedralStudy/scripts.pory"
	speakername DR_Study_AmbroseScene_Text_0
# 81 "data/maps/TemplarCathedralStudy/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEUTRAL
# 82 "data/maps/TemplarCathedralStudy/scripts.pory"
	msgbox DR_Study_AmbroseScene_Text_8
# 83 "data/maps/TemplarCathedralStudy/scripts.pory"
	msgbox DR_Study_AmbroseScene_Text_9
# 84 "data/maps/TemplarCathedralStudy/scripts.pory"
	hideportrait
# 85 "data/maps/TemplarCathedralStudy/scripts.pory"
	speakername NULL
# 86 "data/maps/TemplarCathedralStudy/scripts.pory"
	giveitem ITEM_WARDING_RING
# 87 "data/maps/TemplarCathedralStudy/scripts.pory"
	speakername DR_Study_AmbroseScene_Text_0
# 88 "data/maps/TemplarCathedralStudy/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEUTRAL
# 89 "data/maps/TemplarCathedralStudy/scripts.pory"
	message DR_Study_AmbroseScene_Text_10
# 90 "data/maps/TemplarCathedralStudy/scripts.pory"
	waitmessage
# 91 "data/maps/TemplarCathedralStudy/scripts.pory"
	dynmultipush DR_Study_AmbroseScene_Text_11, 0
# 92 "data/maps/TemplarCathedralStudy/scripts.pory"
	dynmultipush DR_Study_AmbroseScene_Text_12, 1
# 93 "data/maps/TemplarCathedralStudy/scripts.pory"
	dynmultipush DR_Study_AmbroseScene_Text_13, 2
# 94 "data/maps/TemplarCathedralStudy/scripts.pory"
	dynmultistack 19, 0, TRUE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 95 "data/maps/TemplarCathedralStudy/scripts.pory"
	hideportrait
# 96 "data/maps/TemplarCathedralStudy/scripts.pory"
	speakername NULL
# 97 "data/maps/TemplarCathedralStudy/scripts.pory"
	switch VAR_RESULT
# 98 "data/maps/TemplarCathedralStudy/scripts.pory"
	case 1, DR_Study_AmbroseScene_3
# 99 "data/maps/TemplarCathedralStudy/scripts.pory"
	case 2, DR_Study_AmbroseScene_4
# 100 "data/maps/TemplarCathedralStudy/scripts.pory"
	giveitem ITEM_NEVER_MELT_ICE
DR_Study_AmbroseScene_1:
# 102 "data/maps/TemplarCathedralStudy/scripts.pory"
	speakername DR_Study_AmbroseScene_Text_0
# 103 "data/maps/TemplarCathedralStudy/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEGATIVE
# 104 "data/maps/TemplarCathedralStudy/scripts.pory"
	msgbox DR_Study_AmbroseScene_Text_14
# 105 "data/maps/TemplarCathedralStudy/scripts.pory"
	msgbox DR_Study_AmbroseScene_Text_15
# 106 "data/maps/TemplarCathedralStudy/scripts.pory"
	setflag FLAG_DR_AMBROSE_MET
# 107 "data/maps/TemplarCathedralStudy/scripts.pory"
	clearflag FLAG_DR_AMBROSE_STUDY_SCENE
# 108 "data/maps/TemplarCathedralStudy/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_POSITIVE
# 109 "data/maps/TemplarCathedralStudy/scripts.pory"
	msgbox DR_Study_AmbroseScene_Text_16
# 110 "data/maps/TemplarCathedralStudy/scripts.pory"
	hideportrait
# 111 "data/maps/TemplarCathedralStudy/scripts.pory"
	speakername NULL
# 112 "data/maps/TemplarCathedralStudy/scripts.pory"
	closemessage
# 114 "data/maps/TemplarCathedralStudy/scripts.pory"
	setflag FLAG_DR_HIDE_STUDY_OSRID_SEATED
# 115 "data/maps/TemplarCathedralStudy/scripts.pory"
	removeobject 4
# 116 "data/maps/TemplarCathedralStudy/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Study_AmbroseScene_Movement_4
# 117 "data/maps/TemplarCathedralStudy/scripts.pory"
	waitmovement 0
# 118 "data/maps/TemplarCathedralStudy/scripts.pory"
	completequest QUEST_THE_FROZEN_ALTAR
# 119 "data/maps/TemplarCathedralStudy/scripts.pory"
	releaseall
	end

DR_Study_AmbroseScene_3:
# 98 "data/maps/TemplarCathedralStudy/scripts.pory"
	giveitem ITEM_METAL_COAT
	goto DR_Study_AmbroseScene_1

DR_Study_AmbroseScene_4:
# 99 "data/maps/TemplarCathedralStudy/scripts.pory"
	giveitem ITEM_SOFT_SAND
	goto DR_Study_AmbroseScene_1


DR_Study_Ambrose::
# 125 "data/maps/TemplarCathedralStudy/scripts.pory"
	lock
# 126 "data/maps/TemplarCathedralStudy/scripts.pory"
	speakername DR_Study_AmbroseScene_Text_0
# 127 "data/maps/TemplarCathedralStudy/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEUTRAL
# 128 "data/maps/TemplarCathedralStudy/scripts.pory"
	msgbox DR_Study_Ambrose_Text_0
# 129 "data/maps/TemplarCathedralStudy/scripts.pory"
	hideportrait
# 130 "data/maps/TemplarCathedralStudy/scripts.pory"
	speakername NULL
# 131 "data/maps/TemplarCathedralStudy/scripts.pory"
	closemessage
# 132 "data/maps/TemplarCathedralStudy/scripts.pory"
	release
	end


DR_Study_Clerk::
# 140 "data/maps/TemplarCathedralStudy/scripts.pory"
	lock
# 141 "data/maps/TemplarCathedralStudy/scripts.pory"
	faceplayer
# 142 "data/maps/TemplarCathedralStudy/scripts.pory"
	msgbox DR_Study_Clerk_Text_0
# 143 "data/maps/TemplarCathedralStudy/scripts.pory"
	release
	end


# 38 "data/maps/TemplarCathedralStudy/scripts.pory"
DR_Study_AmbroseScene_Movement_0:
# 38 "data/maps/TemplarCathedralStudy/scripts.pory"
	walk_up
# 38 "data/maps/TemplarCathedralStudy/scripts.pory"
	walk_up
# 38 "data/maps/TemplarCathedralStudy/scripts.pory"
	walk_up
# 38 "data/maps/TemplarCathedralStudy/scripts.pory"
	walk_left
# 38 "data/maps/TemplarCathedralStudy/scripts.pory"
	walk_up
# 38 "data/maps/TemplarCathedralStudy/scripts.pory"
	walk_up
# 38 "data/maps/TemplarCathedralStudy/scripts.pory"
	walk_up
# 38 "data/maps/TemplarCathedralStudy/scripts.pory"
	walk_right
# 38 "data/maps/TemplarCathedralStudy/scripts.pory"
	face_down
	step_end

# 39 "data/maps/TemplarCathedralStudy/scripts.pory"
DR_Study_AmbroseScene_Movement_1:
# 39 "data/maps/TemplarCathedralStudy/scripts.pory"
	delay_16
# 39 "data/maps/TemplarCathedralStudy/scripts.pory"
	delay_16
# 39 "data/maps/TemplarCathedralStudy/scripts.pory"
	walk_up
# 39 "data/maps/TemplarCathedralStudy/scripts.pory"
	walk_up
# 39 "data/maps/TemplarCathedralStudy/scripts.pory"
	walk_up
# 39 "data/maps/TemplarCathedralStudy/scripts.pory"
	walk_up
# 39 "data/maps/TemplarCathedralStudy/scripts.pory"
	face_up
	step_end

# 54 "data/maps/TemplarCathedralStudy/scripts.pory"
DR_Study_AmbroseScene_Movement_2:
# 54 "data/maps/TemplarCathedralStudy/scripts.pory"
	walk_down
# 54 "data/maps/TemplarCathedralStudy/scripts.pory"
	walk_down
# 54 "data/maps/TemplarCathedralStudy/scripts.pory"
	walk_down
# 54 "data/maps/TemplarCathedralStudy/scripts.pory"
	walk_down
# 54 "data/maps/TemplarCathedralStudy/scripts.pory"
	walk_down
# 54 "data/maps/TemplarCathedralStudy/scripts.pory"
	walk_left
# 54 "data/maps/TemplarCathedralStudy/scripts.pory"
	walk_down
	step_end

# 60 "data/maps/TemplarCathedralStudy/scripts.pory"
DR_Study_AmbroseScene_Movement_3:
# 60 "data/maps/TemplarCathedralStudy/scripts.pory"
	walk_up
# 60 "data/maps/TemplarCathedralStudy/scripts.pory"
	set_invisible
	step_end

# 116 "data/maps/TemplarCathedralStudy/scripts.pory"
DR_Study_AmbroseScene_Movement_4:
# 116 "data/maps/TemplarCathedralStudy/scripts.pory"
	set_visible
# 116 "data/maps/TemplarCathedralStudy/scripts.pory"
	walk_down
# 116 "data/maps/TemplarCathedralStudy/scripts.pory"
	face_up
	step_end

DR_Study_AmbroseScene_Text_0:
# 48 "data/maps/TemplarCathedralStudy/scripts.pory"
	.string "Ambrose$"

DR_Study_AmbroseScene_Text_1:
# 50 "data/maps/TemplarCathedralStudy/scripts.pory"
	.string "Leave us a while, and close the door on\n"
	.string "your way out. I will send for you if need\l"
	.string "be.$"

DR_Study_AmbroseScene_Text_2:
# 67 "data/maps/TemplarCathedralStudy/scripts.pory"
	.string "Cadmus's letter has illustrated a\n"
	.string "myriad of troubling developments at our\l"
	.string "chapel in Pelluca Valley. A prisoner's\l"
	.string "blast split the floor of our hall there,\l"
	.string "and he tells me you went down into the\l"
	.string "ice that had been buried beneath it. He\l"
	.string "also says you would have something for\l"
	.string "my eyes alone.$"

DR_Study_AmbroseScene_Text_3:
# 68 "data/maps/TemplarCathedralStudy/scripts.pory"
	.string "Lord Umbra is many things, but a fretter\n"
	.string "he is not. What did you find down there,\l"
	.string "Rainhawk? Show me.$"

DR_Study_AmbroseScene_Text_4:
# 71 "data/maps/TemplarCathedralStudy/scripts.pory"
	.string "{PLAYER} handed the Sparkling Opal to\n"
	.string "Archbishop Ambrose.$"

DR_Study_AmbroseScene_Text_5:
# 75 "data/maps/TemplarCathedralStudy/scripts.pory"
	.string "Arceus preserve us... A divine Opal. The\n"
	.string "doctrine holds that they form only\l"
	.string "where Arceus has set foot in this world.\l"
	.string "For centuries the Order has had nothing\l"
	.string "of them but whispers and a handful of\l"
	.string "sightings no one could prove.$"

DR_Study_AmbroseScene_Text_6:
# 76 "data/maps/TemplarCathedralStudy/scripts.pory"
	.string "And to think it all lay right beneath\n"
	.string "Pelluca, in a shrine older than the\l"
	.string "Empire itself. Generations of people\l"
	.string "knelt to Arceus where that altar was\l"
	.string "sealed long before Cormor ever set foot\l"
	.string "in this region. This is the first true\l"
	.string "proof of Arceus that any of us has held\l"
	.string "in centuries, Rainhawk.$"

DR_Study_AmbroseScene_Text_7:
# 79 "data/maps/TemplarCathedralStudy/scripts.pory"
	.string "Ambrose turned the Opal over in his\n"
	.string "hands for a long while before he set it\l"
	.string "down.$"

DR_Study_AmbroseScene_Text_8:
# 82 "data/maps/TemplarCathedralStudy/scripts.pory"
	.string "It goes up to the Sanctum tonight,\n"
	.string "under guard. I mean to see that shrine\l"
	.string "with my own eyes once the mountain is\l"
	.string "quiet again.$"

DR_Study_AmbroseScene_Text_9:
# 83 "data/maps/TemplarCathedralStudy/scripts.pory"
	.string "Take this ring. It was blessed in the\n"
	.string "Sanctum for bishops travelling the\l"
	.string "dangerous wastelands, and while you\l"
	.string "wear it the weaker feral Pokémon will\l"
	.string "keep their distance.$"

DR_Study_AmbroseScene_Text_10:
# 89 "data/maps/TemplarCathedralStudy/scripts.pory"
	.string "And for the unbridled courage that led\n"
	.string "you down into the ice beneath Pelluca\l"
	.string "alone, I offer you one of these\l"
	.string "treasures from our reliquary.$"

DR_Study_AmbroseScene_Text_11:
# 91 "data/maps/TemplarCathedralStudy/scripts.pory"
	.string "Never-Melt Ice$"

DR_Study_AmbroseScene_Text_12:
# 92 "data/maps/TemplarCathedralStudy/scripts.pory"
	.string "Metal Coat$"

DR_Study_AmbroseScene_Text_13:
# 93 "data/maps/TemplarCathedralStudy/scripts.pory"
	.string "Soft Sand$"

DR_Study_AmbroseScene_Text_14:
# 104 "data/maps/TemplarCathedralStudy/scripts.pory"
	.string "Now, about Mt. Mirroh. Since the grey\n"
	.string "robes arrived and swarmed the mountain,\l"
	.string "I've kept a Templar at the head of the\l"
	.string "Mirroh trail with orders to turn back\l"
	.string "anyone I hadn't seen myself. He has\l"
	.string "even fought a few of these\l"
	.string "self-identified Sword Acolytes himself.\l"
	.string "Lord Kimaris believes those robes are\l"
	.string "also the reason that Hollow Hill is more\l"
	.string "disturbed than usual, and I've no cause\l"
	.string "to doubt him.$"

DR_Study_AmbroseScene_Text_15:
# 105 "data/maps/TemplarCathedralStudy/scripts.pory"
	.string "My bishops have counselled me to keep\n"
	.string "the main company of Templars home this\l"
	.string "winter in order to secure ourselves\l"
	.string "from potential invasion. You'll climb\l"
	.string "without their aid, as I believe their\l"
	.string "activities may be a ruse in order to\l"
	.string "draw out my men from our Citadel and\l"
	.string "leave it unprotected. The man I had\l"
	.string "stationed near the mountain entrance\l"
	.string "will let you pass, so you may proceed\l"
	.string "unhindered for reconnaissance.$"

DR_Study_AmbroseScene_Text_16:
# 109 "data/maps/TemplarCathedralStudy/scripts.pory"
	.string "May Arceus bless you and protect you\n"
	.string "on the mountain, Rainhawk. Upon your\l"
	.string "return, we shall make detailed plans for\l"
	.string "a proper reprisal against these\l"
	.string "heretics.$"

DR_Study_Ambrose_Text_0:
# 128 "data/maps/TemplarCathedralStudy/scripts.pory"
	.string "The Opal sits in the Sanctum now, under\n"
	.string "guard day and night. I've been up to\l"
	.string "look at it four times since vespers.\l"
	.string "Tread carefully while you are within Mt.\l"
	.string "Mirroh, Rainhawk. One never knows when\l"
	.string "the mountain may swallow up a man.$"

DR_Study_Clerk_Text_0:
# 142 "data/maps/TemplarCathedralStudy/scripts.pory"
	.string "His Grace is away from the Citadel and\n"
	.string "left word that his letters must wait for\l"
	.string "him. I can take a message. The pile on\l"
	.string "his desk is already taller than I am.$"
