PellucaHouse5_MapScripts::
	.byte 0


DR_H5_Husband::
# 11 "data/maps/PellucaHouse5/scripts.pory"
	lock
# 12 "data/maps/PellucaHouse5/scripts.pory"
	faceplayer
# 13 "data/maps/PellucaHouse5/scripts.pory"
	msgbox DR_H5_Husband_Text_0
# 14 "data/maps/PellucaHouse5/scripts.pory"
	release
	end


DR_H5_Daughter::
# 19 "data/maps/PellucaHouse5/scripts.pory"
	lock
# 20 "data/maps/PellucaHouse5/scripts.pory"
	faceplayer
# 21 "data/maps/PellucaHouse5/scripts.pory"
	goto_if_set FLAG_DR_NEEDLES_TRADED, DR_H5_Daughter_2
# 26 "data/maps/PellucaHouse5/scripts.pory"
	msgbox DR_H5_Daughter_Text_1
# 27 "data/maps/PellucaHouse5/scripts.pory"
	msgbox DR_H5_Daughter_Text_2, MSGBOX_YESNO
# 28 "data/maps/PellucaHouse5/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq DR_H5_Daughter_5
# 33 "data/maps/PellucaHouse5/scripts.pory"
	setvar VAR_0x8008, INGAME_TRADE_DR_NEEDLES
# 34 "data/maps/PellucaHouse5/scripts.pory"
	copyvar VAR_0x8004, VAR_0x8008
# 35 "data/maps/PellucaHouse5/scripts.pory"
	specialvar VAR_RESULT, GetInGameTradeSpeciesInfo
# 36 "data/maps/PellucaHouse5/scripts.pory"
	copyvar VAR_0x8009, VAR_RESULT
# 37 "data/maps/PellucaHouse5/scripts.pory"
	special ChoosePartyMon
# 38 "data/maps/PellucaHouse5/scripts.pory"
	waitstate
# 39 "data/maps/PellucaHouse5/scripts.pory"
	copyvar VAR_0x800A, VAR_0x8004
# 40 "data/maps/PellucaHouse5/scripts.pory"
	compare VAR_0x8004, PARTY_NOTHING_CHOSEN
	goto_if_eq DR_H5_Daughter_8
# 45 "data/maps/PellucaHouse5/scripts.pory"
	copyvar VAR_0x8005, VAR_0x800A
# 46 "data/maps/PellucaHouse5/scripts.pory"
	specialvar VAR_RESULT, GetTradeSpecies
# 47 "data/maps/PellucaHouse5/scripts.pory"
	compare VAR_RESULT, VAR_0x8009
	goto_if_ne DR_H5_Daughter_11
# 52 "data/maps/PellucaHouse5/scripts.pory"
	copyvar VAR_0x8004, VAR_0x8008
# 53 "data/maps/PellucaHouse5/scripts.pory"
	copyvar VAR_0x8005, VAR_0x800A
# 54 "data/maps/PellucaHouse5/scripts.pory"
	special CreateInGameTradePokemon
# 55 "data/maps/PellucaHouse5/scripts.pory"
	special DoInGameTradeScene
# 56 "data/maps/PellucaHouse5/scripts.pory"
	waitstate
# 57 "data/maps/PellucaHouse5/scripts.pory"
	setflag FLAG_DR_NEEDLES_TRADED
# 58 "data/maps/PellucaHouse5/scripts.pory"
	msgbox DR_H5_Daughter_Text_5
# 59 "data/maps/PellucaHouse5/scripts.pory"
	release
	end

DR_H5_Daughter_2:
# 22 "data/maps/PellucaHouse5/scripts.pory"
	msgbox DR_H5_Daughter_Text_0
# 23 "data/maps/PellucaHouse5/scripts.pory"
	release
	end

DR_H5_Daughter_5:
# 29 "data/maps/PellucaHouse5/scripts.pory"
	msgbox DR_H5_Daughter_Text_3
# 30 "data/maps/PellucaHouse5/scripts.pory"
	release
	end

DR_H5_Daughter_8:
# 41 "data/maps/PellucaHouse5/scripts.pory"
	msgbox DR_H5_Daughter_Text_3
# 42 "data/maps/PellucaHouse5/scripts.pory"
	release
	end

DR_H5_Daughter_11:
# 48 "data/maps/PellucaHouse5/scripts.pory"
	msgbox DR_H5_Daughter_Text_4
# 49 "data/maps/PellucaHouse5/scripts.pory"
	release
	end


DR_H5_Husband_Text_0:
# 13 "data/maps/PellucaHouse5/scripts.pory"
	.string "Gods above... that mask. You're the\n"
	.string "Rainhawk. You held the beach at Sevii\l"
	.string "while the last boats loaded.\p"
	.string "We were on one of those boats, my wife\n"
	.string "and I, with our girl in my arms. Kanto\l"
	.string "took our islands in the end, but not our\l"
	.string "lives. Whatever this house has is yours,\l"
	.string "Rainhawk.$"

DR_H5_Daughter_Text_0:
# 22 "data/maps/PellucaHouse5/scripts.pory"
	.string "My Wooper smiles all day long. I think it\n"
	.string "likes the cottage!$"

DR_H5_Daughter_Text_1:
# 26 "data/maps/PellucaHouse5/scripts.pory"
	.string "You're the Rainhawk! Papa says you\n"
	.string "stood on the beach with fire all around\l"
	.string "you.\p"
	.string "This is Needles. I scooped her out of\n"
	.string "the shallows the day we sailed. The\l"
	.string "washtub's far too small for her, and she\l"
	.string "pricks anyone who comes near.$"

DR_H5_Daughter_Text_2:
# 27 "data/maps/PellucaHouse5/scripts.pory"
	.string "She'd be happier with a real trainer. Will\n"
	.string "you take her? I'd only want a Wooper in\l"
	.string "her place, so I'm not lonely.$"

DR_H5_Daughter_Text_3:
# 29 "data/maps/PellucaHouse5/scripts.pory"
	.string "That's all right. She'll wait for you.$"

DR_H5_Daughter_Text_4:
# 48 "data/maps/PellucaHouse5/scripts.pory"
	.string "That isn't a Wooper, Rainhawk! Needles\n"
	.string "would only prick it.$"

DR_H5_Daughter_Text_5:
# 58 "data/maps/PellucaHouse5/scripts.pory"
	.string "Look after Needles. She bristles when\n"
	.string "she's frightened, but she's ever so\l"
	.string "gentle.$"
