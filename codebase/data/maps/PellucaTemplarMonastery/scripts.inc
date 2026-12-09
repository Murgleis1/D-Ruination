# 1 "data/maps/PellucaTemplarMonastery/scripts.pory"

# 2 "data/maps/PellucaTemplarMonastery/scripts.pory"
    .set LOCALID_DRM_EDEN,    1
# 3 "data/maps/PellucaTemplarMonastery/scripts.pory"
    .set LOCALID_DRM_CADMUS,  2
# 4 "data/maps/PellucaTemplarMonastery/scripts.pory"
    .set LOCALID_DRM_TEMPLAR, 3
# 5 "data/maps/PellucaTemplarMonastery/scripts.pory"
    .set LOCALID_DRM_STRONGBOX, 4

PellucaTemplarMonastery_MapScripts::
# 17 "data/maps/PellucaTemplarMonastery/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, PellucaTemplarMonastery_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

PellucaTemplarMonastery_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 18 "data/maps/PellucaTemplarMonastery/scripts.pory"
	map_script_2 VAR_UNUSED_0x40A1, 2, DR_Monastery_Cell
	.2byte 0


DR_Monastery_Cell::
# 23 "data/maps/PellucaTemplarMonastery/scripts.pory"
	lockall
# 24 "data/maps/PellucaTemplarMonastery/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Monastery_Cell_Movement_0
# 25 "data/maps/PellucaTemplarMonastery/scripts.pory"
	waitmovement 0
# 26 "data/maps/PellucaTemplarMonastery/scripts.pory"
	delay 30
# 28 "data/maps/PellucaTemplarMonastery/scripts.pory"
	applymovement LOCALID_DRM_CADMUS, DR_Monastery_Cell_Movement_1
# 29 "data/maps/PellucaTemplarMonastery/scripts.pory"
	waitmovement LOCALID_DRM_CADMUS
# 30 "data/maps/PellucaTemplarMonastery/scripts.pory"
	delay 20
# 31 "data/maps/PellucaTemplarMonastery/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 32 "data/maps/PellucaTemplarMonastery/scripts.pory"
	msgbox DR_Monastery_Cell_Text_0
# 33 "data/maps/PellucaTemplarMonastery/scripts.pory"
	hideportrait
# 34 "data/maps/PellucaTemplarMonastery/scripts.pory"
	closemessage
# 35 "data/maps/PellucaTemplarMonastery/scripts.pory"
	applymovement LOCALID_DRM_TEMPLAR, DR_Monastery_Cell_Movement_1
# 36 "data/maps/PellucaTemplarMonastery/scripts.pory"
	waitmovement LOCALID_DRM_TEMPLAR
# 37 "data/maps/PellucaTemplarMonastery/scripts.pory"
	speakername DR_Monastery_Cell_Text_1
# 38 "data/maps/PellucaTemplarMonastery/scripts.pory"
	msgbox DR_Monastery_Cell_Text_2
# 39 "data/maps/PellucaTemplarMonastery/scripts.pory"
	closemessage
# 40 "data/maps/PellucaTemplarMonastery/scripts.pory"
	applymovement LOCALID_DRM_CADMUS, DR_Monastery_Cell_Movement_0
# 41 "data/maps/PellucaTemplarMonastery/scripts.pory"
	waitmovement LOCALID_DRM_CADMUS
# 42 "data/maps/PellucaTemplarMonastery/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 43 "data/maps/PellucaTemplarMonastery/scripts.pory"
	msgbox DR_Monastery_Cell_Text_3
# 44 "data/maps/PellucaTemplarMonastery/scripts.pory"
	hideportrait
# 45 "data/maps/PellucaTemplarMonastery/scripts.pory"
	closemessage
# 46 "data/maps/PellucaTemplarMonastery/scripts.pory"
	applymovement LOCALID_DRM_TEMPLAR, DR_Monastery_Cell_Movement_0
# 47 "data/maps/PellucaTemplarMonastery/scripts.pory"
	waitmovement LOCALID_DRM_TEMPLAR
# 48 "data/maps/PellucaTemplarMonastery/scripts.pory"
	speakername DR_Monastery_Cell_Text_1
# 49 "data/maps/PellucaTemplarMonastery/scripts.pory"
	msgbox DR_Monastery_Cell_Text_4
# 50 "data/maps/PellucaTemplarMonastery/scripts.pory"
	showportrait PORTRAIT_EDEN, PORTRAIT_EXPR_NEUTRAL
# 51 "data/maps/PellucaTemplarMonastery/scripts.pory"
	speakername DR_Monastery_Cell_Text_5
# 52 "data/maps/PellucaTemplarMonastery/scripts.pory"
	msgbox DR_Monastery_Cell_Text_6
# 53 "data/maps/PellucaTemplarMonastery/scripts.pory"
	hideportrait
# 54 "data/maps/PellucaTemplarMonastery/scripts.pory"
	closemessage
# 55 "data/maps/PellucaTemplarMonastery/scripts.pory"
	speakername DR_Monastery_Cell_Text_1
# 56 "data/maps/PellucaTemplarMonastery/scripts.pory"
	msgbox DR_Monastery_Cell_Text_7
# 57 "data/maps/PellucaTemplarMonastery/scripts.pory"
	showportrait PORTRAIT_EDEN, PORTRAIT_EXPR_POSITIVE
# 58 "data/maps/PellucaTemplarMonastery/scripts.pory"
	msgbox DR_Monastery_Cell_Text_8
# 59 "data/maps/PellucaTemplarMonastery/scripts.pory"
	hideportrait
# 60 "data/maps/PellucaTemplarMonastery/scripts.pory"
	closemessage
# 61 "data/maps/PellucaTemplarMonastery/scripts.pory"
	speakername DR_Monastery_Cell_Text_1
# 62 "data/maps/PellucaTemplarMonastery/scripts.pory"
	msgbox DR_Monastery_Cell_Text_9
# 63 "data/maps/PellucaTemplarMonastery/scripts.pory"
	closemessage
# 65 "data/maps/PellucaTemplarMonastery/scripts.pory"
	applymovement LOCALID_DRM_TEMPLAR, DR_Monastery_Cell_Movement_2
# 66 "data/maps/PellucaTemplarMonastery/scripts.pory"
	waitmovement LOCALID_DRM_TEMPLAR
# 67 "data/maps/PellucaTemplarMonastery/scripts.pory"
	delay 16
# 68 "data/maps/PellucaTemplarMonastery/scripts.pory"
	applymovement LOCALID_DRM_EDEN, DR_Monastery_Cell_Movement_2
# 69 "data/maps/PellucaTemplarMonastery/scripts.pory"
	waitmovement LOCALID_DRM_EDEN
# 70 "data/maps/PellucaTemplarMonastery/scripts.pory"
	delay 30
# 71 "data/maps/PellucaTemplarMonastery/scripts.pory"
	applymovement LOCALID_DRM_TEMPLAR, DR_Monastery_Cell_Movement_0
# 72 "data/maps/PellucaTemplarMonastery/scripts.pory"
	waitmovement LOCALID_DRM_TEMPLAR
# 73 "data/maps/PellucaTemplarMonastery/scripts.pory"
	applymovement LOCALID_DRM_EDEN, DR_Monastery_Cell_Movement_3
# 74 "data/maps/PellucaTemplarMonastery/scripts.pory"
	waitmovement LOCALID_DRM_EDEN
# 75 "data/maps/PellucaTemplarMonastery/scripts.pory"
	showportrait PORTRAIT_EDEN, PORTRAIT_EXPR_NEUTRAL
# 76 "data/maps/PellucaTemplarMonastery/scripts.pory"
	msgbox DR_Monastery_Cell_Text_10
# 77 "data/maps/PellucaTemplarMonastery/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 78 "data/maps/PellucaTemplarMonastery/scripts.pory"
	msgbox DR_Monastery_Cell_Text_11
# 79 "data/maps/PellucaTemplarMonastery/scripts.pory"
	showportrait PORTRAIT_EDEN, PORTRAIT_EXPR_POSITIVE
# 80 "data/maps/PellucaTemplarMonastery/scripts.pory"
	msgbox DR_Monastery_Cell_Text_12
# 81 "data/maps/PellucaTemplarMonastery/scripts.pory"
	hideportrait
# 82 "data/maps/PellucaTemplarMonastery/scripts.pory"
	closemessage
# 83 "data/maps/PellucaTemplarMonastery/scripts.pory"
	applymovement LOCALID_DRM_EDEN, DR_Monastery_Cell_Movement_4
# 84 "data/maps/PellucaTemplarMonastery/scripts.pory"
	waitmovement 0
# 85 "data/maps/PellucaTemplarMonastery/scripts.pory"
	showportrait PORTRAIT_EDEN, PORTRAIT_EXPR_NEUTRAL
# 86 "data/maps/PellucaTemplarMonastery/scripts.pory"
	msgbox DR_Monastery_Cell_Text_13
# 87 "data/maps/PellucaTemplarMonastery/scripts.pory"
	goto_if_set FLAG_DR_LOST_TO_EDEN_LAB, DR_Monastery_Cell_2
# 97 "data/maps/PellucaTemplarMonastery/scripts.pory"
	showportrait PORTRAIT_EDEN, PORTRAIT_EXPR_POSITIVE
# 98 "data/maps/PellucaTemplarMonastery/scripts.pory"
	msgbox DR_Monastery_Cell_Text_16
# 99 "data/maps/PellucaTemplarMonastery/scripts.pory"
	hideportrait
# 100 "data/maps/PellucaTemplarMonastery/scripts.pory"
	closemessage
# 101 "data/maps/PellucaTemplarMonastery/scripts.pory"
	delay 50
# 102 "data/maps/PellucaTemplarMonastery/scripts.pory"
	showportrait PORTRAIT_EDEN, PORTRAIT_EXPR_POSITIVE
# 103 "data/maps/PellucaTemplarMonastery/scripts.pory"
	msgbox DR_Monastery_Cell_Text_17
DR_Monastery_Cell_1:
# 105 "data/maps/PellucaTemplarMonastery/scripts.pory"
	hideportrait
# 106 "data/maps/PellucaTemplarMonastery/scripts.pory"
	closemessage
# 107 "data/maps/PellucaTemplarMonastery/scripts.pory"
	applymovement LOCALID_DRM_TEMPLAR, DR_Monastery_Cell_Movement_1
# 108 "data/maps/PellucaTemplarMonastery/scripts.pory"
	waitmovement 0
# 109 "data/maps/PellucaTemplarMonastery/scripts.pory"
	speakername DR_Monastery_Cell_Text_1
# 110 "data/maps/PellucaTemplarMonastery/scripts.pory"
	msgbox DR_Monastery_Cell_Text_18
# 111 "data/maps/PellucaTemplarMonastery/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 112 "data/maps/PellucaTemplarMonastery/scripts.pory"
	msgbox DR_Monastery_Cell_Text_19
# 113 "data/maps/PellucaTemplarMonastery/scripts.pory"
	hideportrait
# 114 "data/maps/PellucaTemplarMonastery/scripts.pory"
	closemessage
# 115 "data/maps/PellucaTemplarMonastery/scripts.pory"
	applymovement LOCALID_DRM_CADMUS, DR_Monastery_Cell_Movement_3
# 116 "data/maps/PellucaTemplarMonastery/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Monastery_Cell_Movement_3
# 117 "data/maps/PellucaTemplarMonastery/scripts.pory"
	waitmovement 0
# 118 "data/maps/PellucaTemplarMonastery/scripts.pory"
	delay 16
# 119 "data/maps/PellucaTemplarMonastery/scripts.pory"
	showportrait PORTRAIT_EDEN, PORTRAIT_EXPR_POSITIVE
# 120 "data/maps/PellucaTemplarMonastery/scripts.pory"
	speakername DR_Monastery_Cell_Text_20
# 121 "data/maps/PellucaTemplarMonastery/scripts.pory"
	msgbox DR_Monastery_Cell_Text_21
# 122 "data/maps/PellucaTemplarMonastery/scripts.pory"
	hideportrait
# 123 "data/maps/PellucaTemplarMonastery/scripts.pory"
	closemessage
# 124 "data/maps/PellucaTemplarMonastery/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Monastery_Cell_Movement_0
# 125 "data/maps/PellucaTemplarMonastery/scripts.pory"
	waitmovement 0
# 126 "data/maps/PellucaTemplarMonastery/scripts.pory"
	delay 16
# 127 "data/maps/PellucaTemplarMonastery/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 128 "data/maps/PellucaTemplarMonastery/scripts.pory"
	speakername DR_Monastery_Cell_Text_22
# 129 "data/maps/PellucaTemplarMonastery/scripts.pory"
	msgbox DR_Monastery_Cell_Text_23
# 130 "data/maps/PellucaTemplarMonastery/scripts.pory"
	hideportrait
# 131 "data/maps/PellucaTemplarMonastery/scripts.pory"
	closemessage
# 132 "data/maps/PellucaTemplarMonastery/scripts.pory"
	applymovement LOCALID_DRM_CADMUS, DR_Monastery_Cell_Movement_5
# 133 "data/maps/PellucaTemplarMonastery/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Monastery_Cell_Movement_6
# 134 "data/maps/PellucaTemplarMonastery/scripts.pory"
	waitmovement 0
# 135 "data/maps/PellucaTemplarMonastery/scripts.pory"
	fadescreen FADE_TO_BLACK
# 136 "data/maps/PellucaTemplarMonastery/scripts.pory"
	setvar VAR_UNUSED_0x40A1, 3
# 137 "data/maps/PellucaTemplarMonastery/scripts.pory"
	warp MAP_PELLUCA_UMBRA_LAB, 9, 9
# 138 "data/maps/PellucaTemplarMonastery/scripts.pory"
	waitstate
# 139 "data/maps/PellucaTemplarMonastery/scripts.pory"
	releaseall
	end

DR_Monastery_Cell_2:
# 89 "data/maps/PellucaTemplarMonastery/scripts.pory"
	showportrait PORTRAIT_EDEN, PORTRAIT_EXPR_NEUTRAL
# 90 "data/maps/PellucaTemplarMonastery/scripts.pory"
	msgbox DR_Monastery_Cell_Text_14
# 91 "data/maps/PellucaTemplarMonastery/scripts.pory"
	hideportrait
# 92 "data/maps/PellucaTemplarMonastery/scripts.pory"
	closemessage
# 93 "data/maps/PellucaTemplarMonastery/scripts.pory"
	delay 50
# 94 "data/maps/PellucaTemplarMonastery/scripts.pory"
	showportrait PORTRAIT_EDEN, PORTRAIT_EXPR_POSITIVE
# 95 "data/maps/PellucaTemplarMonastery/scripts.pory"
	msgbox DR_Monastery_Cell_Text_15
	goto DR_Monastery_Cell_1


# 24 "data/maps/PellucaTemplarMonastery/scripts.pory"
DR_Monastery_Cell_Movement_0:
# 24 "data/maps/PellucaTemplarMonastery/scripts.pory"
	face_up
	step_end

# 28 "data/maps/PellucaTemplarMonastery/scripts.pory"
DR_Monastery_Cell_Movement_1:
# 28 "data/maps/PellucaTemplarMonastery/scripts.pory"
	face_left
	step_end

# 65 "data/maps/PellucaTemplarMonastery/scripts.pory"
DR_Monastery_Cell_Movement_2:
# 65 "data/maps/PellucaTemplarMonastery/scripts.pory"
	face_right
	step_end

# 73 "data/maps/PellucaTemplarMonastery/scripts.pory"
DR_Monastery_Cell_Movement_3:
# 73 "data/maps/PellucaTemplarMonastery/scripts.pory"
	face_down
	step_end

# 83 "data/maps/PellucaTemplarMonastery/scripts.pory"
DR_Monastery_Cell_Movement_4:
# 83 "data/maps/PellucaTemplarMonastery/scripts.pory"
	face_up
# 83 "data/maps/PellucaTemplarMonastery/scripts.pory"
	delay_16
# 83 "data/maps/PellucaTemplarMonastery/scripts.pory"
	delay_16
# 83 "data/maps/PellucaTemplarMonastery/scripts.pory"
	face_down
	step_end

# 132 "data/maps/PellucaTemplarMonastery/scripts.pory"
DR_Monastery_Cell_Movement_5:
# 132 "data/maps/PellucaTemplarMonastery/scripts.pory"
	walk_down
# 132 "data/maps/PellucaTemplarMonastery/scripts.pory"
	walk_down
	step_end

# 133 "data/maps/PellucaTemplarMonastery/scripts.pory"
DR_Monastery_Cell_Movement_6:
# 133 "data/maps/PellucaTemplarMonastery/scripts.pory"
	face_down
# 133 "data/maps/PellucaTemplarMonastery/scripts.pory"
	walk_down
# 133 "data/maps/PellucaTemplarMonastery/scripts.pory"
	walk_down
	step_end

DR_Monastery_Cell_Text_0:
# 32 "data/maps/PellucaTemplarMonastery/scripts.pory"
	.string "These walls have seen better days. That\n"
	.string "crack runs halfway up to the ceiling.$"

DR_Monastery_Cell_Text_1:
# 37 "data/maps/PellucaTemplarMonastery/scripts.pory"
	.string "Templar$"

DR_Monastery_Cell_Text_2:
# 38 "data/maps/PellucaTemplarMonastery/scripts.pory"
	.string "The monastery is old, Vizier. Old stone\n"
	.string "settles. A few cracks are only its age\l"
	.string "showing, nothing to trouble yourself\l"
	.string "over.$"

DR_Monastery_Cell_Text_3:
# 43 "data/maps/PellucaTemplarMonastery/scripts.pory"
	.string "...As you say. Then let us begin.$"

DR_Monastery_Cell_Text_4:
# 49 "data/maps/PellucaTemplarMonastery/scripts.pory"
	.string "State your name.$"

DR_Monastery_Cell_Text_5:
# 51 "data/maps/PellucaTemplarMonastery/scripts.pory"
	.string "Thief$"

DR_Monastery_Cell_Text_6:
# 52 "data/maps/PellucaTemplarMonastery/scripts.pory"
	.string "...Eden.$"

DR_Monastery_Cell_Text_7:
# 56 "data/maps/PellucaTemplarMonastery/scripts.pory"
	.string "Eden of where?$"

DR_Monastery_Cell_Text_8:
# 58 "data/maps/PellucaTemplarMonastery/scripts.pory"
	.string "Of here, apparently. Lovely view.$"

DR_Monastery_Cell_Text_9:
# 62 "data/maps/PellucaTemplarMonastery/scripts.pory"
	.string "The Pokémon you stole will remain in the\n"
	.string "Order's keeping.$"

DR_Monastery_Cell_Text_10:
# 76 "data/maps/PellucaTemplarMonastery/scripts.pory"
	.string "For now.$"

DR_Monastery_Cell_Text_11:
# 78 "data/maps/PellucaTemplarMonastery/scripts.pory"
	.string "Who sent you?$"

DR_Monastery_Cell_Text_12:
# 80 "data/maps/PellucaTemplarMonastery/scripts.pory"
	.string "Nobody you'd want to meet, Vizier Umbra.\n"
	.string "And nobody who'll leave me down here for\l"
	.string "long.$"

DR_Monastery_Cell_Text_13:
# 86 "data/maps/PellucaTemplarMonastery/scripts.pory"
	.string "...They told me it'd be the Vizier and an\n"
	.string "empty lab. Nobody said a word about a\l"
	.string "Rainhawk.$"

DR_Monastery_Cell_Text_14:
# 90 "data/maps/PellucaTemplarMonastery/scripts.pory"
	.string "You fought like a soldier, Nomad Alban.\n"
	.string "You signalled with your hands, but not\l"
	.string "one word to that little partner of\l"
	.string "yours. It fought well, considering how\l"
	.string "tough I am!$"

DR_Monastery_Cell_Text_15:
# 95 "data/maps/PellucaTemplarMonastery/scripts.pory"
	.string "So, just saying... it'll be something to\n"
	.string "see, the day the two of you actually\l"
	.string "fight together. A rematch would be\l"
	.string "worth it.$"

DR_Monastery_Cell_Text_16:
# 98 "data/maps/PellucaTemplarMonastery/scripts.pory"
	.string "You really did fight well, Nomad Alban.\n"
	.string "Your little partner there beat Pilfer to\l"
	.string "a pulp, and yet you never said a single\l"
	.string "word. It was as though you were\l"
	.string "commanding it with your mind and a few\l"
	.string "hand gestures. You're a natural-born\l"
	.string "talent if I ever saw one.$"

DR_Monastery_Cell_Text_17:
# 103 "data/maps/PellucaTemplarMonastery/scripts.pory"
	.string "We should fight again when I get out of\n"
	.string "here. That was the best battle I ever\l"
	.string "had... I mean it.$"

DR_Monastery_Cell_Text_18:
# 110 "data/maps/PellucaTemplarMonastery/scripts.pory"
	.string "Vizier. Rainhawk. I must ask you to\n"
	.string "leave her with me now. I will get to the\l"
	.string "bottom of this and summon the\l"
	.string "Archbishop. There are many paths to\l"
	.string "persuasion, and I am gifted in all of\l"
	.string "them. Give me a few hours and she'll tell\l"
	.string "us everything we could possibly want to\l"
	.string "know.$"

DR_Monastery_Cell_Text_19:
# 112 "data/maps/PellucaTemplarMonastery/scripts.pory"
	.string "Of that I have no doubt. Come, Rainhawk.\n"
	.string "We have much to discuss. We will return\l"
	.string "after the interrogation is concluded.$"

DR_Monastery_Cell_Text_20:
# 120 "data/maps/PellucaTemplarMonastery/scripts.pory"
	.string "Eden$"

DR_Monastery_Cell_Text_21:
# 121 "data/maps/PellucaTemplarMonastery/scripts.pory"
	.string "I'll be seeing you again, Rainhawk. When\n"
	.string "I make a promise, I keep it.$"

DR_Monastery_Cell_Text_22:
# 128 "data/maps/PellucaTemplarMonastery/scripts.pory"
	.string "Nomad$"

DR_Monastery_Cell_Text_23:
# 129 "data/maps/PellucaTemplarMonastery/scripts.pory"
	.string "If the fates allow it, I'll welcome it...\n"
	.string "Eden.$"
