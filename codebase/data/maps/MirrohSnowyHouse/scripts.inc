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
# 29 "data/maps/MirrohSnowyHouse/scripts.pory"
	msgbox DR_MP_WoodFather_Text_1, MSGBOX_YESNO
# 30 "data/maps/MirrohSnowyHouse/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq DR_MP_WoodFather_8
# 35 "data/maps/MirrohSnowyHouse/scripts.pory"
	msgbox DR_MP_WoodFather_Text_3
# 36 "data/maps/MirrohSnowyHouse/scripts.pory"
	closemessage
# 37 "data/maps/MirrohSnowyHouse/scripts.pory"
	fadescreen FADE_TO_BLACK
# 38 "data/maps/MirrohSnowyHouse/scripts.pory"
	setvar VAR_DR_DELIKLAWS, 1
# 39 "data/maps/MirrohSnowyHouse/scripts.pory"
	warpsilent MAP_MIRROH_SNOWY_HOUSE, 7, 4
# 40 "data/maps/MirrohSnowyHouse/scripts.pory"
	waitstate
# 41 "data/maps/MirrohSnowyHouse/scripts.pory"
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
	release
	end

DR_MP_WoodFather_8:
# 31 "data/maps/MirrohSnowyHouse/scripts.pory"
	msgbox DR_MP_WoodFather_Text_2
# 32 "data/maps/MirrohSnowyHouse/scripts.pory"
	release
	end


DR_MSH_Night::
# 47 "data/maps/MirrohSnowyHouse/scripts.pory"
	lockall
# 48 "data/maps/MirrohSnowyHouse/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_MSH_Night_Movement_0
# 49 "data/maps/MirrohSnowyHouse/scripts.pory"
	waitmovement 0
# 50 "data/maps/MirrohSnowyHouse/scripts.pory"
	delay 60
# 51 "data/maps/MirrohSnowyHouse/scripts.pory"
	msgbox DR_MSH_Night_Text_0
# 52 "data/maps/MirrohSnowyHouse/scripts.pory"
	closemessage
# 53 "data/maps/MirrohSnowyHouse/scripts.pory"
	delay 50
# 54 "data/maps/MirrohSnowyHouse/scripts.pory"
	playse SE_M_STRENGTH
# 55 "data/maps/MirrohSnowyHouse/scripts.pory"
	setvar VAR_0x8004, 1
# 56 "data/maps/MirrohSnowyHouse/scripts.pory"
	setvar VAR_0x8005, 2
# 57 "data/maps/MirrohSnowyHouse/scripts.pory"
	setvar VAR_0x8006, 6
# 58 "data/maps/MirrohSnowyHouse/scripts.pory"
	setvar VAR_0x8007, 2
# 59 "data/maps/MirrohSnowyHouse/scripts.pory"
	special ShakeCamera
# 60 "data/maps/MirrohSnowyHouse/scripts.pory"
	waitstate
# 61 "data/maps/MirrohSnowyHouse/scripts.pory"
	msgbox DR_MSH_Night_Text_1
# 62 "data/maps/MirrohSnowyHouse/scripts.pory"
	closemessage
# 63 "data/maps/MirrohSnowyHouse/scripts.pory"
	delay 30
# 64 "data/maps/MirrohSnowyHouse/scripts.pory"
	playse SE_M_SCRATCH
# 65 "data/maps/MirrohSnowyHouse/scripts.pory"
	waitse
# 66 "data/maps/MirrohSnowyHouse/scripts.pory"
	delay 20
# 67 "data/maps/MirrohSnowyHouse/scripts.pory"
	playse SE_M_SCRATCH
# 68 "data/maps/MirrohSnowyHouse/scripts.pory"
	waitse
# 69 "data/maps/MirrohSnowyHouse/scripts.pory"
	delay 40
# 70 "data/maps/MirrohSnowyHouse/scripts.pory"
	msgbox DR_MSH_Night_Text_2
# 71 "data/maps/MirrohSnowyHouse/scripts.pory"
	closemessage
# 72 "data/maps/MirrohSnowyHouse/scripts.pory"
	applymovement 1, DR_MSH_Night_Movement_1
# 73 "data/maps/MirrohSnowyHouse/scripts.pory"
	waitmovement 1
# 74 "data/maps/MirrohSnowyHouse/scripts.pory"
	msgbox DR_MSH_Night_Text_3
# 75 "data/maps/MirrohSnowyHouse/scripts.pory"
	closemessage
# 76 "data/maps/MirrohSnowyHouse/scripts.pory"
	setvar VAR_DR_DELIKLAWS, 2
# 77 "data/maps/MirrohSnowyHouse/scripts.pory"
	releaseall
	end


DR_MSH_Dawn::
# 83 "data/maps/MirrohSnowyHouse/scripts.pory"
	lockall
# 84 "data/maps/MirrohSnowyHouse/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_MSH_Night_Movement_0
# 85 "data/maps/MirrohSnowyHouse/scripts.pory"
	waitmovement 0
# 86 "data/maps/MirrohSnowyHouse/scripts.pory"
	delay 30
# 87 "data/maps/MirrohSnowyHouse/scripts.pory"
	call DR_MSH_FatherAfter
# 88 "data/maps/MirrohSnowyHouse/scripts.pory"
	addvar VAR_DR_DELIKLAWS, 3
# 89 "data/maps/MirrohSnowyHouse/scripts.pory"
	releaseall
	end


DR_MSH_FatherAfter::
# 94 "data/maps/MirrohSnowyHouse/scripts.pory"
	compare VAR_DR_DELIKLAWS, 3
	goto_if_eq DR_MSH_FatherAfter_2
# 94 "data/maps/MirrohSnowyHouse/scripts.pory"
	compare VAR_DR_DELIKLAWS, 6
	goto_if_eq DR_MSH_FatherAfter_2
# 96 "data/maps/MirrohSnowyHouse/scripts.pory"
	compare VAR_DR_DELIKLAWS, 4
	goto_if_eq DR_MSH_FatherAfter_3
# 96 "data/maps/MirrohSnowyHouse/scripts.pory"
	compare VAR_DR_DELIKLAWS, 7
	goto_if_eq DR_MSH_FatherAfter_3
# 99 "data/maps/MirrohSnowyHouse/scripts.pory"
	msgbox DR_MSH_FatherAfter_Text_2
DR_MSH_FatherAfter_1:
	return

DR_MSH_FatherAfter_2:
# 95 "data/maps/MirrohSnowyHouse/scripts.pory"
	msgbox DR_MSH_FatherAfter_Text_0
	goto DR_MSH_FatherAfter_1

DR_MSH_FatherAfter_3:
# 97 "data/maps/MirrohSnowyHouse/scripts.pory"
	msgbox DR_MSH_FatherAfter_Text_1
	goto DR_MSH_FatherAfter_1


DR_MP_WoodWife::
# 106 "data/maps/MirrohSnowyHouse/scripts.pory"
	lock
# 107 "data/maps/MirrohSnowyHouse/scripts.pory"
	faceplayer
# 108 "data/maps/MirrohSnowyHouse/scripts.pory"
	compare VAR_DR_DELIKLAWS, 6
	goto_if_ge DR_MP_WoodWife_2
# 110 "data/maps/MirrohSnowyHouse/scripts.pory"
	compare VAR_DR_DELIKLAWS, 1
	goto_if_ge DR_MP_WoodWife_3
# 113 "data/maps/MirrohSnowyHouse/scripts.pory"
	msgbox DR_MP_WoodWife_Text_2
DR_MP_WoodWife_1:
# 115 "data/maps/MirrohSnowyHouse/scripts.pory"
	release
	end

DR_MP_WoodWife_2:
# 109 "data/maps/MirrohSnowyHouse/scripts.pory"
	msgbox DR_MP_WoodWife_Text_0
	goto DR_MP_WoodWife_1

DR_MP_WoodWife_3:
# 111 "data/maps/MirrohSnowyHouse/scripts.pory"
	msgbox DR_MP_WoodWife_Text_1
	goto DR_MP_WoodWife_1


DR_MP_WoodChild::
# 120 "data/maps/MirrohSnowyHouse/scripts.pory"
	lock
# 121 "data/maps/MirrohSnowyHouse/scripts.pory"
	faceplayer
# 122 "data/maps/MirrohSnowyHouse/scripts.pory"
	compare VAR_DR_DELIKLAWS, 6
	goto_if_ge DR_MP_WoodChild_2
# 125 "data/maps/MirrohSnowyHouse/scripts.pory"
	msgbox DR_MP_WoodChild_Text_1
DR_MP_WoodChild_1:
# 127 "data/maps/MirrohSnowyHouse/scripts.pory"
	release
	end

DR_MP_WoodChild_2:
# 123 "data/maps/MirrohSnowyHouse/scripts.pory"
	msgbox DR_MP_WoodChild_Text_0
	goto DR_MP_WoodChild_1


# 48 "data/maps/MirrohSnowyHouse/scripts.pory"
DR_MSH_Night_Movement_0:
# 48 "data/maps/MirrohSnowyHouse/scripts.pory"
	face_up
	step_end

# 72 "data/maps/MirrohSnowyHouse/scripts.pory"
DR_MSH_Night_Movement_1:
# 72 "data/maps/MirrohSnowyHouse/scripts.pory"
	face_down
	step_end

DR_MP_WoodFather_Text_0:
# 25 "data/maps/MirrohSnowyHouse/scripts.pory"
	.string "Fair tidings to you, Rainhawk. We moved\n"
	.string "out from Silversun for the timber trade\l"
	.string "three years back. It was fairly\l"
	.string "peaceful for a long time. But in just\l"
	.string "the past week... “something” murderous\l"
	.string "has been watching us from outside.\p"
	.string "Twice I've gone outside moments after\n"
	.string "my son claimed he saw it, and yet there\l"
	.string "were no tracks. My son has seen it, and\l"
	.string "his description of it is giving me\l"
	.string "nightmares. Evil is most certainly\l"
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
# 29 "data/maps/MirrohSnowyHouse/scripts.pory"
	.string "Blessings, Rainhawk. You carry the\n"
	.string "Wraith Badge, I see. Lord Kimaris does\l"
	.string "not give that lightly, and you have my\l"
	.string "deepest respects.\p"
	.string "That... “thing” that has crawled up from\n"
	.string "out of the woods of Hollow Hill... it still\l"
	.string "comes to my home after dark and walks\l"
	.string "the roof above my children's beds.\p"
	.string "Will you stay the night and face it? The\n"
	.string "Templars have seen no hide or hair of\l"
	.string "it... but I have a feeling it will not run\l"
	.string "from you.$"

DR_MP_WoodFather_Text_2:
# 31 "data/maps/MirrohSnowyHouse/scripts.pory"
	.string "Very well. I'll bar the door again\n"
	.string "tonight. Come back before dark if you\l"
	.string "change your mind.$"

DR_MP_WoodFather_Text_3:
# 35 "data/maps/MirrohSnowyHouse/scripts.pory"
	.string "Many thanks, Rainhawk. Wait here awhile\n"
	.string "and it should appear outside. Break\l"
	.string "bread with us in the meantime.$"

DR_MSH_Night_Text_0:
# 51 "data/maps/MirrohSnowyHouse/scripts.pory"
	.string "Night falls over Mirroh. You eat with\n"
	.string "the family and wait for the specter to\l"
	.string "appear.$"

DR_MSH_Night_Text_1:
# 61 "data/maps/MirrohSnowyHouse/scripts.pory"
	.string "Something heavy lands on the roof.$"

DR_MSH_Night_Text_2:
# 70 "data/maps/MirrohSnowyHouse/scripts.pory"
	.string "Claws scrape across the shingles\n"
	.string "toward the door, then stop.$"

DR_MSH_Night_Text_3:
# 74 "data/maps/MirrohSnowyHouse/scripts.pory"
	.string "It's out there now, Rainhawk. I'll keep\n"
	.string "my child away from the windows.$"

DR_MSH_FatherAfter_Text_0:
# 95 "data/maps/MirrohSnowyHouse/scripts.pory"
	.string "You caught the horrible thing? Better\n"
	.string "that it fights for you than the\l"
	.string "alternative. I heard nothing after you\l"
	.string "went out, and I didn't dare open the\l"
	.string "door until first light.\p"
	.string "We will sleep tonight and every night\n"
	.string "after in peace. Thank you, Rainhawk.$"

DR_MSH_FatherAfter_Text_1:
# 97 "data/maps/MirrohSnowyHouse/scripts.pory"
	.string "Is it done? You exorcized it? Thank\n"
	.string "Arceus. My family will sleep tonight in\l"
	.string "peace. Thank you, Rainhawk.$"

DR_MSH_FatherAfter_Text_2:
# 99 "data/maps/MirrohSnowyHouse/scripts.pory"
	.string "I watched your fight. You must have\n"
	.string "injured it severely... it ran off into the\l"
	.string "pines. Even though you were not able to\l"
	.string "defeat it, I thank you for standing up\l"
	.string "for us, Rainhawk.\p"
	.string "I have a feeling it will not be coming\n"
	.string "back.$"

DR_MP_WoodWife_Text_0:
# 109 "data/maps/MirrohSnowyHouse/scripts.pory"
	.string "The bread rose this morning and the\n"
	.string "house was quiet, Rainhawk. I'd almost\l"
	.string "forgotten how that feels. Come and sit\l"
	.string "by our fire whenever you pass through\l"
	.string "Mirroh.$"

DR_MP_WoodWife_Text_1:
# 111 "data/maps/MirrohSnowyHouse/scripts.pory"
	.string "I've barred the shutters and hung a\n"
	.string "sprig of holly over the hearth, for what\l"
	.string "little good it does. Arceus watch over\l"
	.string "you out there.$"

DR_MP_WoodWife_Text_2:
# 113 "data/maps/MirrohSnowyHouse/scripts.pory"
	.string "Forgive the state of the house,\n"
	.string "Rainhawk. None of us have slept\l"
	.string "properly since our boy first saw that\l"
	.string "wretched thing on the ice. My husband\l"
	.string "sits by the door every night with his\l"
	.string "axe across his knees.$"

DR_MP_WoodChild_Text_0:
# 123 "data/maps/MirrohSnowyHouse/scripts.pory"
	.string "Papa is letting me look outside again at\n"
	.string "night. The falling snow is so beautiful\l"
	.string "when the sun is setting.$"

DR_MP_WoodChild_Text_1:
# 125 "data/maps/MirrohSnowyHouse/scripts.pory"
	.string "Papa says I mustn't look out at the ice\n"
	.string "after dark anymore. I've done it twice,\l"
	.string "and each time there was a bird with\l"
	.string "white eyes staring at me from the snow.\l"
	.string "It had bloody claws and a mouth full of\l"
	.string "teeth.\p"
	.string "Last time it was closer than before and\n"
	.string "drooling... I'm so afraid.$"
