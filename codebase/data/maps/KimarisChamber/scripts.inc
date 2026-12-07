# 6 "data/maps/KimarisChamber/scripts.pory"

# 7 "data/maps/KimarisChamber/scripts.pory"
    .set LOCALID_KIMARIS, 1
# 8 "data/maps/KimarisChamber/scripts.pory"
    .set LOCALID_CROWLEY, 2

KimarisChamber_MapScripts::
	.byte 0


DR_KC_Kimaris::
# 14 "data/maps/KimarisChamber/scripts.pory"
	lock
# 15 "data/maps/KimarisChamber/scripts.pory"
	faceplayer
# 16 "data/maps/KimarisChamber/scripts.pory"
	goto_if_set FLAG_BADGE01_GET, DR_KC_Kimaris_2
# 22 "data/maps/KimarisChamber/scripts.pory"
	goto_if_unset FLAG_DR_KIMARIS_MET, DR_KC_Kimaris_5
# 43 "data/maps/KimarisChamber/scripts.pory"
	speakername DR_KC_Kimaris_Text_0
# 44 "data/maps/KimarisChamber/scripts.pory"
	msgbox DR_KC_Kimaris_Text_5
DR_KC_Kimaris_4:
# 46 "data/maps/KimarisChamber/scripts.pory"
	closemessage
# 47 "data/maps/KimarisChamber/scripts.pory"
	trainerbattle_no_intro TRAINER_DR_KIMARIS, DR_KC_Kimaris_Text_6
# 48 "data/maps/KimarisChamber/scripts.pory"
	speakername DR_KC_Kimaris_Text_0
# 49 "data/maps/KimarisChamber/scripts.pory"
	msgbox DR_KC_Kimaris_Text_7
# 50 "data/maps/KimarisChamber/scripts.pory"
	closemessage
# 51 "data/maps/KimarisChamber/scripts.pory"
	playfanfare MUS_OBTAIN_BADGE
# 52 "data/maps/KimarisChamber/scripts.pory"
	message DR_KC_Kimaris_Text_8
# 53 "data/maps/KimarisChamber/scripts.pory"
	waitmessage
# 54 "data/maps/KimarisChamber/scripts.pory"
	waitfanfare
# 55 "data/maps/KimarisChamber/scripts.pory"
	setflag FLAG_BADGE01_GET
# 56 "data/maps/KimarisChamber/scripts.pory"
	setvar VAR_0x8004, DR_TRIAL_WRAITH
# 57 "data/maps/KimarisChamber/scripts.pory"
	special DrGrantTrialBlessing
# 58 "data/maps/KimarisChamber/scripts.pory"
	closemessage
# 59 "data/maps/KimarisChamber/scripts.pory"
	speakername DR_KC_Kimaris_Text_0
# 60 "data/maps/KimarisChamber/scripts.pory"
	msgbox DR_KC_Kimaris_Text_9
# 61 "data/maps/KimarisChamber/scripts.pory"
	closemessage
# 62 "data/maps/KimarisChamber/scripts.pory"
	giveitem ITEM_TM18
# 63 "data/maps/KimarisChamber/scripts.pory"
	speakername DR_KC_Kimaris_Text_0
# 64 "data/maps/KimarisChamber/scripts.pory"
	msgbox DR_KC_Kimaris_Text_10
# 65 "data/maps/KimarisChamber/scripts.pory"
	completesubquest QUEST_ROAD_OF_TRIALS, ROAD_STEP_WRAITH
# 66 "data/maps/KimarisChamber/scripts.pory"
	call DR_KC_ClawsBadgeStep
# 67 "data/maps/KimarisChamber/scripts.pory"
	release
	end

DR_KC_Kimaris_2:
# 17 "data/maps/KimarisChamber/scripts.pory"
	speakername DR_KC_Kimaris_Text_0
# 18 "data/maps/KimarisChamber/scripts.pory"
	msgbox DR_KC_Kimaris_Text_1
# 19 "data/maps/KimarisChamber/scripts.pory"
	release
	end

DR_KC_Kimaris_5:
# 23 "data/maps/KimarisChamber/scripts.pory"
	speakername DR_KC_Kimaris_Text_0
# 24 "data/maps/KimarisChamber/scripts.pory"
	msgbox DR_KC_Kimaris_Text_2
# 25 "data/maps/KimarisChamber/scripts.pory"
	closemessage
# 26 "data/maps/KimarisChamber/scripts.pory"
	applymovement LOCALID_KIMARIS, DR_KC_Kimaris_Movement_0
# 27 "data/maps/KimarisChamber/scripts.pory"
	waitmovement 0
# 28 "data/maps/KimarisChamber/scripts.pory"
	speakername DR_KC_Kimaris_Text_0
# 29 "data/maps/KimarisChamber/scripts.pory"
	msgbox DR_KC_Kimaris_Text_3
# 30 "data/maps/KimarisChamber/scripts.pory"
	closemessage
# 31 "data/maps/KimarisChamber/scripts.pory"
	applymovement LOCALID_CROWLEY, DR_KC_Kimaris_Movement_1
# 32 "data/maps/KimarisChamber/scripts.pory"
	waitmovement 0
# 33 "data/maps/KimarisChamber/scripts.pory"
	playmoncry SPECIES_SPIRITOMB, CRY_MODE_NORMAL
# 34 "data/maps/KimarisChamber/scripts.pory"
	applymovement LOCALID_CROWLEY, DR_KC_Kimaris_Movement_2
# 35 "data/maps/KimarisChamber/scripts.pory"
	waitmovement 0
# 36 "data/maps/KimarisChamber/scripts.pory"
	waitmoncry
# 37 "data/maps/KimarisChamber/scripts.pory"
	applymovement LOCALID_KIMARIS, DR_KC_Kimaris_Movement_3
# 38 "data/maps/KimarisChamber/scripts.pory"
	waitmovement 0
# 39 "data/maps/KimarisChamber/scripts.pory"
	speakername DR_KC_Kimaris_Text_0
# 40 "data/maps/KimarisChamber/scripts.pory"
	msgbox DR_KC_Kimaris_Text_4
# 41 "data/maps/KimarisChamber/scripts.pory"
	setflag FLAG_DR_KIMARIS_MET
	goto DR_KC_Kimaris_4


DR_KC_Crowley::
# 72 "data/maps/KimarisChamber/scripts.pory"
	lock
# 73 "data/maps/KimarisChamber/scripts.pory"
	playmoncry SPECIES_SPIRITOMB, CRY_MODE_NORMAL
# 74 "data/maps/KimarisChamber/scripts.pory"
	applymovement LOCALID_CROWLEY, DR_KC_Crowley_Movement_0
# 75 "data/maps/KimarisChamber/scripts.pory"
	waitmovement 0
# 76 "data/maps/KimarisChamber/scripts.pory"
	waitmoncry
# 77 "data/maps/KimarisChamber/scripts.pory"
	release
	end


DR_KC_ClawsBadgeStep::
# 83 "data/maps/KimarisChamber/scripts.pory"
	questmenu QUEST_MENU_CHECK_UNLOCKED, QUEST_THE_CLAWS_OF_WINTER
# 84 "data/maps/KimarisChamber/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq DR_KC_ClawsBadgeStep_2
DR_KC_ClawsBadgeStep_1:
	return

DR_KC_ClawsBadgeStep_2:
# 85 "data/maps/KimarisChamber/scripts.pory"
	subquestmenu QUEST_MENU_COMPLETE_QUEST, QUEST_THE_CLAWS_OF_WINTER, CLAWS_STEP_BADGE
	goto DR_KC_ClawsBadgeStep_1


# 26 "data/maps/KimarisChamber/scripts.pory"
DR_KC_Kimaris_Movement_0:
# 26 "data/maps/KimarisChamber/scripts.pory"
	face_right
	step_end

# 31 "data/maps/KimarisChamber/scripts.pory"
DR_KC_Kimaris_Movement_1:
# 31 "data/maps/KimarisChamber/scripts.pory"
	face_left
# 31 "data/maps/KimarisChamber/scripts.pory"
	delay_4
# 31 "data/maps/KimarisChamber/scripts.pory"
	face_up
# 31 "data/maps/KimarisChamber/scripts.pory"
	delay_4
# 31 "data/maps/KimarisChamber/scripts.pory"
	face_right
# 31 "data/maps/KimarisChamber/scripts.pory"
	delay_4
# 31 "data/maps/KimarisChamber/scripts.pory"
	face_down
# 31 "data/maps/KimarisChamber/scripts.pory"
	delay_4
# 31 "data/maps/KimarisChamber/scripts.pory"
	face_left
# 31 "data/maps/KimarisChamber/scripts.pory"
	delay_4
# 31 "data/maps/KimarisChamber/scripts.pory"
	face_up
# 31 "data/maps/KimarisChamber/scripts.pory"
	delay_4
# 31 "data/maps/KimarisChamber/scripts.pory"
	face_right
# 31 "data/maps/KimarisChamber/scripts.pory"
	delay_4
# 31 "data/maps/KimarisChamber/scripts.pory"
	face_down
	step_end

# 34 "data/maps/KimarisChamber/scripts.pory"
DR_KC_Kimaris_Movement_2:
# 34 "data/maps/KimarisChamber/scripts.pory"
	jump_in_place_down
# 34 "data/maps/KimarisChamber/scripts.pory"
	jump_in_place_down
	step_end

# 37 "data/maps/KimarisChamber/scripts.pory"
DR_KC_Kimaris_Movement_3:
# 37 "data/maps/KimarisChamber/scripts.pory"
	face_down
	step_end

# 74 "data/maps/KimarisChamber/scripts.pory"
DR_KC_Crowley_Movement_0:
# 74 "data/maps/KimarisChamber/scripts.pory"
	jump_in_place_down
	step_end

DR_KC_Kimaris_Text_0:
# 17 "data/maps/KimarisChamber/scripts.pory"
	.string "Kimaris$"

DR_KC_Kimaris_Text_1:
# 18 "data/maps/KimarisChamber/scripts.pory"
	.string "The guard at the fork on Route 13 will\n"
	.string "let you up the trail to Mt. Mirroh now.\l"
	.string "Call on Archbishop Ambrose at Templar\l"
	.string "Citadel before you climb.$"

DR_KC_Kimaris_Text_2:
# 24 "data/maps/KimarisChamber/scripts.pory"
	.string "Aha... the masked Rainhawk that has\n"
	.string "everyone so fired up. Welcome to my\l"
	.string "humble abode, Challenger of the Nine\l"
	.string "Trials. Cadmus let me know you were\l"
	.string "coming, though you arrived sooner than\l"
	.string "I anticipated.$"

DR_KC_Kimaris_Text_3:
# 29 "data/maps/KimarisChamber/scripts.pory"
	.string "As you can see, my manifold son Crowley\n"
	.string "is awake and happy as a Houndstone in a\l"
	.string "midnight crypt. Who's the bestest evil\l"
	.string "legion of damned souls in the\l"
	.string "worlddddd?! You areeee.$"

DR_KC_Kimaris_Text_4:
# 40 "data/maps/KimarisChamber/scripts.pory"
	.string "Now then... the spirits in this region\n"
	.string "tell me many things, but they cannot\l"
	.string "seem to get a true read on you.\l"
	.string "Intriguing as that may be... I do not\l"
	.string "plan to lose here, not on my pride as a\l"
	.string "Trial Baron of the Empire and all that\l"
	.string "entails. Let us see if you can create a\l"
	.string "miracle today!$"

DR_KC_Kimaris_Text_5:
# 44 "data/maps/KimarisChamber/scripts.pory"
	.string "Let us see if you can create a miracle\n"
	.string "today!$"

DR_KC_Kimaris_Text_6:
# 47 "data/maps/KimarisChamber/scripts.pory"
	.string "You are more than I could have hoped\n"
	.string "for, Rainhawk. We have much to discuss\l"
	.string "after that. And Crowley, my darling boy,\l"
	.string "you were magnificent. Papa is so very\l"
	.string "proud of you!$"

DR_KC_Kimaris_Text_7:
# 49 "data/maps/KimarisChamber/scripts.pory"
	.string "Here is the Wraith Badge stamp, Master\n"
	.string "Alban. It raises your level cap and\l"
	.string "grants a few lesser privileges besides.\l"
	.string "Your card holds the details.$"

DR_KC_Kimaris_Text_8:
# 52 "data/maps/KimarisChamber/scripts.pory"
	.string "Kimaris stamps your card. You have\n"
	.string "passed the Trial!$"

DR_KC_Kimaris_Text_9:
# 60 "data/maps/KimarisChamber/scripts.pory"
	.string "In addition, here is a special TM I\n"
	.string "cherish highly. It teaches your Pokémon\l"
	.string "one of my most prized and valuable\l"
	.string "skills, the move Infernal Parade. It\l"
	.string "pairs incredibly well with other skills\l"
	.string "that cause status ailments such as\l"
	.string "Will-O-Wisp, so use it wisely.$"

DR_KC_Kimaris_Text_10:
# 64 "data/maps/KimarisChamber/scripts.pory"
	.string "The guard at the fork on Route 13 will\n"
	.string "let you up the trail to Mt. Mirroh now.\l"
	.string "Call on Archbishop Ambrose at Templar\l"
	.string "Citadel before you climb. The dead have\l"
	.string "been more restless than usual, and I\l"
	.string "believe the trouble lies with that group\l"
	.string "in the grey robes. They are guided by a\l"
	.string "terrible power, though the true shape\l"
	.string "of it escapes my sight. You have my\l"
	.string "permission to ascend to Mt. Mirroh's\l"
	.string "peak and investigate. Report what you\l"
	.string "learn to me upon your return and we'll\l"
	.string "speak with Cadmus and Ambrose\l"
	.string "afterwards.$"
