DR_Ambush_EventScript::
# 8 "data/scripts/dr_ambush.pory"
	lockall
# 9 "data/scripts/dr_ambush.pory"
	playbgm MUS_ENCOUNTER_AQUA, FALSE
# 10 "data/scripts/dr_ambush.pory"
	applymovement LOCALID_DR_AMBUSHER, DR_Ambush_EventScript_Movement_0
# 11 "data/scripts/dr_ambush.pory"
	waitmovement 0
# 12 "data/scripts/dr_ambush.pory"
	random 3
# 13 "data/scripts/dr_ambush.pory"
	compare VAR_RESULT, 0
	goto_if_eq DR_Ambush_EventScript_2
# 15 "data/scripts/dr_ambush.pory"
	compare VAR_RESULT, 1
	goto_if_eq DR_Ambush_EventScript_3
# 18 "data/scripts/dr_ambush.pory"
	msgbox DR_Ambush_EventScript_Text_2
DR_Ambush_EventScript_1:
# 20 "data/scripts/dr_ambush.pory"
	special DrAmbush_PrepareToll
# 21 "data/scripts/dr_ambush.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq DR_Ambush_EventScript_8
# 24 "data/scripts/dr_ambush.pory"
	msgbox DR_Ambush_EventScript_Text_4, MSGBOX_YESNO
# 25 "data/scripts/dr_ambush.pory"
	compare VAR_RESULT, YES
	goto_if_eq DR_Ambush_EventScript_33
# 37 "data/scripts/dr_ambush.pory"
	msgbox DR_Ambush_EventScript_Text_7
DR_Ambush_EventScript_7:
# 39 "data/scripts/dr_ambush.pory"
	closemessage
# 40 "data/scripts/dr_ambush.pory"
	special DrAmbush_ClearTrainerFlags
# 41 "data/scripts/dr_ambush.pory"
	compare VAR_0x8004, 0
	goto_if_eq DR_Ambush_EventScript_12
# 43 "data/scripts/dr_ambush.pory"
	compare VAR_0x8004, 1
	goto_if_eq DR_Ambush_EventScript_13
# 45 "data/scripts/dr_ambush.pory"
	compare VAR_0x8004, 2
	goto_if_eq DR_Ambush_EventScript_14
# 47 "data/scripts/dr_ambush.pory"
	compare VAR_0x8004, 3
	goto_if_eq DR_Ambush_EventScript_15
# 49 "data/scripts/dr_ambush.pory"
	compare VAR_0x8004, 4
	goto_if_eq DR_Ambush_EventScript_16
# 51 "data/scripts/dr_ambush.pory"
	compare VAR_0x8004, 5
	goto_if_eq DR_Ambush_EventScript_17
# 53 "data/scripts/dr_ambush.pory"
	compare VAR_0x8004, 6
	goto_if_eq DR_Ambush_EventScript_18
# 55 "data/scripts/dr_ambush.pory"
	compare VAR_0x8004, 7
	goto_if_eq DR_Ambush_EventScript_19
# 57 "data/scripts/dr_ambush.pory"
	compare VAR_0x8004, 8
	goto_if_eq DR_Ambush_EventScript_20
# 59 "data/scripts/dr_ambush.pory"
	compare VAR_0x8004, 9
	goto_if_eq DR_Ambush_EventScript_21
DR_Ambush_EventScript_11:
# 62 "data/scripts/dr_ambush.pory"
	msgbox DR_Ambush_EventScript_Text_8
# 63 "data/scripts/dr_ambush.pory"
	closemessage
# 64 "data/scripts/dr_ambush.pory"
	playse SE_FLEE
# 65 "data/scripts/dr_ambush.pory"
	special DrAmbush_Remove
# 66 "data/scripts/dr_ambush.pory"
	delay 20
# 67 "data/scripts/dr_ambush.pory"
	special DrAmbush_Reward
# 68 "data/scripts/dr_ambush.pory"
	msgbox DR_Ambush_EventScript_Text_9
# 69 "data/scripts/dr_ambush.pory"
	giveitem VAR_0x8005, VAR_0x8006
# 70 "data/scripts/dr_ambush.pory"
	releaseall
	end

DR_Ambush_EventScript_2:
# 14 "data/scripts/dr_ambush.pory"
	msgbox DR_Ambush_EventScript_Text_0
	goto DR_Ambush_EventScript_1

DR_Ambush_EventScript_3:
# 16 "data/scripts/dr_ambush.pory"
	msgbox DR_Ambush_EventScript_Text_1
	goto DR_Ambush_EventScript_1

DR_Ambush_EventScript_8:
# 22 "data/scripts/dr_ambush.pory"
	msgbox DR_Ambush_EventScript_Text_3
	goto DR_Ambush_EventScript_7

DR_Ambush_EventScript_12:
# 42 "data/scripts/dr_ambush.pory"
	trainerbattle_no_intro TRAINER_DR_AMBUSH_JIMH, DR_Ambush_Text_Defeat
	goto DR_Ambush_EventScript_11

DR_Ambush_EventScript_13:
# 44 "data/scripts/dr_ambush.pory"
	trainerbattle_no_intro TRAINER_DR_AMBUSH_JACKOE, DR_Ambush_Text_Defeat
	goto DR_Ambush_EventScript_11

DR_Ambush_EventScript_14:
# 46 "data/scripts/dr_ambush.pory"
	trainerbattle_no_intro TRAINER_DR_AMBUSH_MOCK, DR_Ambush_Text_Defeat
	goto DR_Ambush_EventScript_11

DR_Ambush_EventScript_15:
# 48 "data/scripts/dr_ambush.pory"
	trainerbattle_no_intro TRAINER_DR_AMBUSH_XAMOS, DR_Ambush_Text_Defeat
	goto DR_Ambush_EventScript_11

DR_Ambush_EventScript_16:
# 50 "data/scripts/dr_ambush.pory"
	trainerbattle_no_intro TRAINER_DR_AMBUSH_LENNIS, DR_Ambush_Text_Defeat
	goto DR_Ambush_EventScript_11

DR_Ambush_EventScript_17:
# 52 "data/scripts/dr_ambush.pory"
	trainerbattle_no_intro TRAINER_DR_AMBUSH_TREIA, DR_Ambush_Text_Defeat
	goto DR_Ambush_EventScript_11

DR_Ambush_EventScript_18:
# 54 "data/scripts/dr_ambush.pory"
	trainerbattle_no_intro TRAINER_DR_AMBUSH_MERLINI, DR_Ambush_Text_Defeat
	goto DR_Ambush_EventScript_11

DR_Ambush_EventScript_19:
# 56 "data/scripts/dr_ambush.pory"
	trainerbattle_no_intro TRAINER_DR_AMBUSH_YSMA, DR_Ambush_Text_Defeat
	goto DR_Ambush_EventScript_11

DR_Ambush_EventScript_20:
# 58 "data/scripts/dr_ambush.pory"
	trainerbattle_no_intro TRAINER_DR_AMBUSH_NEIF, DR_Ambush_Text_Defeat
	goto DR_Ambush_EventScript_11

DR_Ambush_EventScript_21:
# 60 "data/scripts/dr_ambush.pory"
	trainerbattle_no_intro TRAINER_DR_AMBUSH_JOLEE, DR_Ambush_Text_Defeat
	goto DR_Ambush_EventScript_11

DR_Ambush_EventScript_33:
# 26 "data/scripts/dr_ambush.pory"
	special DrAmbush_PayToll
# 27 "data/scripts/dr_ambush.pory"
	playse SE_SHOP
# 28 "data/scripts/dr_ambush.pory"
	msgbox DR_Ambush_EventScript_Text_5
# 29 "data/scripts/dr_ambush.pory"
	msgbox DR_Ambush_EventScript_Text_6
# 30 "data/scripts/dr_ambush.pory"
	closemessage
# 31 "data/scripts/dr_ambush.pory"
	playse SE_FLEE
# 32 "data/scripts/dr_ambush.pory"
	special DrAmbush_Remove
# 33 "data/scripts/dr_ambush.pory"
	fadedefaultbgm
# 34 "data/scripts/dr_ambush.pory"
	releaseall
	end


# 10 "data/scripts/dr_ambush.pory"
DR_Ambush_EventScript_Movement_0:
# 10 "data/scripts/dr_ambush.pory"
	emote_exclamation_mark
	step_end

DR_Ambush_EventScript_Text_0:
# 14 "data/scripts/dr_ambush.pory"
	.string "Well met, little ponce! If you want to\n"
	.string "pass along this road, you better pay\l"
	.string "the toll!$"

DR_Ambush_EventScript_Text_1:
# 16 "data/scripts/dr_ambush.pory"
	.string "Not another step! You've the look of\n"
	.string "someone with a heavy purse who has no\l"
	.string "need for it!$"

DR_Ambush_EventScript_Text_2:
# 18 "data/scripts/dr_ambush.pory"
	.string "Hello there, friendo! These roads are\n"
	.string "verryy dangerous. How 'bout you pay my\l"
	.string "fee for your own protection?$"

DR_Ambush_EventScript_Text_3:
# 22 "data/scripts/dr_ambush.pory"
	.string "Not a corm to your name? Then your\n"
	.string "Pokémon will have to do!$"

DR_Ambush_EventScript_Text_4:
# 24 "data/scripts/dr_ambush.pory"
	.string "Your purse or your life! Hand over\n"
	.string "{STR_VAR_2} corms and I'll let you\l"
	.string "pass.$"

DR_Ambush_EventScript_Text_5:
# 28 "data/scripts/dr_ambush.pory"
	.string "{PLAYER} handed over {STR_VAR_2}\n"
	.string "corms.$"

DR_Ambush_EventScript_Text_6:
# 29 "data/scripts/dr_ambush.pory"
	.string "A pleasure doing business, chum. Better\n"
	.string "watch your step from here on.$"

DR_Ambush_EventScript_Text_7:
# 37 "data/scripts/dr_ambush.pory"
	.string "You miserable wretch! I hope you have a\n"
	.string "taste for pain!$"

DR_Ambush_EventScript_Text_8:
# 62 "data/scripts/dr_ambush.pory"
	.string "Grr, just take all this and let me be!$"

DR_Ambush_EventScript_Text_9:
# 68 "data/scripts/dr_ambush.pory"
	.string "{PLAYER} found {STR_VAR_2} corms\n"
	.string "dropped in the scramble!$"

DR_Ambush_Text_Defeat::
# 74 "data/scripts/dr_ambush.pory"
	.string "Blast you, cur! I should have brought a\n"
	.string "better team.$"
