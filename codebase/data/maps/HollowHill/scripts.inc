HollowHill_MapScripts::
# 2 "data/maps/HollowHill/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, HollowHill_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

HollowHill_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 3 "data/maps/HollowHill/scripts.pory"
	call DR_HH_MarauderFlags
	return


HollowHill_EventScript_ToMirroh16::
# 8 "data/maps/HollowHill/scripts.pory"
	setvar VAR_TEMP_1, 1
# 9 "data/maps/HollowHill/scripts.pory"
	warp MAP_MIRROH_GATE, 28, 21
	return


HollowHill_EventScript_ToMirroh17::
# 13 "data/maps/HollowHill/scripts.pory"
	setvar VAR_TEMP_1, 1
# 14 "data/maps/HollowHill/scripts.pory"
	warp MAP_MIRROH_GATE, 29, 21
	return


HollowHill_EventScript_ToMirroh18::
# 18 "data/maps/HollowHill/scripts.pory"
	setvar VAR_TEMP_1, 1
# 19 "data/maps/HollowHill/scripts.pory"
	warp MAP_MIRROH_GATE, 30, 21
	return


HollowHill_EventScript_ToMirroh19::
# 23 "data/maps/HollowHill/scripts.pory"
	setvar VAR_TEMP_1, 1
# 24 "data/maps/HollowHill/scripts.pory"
	warp MAP_MIRROH_GATE, 31, 21
	return


DR_HH_Finn::
# 31 "data/maps/HollowHill/scripts.pory"
	trainerbattle_single TRAINER_DR_HH_ADVENTURER_FINN, DR_HH_Finn_Text_0, DR_HH_Finn_Text_1
# 32 "data/maps/HollowHill/scripts.pory"
	msgbox DR_HH_Finn_Text_2, MSGBOX_AUTOCLOSE
	end


DR_HH_Alphonse::
# 37 "data/maps/HollowHill/scripts.pory"
	trainerbattle_single TRAINER_DR_HH_REVENANT_ALPHONSE, DR_HH_Alphonse_Text_0, DR_HH_Alphonse_Text_1
# 38 "data/maps/HollowHill/scripts.pory"
	msgbox DR_HH_Alphonse_Text_2, MSGBOX_AUTOCLOSE
	end


DR_HH_Helga::
# 43 "data/maps/HollowHill/scripts.pory"
	trainerbattle_single TRAINER_DR_HH_WITCH_HELGA, DR_HH_Helga_Text_0, DR_HH_Helga_Text_1
# 44 "data/maps/HollowHill/scripts.pory"
	msgbox DR_HH_Helga_Text_2, MSGBOX_AUTOCLOSE
	end


DR_HH_Denth::
# 49 "data/maps/HollowHill/scripts.pory"
	trainerbattle_single TRAINER_DR_HH_ROYAL_OFFICER_DENTH, DR_HH_Denth_Text_0, DR_HH_Denth_Text_1
# 50 "data/maps/HollowHill/scripts.pory"
	msgbox DR_HH_Denth_Text_2, MSGBOX_AUTOCLOSE
	end


DR_HH_Grave::
# 55 "data/maps/HollowHill/scripts.pory"
	msgbox DR_HH_Grave_Text_0, MSGBOX_SIGN
	end


DR_HH_MarauderFlags::
# 75 "data/maps/HollowHill/scripts.pory"
	setflag FLAG_DR_HIDE_HH_MARAUDERS
# 76 "data/maps/HollowHill/scripts.pory"
	goto_if_set FLAG_DR_R11_THEFT_SEEN, DR_HH_MarauderFlags_3
DR_HH_MarauderFlags_1:
# 80 "data/maps/HollowHill/scripts.pory"
	goto_if_unset FLAG_DR_RUFFLET_RESCUED, DR_HH_MarauderFlags_6
	return

DR_HH_MarauderFlags_2:
# 77 "data/maps/HollowHill/scripts.pory"
	clearflag FLAG_DR_HIDE_HH_MARAUDERS
# 78 "data/maps/HollowHill/scripts.pory"
	setvar VAR_TEMP_2, 1
	goto DR_HH_MarauderFlags_1

DR_HH_MarauderFlags_3:
# 76 "data/maps/HollowHill/scripts.pory"
	goto_if_unset FLAG_DR_RUFFLET_RESCUED, DR_HH_MarauderFlags_2
	goto DR_HH_MarauderFlags_1

DR_HH_MarauderFlags_6:
# 81 "data/maps/HollowHill/scripts.pory"
	setflag FLAG_DR_HIDE_HH_STASH
	return


DR_HH_Gauntlet::
# 86 "data/maps/HollowHill/scripts.pory"
	lockall
# 87 "data/maps/HollowHill/scripts.pory"
	setvar VAR_TEMP_2, 0
# 88 "data/maps/HollowHill/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_HH_Gauntlet_Movement_0
# 89 "data/maps/HollowHill/scripts.pory"
	waitmovement 0
# 90 "data/maps/HollowHill/scripts.pory"
	playbgm MUS_ENCOUNTER_AQUA, FALSE
# 91 "data/maps/HollowHill/scripts.pory"
	delay 20
# 92 "data/maps/HollowHill/scripts.pory"
	speakername DR_HH_Gauntlet_Text_0
# 93 "data/maps/HollowHill/scripts.pory"
	msgbox DR_HH_Gauntlet_Text_1
# 94 "data/maps/HollowHill/scripts.pory"
	closemessage
# 95 "data/maps/HollowHill/scripts.pory"
	applymovement 13, DR_HH_Gauntlet_Movement_1
# 96 "data/maps/HollowHill/scripts.pory"
	waitmovement 0
# 97 "data/maps/HollowHill/scripts.pory"
	speakername DR_HH_Gauntlet_Text_2
# 98 "data/maps/HollowHill/scripts.pory"
	msgbox DR_HH_Gauntlet_Text_3
# 99 "data/maps/HollowHill/scripts.pory"
	closemessage
# 100 "data/maps/HollowHill/scripts.pory"
	applymovement 10, DR_HH_Gauntlet_Movement_2
# 101 "data/maps/HollowHill/scripts.pory"
	applymovement 11, DR_HH_Gauntlet_Movement_3
# 102 "data/maps/HollowHill/scripts.pory"
	applymovement 15, DR_HH_Gauntlet_Movement_4
# 103 "data/maps/HollowHill/scripts.pory"
	applymovement 16, DR_HH_Gauntlet_Movement_3
# 104 "data/maps/HollowHill/scripts.pory"
	applymovement 14, DR_HH_Gauntlet_Movement_4
# 105 "data/maps/HollowHill/scripts.pory"
	waitmovement 10
# 107 "data/maps/HollowHill/scripts.pory"
	checktrainerflag TRAINER_DR_HH_GOON_BEND
	goto_if 0, DR_HH_Gauntlet_2
DR_HH_Gauntlet_1:
# 114 "data/maps/HollowHill/scripts.pory"
	speakername DR_HH_Gauntlet_Text_0
# 115 "data/maps/HollowHill/scripts.pory"
	msgbox DR_HH_Gauntlet_Text_7
# 116 "data/maps/HollowHill/scripts.pory"
	speakername NULL
# 117 "data/maps/HollowHill/scripts.pory"
	closemessage
# 118 "data/maps/HollowHill/scripts.pory"
	trainerbattle_no_intro TRAINER_DR_HH_MARAUDER_RIP, DR_HH_Gauntlet_Text_8
# 119 "data/maps/HollowHill/scripts.pory"
	speakername DR_HH_Gauntlet_Text_0
# 120 "data/maps/HollowHill/scripts.pory"
	msgbox DR_HH_Gauntlet_Text_9
# 121 "data/maps/HollowHill/scripts.pory"
	speakername NULL
# 122 "data/maps/HollowHill/scripts.pory"
	closemessage
# 124 "data/maps/HollowHill/scripts.pory"
	applymovement 10, DR_HH_Gauntlet_Movement_5
# 125 "data/maps/HollowHill/scripts.pory"
	applymovement 11, DR_HH_Gauntlet_Movement_6
# 126 "data/maps/HollowHill/scripts.pory"
	waitmovement 10
# 127 "data/maps/HollowHill/scripts.pory"
	waitmovement 11
# 128 "data/maps/HollowHill/scripts.pory"
	removeobject 10
# 129 "data/maps/HollowHill/scripts.pory"
	removeobject 11
# 130 "data/maps/HollowHill/scripts.pory"
	clearflag FLAG_DR_HIDE_HH_STASH
# 131 "data/maps/HollowHill/scripts.pory"
	addobject 17
# 133 "data/maps/HollowHill/scripts.pory"
	applymovement 13, DR_HH_Gauntlet_Movement_7
# 134 "data/maps/HollowHill/scripts.pory"
	applymovement 14, DR_HH_Gauntlet_Movement_7
# 135 "data/maps/HollowHill/scripts.pory"
	applymovement 15, DR_HH_Gauntlet_Movement_7
# 136 "data/maps/HollowHill/scripts.pory"
	applymovement 16, DR_HH_Gauntlet_Movement_8
# 137 "data/maps/HollowHill/scripts.pory"
	waitmovement 13
# 138 "data/maps/HollowHill/scripts.pory"
	waitmovement 14
# 139 "data/maps/HollowHill/scripts.pory"
	waitmovement 15
# 140 "data/maps/HollowHill/scripts.pory"
	waitmovement 16
# 141 "data/maps/HollowHill/scripts.pory"
	removeobject 13
# 142 "data/maps/HollowHill/scripts.pory"
	removeobject 14
# 143 "data/maps/HollowHill/scripts.pory"
	removeobject 15
# 144 "data/maps/HollowHill/scripts.pory"
	removeobject 16
# 145 "data/maps/HollowHill/scripts.pory"
	fadedefaultbgm
# 147 "data/maps/HollowHill/scripts.pory"
	delay 20
# 148 "data/maps/HollowHill/scripts.pory"
	playmoncry SPECIES_RUFFLET_EMERGENT, CRY_MODE_NORMAL
# 149 "data/maps/HollowHill/scripts.pory"
	applymovement 12, DR_HH_Gauntlet_Movement_9
# 150 "data/maps/HollowHill/scripts.pory"
	waitmovement 0
# 151 "data/maps/HollowHill/scripts.pory"
	waitmoncry
# 152 "data/maps/HollowHill/scripts.pory"
	getplayerxy VAR_0x8004, VAR_0x8005
# 153 "data/maps/HollowHill/scripts.pory"
	compare VAR_0x8004, 20
	goto_if_eq DR_HH_Gauntlet_5
# 156 "data/maps/HollowHill/scripts.pory"
	applymovement 12, DR_HH_Gauntlet_Movement_11
DR_HH_Gauntlet_4:
# 158 "data/maps/HollowHill/scripts.pory"
	waitmovement 0
# 159 "data/maps/HollowHill/scripts.pory"
	applymovement 12, DR_HH_Gauntlet_Movement_12
# 160 "data/maps/HollowHill/scripts.pory"
	waitmovement 0
# 161 "data/maps/HollowHill/scripts.pory"
	setflag FLAG_DR_RUFFLET_RESCUED
# 162 "data/maps/HollowHill/scripts.pory"
	givemon SPECIES_RUFFLET_EMERGENT, 12, ITEM_ABILITY_PATCH, ITEM_POKE_BALL, NATURE_ADAMANT, hpIv = 31, atkIv = 31, defIv = 31, speedIv = 31, spAtkIv = 31, spDefIv = 31
# 163 "data/maps/HollowHill/scripts.pory"
	compare VAR_RESULT, MON_GIVEN_TO_PARTY
	goto_if_eq DR_HH_Gauntlet_9
# 171 "data/maps/HollowHill/scripts.pory"
	compare VAR_RESULT, MON_GIVEN_TO_PC
	goto_if_eq DR_HH_Gauntlet_10
# 180 "data/maps/HollowHill/scripts.pory"
	msgbox gText_NoMoreRoomForPokemon
DR_HH_Gauntlet_8:
# 182 "data/maps/HollowHill/scripts.pory"
	setflag FLAG_DR_HIDE_HH_MARAUDERS
# 183 "data/maps/HollowHill/scripts.pory"
	releaseall
	end

DR_HH_Gauntlet_2:
# 108 "data/maps/HollowHill/scripts.pory"
	speakername DR_HH_Gauntlet_Text_0
# 109 "data/maps/HollowHill/scripts.pory"
	msgbox DR_HH_Gauntlet_Text_4
# 110 "data/maps/HollowHill/scripts.pory"
	speakername NULL
# 111 "data/maps/HollowHill/scripts.pory"
	closemessage
# 112 "data/maps/HollowHill/scripts.pory"
	trainerbattle_two_trainers TRAINER_DR_HH_GOON_BEND, DR_HH_Gauntlet_Text_5, TRAINER_DR_HH_BANDIT_DOVER, DR_HH_Gauntlet_Text_6
	goto DR_HH_Gauntlet_1

DR_HH_Gauntlet_5:
# 154 "data/maps/HollowHill/scripts.pory"
	applymovement 12, DR_HH_Gauntlet_Movement_10
	goto DR_HH_Gauntlet_4

DR_HH_Gauntlet_9:
# 164 "data/maps/HollowHill/scripts.pory"
	removeobject 12
# 165 "data/maps/HollowHill/scripts.pory"
	call DR_HH_RuffletFanfare
# 166 "data/maps/HollowHill/scripts.pory"
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
# 167 "data/maps/HollowHill/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq DR_HH_Gauntlet_14
	goto DR_HH_Gauntlet_8

DR_HH_Gauntlet_10:
# 172 "data/maps/HollowHill/scripts.pory"
	removeobject 12
# 173 "data/maps/HollowHill/scripts.pory"
	call DR_HH_RuffletFanfare
# 174 "data/maps/HollowHill/scripts.pory"
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
# 175 "data/maps/HollowHill/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq DR_HH_Gauntlet_17
DR_HH_Gauntlet_16:
# 178 "data/maps/HollowHill/scripts.pory"
	call Common_EventScript_TransferredToPC
	goto DR_HH_Gauntlet_8

DR_HH_Gauntlet_14:
# 168 "data/maps/HollowHill/scripts.pory"
	call Common_EventScript_GetGiftMonPartySlot
# 169 "data/maps/HollowHill/scripts.pory"
	call Common_EventScript_NameReceivedPartyMon
	goto DR_HH_Gauntlet_8

DR_HH_Gauntlet_17:
# 176 "data/maps/HollowHill/scripts.pory"
	call Common_EventScript_NameReceivedBoxMon
	goto DR_HH_Gauntlet_16


DR_HH_RuffletFanfare::
# 188 "data/maps/HollowHill/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 189 "data/maps/HollowHill/scripts.pory"
	message DR_HH_RuffletFanfare_Text_0
# 190 "data/maps/HollowHill/scripts.pory"
	waitmessage
# 191 "data/maps/HollowHill/scripts.pory"
	waitfanfare
# 192 "data/maps/HollowHill/scripts.pory"
	bufferspeciesname STR_VAR_1, SPECIES_RUFFLET_EMERGENT
	return


DR_HH_Stash::
# 197 "data/maps/HollowHill/scripts.pory"
	finditem ITEM_NUGGET
	end


# 88 "data/maps/HollowHill/scripts.pory"
DR_HH_Gauntlet_Movement_0:
# 88 "data/maps/HollowHill/scripts.pory"
	walk_up
	step_end

# 95 "data/maps/HollowHill/scripts.pory"
DR_HH_Gauntlet_Movement_1:
# 95 "data/maps/HollowHill/scripts.pory"
	face_right
# 95 "data/maps/HollowHill/scripts.pory"
	emote_exclamation_mark
	step_end

# 100 "data/maps/HollowHill/scripts.pory"
DR_HH_Gauntlet_Movement_2:
# 100 "data/maps/HollowHill/scripts.pory"
	emote_exclamation_mark
# 100 "data/maps/HollowHill/scripts.pory"
	face_down
	step_end

# 101 "data/maps/HollowHill/scripts.pory"
DR_HH_Gauntlet_Movement_3:
# 101 "data/maps/HollowHill/scripts.pory"
	face_down
	step_end

# 102 "data/maps/HollowHill/scripts.pory"
DR_HH_Gauntlet_Movement_4:
# 102 "data/maps/HollowHill/scripts.pory"
	face_right
	step_end

# 124 "data/maps/HollowHill/scripts.pory"
DR_HH_Gauntlet_Movement_5:
# 124 "data/maps/HollowHill/scripts.pory"
	face_up
# 124 "data/maps/HollowHill/scripts.pory"
	walk_fast_up
# 124 "data/maps/HollowHill/scripts.pory"
	walk_fast_up
# 124 "data/maps/HollowHill/scripts.pory"
	walk_fast_up
# 124 "data/maps/HollowHill/scripts.pory"
	walk_fast_up
	step_end

# 125 "data/maps/HollowHill/scripts.pory"
DR_HH_Gauntlet_Movement_6:
# 125 "data/maps/HollowHill/scripts.pory"
	walk_fast_left
# 125 "data/maps/HollowHill/scripts.pory"
	face_up
# 125 "data/maps/HollowHill/scripts.pory"
	walk_fast_up
# 125 "data/maps/HollowHill/scripts.pory"
	walk_fast_up
# 125 "data/maps/HollowHill/scripts.pory"
	walk_fast_up
	step_end

# 133 "data/maps/HollowHill/scripts.pory"
DR_HH_Gauntlet_Movement_7:
# 133 "data/maps/HollowHill/scripts.pory"
	face_up
# 133 "data/maps/HollowHill/scripts.pory"
	walk_fast_up
# 133 "data/maps/HollowHill/scripts.pory"
	walk_fast_up
# 133 "data/maps/HollowHill/scripts.pory"
	walk_fast_up
# 133 "data/maps/HollowHill/scripts.pory"
	walk_fast_up
# 133 "data/maps/HollowHill/scripts.pory"
	walk_fast_up
# 133 "data/maps/HollowHill/scripts.pory"
	walk_fast_up
	step_end

# 136 "data/maps/HollowHill/scripts.pory"
DR_HH_Gauntlet_Movement_8:
# 136 "data/maps/HollowHill/scripts.pory"
	face_up
# 136 "data/maps/HollowHill/scripts.pory"
	walk_fast_up
# 136 "data/maps/HollowHill/scripts.pory"
	walk_fast_up
# 136 "data/maps/HollowHill/scripts.pory"
	walk_fast_up
# 136 "data/maps/HollowHill/scripts.pory"
	walk_fast_left
# 136 "data/maps/HollowHill/scripts.pory"
	walk_fast_left
# 136 "data/maps/HollowHill/scripts.pory"
	walk_fast_up
# 136 "data/maps/HollowHill/scripts.pory"
	walk_fast_up
# 136 "data/maps/HollowHill/scripts.pory"
	walk_fast_up
	step_end

# 149 "data/maps/HollowHill/scripts.pory"
DR_HH_Gauntlet_Movement_9:
# 149 "data/maps/HollowHill/scripts.pory"
	face_down
# 149 "data/maps/HollowHill/scripts.pory"
	emote_exclamation_mark
	step_end

# 154 "data/maps/HollowHill/scripts.pory"
DR_HH_Gauntlet_Movement_10:
# 154 "data/maps/HollowHill/scripts.pory"
	walk_right
# 154 "data/maps/HollowHill/scripts.pory"
	walk_right
# 154 "data/maps/HollowHill/scripts.pory"
	walk_down
# 154 "data/maps/HollowHill/scripts.pory"
	face_down
# 154 "data/maps/HollowHill/scripts.pory"
	jump_in_place_down
	step_end

# 156 "data/maps/HollowHill/scripts.pory"
DR_HH_Gauntlet_Movement_11:
# 156 "data/maps/HollowHill/scripts.pory"
	walk_right
# 156 "data/maps/HollowHill/scripts.pory"
	walk_right
# 156 "data/maps/HollowHill/scripts.pory"
	walk_right
# 156 "data/maps/HollowHill/scripts.pory"
	walk_down
# 156 "data/maps/HollowHill/scripts.pory"
	face_down
# 156 "data/maps/HollowHill/scripts.pory"
	jump_in_place_down
	step_end

# 159 "data/maps/HollowHill/scripts.pory"
DR_HH_Gauntlet_Movement_12:
# 159 "data/maps/HollowHill/scripts.pory"
	emote_heart
	step_end

DR_HH_Finn_Text_0:
# 31 "data/maps/HollowHill/scripts.pory"
	.string "Hail, masked one! Jake and I have sworn\n"
	.string "to rid Hollow Hill of every fell thing\l"
	.string "that haunts it, and you look foul\l"
	.string "enough to start with. En garde!$"

DR_HH_Finn_Text_1:
# 31 "data/maps/HollowHill/scripts.pory"
	.string "Mathematical! You fight like a hero out\n"
	.string "of the old songs.$"

DR_HH_Finn_Text_2:
# 32 "data/maps/HollowHill/scripts.pory"
	.string "Jake and I have been hunting for\n"
	.string "whatever made these webs. We've seen\l"
	.string "so many all over the Hill... yet never\l"
	.string "whatever spun them. I'm starting to\l"
	.string "hope we never do.$"

DR_HH_Alphonse_Text_0:
# 37 "data/maps/HollowHill/scripts.pory"
	.string "Warm... so warm. Your soul burns brighter\n"
	.string "than a hearth in winter. Let me have it!!$"

DR_HH_Alphonse_Text_1:
# 37 "data/maps/HollowHill/scripts.pory"
	.string "Cold again. It's always so cold.$"

DR_HH_Alphonse_Text_2:
# 38 "data/maps/HollowHill/scripts.pory"
	.string "That witch nearby woke me, and now the\n"
	.string "grave won't take me back. But I may\l"
	.string "have risen even without her\l"
	.string "interference. Something in the Hill\l"
	.string "won't let the dead sleep for long.$"

DR_HH_Helga_Text_0:
# 43 "data/maps/HollowHill/scripts.pory"
	.string "Don't look at me like that! I only\n"
	.string "wanted to ask the dead man where he'd\l"
	.string "hidden his coin, and now he won't lie\l"
	.string "back down.$"

DR_HH_Helga_Text_1:
# 43 "data/maps/HollowHill/scripts.pory"
	.string "Fine, fine! Just don't tell the Templars\n"
	.string "it was me.$"

DR_HH_Helga_Text_2:
# 44 "data/maps/HollowHill/scripts.pory"
	.string "I raised that man's spirit with a rite\n"
	.string "out of my grandmother's book. Now he\l"
	.string "floats about it day and night, and I\l"
	.string "daren't go near enough to lay him back\l"
	.string "to rest.$"

DR_HH_Denth_Text_0:
# 49 "data/maps/HollowHill/scripts.pory"
	.string "Halt! A mask, in these woods? You're one\n"
	.string "of Rip's, I'd stake my pay on it.$"

DR_HH_Denth_Text_1:
# 49 "data/maps/HollowHill/scripts.pory"
	.string "Whatever you are, you're no common\n"
	.string "cutthroat.$"

DR_HH_Denth_Text_2:
# 50 "data/maps/HollowHill/scripts.pory"
	.string "I owe you an apology, Rainhawk.\n"
	.string "Marauders have robbed every cart\l"
	.string "through these woods, and half of them\l"
	.string "hide their faces. I see a mask and I see\l"
	.string "a thief.$"

DR_HH_Grave_Text_0:
# 55 "data/maps/HollowHill/scripts.pory"
	.string "The headstone reads: ALPHONSE. The\n"
	.string "earth before it has been dug open, from\l"
	.string "below.$"

DR_HH_Gauntlet_Text_0:
# 92 "data/maps/HollowHill/scripts.pory"
	.string "Rip$"

DR_HH_Gauntlet_Text_1:
# 93 "data/maps/HollowHill/scripts.pory"
	.string "Cor, lookit this! A black-an'-white\n"
	.string "Rufflet, an' not another like it in all\l"
	.string "Cormoria, so 'elp me. The Beads'd cough\l"
	.string "up a king's ransom for this little\l"
	.string "beauty, or some posh lord wiv more coin\l"
	.string "than sense. Ol' Rip's gonna be rollin' in\l"
	.string "it, innit!$"

DR_HH_Gauntlet_Text_2:
# 97 "data/maps/HollowHill/scripts.pory"
	.string "Goon$"

DR_HH_Gauntlet_Text_3:
# 98 "data/maps/HollowHill/scripts.pory"
	.string "Boss! The masked one followed us.$"

DR_HH_Gauntlet_Text_4:
# 109 "data/maps/HollowHill/scripts.pory"
	.string "Oi oi! Show the Rainhawk 'ow Marauders\n"
	.string "say 'ello, you two!$"

DR_HH_Gauntlet_Text_5:
# 112 "data/maps/HollowHill/scripts.pory"
	.string "Should've stayed a cooper.$"

DR_HH_Gauntlet_Text_6:
# 112 "data/maps/HollowHill/scripts.pory"
	.string "Rip's going to skin us.$"

DR_HH_Gauntlet_Text_7:
# 115 "data/maps/HollowHill/scripts.pory"
	.string "Gormless, the pair o' yer! Couldn't fight\n"
	.string "yer way out of a wet sack. Stand aside\l"
	.string "an' let ol' Rip sort out this bleedin'\l"
	.string "mess.$"

DR_HH_Gauntlet_Text_8:
# 118 "data/maps/HollowHill/scripts.pory"
	.string "Strike me pink! You beat the unholy piss\n"
	.string "outta me!$"

DR_HH_Gauntlet_Text_9:
# 120 "data/maps/HollowHill/scripts.pory"
	.string "Right, keep the bloomin' bird, guv'nor.\n"
	.string "Ol' Rip knows when 'e's been 'ad, but I've\l"
	.string "got more schemes than a mangy\l"
	.string "Poochyena's got fleas. Toodle-pip,\l"
	.string "Rainhawk, you ain't seen the last o' Rip!$"

DR_HH_RuffletFanfare_Text_0:
# 189 "data/maps/HollowHill/scripts.pory"
	.string "{PLAYER} received the Rufflet!$"
