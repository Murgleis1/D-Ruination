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
	goto_if_set FLAG_BADGE01_GET, DR_Nave_LoulanFlags_7
DR_Nave_LoulanFlags_4:
# 18 "data/maps/TemplarCathedral/scripts.pory"
	setflag FLAG_DR_HIDE_NAVE_SKWOVET
# 19 "data/maps/TemplarCathedral/scripts.pory"
	goto_if_set FLAG_DR_SKWOVET_ROAMED, DR_Nave_LoulanFlags_11
	return

DR_Nave_LoulanFlags_2:
# 10 "data/maps/TemplarCathedral/scripts.pory"
	clearflag FLAG_DR_HIDE_NAVE_LOULAN
	goto DR_Nave_LoulanFlags_1

DR_Nave_LoulanFlags_5:
# 15 "data/maps/TemplarCathedral/scripts.pory"
	clearflag FLAG_DR_HIDE_NAVE_AMBROSE
	goto DR_Nave_LoulanFlags_4

DR_Nave_LoulanFlags_6:
# 14 "data/maps/TemplarCathedral/scripts.pory"
	goto_if_unset FLAG_DR_AMBROSE_STUDY_SCENE, DR_Nave_LoulanFlags_5
	goto DR_Nave_LoulanFlags_4

DR_Nave_LoulanFlags_7:
# 14 "data/maps/TemplarCathedral/scripts.pory"
	goto_if_unset FLAG_DR_AMBROSE_MET, DR_Nave_LoulanFlags_6
	goto DR_Nave_LoulanFlags_4

DR_Nave_LoulanFlags_11:
# 20 "data/maps/TemplarCathedral/scripts.pory"
	clearflag FLAG_DR_HIDE_NAVE_SKWOVET
	return


DR_Nave_Loulan::
# 25 "data/maps/TemplarCathedral/scripts.pory"
	lock
# 26 "data/maps/TemplarCathedral/scripts.pory"
	faceplayer
# 27 "data/maps/TemplarCathedral/scripts.pory"
	speakername DR_Nave_Loulan_Text_0
# 28 "data/maps/TemplarCathedral/scripts.pory"
	msgbox DR_Nave_Loulan_Text_1
# 29 "data/maps/TemplarCathedral/scripts.pory"
	speakername NULL
# 30 "data/maps/TemplarCathedral/scripts.pory"
	release
	end


TemplarCathedral_EventScript_SanctumGrille::
# 36 "data/maps/TemplarCathedral/scripts.pory"
	msgbox TemplarCathedral_EventScript_SanctumGrille_Text_0, MSGBOX_SIGN
	end


DR_Nave_Priest::
# 44 "data/maps/TemplarCathedral/scripts.pory"
	lock
# 45 "data/maps/TemplarCathedral/scripts.pory"
	faceplayer
# 46 "data/maps/TemplarCathedral/scripts.pory"
	msgbox DR_Nave_Priest_Text_0
# 47 "data/maps/TemplarCathedral/scripts.pory"
	release
	end


DR_Nave_Pilgrim::
# 53 "data/maps/TemplarCathedral/scripts.pory"
	lock
# 54 "data/maps/TemplarCathedral/scripts.pory"
	msgbox DR_Nave_Pilgrim_Text_0
# 55 "data/maps/TemplarCathedral/scripts.pory"
	release
	end


DR_Nave_Cleric::
# 61 "data/maps/TemplarCathedral/scripts.pory"
	lock
# 62 "data/maps/TemplarCathedral/scripts.pory"
	faceplayer
# 63 "data/maps/TemplarCathedral/scripts.pory"
	msgbox DR_Nave_Cleric_Text_0
# 64 "data/maps/TemplarCathedral/scripts.pory"
	release
	end


DR_Nave_Ambrose::
# 75 "data/maps/TemplarCathedral/scripts.pory"
	lock
# 76 "data/maps/TemplarCathedral/scripts.pory"
	faceplayer
# 77 "data/maps/TemplarCathedral/scripts.pory"
	speakername DR_Nave_Ambrose_Text_0
# 78 "data/maps/TemplarCathedral/scripts.pory"
	goto_if_set FLAG_DR_RUFFLET_RESCUED, DR_Nave_Ambrose_2
# 83 "data/maps/TemplarCathedral/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEUTRAL
# 84 "data/maps/TemplarCathedral/scripts.pory"
	msgbox DR_Nave_Ambrose_Text_2
DR_Nave_Ambrose_1:
# 86 "data/maps/TemplarCathedral/scripts.pory"
	msgbox DR_Nave_Ambrose_Text_3
# 87 "data/maps/TemplarCathedral/scripts.pory"
	msgbox DR_Nave_Ambrose_Text_4
# 88 "data/maps/TemplarCathedral/scripts.pory"
	hideportrait
# 89 "data/maps/TemplarCathedral/scripts.pory"
	speakername NULL
# 90 "data/maps/TemplarCathedral/scripts.pory"
	closemessage
# 91 "data/maps/TemplarCathedral/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 92 "data/maps/TemplarCathedral/scripts.pory"
	compare VAR_TEMP_1, 10
	goto_if_eq DR_Nave_Ambrose_6
# 96 "data/maps/TemplarCathedral/scripts.pory"
	applymovement 6, DR_Nave_Ambrose_Movement_2
# 97 "data/maps/TemplarCathedral/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Nave_Ambrose_Movement_3
DR_Nave_Ambrose_5:
# 99 "data/maps/TemplarCathedral/scripts.pory"
	waitmovement 0
# 100 "data/maps/TemplarCathedral/scripts.pory"
	waitmovement 6
# 101 "data/maps/TemplarCathedral/scripts.pory"
	setflag FLAG_DR_HIDE_NAVE_AMBROSE
# 102 "data/maps/TemplarCathedral/scripts.pory"
	removeobject 6
# 103 "data/maps/TemplarCathedral/scripts.pory"
	setflag FLAG_DR_AMBROSE_STUDY_SCENE
# 104 "data/maps/TemplarCathedral/scripts.pory"
	playse SE_EXIT
# 105 "data/maps/TemplarCathedral/scripts.pory"
	warp MAP_TEMPLAR_CATHEDRAL_STUDY, 0
# 106 "data/maps/TemplarCathedral/scripts.pory"
	waitstate
	end

DR_Nave_Ambrose_2:
# 79 "data/maps/TemplarCathedral/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_POSITIVE
# 80 "data/maps/TemplarCathedral/scripts.pory"
	msgbox DR_Nave_Ambrose_Text_1
# 81 "data/maps/TemplarCathedral/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEUTRAL
	goto DR_Nave_Ambrose_1

DR_Nave_Ambrose_6:
# 93 "data/maps/TemplarCathedral/scripts.pory"
	applymovement 6, DR_Nave_Ambrose_Movement_0
# 94 "data/maps/TemplarCathedral/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Nave_Ambrose_Movement_1
	goto DR_Nave_Ambrose_5


DR_Nave_Eiscue::
# 113 "data/maps/TemplarCathedral/scripts.pory"
	lock
# 114 "data/maps/TemplarCathedral/scripts.pory"
	playmoncry SPECIES_EISCUE, CRY_MODE_NORMAL
# 115 "data/maps/TemplarCathedral/scripts.pory"
	waitmoncry
# 116 "data/maps/TemplarCathedral/scripts.pory"
	goto_if_unset FLAG_DR_EISCUE_SNOWBALL, DR_Nave_Eiscue_2
DR_Nave_Eiscue_1:
# 127 "data/maps/TemplarCathedral/scripts.pory"
	release
	end

DR_Nave_Eiscue_2:
# 117 "data/maps/TemplarCathedral/scripts.pory"
	msgbox DR_Nave_Eiscue_Text_0
# 118 "data/maps/TemplarCathedral/scripts.pory"
	speakername DR_Nave_Eiscue_Text_1
# 119 "data/maps/TemplarCathedral/scripts.pory"
	msgbox DR_Nave_Eiscue_Text_2
# 120 "data/maps/TemplarCathedral/scripts.pory"
	speakername NULL
# 121 "data/maps/TemplarCathedral/scripts.pory"
	giveitem ITEM_SNOWBALL
# 122 "data/maps/TemplarCathedral/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq DR_Nave_Eiscue_5
DR_Nave_Eiscue_4:
# 125 "data/maps/TemplarCathedral/scripts.pory"
	closemessage
	goto DR_Nave_Eiscue_1

DR_Nave_Eiscue_5:
# 123 "data/maps/TemplarCathedral/scripts.pory"
	setflag FLAG_DR_EISCUE_SNOWBALL
	goto DR_Nave_Eiscue_4


DR_Nave_HoneyStain::
# 134 "data/maps/TemplarCathedral/scripts.pory"
	msgbox DR_Nave_HoneyStain_Text_0, MSGBOX_SIGN
	end


DR_Nave_Skwovet::
# 139 "data/maps/TemplarCathedral/scripts.pory"
	lock
# 140 "data/maps/TemplarCathedral/scripts.pory"
	goto_if_unset FLAG_DR_SKWOVET_SITRUS, DR_Nave_Skwovet_2
# 149 "data/maps/TemplarCathedral/scripts.pory"
	msgbox DR_Nave_Skwovet_Text_1
DR_Nave_Skwovet_1:
# 151 "data/maps/TemplarCathedral/scripts.pory"
	release
	end

DR_Nave_Skwovet_2:
# 141 "data/maps/TemplarCathedral/scripts.pory"
	playmoncry SPECIES_SKWOVET, CRY_MODE_NORMAL
# 142 "data/maps/TemplarCathedral/scripts.pory"
	msgbox DR_Nave_Skwovet_Text_0
# 143 "data/maps/TemplarCathedral/scripts.pory"
	waitmoncry
# 144 "data/maps/TemplarCathedral/scripts.pory"
	giveitem ITEM_SITRUS_BERRY
# 145 "data/maps/TemplarCathedral/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq DR_Nave_Skwovet_5
	goto DR_Nave_Skwovet_1

DR_Nave_Skwovet_5:
# 146 "data/maps/TemplarCathedral/scripts.pory"
	setflag FLAG_DR_SKWOVET_SITRUS
	goto DR_Nave_Skwovet_1


# 93 "data/maps/TemplarCathedral/scripts.pory"
DR_Nave_Ambrose_Movement_0:
# 93 "data/maps/TemplarCathedral/scripts.pory"
	walk_down
# 93 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 93 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 93 "data/maps/TemplarCathedral/scripts.pory"
	walk_down
# 93 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 93 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 93 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 93 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 93 "data/maps/TemplarCathedral/scripts.pory"
	walk_up
# 93 "data/maps/TemplarCathedral/scripts.pory"
	walk_up
# 93 "data/maps/TemplarCathedral/scripts.pory"
	walk_up
# 93 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 93 "data/maps/TemplarCathedral/scripts.pory"
	walk_up
# 93 "data/maps/TemplarCathedral/scripts.pory"
	walk_up
	step_end

# 94 "data/maps/TemplarCathedral/scripts.pory"
DR_Nave_Ambrose_Movement_1:
# 94 "data/maps/TemplarCathedral/scripts.pory"
	delay_16
# 94 "data/maps/TemplarCathedral/scripts.pory"
	delay_16
# 94 "data/maps/TemplarCathedral/scripts.pory"
	walk_down
# 94 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 94 "data/maps/TemplarCathedral/scripts.pory"
	walk_down
# 94 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 94 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 94 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 94 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 94 "data/maps/TemplarCathedral/scripts.pory"
	walk_up
# 94 "data/maps/TemplarCathedral/scripts.pory"
	walk_up
# 94 "data/maps/TemplarCathedral/scripts.pory"
	walk_up
# 94 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 94 "data/maps/TemplarCathedral/scripts.pory"
	walk_up
# 94 "data/maps/TemplarCathedral/scripts.pory"
	face_up
	step_end

# 96 "data/maps/TemplarCathedral/scripts.pory"
DR_Nave_Ambrose_Movement_2:
# 96 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 96 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 96 "data/maps/TemplarCathedral/scripts.pory"
	walk_down
# 96 "data/maps/TemplarCathedral/scripts.pory"
	walk_down
# 96 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 96 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 96 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 96 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 96 "data/maps/TemplarCathedral/scripts.pory"
	walk_up
# 96 "data/maps/TemplarCathedral/scripts.pory"
	walk_up
# 96 "data/maps/TemplarCathedral/scripts.pory"
	walk_up
# 96 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 96 "data/maps/TemplarCathedral/scripts.pory"
	walk_up
# 96 "data/maps/TemplarCathedral/scripts.pory"
	walk_up
	step_end

# 97 "data/maps/TemplarCathedral/scripts.pory"
DR_Nave_Ambrose_Movement_3:
# 97 "data/maps/TemplarCathedral/scripts.pory"
	delay_16
# 97 "data/maps/TemplarCathedral/scripts.pory"
	delay_16
# 97 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 97 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 97 "data/maps/TemplarCathedral/scripts.pory"
	walk_down
# 97 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 97 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 97 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 97 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 97 "data/maps/TemplarCathedral/scripts.pory"
	walk_up
# 97 "data/maps/TemplarCathedral/scripts.pory"
	walk_up
# 97 "data/maps/TemplarCathedral/scripts.pory"
	walk_up
# 97 "data/maps/TemplarCathedral/scripts.pory"
	walk_right
# 97 "data/maps/TemplarCathedral/scripts.pory"
	walk_up
# 97 "data/maps/TemplarCathedral/scripts.pory"
	face_up
	step_end

DR_Nave_Loulan_Text_0:
# 27 "data/maps/TemplarCathedral/scripts.pory"
	.string "Loulan$"

DR_Nave_Loulan_Text_1:
# 28 "data/maps/TemplarCathedral/scripts.pory"
	.string "I still walk to the rookery every\n"
	.string "morning out of habit, and every morning\l"
	.string "the nest is empty. That chick had a\l"
	.string "temper even then, you know. It bit\l"
	.string "three of our squires and never once bit\l"
	.string "me.$"

TemplarCathedral_EventScript_SanctumGrille_Text_0:
# 36 "data/maps/TemplarCathedral/scripts.pory"
	.string "A gilded grille bars a narrow stair\n"
	.string "leading up.\p"
	.string "It is locked.$"

DR_Nave_Priest_Text_0:
# 46 "data/maps/TemplarCathedral/scripts.pory"
	.string "Peace be with you, child. These walls\n"
	.string "were raised in Arceus's own colours. Sit\l"
	.string "as long as you like. The Archbishop\l"
	.string "leads vespers when his duties allow.$"

DR_Nave_Pilgrim_Text_0:
# 54 "data/maps/TemplarCathedral/scripts.pory"
	.string "Shh. I'm counting the panes in the rose\n"
	.string "window. I've lost my place twice now.$"

DR_Nave_Cleric_Text_0:
# 63 "data/maps/TemplarCathedral/scripts.pory"
	.string "The offices lie off the cloister walks\n"
	.string "either side. The registry is noisy, I\l"
	.string "warn you. The Braviaries shriek\l"
	.string "something terrible at feeding time.$"

DR_Nave_Ambrose_Text_0:
# 77 "data/maps/TemplarCathedral/scripts.pory"
	.string "Ambrose$"

DR_Nave_Ambrose_Text_1:
# 80 "data/maps/TemplarCathedral/scripts.pory"
	.string "So you're the Rainhawk who pulled\n"
	.string "Loulan's Rufflet from the Marauders on\l"
	.string "Route 11. She has spoken of little else\l"
	.string "since returning, much to the bishops'\l"
	.string "exasperation. Few would chase armed\l"
	.string "thieves through Hollow Hill for a chick\l"
	.string "that wasn't theirs.$"

DR_Nave_Ambrose_Text_2:
# 84 "data/maps/TemplarCathedral/scripts.pory"
	.string "Well met, Rainhawk. I have heard a great\n"
	.string "deal about you, and not only from the\l"
	.string "songs.$"

DR_Nave_Ambrose_Text_3:
# 86 "data/maps/TemplarCathedral/scripts.pory"
	.string "I am Ambrose Caymen, Archbishop of the\n"
	.string "Order. Lord Kimaris's letter reached me\l"
	.string "this morning with word that you had\l"
	.string "earned his Wraith Badge, and that you\l"
	.string "would call on me before your ascent.$"

DR_Nave_Ambrose_Text_4:
# 87 "data/maps/TemplarCathedral/scripts.pory"
	.string "We have much to discuss. Come, walk with\n"
	.string "me to my study. Half the clergy in the\l"
	.string "Citadel cross this chamber before\l"
	.string "supper, and I hold discretion in high\l"
	.string "regard.$"

DR_Nave_Eiscue_Text_0:
# 117 "data/maps/TemplarCathedral/scripts.pory"
	.string "Eiscue waddles over and drops a\n"
	.string "Snowball at Osrid's feet. It looks very\l"
	.string "pleased with itself.$"

DR_Nave_Eiscue_Text_1:
# 118 "data/maps/TemplarCathedral/scripts.pory"
	.string "Nomad$"

DR_Nave_Eiscue_Text_2:
# 119 "data/maps/TemplarCathedral/scripts.pory"
	.string "...For me? Thank you.$"

DR_Nave_HoneyStain_Text_0:
# 134 "data/maps/TemplarCathedral/scripts.pory"
	.string "Honey is smeared across the\n"
	.string "flagstones, and the pawprints with it.\l"
	.string "They turn in at the kitchen door.$"

DR_Nave_Skwovet_Text_0:
# 142 "data/maps/TemplarCathedral/scripts.pory"
	.string "Skwovet is curled beneath the back pew,\n"
	.string "licking honey from its paws. It nudges a\l"
	.string "Sitrus Berry toward Osrid and looks\l"
	.string "away, as if it had nothing to do with it.$"

DR_Nave_Skwovet_Text_1:
# 149 "data/maps/TemplarCathedral/scripts.pory"
	.string "Skwovet is curled beneath the back pew,\n"
	.string "fast asleep.$"
