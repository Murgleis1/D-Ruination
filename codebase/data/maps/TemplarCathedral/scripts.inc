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
	goto_if_set FLAG_BADGE01_GET, DR_Nave_LoulanFlags_6
	return

DR_Nave_LoulanFlags_2:
# 10 "data/maps/TemplarCathedral/scripts.pory"
	clearflag FLAG_DR_HIDE_NAVE_LOULAN
	goto DR_Nave_LoulanFlags_1

DR_Nave_LoulanFlags_4:
# 15 "data/maps/TemplarCathedral/scripts.pory"
	clearflag FLAG_DR_HIDE_NAVE_AMBROSE
	return

DR_Nave_LoulanFlags_5:
# 14 "data/maps/TemplarCathedral/scripts.pory"
	goto_if_unset FLAG_DR_AMBROSE_STUDY_SCENE, DR_Nave_LoulanFlags_4
	return

DR_Nave_LoulanFlags_6:
# 14 "data/maps/TemplarCathedral/scripts.pory"
	goto_if_unset FLAG_DR_AMBROSE_MET, DR_Nave_LoulanFlags_5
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
	goto_if_set FLAG_DR_RUFFLET_RESCUED, DR_Nave_Ambrose_2
# 78 "data/maps/TemplarCathedral/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEUTRAL
# 79 "data/maps/TemplarCathedral/scripts.pory"
	msgbox DR_Nave_Ambrose_Text_2
DR_Nave_Ambrose_1:
# 81 "data/maps/TemplarCathedral/scripts.pory"
	msgbox DR_Nave_Ambrose_Text_3
# 82 "data/maps/TemplarCathedral/scripts.pory"
	msgbox DR_Nave_Ambrose_Text_4
# 83 "data/maps/TemplarCathedral/scripts.pory"
	hideportrait
# 84 "data/maps/TemplarCathedral/scripts.pory"
	speakername NULL
# 85 "data/maps/TemplarCathedral/scripts.pory"
	closemessage
# 86 "data/maps/TemplarCathedral/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 87 "data/maps/TemplarCathedral/scripts.pory"
	compare VAR_TEMP_1, 10
	goto_if_eq DR_Nave_Ambrose_6
# 91 "data/maps/TemplarCathedral/scripts.pory"
	applymovement 6, DR_Nave_Ambrose_Movement_2
# 92 "data/maps/TemplarCathedral/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Nave_Ambrose_Movement_3
DR_Nave_Ambrose_5:
# 94 "data/maps/TemplarCathedral/scripts.pory"
	waitmovement 0
# 95 "data/maps/TemplarCathedral/scripts.pory"
	waitmovement 6
# 96 "data/maps/TemplarCathedral/scripts.pory"
	setflag FLAG_DR_HIDE_NAVE_AMBROSE
# 97 "data/maps/TemplarCathedral/scripts.pory"
	removeobject 6
# 98 "data/maps/TemplarCathedral/scripts.pory"
	setflag FLAG_DR_AMBROSE_STUDY_SCENE
# 99 "data/maps/TemplarCathedral/scripts.pory"
	playse SE_EXIT
# 100 "data/maps/TemplarCathedral/scripts.pory"
	warp MAP_TEMPLAR_CATHEDRAL_STUDY, 0
# 101 "data/maps/TemplarCathedral/scripts.pory"
	waitstate
	end

DR_Nave_Ambrose_2:
# 74 "data/maps/TemplarCathedral/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_POSITIVE
# 75 "data/maps/TemplarCathedral/scripts.pory"
	msgbox DR_Nave_Ambrose_Text_1
# 76 "data/maps/TemplarCathedral/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEUTRAL
	goto DR_Nave_Ambrose_1

DR_Nave_Ambrose_6:
# 88 "data/maps/TemplarCathedral/scripts.pory"
	applymovement 6, DR_Nave_Ambrose_Movement_0
# 89 "data/maps/TemplarCathedral/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Nave_Ambrose_Movement_1
	goto DR_Nave_Ambrose_5


DR_Nave_Eiscue::
# 108 "data/maps/TemplarCathedral/scripts.pory"
	lock
# 109 "data/maps/TemplarCathedral/scripts.pory"
	playmoncry SPECIES_EISCUE, CRY_MODE_NORMAL
# 110 "data/maps/TemplarCathedral/scripts.pory"
	waitmoncry
# 111 "data/maps/TemplarCathedral/scripts.pory"
	goto_if_unset FLAG_DR_EISCUE_SNOWBALL, DR_Nave_Eiscue_2
DR_Nave_Eiscue_1:
# 122 "data/maps/TemplarCathedral/scripts.pory"
	release
	end

DR_Nave_Eiscue_2:
# 112 "data/maps/TemplarCathedral/scripts.pory"
	msgbox DR_Nave_Eiscue_Text_0
# 113 "data/maps/TemplarCathedral/scripts.pory"
	speakername DR_Nave_Eiscue_Text_1
# 114 "data/maps/TemplarCathedral/scripts.pory"
	msgbox DR_Nave_Eiscue_Text_2
# 115 "data/maps/TemplarCathedral/scripts.pory"
	speakername NULL
# 116 "data/maps/TemplarCathedral/scripts.pory"
	giveitem ITEM_SNOWBALL
# 117 "data/maps/TemplarCathedral/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq DR_Nave_Eiscue_5
DR_Nave_Eiscue_4:
# 120 "data/maps/TemplarCathedral/scripts.pory"
	closemessage
	goto DR_Nave_Eiscue_1

DR_Nave_Eiscue_5:
# 118 "data/maps/TemplarCathedral/scripts.pory"
	setflag FLAG_DR_EISCUE_SNOWBALL
	goto DR_Nave_Eiscue_4


# 88 "data/maps/TemplarCathedral/scripts.pory"
DR_Nave_Ambrose_Movement_0:
# 88 "data/maps/TemplarCathedral/scripts.pory"
	walk_down
# 88 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 88 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 88 "data/maps/TemplarCathedral/scripts.pory"
	walk_down
# 88 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 88 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 88 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 88 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 88 "data/maps/TemplarCathedral/scripts.pory"
	walk_up
# 88 "data/maps/TemplarCathedral/scripts.pory"
	walk_up
# 88 "data/maps/TemplarCathedral/scripts.pory"
	walk_up
# 88 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 88 "data/maps/TemplarCathedral/scripts.pory"
	walk_up
# 88 "data/maps/TemplarCathedral/scripts.pory"
	walk_up
	step_end

# 89 "data/maps/TemplarCathedral/scripts.pory"
DR_Nave_Ambrose_Movement_1:
# 89 "data/maps/TemplarCathedral/scripts.pory"
	delay_16
# 89 "data/maps/TemplarCathedral/scripts.pory"
	delay_16
# 89 "data/maps/TemplarCathedral/scripts.pory"
	walk_down
# 89 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 89 "data/maps/TemplarCathedral/scripts.pory"
	walk_down
# 89 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 89 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 89 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 89 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 89 "data/maps/TemplarCathedral/scripts.pory"
	walk_up
# 89 "data/maps/TemplarCathedral/scripts.pory"
	walk_up
# 89 "data/maps/TemplarCathedral/scripts.pory"
	walk_up
# 89 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 89 "data/maps/TemplarCathedral/scripts.pory"
	walk_up
# 89 "data/maps/TemplarCathedral/scripts.pory"
	face_up
	step_end

# 91 "data/maps/TemplarCathedral/scripts.pory"
DR_Nave_Ambrose_Movement_2:
# 91 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 91 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 91 "data/maps/TemplarCathedral/scripts.pory"
	walk_down
# 91 "data/maps/TemplarCathedral/scripts.pory"
	walk_down
# 91 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 91 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 91 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 91 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 91 "data/maps/TemplarCathedral/scripts.pory"
	walk_up
# 91 "data/maps/TemplarCathedral/scripts.pory"
	walk_up
# 91 "data/maps/TemplarCathedral/scripts.pory"
	walk_up
# 91 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 91 "data/maps/TemplarCathedral/scripts.pory"
	walk_up
# 91 "data/maps/TemplarCathedral/scripts.pory"
	walk_up
	step_end

# 92 "data/maps/TemplarCathedral/scripts.pory"
DR_Nave_Ambrose_Movement_3:
# 92 "data/maps/TemplarCathedral/scripts.pory"
	delay_16
# 92 "data/maps/TemplarCathedral/scripts.pory"
	delay_16
# 92 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 92 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 92 "data/maps/TemplarCathedral/scripts.pory"
	walk_down
# 92 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 92 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 92 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 92 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 92 "data/maps/TemplarCathedral/scripts.pory"
	walk_up
# 92 "data/maps/TemplarCathedral/scripts.pory"
	walk_up
# 92 "data/maps/TemplarCathedral/scripts.pory"
	walk_up
# 92 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 92 "data/maps/TemplarCathedral/scripts.pory"
	walk_up
# 92 "data/maps/TemplarCathedral/scripts.pory"
	face_up
	step_end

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
	.string "So you're the Rainhawk who pulled\n"
	.string "Loulan's Rufflet from the Marauders on\l"
	.string "Route 11. She has spoken of little else\l"
	.string "since returning, much to the bishops'\l"
	.string "exasperation. Few would chase armed\l"
	.string "thieves through Hollow Hill for a chick\l"
	.string "that wasn't theirs.$"

DR_Nave_Ambrose_Text_2:
# 79 "data/maps/TemplarCathedral/scripts.pory"
	.string "Well met, Rainhawk. I have heard a great\n"
	.string "deal about you, and not only from the\l"
	.string "songs.$"

DR_Nave_Ambrose_Text_3:
# 81 "data/maps/TemplarCathedral/scripts.pory"
	.string "I am Ambrose Caymen, Archbishop of the\n"
	.string "Order. Lord Kimaris's letter reached me\l"
	.string "this morning with word that you had\l"
	.string "earned his Wraith Badge, and that you\l"
	.string "would call on me before your ascent.$"

DR_Nave_Ambrose_Text_4:
# 82 "data/maps/TemplarCathedral/scripts.pory"
	.string "We have much to discuss. Come, walk with\n"
	.string "me to my study. Half the clergy in the\l"
	.string "Citadel cross this chamber before\l"
	.string "supper, and I hold discretion in high\l"
	.string "regard.$"

DR_Nave_Eiscue_Text_0:
# 112 "data/maps/TemplarCathedral/scripts.pory"
	.string "Eiscue waddles over and drops a\n"
	.string "Snowball at Osrid's feet. It looks very\l"
	.string "pleased with itself.$"

DR_Nave_Eiscue_Text_1:
# 113 "data/maps/TemplarCathedral/scripts.pory"
	.string "Nomad$"

DR_Nave_Eiscue_Text_2:
# 114 "data/maps/TemplarCathedral/scripts.pory"
	.string "...For me? Thank you.$"
