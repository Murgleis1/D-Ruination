HollowHillDen_MapScripts::
# 10 "data/maps/HollowHillDen/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, HollowHillDen_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

HollowHillDen_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 11 "data/maps/HollowHillDen/scripts.pory"
	goto_if_unset FLAG_DR_LOST_SHEEP_DEN_WON, HollowHillDen_MapScripts_MAP_SCRIPT_ON_TRANSITION_1
	return

HollowHillDen_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 12 "data/maps/HollowHillDen/scripts.pory"
	setvar VAR_TEMP_1, 1
	return


HollowHillDen_Scene::
# 23 "data/maps/HollowHillDen/scripts.pory"
	lockall
# 24 "data/maps/HollowHillDen/scripts.pory"
	setvar VAR_TEMP_1, 0
# 25 "data/maps/HollowHillDen/scripts.pory"
	hidefollower
# 27 "data/maps/HollowHillDen/scripts.pory"
	getplayerxy VAR_0x8004, VAR_0x8005
HollowHillDen_Scene_2:
# 28 "data/maps/HollowHillDen/scripts.pory"
	compare VAR_0x8005, 10
	goto_if_lt HollowHillDen_Scene_3
HollowHillDen_Scene_6:
# 33 "data/maps/HollowHillDen/scripts.pory"
	compare VAR_0x8005, 10
	goto_if_gt HollowHillDen_Scene_7
# 38 "data/maps/HollowHillDen/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, HollowHillDen_Scene_Movement_2
# 39 "data/maps/HollowHillDen/scripts.pory"
	waitmovement 0
# 40 "data/maps/HollowHillDen/scripts.pory"
	msgbox HollowHillDen_Scene_Text_0
# 41 "data/maps/HollowHillDen/scripts.pory"
	closemessage
# 42 "data/maps/HollowHillDen/scripts.pory"
	applymovement 3, HollowHillDen_Scene_Movement_3
# 43 "data/maps/HollowHillDen/scripts.pory"
	applymovement 4, HollowHillDen_Scene_Movement_3
# 44 "data/maps/HollowHillDen/scripts.pory"
	waitmovement 4
# 45 "data/maps/HollowHillDen/scripts.pory"
	playmoncry SPECIES_MIGHTYENA, CRY_MODE_ENCOUNTER
# 46 "data/maps/HollowHillDen/scripts.pory"
	waitmoncry
# 47 "data/maps/HollowHillDen/scripts.pory"
	msgbox HollowHillDen_Scene_Text_1
# 48 "data/maps/HollowHillDen/scripts.pory"
	closemessage
# 50 "data/maps/HollowHillDen/scripts.pory"
	setflag FLAG_BATTLE_NO_RUNNING_CATCHING
# 51 "data/maps/HollowHillDen/scripts.pory"
	setflag FLAG_DR_WILD_BOSS_AI
# 52 "data/maps/HollowHillDen/scripts.pory"
	setwildbattle SPECIES_MIGHTYENA, 16, ITEM_NONE, SPECIES_LINOONE_GALAR, 16, ITEM_ORAN_BERRY
# 53 "data/maps/HollowHillDen/scripts.pory"
	createmon 1, 0, SPECIES_MIGHTYENA, 16, abilityNum = 0, gender = MON_MALE, move1 = MOVE_HOWL, move2 = MOVE_BITE, move3 = MOVE_SNARL, move4 = MOVE_SAND_ATTACK
# 54 "data/maps/HollowHillDen/scripts.pory"
	createmon 1, 1, SPECIES_LINOONE_GALAR, 16, item = ITEM_ORAN_BERRY, abilityNum = 1, gender = MON_FEMALE, move1 = MOVE_BABY_DOLL_EYES, move2 = MOVE_HEADBUTT, move3 = MOVE_HONE_CLAWS, move4 = MOVE_SNARL
# 55 "data/maps/HollowHillDen/scripts.pory"
	dowildbattle
# 56 "data/maps/HollowHillDen/scripts.pory"
	clearflag FLAG_DR_WILD_BOSS_AI
# 57 "data/maps/HollowHillDen/scripts.pory"
	clearflag FLAG_BATTLE_NO_RUNNING_CATCHING
# 58 "data/maps/HollowHillDen/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 59 "data/maps/HollowHillDen/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_ne HollowHillDen_Scene_10
# 63 "data/maps/HollowHillDen/scripts.pory"
	setflag FLAG_DR_LOST_SHEEP_DEN_WON
# 64 "data/maps/HollowHillDen/scripts.pory"
	completesubquest QUEST_THE_LOST_SHEEP, SHEEP_STEP_WIN
# 66 "data/maps/HollowHillDen/scripts.pory"
	msgbox HollowHillDen_Scene_Text_2
# 67 "data/maps/HollowHillDen/scripts.pory"
	closemessage
# 68 "data/maps/HollowHillDen/scripts.pory"
	applymovement 4, HollowHillDen_Scene_Movement_4
# 69 "data/maps/HollowHillDen/scripts.pory"
	applymovement 3, HollowHillDen_Scene_Movement_5
# 70 "data/maps/HollowHillDen/scripts.pory"
	waitmovement 3
# 71 "data/maps/HollowHillDen/scripts.pory"
	removeobject 4
# 72 "data/maps/HollowHillDen/scripts.pory"
	removeobject 3
# 74 "data/maps/HollowHillDen/scripts.pory"
	applymovement 1, HollowHillDen_Scene_Movement_6
# 75 "data/maps/HollowHillDen/scripts.pory"
	applymovement 2, HollowHillDen_Scene_Movement_7
# 76 "data/maps/HollowHillDen/scripts.pory"
	waitmovement 2
# 77 "data/maps/HollowHillDen/scripts.pory"
	playmoncry SPECIES_MAREEP, CRY_MODE_NORMAL
# 78 "data/maps/HollowHillDen/scripts.pory"
	msgbox HollowHillDen_Scene_Text_3
# 79 "data/maps/HollowHillDen/scripts.pory"
	waitmoncry
# 81 "data/maps/HollowHillDen/scripts.pory"
	msgbox HollowHillDen_Scene_Text_4
# 82 "data/maps/HollowHillDen/scripts.pory"
	giveitem ITEM_NUGGET
# 83 "data/maps/HollowHillDen/scripts.pory"
	giveitem ITEM_FULL_RESTORE
# 84 "data/maps/HollowHillDen/scripts.pory"
	msgbox HollowHillDen_Scene_Text_5
# 85 "data/maps/HollowHillDen/scripts.pory"
	closemessage
# 87 "data/maps/HollowHillDen/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, HollowHillDen_Scene_Movement_8
# 88 "data/maps/HollowHillDen/scripts.pory"
	applymovement 1, HollowHillDen_Scene_Movement_9
# 89 "data/maps/HollowHillDen/scripts.pory"
	applymovement 2, HollowHillDen_Scene_Movement_10
# 90 "data/maps/HollowHillDen/scripts.pory"
	waitmovement 2
# 91 "data/maps/HollowHillDen/scripts.pory"
	delay 20
# 92 "data/maps/HollowHillDen/scripts.pory"
	warpwhitefade MAP_ROUTE11_FARMHOUSE, 8, 6
# 93 "data/maps/HollowHillDen/scripts.pory"
	waitstate
# 94 "data/maps/HollowHillDen/scripts.pory"
	releaseall
	end

HollowHillDen_Scene_3:
# 29 "data/maps/HollowHillDen/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, HollowHillDen_Scene_Movement_0
# 30 "data/maps/HollowHillDen/scripts.pory"
	waitmovement 0
# 31 "data/maps/HollowHillDen/scripts.pory"
	addvar VAR_0x8005, 1
	goto HollowHillDen_Scene_2

HollowHillDen_Scene_7:
# 34 "data/maps/HollowHillDen/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, HollowHillDen_Scene_Movement_1
# 35 "data/maps/HollowHillDen/scripts.pory"
	waitmovement 0
# 36 "data/maps/HollowHillDen/scripts.pory"
	subvar VAR_0x8005, 1
	goto HollowHillDen_Scene_6

HollowHillDen_Scene_10:
# 60 "data/maps/HollowHillDen/scripts.pory"
	releaseall
	end


# 29 "data/maps/HollowHillDen/scripts.pory"
HollowHillDen_Scene_Movement_0:
# 29 "data/maps/HollowHillDen/scripts.pory"
	walk_down
	step_end

# 34 "data/maps/HollowHillDen/scripts.pory"
HollowHillDen_Scene_Movement_1:
# 34 "data/maps/HollowHillDen/scripts.pory"
	walk_up
	step_end

# 38 "data/maps/HollowHillDen/scripts.pory"
HollowHillDen_Scene_Movement_2:
# 38 "data/maps/HollowHillDen/scripts.pory"
	face_right
	step_end

# 42 "data/maps/HollowHillDen/scripts.pory"
HollowHillDen_Scene_Movement_3:
# 42 "data/maps/HollowHillDen/scripts.pory"
	emote_exclamation_mark
	step_end

# 68 "data/maps/HollowHillDen/scripts.pory"
HollowHillDen_Scene_Movement_4:
# 68 "data/maps/HollowHillDen/scripts.pory"
	walk_fast_up
# 68 "data/maps/HollowHillDen/scripts.pory"
	walk_fast_up
# 68 "data/maps/HollowHillDen/scripts.pory"
	walk_fast_right
# 68 "data/maps/HollowHillDen/scripts.pory"
	walk_fast_right
# 68 "data/maps/HollowHillDen/scripts.pory"
	walk_fast_right
# 68 "data/maps/HollowHillDen/scripts.pory"
	walk_fast_right
# 68 "data/maps/HollowHillDen/scripts.pory"
	walk_fast_right
# 68 "data/maps/HollowHillDen/scripts.pory"
	walk_fast_right
# 68 "data/maps/HollowHillDen/scripts.pory"
	walk_fast_right
	step_end

# 69 "data/maps/HollowHillDen/scripts.pory"
HollowHillDen_Scene_Movement_5:
# 69 "data/maps/HollowHillDen/scripts.pory"
	walk_fast_right
# 69 "data/maps/HollowHillDen/scripts.pory"
	walk_fast_right
# 69 "data/maps/HollowHillDen/scripts.pory"
	walk_fast_right
# 69 "data/maps/HollowHillDen/scripts.pory"
	walk_fast_up
# 69 "data/maps/HollowHillDen/scripts.pory"
	walk_fast_up
# 69 "data/maps/HollowHillDen/scripts.pory"
	walk_fast_right
# 69 "data/maps/HollowHillDen/scripts.pory"
	walk_fast_right
# 69 "data/maps/HollowHillDen/scripts.pory"
	walk_fast_right
# 69 "data/maps/HollowHillDen/scripts.pory"
	walk_fast_right
# 69 "data/maps/HollowHillDen/scripts.pory"
	walk_fast_right
# 69 "data/maps/HollowHillDen/scripts.pory"
	walk_fast_right
	step_end

# 74 "data/maps/HollowHillDen/scripts.pory"
HollowHillDen_Scene_Movement_6:
# 74 "data/maps/HollowHillDen/scripts.pory"
	walk_down
# 74 "data/maps/HollowHillDen/scripts.pory"
	walk_left
# 74 "data/maps/HollowHillDen/scripts.pory"
	walk_left
	step_end

# 75 "data/maps/HollowHillDen/scripts.pory"
HollowHillDen_Scene_Movement_7:
# 75 "data/maps/HollowHillDen/scripts.pory"
	walk_slow_down
# 75 "data/maps/HollowHillDen/scripts.pory"
	delay_8
# 75 "data/maps/HollowHillDen/scripts.pory"
	walk_slow_left
# 75 "data/maps/HollowHillDen/scripts.pory"
	delay_8
# 75 "data/maps/HollowHillDen/scripts.pory"
	walk_slow_left
# 75 "data/maps/HollowHillDen/scripts.pory"
	delay_8
# 75 "data/maps/HollowHillDen/scripts.pory"
	walk_slow_left
	step_end

# 87 "data/maps/HollowHillDen/scripts.pory"
HollowHillDen_Scene_Movement_8:
# 87 "data/maps/HollowHillDen/scripts.pory"
	walk_left
# 87 "data/maps/HollowHillDen/scripts.pory"
	walk_left
# 87 "data/maps/HollowHillDen/scripts.pory"
	walk_left
# 87 "data/maps/HollowHillDen/scripts.pory"
	walk_down
# 87 "data/maps/HollowHillDen/scripts.pory"
	walk_down
# 87 "data/maps/HollowHillDen/scripts.pory"
	walk_down
	step_end

# 88 "data/maps/HollowHillDen/scripts.pory"
HollowHillDen_Scene_Movement_9:
# 88 "data/maps/HollowHillDen/scripts.pory"
	walk_left
# 88 "data/maps/HollowHillDen/scripts.pory"
	walk_left
# 88 "data/maps/HollowHillDen/scripts.pory"
	walk_left
# 88 "data/maps/HollowHillDen/scripts.pory"
	walk_left
# 88 "data/maps/HollowHillDen/scripts.pory"
	walk_down
# 88 "data/maps/HollowHillDen/scripts.pory"
	walk_down
	step_end

# 89 "data/maps/HollowHillDen/scripts.pory"
HollowHillDen_Scene_Movement_10:
# 89 "data/maps/HollowHillDen/scripts.pory"
	walk_slow_left
# 89 "data/maps/HollowHillDen/scripts.pory"
	walk_slow_left
# 89 "data/maps/HollowHillDen/scripts.pory"
	walk_slow_left
# 89 "data/maps/HollowHillDen/scripts.pory"
	walk_slow_left
# 89 "data/maps/HollowHillDen/scripts.pory"
	walk_slow_left
# 89 "data/maps/HollowHillDen/scripts.pory"
	walk_slow_down
	step_end

HollowHillDen_Scene_Text_0:
# 40 "data/maps/HollowHillDen/scripts.pory"
	.string "Two Mareep huddle at the back of the\n"
	.string "den, blue ribbons on their tails. A\l"
	.string "Mightyena and a Linoone rise from the\l"
	.string "straw before them.$"

HollowHillDen_Scene_Text_1:
# 47 "data/maps/HollowHillDen/scripts.pory"
	.string "The Mightyena and the Linoone bare\n"
	.string "their teeth!$"

HollowHillDen_Scene_Text_2:
# 66 "data/maps/HollowHillDen/scripts.pory"
	.string "The Mightyena and the Linoone flee into\n"
	.string "the dark of the hollow!$"

HollowHillDen_Scene_Text_3:
# 78 "data/maps/HollowHillDen/scripts.pory"
	.string "Wooly trots straight up to Osrid.\n"
	.string "Thistle limps after her, one foreleg\l"
	.string "held off the ground.$"

HollowHillDen_Scene_Text_4:
# 81 "data/maps/HollowHillDen/scripts.pory"
	.string "Something glints in the straw. The\n"
	.string "beasts had hauled in a hoard of their\l"
	.string "own from their earlier raids.$"

HollowHillDen_Scene_Text_5:
# 84 "data/maps/HollowHillDen/scripts.pory"
	.string "So it was never the Marauders at all.\n"
	.string "Osrid sets an easy pace, and the two\l"
	.string "Mareep follow him out of the den.$"
