Route11Farmhouse_MapScripts::
# 7 "data/maps/Route11Farmhouse/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, Route11Farmhouse_MapScripts_MAP_SCRIPT_ON_TRANSITION
# 10 "data/maps/Route11Farmhouse/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Route11Farmhouse_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

Route11Farmhouse_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 8 "data/maps/Route11Farmhouse/scripts.pory"
	call DR_R11House_LostSheepFlags
	return

Route11Farmhouse_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 11 "data/maps/Route11Farmhouse/scripts.pory"
	map_script_2 VAR_TEMP_1, 1, DR_R11House_Reward
	.2byte 0


DR_R11House_LostSheepFlags::
# 23 "data/maps/Route11Farmhouse/scripts.pory"
	goto_if_set FLAG_DR_LOST_SHEEP_DEN_WON, DR_R11House_LostSheepFlags_4
DR_R11House_LostSheepFlags_3:
# 28 "data/maps/Route11Farmhouse/scripts.pory"
	setflag FLAG_DR_HIDE_LS_HOUSE_FARMER
# 29 "data/maps/Route11Farmhouse/scripts.pory"
	setflag FLAG_DR_HIDE_LS_HOUSE_WOOLY
DR_R11House_LostSheepFlags_1:
# 31 "data/maps/Route11Farmhouse/scripts.pory"
	goto_if_set FLAG_DR_LOST_SHEEP_DEN_WON, DR_R11House_LostSheepFlags_7
# 34 "data/maps/Route11Farmhouse/scripts.pory"
	setflag FLAG_DR_HIDE_LS_HOUSE_THISTLE
	return

DR_R11House_LostSheepFlags_2:
# 24 "data/maps/Route11Farmhouse/scripts.pory"
	clearflag FLAG_DR_HIDE_LS_HOUSE_FARMER
# 25 "data/maps/Route11Farmhouse/scripts.pory"
	clearflag FLAG_DR_HIDE_LS_HOUSE_WOOLY
# 26 "data/maps/Route11Farmhouse/scripts.pory"
	setvar VAR_TEMP_1, 1
	goto DR_R11House_LostSheepFlags_1

DR_R11House_LostSheepFlags_4:
# 23 "data/maps/Route11Farmhouse/scripts.pory"
	goto_if_unset FLAG_DR_LOST_SHEEP_DONE, DR_R11House_LostSheepFlags_2
	goto DR_R11House_LostSheepFlags_3

DR_R11House_LostSheepFlags_7:
# 32 "data/maps/Route11Farmhouse/scripts.pory"
	clearflag FLAG_DR_HIDE_LS_HOUSE_THISTLE
	return


DR_R11House_Reward::
# 40 "data/maps/Route11Farmhouse/scripts.pory"
	lockall
# 41 "data/maps/Route11Farmhouse/scripts.pory"
	setvar VAR_TEMP_1, 0
# 42 "data/maps/Route11Farmhouse/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_R11House_Reward_Movement_0
# 43 "data/maps/Route11Farmhouse/scripts.pory"
	waitmovement 0
# 44 "data/maps/Route11Farmhouse/scripts.pory"
	delay 30
# 45 "data/maps/Route11Farmhouse/scripts.pory"
	applymovement 3, DR_R11House_Reward_Movement_1
# 46 "data/maps/Route11Farmhouse/scripts.pory"
	waitmovement 0
# 47 "data/maps/Route11Farmhouse/scripts.pory"
	msgbox DR_R11House_Reward_Text_0
# 48 "data/maps/Route11Farmhouse/scripts.pory"
	speakername DR_R11House_Reward_Text_1
# 49 "data/maps/Route11Farmhouse/scripts.pory"
	msgbox DR_R11House_Reward_Text_2
# 50 "data/maps/Route11Farmhouse/scripts.pory"
	speakername NULL
# 51 "data/maps/Route11Farmhouse/scripts.pory"
	msgbox DR_R11House_Reward_Text_3
# 52 "data/maps/Route11Farmhouse/scripts.pory"
	msgbox DR_R11House_Reward_Text_4
# 53 "data/maps/Route11Farmhouse/scripts.pory"
	msgbox DR_R11House_Reward_Text_5
# 54 "data/maps/Route11Farmhouse/scripts.pory"
	msgbox DR_R11House_Reward_Text_6
# 55 "data/maps/Route11Farmhouse/scripts.pory"
	additem ITEM_RED_BRIDLE
# 56 "data/maps/Route11Farmhouse/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 57 "data/maps/Route11Farmhouse/scripts.pory"
	message DR_R11House_Reward_Text_7
# 58 "data/maps/Route11Farmhouse/scripts.pory"
	waitmessage
# 59 "data/maps/Route11Farmhouse/scripts.pory"
	waitfanfare
# 60 "data/maps/Route11Farmhouse/scripts.pory"
	msgbox DR_R11House_Reward_Text_8
# 61 "data/maps/Route11Farmhouse/scripts.pory"
	setflag FLAG_DR_BRIDLE_GUIDE
# 62 "data/maps/Route11Farmhouse/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 63 "data/maps/Route11Farmhouse/scripts.pory"
	message DR_R11House_Reward_Text_9
# 64 "data/maps/Route11Farmhouse/scripts.pory"
	waitmessage
# 65 "data/maps/Route11Farmhouse/scripts.pory"
	waitfanfare
# 66 "data/maps/Route11Farmhouse/scripts.pory"
	waitbuttonpress
# 67 "data/maps/Route11Farmhouse/scripts.pory"
	closemessage
# 68 "data/maps/Route11Farmhouse/scripts.pory"
	completesubquest QUEST_THE_LOST_SHEEP, SHEEP_STEP_HOME
# 69 "data/maps/Route11Farmhouse/scripts.pory"
	completequest QUEST_THE_LOST_SHEEP
# 70 "data/maps/Route11Farmhouse/scripts.pory"
	setflag FLAG_DR_LOST_SHEEP_DONE
# 71 "data/maps/Route11Farmhouse/scripts.pory"
	setflag FLAG_DR_HIDE_LS_HOUSE_FARMER
# 72 "data/maps/Route11Farmhouse/scripts.pory"
	setflag FLAG_DR_HIDE_LS_HOUSE_WOOLY
# 73 "data/maps/Route11Farmhouse/scripts.pory"
	clearflag FLAG_DR_HIDE_LS_R11_WOOLY
# 75 "data/maps/Route11Farmhouse/scripts.pory"
	applymovement 4, DR_R11House_Reward_Movement_2
# 76 "data/maps/Route11Farmhouse/scripts.pory"
	applymovement 5, DR_R11House_Reward_Movement_3
# 77 "data/maps/Route11Farmhouse/scripts.pory"
	waitmovement 4
# 78 "data/maps/Route11Farmhouse/scripts.pory"
	removeobject 4
# 79 "data/maps/Route11Farmhouse/scripts.pory"
	releaseall
	end


DR_R11_Thistle::
# 84 "data/maps/Route11Farmhouse/scripts.pory"
	lock
# 85 "data/maps/Route11Farmhouse/scripts.pory"
	faceplayer
# 86 "data/maps/Route11Farmhouse/scripts.pory"
	playmoncry SPECIES_MAREEP, CRY_MODE_NORMAL
# 87 "data/maps/Route11Farmhouse/scripts.pory"
	msgbox DR_R11_Thistle_Text_0
# 88 "data/maps/Route11Farmhouse/scripts.pory"
	waitmoncry
# 89 "data/maps/Route11Farmhouse/scripts.pory"
	release
	end


DR_R11_FarmWife::
# 94 "data/maps/Route11Farmhouse/scripts.pory"
	lock
# 95 "data/maps/Route11Farmhouse/scripts.pory"
	faceplayer
# 96 "data/maps/Route11Farmhouse/scripts.pory"
	goto_if_set FLAG_DR_LOST_SHEEP_DONE, DR_R11_FarmWife_2
# 98 "data/maps/Route11Farmhouse/scripts.pory"
	goto_if_set FLAG_DR_R11_THEFT_SEEN, DR_R11_FarmWife_3
# 101 "data/maps/Route11Farmhouse/scripts.pory"
	msgbox DR_R11_FarmWife_Text_2
DR_R11_FarmWife_1:
# 103 "data/maps/Route11Farmhouse/scripts.pory"
	release
	end

DR_R11_FarmWife_2:
# 97 "data/maps/Route11Farmhouse/scripts.pory"
	msgbox DR_R11_FarmWife_Text_0
	goto DR_R11_FarmWife_1

DR_R11_FarmWife_3:
# 99 "data/maps/Route11Farmhouse/scripts.pory"
	msgbox DR_R11_FarmWife_Text_1
	goto DR_R11_FarmWife_1


DR_R11_FarmDaughter::
# 108 "data/maps/Route11Farmhouse/scripts.pory"
	msgbox DR_R11_FarmDaughter_Text_0, MSGBOX_NPC
	end


# 42 "data/maps/Route11Farmhouse/scripts.pory"
DR_R11House_Reward_Movement_0:
# 42 "data/maps/Route11Farmhouse/scripts.pory"
	face_up
	step_end

# 45 "data/maps/Route11Farmhouse/scripts.pory"
DR_R11House_Reward_Movement_1:
# 45 "data/maps/Route11Farmhouse/scripts.pory"
	emote_exclamation_mark
	step_end

# 75 "data/maps/Route11Farmhouse/scripts.pory"
DR_R11House_Reward_Movement_2:
# 75 "data/maps/Route11Farmhouse/scripts.pory"
	walk_down
# 75 "data/maps/Route11Farmhouse/scripts.pory"
	walk_down
	step_end

# 76 "data/maps/Route11Farmhouse/scripts.pory"
DR_R11House_Reward_Movement_3:
# 76 "data/maps/Route11Farmhouse/scripts.pory"
	face_right
	step_end

DR_R11House_Reward_Text_0:
# 47 "data/maps/Route11Farmhouse/scripts.pory"
	.string "Wooly! Thistle! Oh, the two of yous' are\n"
	.string "a sight for these old eyes! Blessings\l"
	.string "from Arceus above!$"

DR_R11House_Reward_Text_1:
# 48 "data/maps/Route11Farmhouse/scripts.pory"
	.string "Nomad$"

DR_R11House_Reward_Text_2:
# 49 "data/maps/Route11Farmhouse/scripts.pory"
	.string "As I suspected, it wasn't men who stole\n"
	.string "your flock. It was a pair of Dark-types,\l"
	.string "a full grown Mightyena and its mate, a\l"
	.string "Galarian-bred Linoone.$"

DR_R11House_Reward_Text_3:
# 51 "data/maps/Route11Farmhouse/scripts.pory"
	.string "A pair like that you say? Not the\n"
	.string "Rougehand lot? Well, I've been cursing\l"
	.string "the wrong thing all along then!$"

DR_R11House_Reward_Text_4:
# 52 "data/maps/Route11Farmhouse/scripts.pory"
	.string "Thistle's leg will mend. My wife has a\n"
	.string "poultice for everything, and she'll fuss\l"
	.string "over this one like a newborn.$"

DR_R11House_Reward_Text_5:
# 53 "data/maps/Route11Farmhouse/scripts.pory"
	.string "I can't honestly thank you enough,\n"
	.string "master Rainhawk. You deserve something\l"
	.string "special for this trouble, and perhaps it\l"
	.string "would serve you well.\p"
	.string "This was my father's, and his father's\n"
	.string "before him. A drover's bridle, dyed red\l"
	.string "so you can see it across a misty field.$"

DR_R11House_Reward_Text_6:
# 54 "data/maps/Route11Farmhouse/scripts.pory"
	.string "Any Pokémon of good size will respond\n"
	.string "to it and let you ride, so long as it\l"
	.string "trusts the hand that holds it. I'm too\l"
	.string "old to ride now, so it's yours.$"

DR_R11House_Reward_Text_7:
# 57 "data/maps/Route11Farmhouse/scripts.pory"
	.string "{PLAYER} received the Red Bridle!$"

DR_R11House_Reward_Text_8:
# 60 "data/maps/Route11Farmhouse/scripts.pory"
	.string "And take these too. My father's notes\n"
	.string "on which beasts will bear a rider and\l"
	.string "which won't. Keep them well within that\l"
	.string "Log of yours.$"

DR_R11House_Reward_Text_9:
# 63 "data/maps/Route11Farmhouse/scripts.pory"
	.string "The Bridle Guide was added to the\n"
	.string "PokéLog!$"

DR_R11_Thistle_Text_0:
# 87 "data/maps/Route11Farmhouse/scripts.pory"
	.string "Thistle's foreleg is bound in a poultice.\n"
	.string "She thumps her tail when Osrid comes\l"
	.string "near.$"

DR_R11_FarmWife_Text_0:
# 97 "data/maps/Route11Farmhouse/scripts.pory"
	.string "Thistle stays in the house until that\n"
	.string "leg's healed, whatever my husband says.\l"
	.string "The poor lamb's earned it.$"

DR_R11_FarmWife_Text_1:
# 99 "data/maps/Route11Farmhouse/scripts.pory"
	.string "We bar the shutters when the fog comes\n"
	.string "off Hollow Hill. Some nights you can\l"
	.string "hear marching in it.$"

DR_R11_FarmWife_Text_2:
# 101 "data/maps/Route11Farmhouse/scripts.pory"
	.string "A Templar lass stopped for water at\n"
	.string "dawn. She carried a little bird, black on\l"
	.string "one side and white on the other.$"

DR_R11_FarmDaughter_Text_0:
# 108 "data/maps/Route11Farmhouse/scripts.pory"
	.string "Mama says the Templars have a big\n"
	.string "cathedral up in the mountains\l"
	.string "somewhere. I would love to see it\l"
	.string "someday!$"
