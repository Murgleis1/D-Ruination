PellucaCityPokemonCenter_MapScripts::
# 9 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, PellucaCityPokemonCenter_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

PellucaCityPokemonCenter_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 10 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	setrespawn HEAL_LOCATION_PELLUCA_CITY
	return


DR_Tavern_Barkeep::
# 15 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	lock
# 16 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	faceplayer
# 17 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	message DR_Tavern_Barkeep_Text_0
# 18 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	waitmessage
# 19 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	pokemart DR_Tavern_Stock
# 20 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	msgbox DR_Tavern_Barkeep_Text_1
# 21 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	closemessage
# 22 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	release
	end


DR_PellucaTavern_Caretaker::
# 28 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	lock
# 29 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	faceplayer
# 30 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	msgbox DR_PellucaTavern_Caretaker_Text_0, MSGBOX_YESNO
# 31 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq DR_PellucaTavern_Caretaker_2
DR_PellucaTavern_Caretaker_1:
# 36 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	msgbox DR_PellucaTavern_Caretaker_Text_1
# 37 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	closemessage
# 38 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	release
	end

DR_PellucaTavern_Caretaker_2:
# 32 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	closemessage
# 33 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	special ShowPokemonStorageSystemPC
# 34 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	waitstate
	goto DR_PellucaTavern_Caretaker_1


	.align 2
# 42 "data/maps/PellucaCityPokemonCenter/scripts.pory"
DR_Tavern_Stock:
# 43 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	.2byte ITEM_POTION
# 44 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	.2byte ITEM_POKE_BALL
# 45 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	.2byte ITEM_ANTIDOTE
# 46 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	.2byte ITEM_PARALYZE_HEAL
# 47 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	.2byte ITEM_BURN_HEAL
# 48 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	.2byte ITEM_AWAKENING
	.2byte ITEM_NONE

DR_Tavern_Sailor::
# 52 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	lock
# 53 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	faceplayer
# 54 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	msgbox DR_Tavern_Sailor_Text_0
# 56 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	goto_if_set FLAG_DAILY_DR_KNUCKLEBONES, DR_Tavern_Sailor_2
# 59 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	showmoneybox 0, 0
# 60 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	msgbox DR_Tavern_Sailor_Text_2, MSGBOX_YESNO
# 61 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq DR_Tavern_Sailor_6
	checkmoney 100
# 0 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq DR_Tavern_Sailor_7
# 66 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	setflag FLAG_DAILY_DR_KNUCKLEBONES
# 67 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	message DR_Tavern_Sailor_Text_5
# 68 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	waitmessage
# 69 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	dynmultichoice 20, 6, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, DR_Tavern_Sailor_Text_6, DR_Tavern_Sailor_Text_7
# 70 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	copyvar VAR_0x8005, VAR_RESULT
# 71 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	random 2
# 72 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	copyvar VAR_0x8006, VAR_RESULT
# 74 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	setvar VAR_0x8007, 0
# 75 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	compare VAR_0x8005, 0
	goto_if_eq DR_Tavern_Sailor_13
DR_Tavern_Sailor_11:
# 78 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	compare VAR_0x8005, 1
	goto_if_eq DR_Tavern_Sailor_18
DR_Tavern_Sailor_16:
# 81 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	compare VAR_0x8007, 1
	goto_if_eq DR_Tavern_Sailor_22
# 90 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	random 2
# 91 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	setvar VAR_0x8008, 2
# 92 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq DR_Tavern_Sailor_32
DR_Tavern_Sailor_21:
# 96 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	buffernumberstring STR_VAR_1, VAR_0x8008
# 97 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	msgbox DR_Tavern_Sailor_Text_8
# 98 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	compare VAR_0x8006, 1
	goto_if_eq DR_Tavern_Sailor_25
# 103 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	removemoney 100
# 104 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	updatemoneybox
# 105 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	msgbox DR_Tavern_Sailor_Text_10
DR_Tavern_Sailor_5:
# 108 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	hidemoneybox
DR_Tavern_Sailor_1:
# 110 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	closemessage
# 111 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	release
	end

DR_Tavern_Sailor_2:
# 57 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	msgbox DR_Tavern_Sailor_Text_1
	goto DR_Tavern_Sailor_1

DR_Tavern_Sailor_6:
# 62 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	msgbox DR_Tavern_Sailor_Text_3
	goto DR_Tavern_Sailor_5

DR_Tavern_Sailor_7:
# 64 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	msgbox DR_Tavern_Sailor_Text_4
	goto DR_Tavern_Sailor_5

DR_Tavern_Sailor_12:
# 76 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	setvar VAR_0x8007, 1
	goto DR_Tavern_Sailor_11

DR_Tavern_Sailor_13:
# 75 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	compare VAR_0x8006, 1
	goto_if_eq DR_Tavern_Sailor_12
	goto DR_Tavern_Sailor_11

DR_Tavern_Sailor_17:
# 79 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	setvar VAR_0x8007, 1
	goto DR_Tavern_Sailor_16

DR_Tavern_Sailor_18:
# 78 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	compare VAR_0x8006, 0
	goto_if_eq DR_Tavern_Sailor_17
	goto DR_Tavern_Sailor_16

DR_Tavern_Sailor_22:
# 82 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	random 3
# 83 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	setvar VAR_0x8008, 1
# 84 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq DR_Tavern_Sailor_28
# 86 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq DR_Tavern_Sailor_29
	goto DR_Tavern_Sailor_21

DR_Tavern_Sailor_25:
# 99 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	addmoney 100
# 100 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	updatemoneybox
# 101 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	msgbox DR_Tavern_Sailor_Text_9
	goto DR_Tavern_Sailor_5

DR_Tavern_Sailor_28:
# 85 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	setvar VAR_0x8008, 3
	goto DR_Tavern_Sailor_21

DR_Tavern_Sailor_29:
# 87 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	setvar VAR_0x8008, 5
	goto DR_Tavern_Sailor_21

DR_Tavern_Sailor_32:
# 93 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	setvar VAR_0x8008, 4
	goto DR_Tavern_Sailor_21


DR_Tavern_Fisherman::
# 116 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	lock
# 117 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	faceplayer
# 118 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	msgbox DR_Tavern_Fisherman_Text_0
# 119 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	closemessage
# 120 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	release
	end


PellucaCity_PokemonCenter_Nurse1::
# 126 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	msgbox PellucaCity_PokemonCenter_Nurse1_Text_0, MSGBOX_NPC
	end


PellucaCity_PokemonCenter_Nurse2::
# 131 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	msgbox PellucaCity_PokemonCenter_Nurse2_Text_0, MSGBOX_NPC
	end


PellucaCity_PokemonCenter_Nurse3::
# 136 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	msgbox PellucaCity_PokemonCenter_Nurse3_Text_0, MSGBOX_NPC
	end


PellucaCity_PokemonCenter_Nurse4::
# 141 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	msgbox PellucaCity_PokemonCenter_Nurse4_Text_0, MSGBOX_NPC
	end


PellucaCity_PokemonCenter_Chansey::
# 146 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	playmoncry SPECIES_CHANSEY, CRY_MODE_NORMAL
# 147 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	msgbox PellucaCity_PokemonCenter_Chansey_Text_0, MSGBOX_NPC
	end


DR_Tavern_Barkeep_Text_0:
# 17 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	.string "Provisions for the road? Have a look.$"

DR_Tavern_Barkeep_Text_1:
# 20 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	.string "Safe roads. Aye, the prices rose again.\p"
	.string "Every ball and tonic on that shelf\n"
	.string "comes through Sylphon & Stone, and\l"
	.string "their factor wants his coin before the\l"
	.string "crates are opened.$"

DR_PellucaTavern_Caretaker_Text_0:
# 30 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	.string "I tend the Pokémon a traveller can't\n"
	.string "carry on the road. Shall I fetch yours?$"

DR_PellucaTavern_Caretaker_Text_1:
# 36 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	.string "They're in good hands. Half the beasts I\n"
	.string "board belong to sailors who won't sail\l"
	.string "east, with Paldea's lords at each\l"
	.string "other's throats and Kalos little better.$"

DR_Tavern_Sailor_Text_0:
# 54 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	.string "Two ships in this week, and one came\n"
	.string "round by Sevii. Kanto's bird-priests\l"
	.string "have taken the old chapel of Arceus for\l"
	.string "their own, her crew say.\p"
	.string "And still the skirmishes off Johto, for\n"
	.string "all the talk of peace. But you'd know\l"
	.string "more of that than I, Rainhawk.$"

DR_Tavern_Sailor_Text_1:
# 57 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	.string "The bones need their rest, and so does\n"
	.string "my purse. Tomorrow.$"

DR_Tavern_Sailor_Text_2:
# 60 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	.string "Care for a round of knucklebones while\n"
	.string "you're sat? A hundred a game, and only\l"
	.string "the one a day. The bones tire, see.$"

DR_Tavern_Sailor_Text_3:
# 62 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	.string "Suit yourself. The bones'll keep.$"

DR_Tavern_Sailor_Text_4:
# 64 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	.string "No coin, no game. Even a Rainhawk pays\n"
	.string "to play.$"

DR_Tavern_Sailor_Text_5:
# 67 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	.string "Call it, then. Odd or even?$"

DR_Tavern_Sailor_Text_6:
# 69 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	.string "Odd$"

DR_Tavern_Sailor_Text_7:
# 69 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	.string "Even$"

DR_Tavern_Sailor_Text_8:
# 97 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	.string "The sailor flicks five bones into the\n"
	.string "air and snatches at them as they fall.\l"
	.string "He opens his fist: {STR_VAR_1}.$"

DR_Tavern_Sailor_Text_9:
# 101 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	.string "Ach, you've the sea's own luck. There's\n"
	.string "your hundred, and well won.$"

DR_Tavern_Sailor_Text_10:
# 105 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	.string "The bones are mine today, Rainhawk.\n"
	.string "Come back tomorrow and try your luck\l"
	.string "again.$"

DR_Tavern_Fisherman_Text_0:
# 118 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	.string "Something's breeding in the water by\n"
	.string "the sealed cave.\p"
	.string "My nets come up in ribbons, and every\n"
	.string "time there's Crawdaunt in them. More\l"
	.string "than I've ever seen in one place.$"

PellucaCity_PokemonCenter_Nurse1_Text_0:
# 126 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	.string "We've had enough of the Heal Pass\n"
	.string "system. We're unionising!$"

PellucaCity_PokemonCenter_Nurse2_Text_0:
# 131 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	.string "Down with Heal Passes! Or at least\n"
	.string "station us in decent spots!$"

PellucaCity_PokemonCenter_Nurse3_Text_0:
# 136 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	.string "We've all got it bad, but the worst is\n"
	.string "the nurse up in Winterlily Hollow!\p"
	.string "I'm going up there with these Chanseys\n"
	.string "to help her out.$"

PellucaCity_PokemonCenter_Nurse4_Text_0:
# 141 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	.string "The nurse in Winterlily Hollow requested\n"
	.string "for some extra help. Since the\l"
	.string "higher-ups don't care, we're going to\l"
	.string "look out for our sisters!$"

PellucaCity_PokemonCenter_Chansey_Text_0:
# 147 "data/maps/PellucaCityPokemonCenter/scripts.pory"
	.string "Seeyyy!!\p"
	.string "Chansey wants to unionise too!$"
