MirrohSnowyHouse_MapScripts::
# 8 "data/maps/MirrohSnowyHouse/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, MirrohSnowyHouse_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

MirrohSnowyHouse_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 9 "data/maps/MirrohSnowyHouse/scripts.pory"
	map_script_2 VAR_DR_DELIKLAWS, 1, DR_MSH_Night
# 10 "data/maps/MirrohSnowyHouse/scripts.pory"
	map_script_2 VAR_DR_DELIKLAWS, 3, DR_MSH_Dawn
# 11 "data/maps/MirrohSnowyHouse/scripts.pory"
	map_script_2 VAR_DR_DELIKLAWS, 4, DR_MSH_Dawn
# 12 "data/maps/MirrohSnowyHouse/scripts.pory"
	map_script_2 VAR_DR_DELIKLAWS, 5, DR_MSH_Dawn
	.2byte 0


DR_MP_WoodFather::
# 17 "data/maps/MirrohSnowyHouse/scripts.pory"
	lock
# 18 "data/maps/MirrohSnowyHouse/scripts.pory"
	faceplayer
# 19 "data/maps/MirrohSnowyHouse/scripts.pory"
	compare VAR_DR_DELIKLAWS, 6
	goto_if_ge DR_MP_WoodFather_2
# 24 "data/maps/MirrohSnowyHouse/scripts.pory"
	goto_if_unset FLAG_BADGE01_GET, DR_MP_WoodFather_5
# 30 "data/maps/MirrohSnowyHouse/scripts.pory"
	msgbox DR_MP_WoodFather_Text_1, MSGBOX_YESNO
# 31 "data/maps/MirrohSnowyHouse/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq DR_MP_WoodFather_8
# 37 "data/maps/MirrohSnowyHouse/scripts.pory"
	msgbox DR_MP_WoodFather_Text_3
# 38 "data/maps/MirrohSnowyHouse/scripts.pory"
	closemessage
# 39 "data/maps/MirrohSnowyHouse/scripts.pory"
	call DR_MSH_ClawsBegin
# 40 "data/maps/MirrohSnowyHouse/scripts.pory"
	fadescreen FADE_TO_BLACK
# 41 "data/maps/MirrohSnowyHouse/scripts.pory"
	setvar VAR_DR_DELIKLAWS, 1
# 42 "data/maps/MirrohSnowyHouse/scripts.pory"
	warpsilent MAP_MIRROH_SNOWY_HOUSE, 7, 4
# 43 "data/maps/MirrohSnowyHouse/scripts.pory"
	waitstate
# 44 "data/maps/MirrohSnowyHouse/scripts.pory"
	release
	end

DR_MP_WoodFather_2:
# 20 "data/maps/MirrohSnowyHouse/scripts.pory"
	call DR_MSH_FatherAfter
# 21 "data/maps/MirrohSnowyHouse/scripts.pory"
	release
	end

DR_MP_WoodFather_5:
# 25 "data/maps/MirrohSnowyHouse/scripts.pory"
	msgbox DR_MP_WoodFather_Text_0
# 26 "data/maps/MirrohSnowyHouse/scripts.pory"
	call DR_MSH_ClawsBegin
# 27 "data/maps/MirrohSnowyHouse/scripts.pory"
	release
	end

DR_MP_WoodFather_8:
# 32 "data/maps/MirrohSnowyHouse/scripts.pory"
	msgbox DR_MP_WoodFather_Text_2
# 33 "data/maps/MirrohSnowyHouse/scripts.pory"
	call DR_MSH_ClawsBegin
# 34 "data/maps/MirrohSnowyHouse/scripts.pory"
	release
	end


DR_MSH_Night::
# 50 "data/maps/MirrohSnowyHouse/scripts.pory"
	lockall
# 51 "data/maps/MirrohSnowyHouse/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_MSH_Night_Movement_0
# 52 "data/maps/MirrohSnowyHouse/scripts.pory"
	waitmovement 0
# 53 "data/maps/MirrohSnowyHouse/scripts.pory"
	delay 60
# 54 "data/maps/MirrohSnowyHouse/scripts.pory"
	msgbox DR_MSH_Night_Text_0
# 55 "data/maps/MirrohSnowyHouse/scripts.pory"
	closemessage
# 56 "data/maps/MirrohSnowyHouse/scripts.pory"
	delay 50
# 57 "data/maps/MirrohSnowyHouse/scripts.pory"
	playse SE_M_STRENGTH
# 58 "data/maps/MirrohSnowyHouse/scripts.pory"
	setvar VAR_0x8004, 1
# 59 "data/maps/MirrohSnowyHouse/scripts.pory"
	setvar VAR_0x8005, 2
# 60 "data/maps/MirrohSnowyHouse/scripts.pory"
	setvar VAR_0x8006, 6
# 61 "data/maps/MirrohSnowyHouse/scripts.pory"
	setvar VAR_0x8007, 2
# 62 "data/maps/MirrohSnowyHouse/scripts.pory"
	special ShakeCamera
# 63 "data/maps/MirrohSnowyHouse/scripts.pory"
	waitstate
# 64 "data/maps/MirrohSnowyHouse/scripts.pory"
	msgbox DR_MSH_Night_Text_1
# 65 "data/maps/MirrohSnowyHouse/scripts.pory"
	closemessage
# 66 "data/maps/MirrohSnowyHouse/scripts.pory"
	delay 30
# 67 "data/maps/MirrohSnowyHouse/scripts.pory"
	playse SE_M_SCRATCH
# 68 "data/maps/MirrohSnowyHouse/scripts.pory"
	waitse
# 69 "data/maps/MirrohSnowyHouse/scripts.pory"
	delay 20
# 70 "data/maps/MirrohSnowyHouse/scripts.pory"
	playse SE_M_SCRATCH
# 71 "data/maps/MirrohSnowyHouse/scripts.pory"
	waitse
# 72 "data/maps/MirrohSnowyHouse/scripts.pory"
	delay 40
# 73 "data/maps/MirrohSnowyHouse/scripts.pory"
	msgbox DR_MSH_Night_Text_2
# 74 "data/maps/MirrohSnowyHouse/scripts.pory"
	closemessage
# 75 "data/maps/MirrohSnowyHouse/scripts.pory"
	applymovement 1, DR_MSH_Night_Movement_1
# 76 "data/maps/MirrohSnowyHouse/scripts.pory"
	waitmovement 1
# 77 "data/maps/MirrohSnowyHouse/scripts.pory"
	msgbox DR_MSH_Night_Text_3
# 78 "data/maps/MirrohSnowyHouse/scripts.pory"
	closemessage
# 79 "data/maps/MirrohSnowyHouse/scripts.pory"
	setvar VAR_DR_DELIKLAWS, 2
# 80 "data/maps/MirrohSnowyHouse/scripts.pory"
	releaseall
	end


DR_MSH_Dawn::
# 86 "data/maps/MirrohSnowyHouse/scripts.pory"
	lockall
# 87 "data/maps/MirrohSnowyHouse/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_MSH_Night_Movement_0
# 88 "data/maps/MirrohSnowyHouse/scripts.pory"
	waitmovement 0
# 89 "data/maps/MirrohSnowyHouse/scripts.pory"
	delay 30
# 90 "data/maps/MirrohSnowyHouse/scripts.pory"
	call DR_MSH_FatherAfter
# 91 "data/maps/MirrohSnowyHouse/scripts.pory"
	addvar VAR_DR_DELIKLAWS, 3
# 93 "data/maps/MirrohSnowyHouse/scripts.pory"
	completequest QUEST_THE_CLAWS_OF_WINTER
# 94 "data/maps/MirrohSnowyHouse/scripts.pory"
	releaseall
	end


DR_MSH_ClawsBegin::
# 101 "data/maps/MirrohSnowyHouse/scripts.pory"
	questmenu QUEST_MENU_CHECK_UNLOCKED, QUEST_THE_CLAWS_OF_WINTER
# 102 "data/maps/MirrohSnowyHouse/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq DR_MSH_ClawsBegin_2
DR_MSH_ClawsBegin_1:
# 105 "data/maps/MirrohSnowyHouse/scripts.pory"
	goto_if_set FLAG_BADGE01_GET, DR_MSH_ClawsBegin_5
DR_MSH_ClawsBegin_4:
	return

DR_MSH_ClawsBegin_2:
# 103 "data/maps/MirrohSnowyHouse/scripts.pory"
	startquest QUEST_THE_CLAWS_OF_WINTER
	goto DR_MSH_ClawsBegin_1

DR_MSH_ClawsBegin_5:
# 106 "data/maps/MirrohSnowyHouse/scripts.pory"
	subquestmenu QUEST_MENU_COMPLETE_QUEST, QUEST_THE_CLAWS_OF_WINTER, CLAWS_STEP_BADGE
	goto DR_MSH_ClawsBegin_4


DR_MSH_FatherAfter::
# 112 "data/maps/MirrohSnowyHouse/scripts.pory"
	compare VAR_DR_DELIKLAWS, 3
	goto_if_eq DR_MSH_FatherAfter_2
# 112 "data/maps/MirrohSnowyHouse/scripts.pory"
	compare VAR_DR_DELIKLAWS, 6
	goto_if_eq DR_MSH_FatherAfter_2
# 114 "data/maps/MirrohSnowyHouse/scripts.pory"
	compare VAR_DR_DELIKLAWS, 4
	goto_if_eq DR_MSH_FatherAfter_3
# 114 "data/maps/MirrohSnowyHouse/scripts.pory"
	compare VAR_DR_DELIKLAWS, 7
	goto_if_eq DR_MSH_FatherAfter_3
# 117 "data/maps/MirrohSnowyHouse/scripts.pory"
	msgbox DR_MSH_FatherAfter_Text_2
DR_MSH_FatherAfter_1:
	return

DR_MSH_FatherAfter_2:
# 113 "data/maps/MirrohSnowyHouse/scripts.pory"
	msgbox DR_MSH_FatherAfter_Text_0
	goto DR_MSH_FatherAfter_1

DR_MSH_FatherAfter_3:
# 115 "data/maps/MirrohSnowyHouse/scripts.pory"
	msgbox DR_MSH_FatherAfter_Text_1
	goto DR_MSH_FatherAfter_1


DR_MP_WoodWife::
# 124 "data/maps/MirrohSnowyHouse/scripts.pory"
	lock
# 125 "data/maps/MirrohSnowyHouse/scripts.pory"
	faceplayer
# 126 "data/maps/MirrohSnowyHouse/scripts.pory"
	compare VAR_DR_DELIKLAWS, 6
	goto_if_ge DR_MP_WoodWife_2
# 128 "data/maps/MirrohSnowyHouse/scripts.pory"
	compare VAR_DR_DELIKLAWS, 1
	goto_if_ge DR_MP_WoodWife_3
# 131 "data/maps/MirrohSnowyHouse/scripts.pory"
	msgbox DR_MP_WoodWife_Text_2
DR_MP_WoodWife_1:
# 133 "data/maps/MirrohSnowyHouse/scripts.pory"
	release
	end

DR_MP_WoodWife_2:
# 127 "data/maps/MirrohSnowyHouse/scripts.pory"
	msgbox DR_MP_WoodWife_Text_0
	goto DR_MP_WoodWife_1

DR_MP_WoodWife_3:
# 129 "data/maps/MirrohSnowyHouse/scripts.pory"
	msgbox DR_MP_WoodWife_Text_1
	goto DR_MP_WoodWife_1


DR_MP_WoodChild::
# 138 "data/maps/MirrohSnowyHouse/scripts.pory"
	lock
# 139 "data/maps/MirrohSnowyHouse/scripts.pory"
	faceplayer
# 140 "data/maps/MirrohSnowyHouse/scripts.pory"
	compare VAR_DR_DELIKLAWS, 6
	goto_if_ge DR_MP_WoodChild_2
# 143 "data/maps/MirrohSnowyHouse/scripts.pory"
	msgbox DR_MP_WoodChild_Text_1
DR_MP_WoodChild_1:
# 145 "data/maps/MirrohSnowyHouse/scripts.pory"
	release
	end

DR_MP_WoodChild_2:
# 141 "data/maps/MirrohSnowyHouse/scripts.pory"
	msgbox DR_MP_WoodChild_Text_0
	goto DR_MP_WoodChild_1


# 51 "data/maps/MirrohSnowyHouse/scripts.pory"
DR_MSH_Night_Movement_0:
# 51 "data/maps/MirrohSnowyHouse/scripts.pory"
	face_up
	step_end

# 75 "data/maps/MirrohSnowyHouse/scripts.pory"
DR_MSH_Night_Movement_1:
# 75 "data/maps/MirrohSnowyHouse/scripts.pory"
	face_down
	step_end

DR_MP_WoodFather_Text_0:
# 25 "data/maps/MirrohSnowyHouse/scripts.pory"
	.string "Fair tidings to you, Rainhawk. We moved\n"
	.string "out from Silversun for the timber trade\l"
	.string "three years back. But in just the past\l"
	.string "week... “something” murderous has been\l"
	.string "watching us from outside.\p"
	.string "Twice I've gone outside moments after\n"
	.string "my son claimed he saw it, and yet there\l"
	.string "were no tracks. My son has seen it with\l"
	.string "his own eyes, and his description of its\l"
	.string "appearance has terrified my wife and me\l"
	.string "to our wits' end. Evil is most certainly\l"
	.string "afoot, yet the Templars have uncovered\l"
	.string "no trace of it.\p"
	.string "My wife and I feel powerless. If\n"
	.string "something doesn't change soon...\p"
	.string "No matter what kind of devil or\n"
	.string "apparition it may be, I must protect my\l"
	.string "family. If you can show me that you\l"
	.string "have obtained a Wraith Badge, perhaps I\l"
	.string "will trust you and request your help\l"
	.string "with this.$"

DR_MP_WoodFather_Text_1:
# 30 "data/maps/MirrohSnowyHouse/scripts.pory"
	.string "Blessings, Rainhawk. You carry the\n"
	.string "Wraith Badge, I see. Lord Kimaris does\l"
	.string "not give that lightly, and you have my\l"
	.string "deepest respects.\p"
	.string "That... “thing” that has crawled up from\n"
	.string "out of the woods of Hollow Hill... it still\l"
	.string "comes to my home after dark and walks\l"
	.string "the roof above my child's bed.\p"
	.string "Will you stay the night and face it? The\n"
	.string "Templars have seen no hide or hair of\l"
	.string "it... but I have a feeling it will not run\l"
	.string "from you.$"

DR_MP_WoodFather_Text_2:
# 32 "data/maps/MirrohSnowyHouse/scripts.pory"
	.string "Very well. I'll bar the door again\n"
	.string "tonight. Come back before dark if you\l"
	.string "change your mind.$"

DR_MP_WoodFather_Text_3:
# 37 "data/maps/MirrohSnowyHouse/scripts.pory"
	.string "Many thanks, Rainhawk. Wait here awhile\n"
	.string "and it should appear outside. Break\l"
	.string "bread with us in the meantime.$"

DR_MSH_Night_Text_0:
# 54 "data/maps/MirrohSnowyHouse/scripts.pory"
	.string "Night falls over Mirroh. You eat with\n"
	.string "the family and wait for the spectre to\l"
	.string "appear.$"

DR_MSH_Night_Text_1:
# 64 "data/maps/MirrohSnowyHouse/scripts.pory"
	.string "Something heavy lands on the roof.$"

DR_MSH_Night_Text_2:
# 73 "data/maps/MirrohSnowyHouse/scripts.pory"
	.string "Claws scrape across the shingles\n"
	.string "toward the door, then stop.$"

DR_MSH_Night_Text_3:
# 77 "data/maps/MirrohSnowyHouse/scripts.pory"
	.string "It's out there now, Rainhawk. I'll keep\n"
	.string "my child away from the windows.$"

DR_MSH_FatherAfter_Text_0:
# 113 "data/maps/MirrohSnowyHouse/scripts.pory"
	.string "You caught the horrible thing? Better\n"
	.string "that it fights for you than the\l"
	.string "alternative. I heard nothing after you\l"
	.string "went out, and I didn't dare open the\l"
	.string "door until first light.\p"
	.string "We will sleep tonight and every night\n"
	.string "after in peace. Thank you, Rainhawk.$"

DR_MSH_FatherAfter_Text_1:
# 115 "data/maps/MirrohSnowyHouse/scripts.pory"
	.string "Is it done? You exorcised it? Thank\n"
	.string "Arceus. My family will sleep tonight in\l"
	.string "peace. Thank you, Rainhawk.$"

DR_MSH_FatherAfter_Text_2:
# 117 "data/maps/MirrohSnowyHouse/scripts.pory"
	.string "I watched your fight. You must have\n"
	.string "injured it severely... it ran off into the\l"
	.string "pines. Even though you were not able to\l"
	.string "defeat it, I thank you for standing up\l"
	.string "for us, Rainhawk.\p"
	.string "I have a feeling it will not be coming\n"
	.string "back.$"

DR_MP_WoodWife_Text_0:
# 127 "data/maps/MirrohSnowyHouse/scripts.pory"
	.string "Peace of mind... I'd almost forgotten\n"
	.string "what that feels like. Thank you for\l"
	.string "saving us, Rainhawk. You will always be\l"
	.string "welcome in our home whenever you pass\l"
	.string "through Mirroh.$"

DR_MP_WoodWife_Text_1:
# 129 "data/maps/MirrohSnowyHouse/scripts.pory"
	.string "I've barred the shutters, though what\n"
	.string "good that will do remains to be seen.\l"
	.string "Arceus watch over you out there.$"

DR_MP_WoodWife_Text_2:
# 131 "data/maps/MirrohSnowyHouse/scripts.pory"
	.string "Forgive the state of the house,\n"
	.string "Rainhawk. None of us have slept\l"
	.string "properly since our boy first saw that\l"
	.string "wretched thing outside on the ice. My\l"
	.string "husband sits by the door every night\l"
	.string "with his axe across his knees.$"

DR_MP_WoodChild_Text_0:
# 141 "data/maps/MirrohSnowyHouse/scripts.pory"
	.string "Papa is letting me look outside again at\n"
	.string "night. The falling snow is so beautiful\l"
	.string "when the sun is setting.$"

DR_MP_WoodChild_Text_1:
# 143 "data/maps/MirrohSnowyHouse/scripts.pory"
	.string "Papa says I mustn't look out at the ice\n"
	.string "after dark anymore. I've done it twice,\l"
	.string "and each time there was a bird with\l"
	.string "white eyes staring at me from the snow.\l"
	.string "It had bloody claws and a mouth full of\l"
	.string "teeth.\p"
	.string "Last time it was closer than before and\n"
	.string "drooling... I'm so afraid.$"
