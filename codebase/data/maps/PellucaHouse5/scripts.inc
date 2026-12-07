PellucaHouse5_MapScripts::
	.byte 0


DR_H5_Husband::
# 9 "data/maps/PellucaHouse5/scripts.pory"
	lock
# 10 "data/maps/PellucaHouse5/scripts.pory"
	faceplayer
# 11 "data/maps/PellucaHouse5/scripts.pory"
	msgbox DR_H5_Husband_Text_0
# 12 "data/maps/PellucaHouse5/scripts.pory"
	release
	end


DR_H5_Daughter::
# 17 "data/maps/PellucaHouse5/scripts.pory"
	lock
# 18 "data/maps/PellucaHouse5/scripts.pory"
	faceplayer
# 19 "data/maps/PellucaHouse5/scripts.pory"
	goto_if_set FLAG_DR_NEEDLES_TRADED, DR_H5_Daughter_2
# 25 "data/maps/PellucaHouse5/scripts.pory"
	msgbox DR_H5_Daughter_Text_1
# 27 "data/maps/PellucaHouse5/scripts.pory"
	msgbox DR_H5_Daughter_Text_2, MSGBOX_YESNO
# 28 "data/maps/PellucaHouse5/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq DR_H5_Daughter_5
# 34 "data/maps/PellucaHouse5/scripts.pory"
	setvar VAR_0x8008, INGAME_TRADE_DR_NEEDLES
# 35 "data/maps/PellucaHouse5/scripts.pory"
	copyvar VAR_0x8004, VAR_0x8008
# 36 "data/maps/PellucaHouse5/scripts.pory"
	specialvar VAR_RESULT, GetInGameTradeSpeciesInfo
# 37 "data/maps/PellucaHouse5/scripts.pory"
	copyvar VAR_0x8009, VAR_RESULT
# 38 "data/maps/PellucaHouse5/scripts.pory"
	special ChoosePartyMon
# 39 "data/maps/PellucaHouse5/scripts.pory"
	waitstate
# 40 "data/maps/PellucaHouse5/scripts.pory"
	copyvar VAR_0x800A, VAR_0x8004
# 41 "data/maps/PellucaHouse5/scripts.pory"
	compare VAR_0x8004, PARTY_NOTHING_CHOSEN
	goto_if_eq DR_H5_Daughter_8
# 46 "data/maps/PellucaHouse5/scripts.pory"
	copyvar VAR_0x8005, VAR_0x800A
# 47 "data/maps/PellucaHouse5/scripts.pory"
	specialvar VAR_RESULT, GetTradeSpecies
# 48 "data/maps/PellucaHouse5/scripts.pory"
	compare VAR_RESULT, VAR_0x8009
	goto_if_ne DR_H5_Daughter_11
# 54 "data/maps/PellucaHouse5/scripts.pory"
	copyvar VAR_0x8004, VAR_0x8008
# 55 "data/maps/PellucaHouse5/scripts.pory"
	copyvar VAR_0x8005, VAR_0x800A
# 56 "data/maps/PellucaHouse5/scripts.pory"
	special CreateInGameTradePokemon
# 57 "data/maps/PellucaHouse5/scripts.pory"
	special DoInGameTradeScene
# 58 "data/maps/PellucaHouse5/scripts.pory"
	waitstate
# 59 "data/maps/PellucaHouse5/scripts.pory"
	setflag FLAG_DR_NEEDLES_TRADED
# 61 "data/maps/PellucaHouse5/scripts.pory"
	msgbox DR_H5_Daughter_Text_5
# 62 "data/maps/PellucaHouse5/scripts.pory"
	release
	end

DR_H5_Daughter_2:
# 21 "data/maps/PellucaHouse5/scripts.pory"
	msgbox DR_H5_Daughter_Text_0
# 22 "data/maps/PellucaHouse5/scripts.pory"
	release
	end

DR_H5_Daughter_5:
# 30 "data/maps/PellucaHouse5/scripts.pory"
	msgbox DR_H5_Daughter_Text_3
# 31 "data/maps/PellucaHouse5/scripts.pory"
	release
	end

DR_H5_Daughter_8:
# 42 "data/maps/PellucaHouse5/scripts.pory"
	msgbox DR_H5_Daughter_Text_3
# 43 "data/maps/PellucaHouse5/scripts.pory"
	release
	end

DR_H5_Daughter_11:
# 50 "data/maps/PellucaHouse5/scripts.pory"
	msgbox DR_H5_Daughter_Text_4
# 51 "data/maps/PellucaHouse5/scripts.pory"
	release
	end


DR_H5_Husband_Text_0:
# 11 "data/maps/PellucaHouse5/scripts.pory"
	.string "We farmed on Sevii until the Settlement\n"
	.string "fell. A masked officer held the beach\l"
	.string "while the last boats loaded. The\l"
	.string "Rainhawk, they called him. We owe him our\l"
	.string "lives, and we never even saw his face.$"

DR_H5_Daughter_Text_0:
# 21 "data/maps/PellucaHouse5/scripts.pory"
	.string "My Wooper smiles all day long. I think it\n"
	.string "likes the cottage!$"

DR_H5_Daughter_Text_1:
# 25 "data/maps/PellucaHouse5/scripts.pory"
	.string "She's never had room to run since we\n"
	.string "left the islands. Would you take her?\l"
	.string "I'd only want one of the valley's\l"
	.string "Pokémon in her place, so I'm not lonely.$"

DR_H5_Daughter_Text_2:
# 27 "data/maps/PellucaHouse5/scripts.pory"
	.string "A Wooper, maybe? Will you trade me one\n"
	.string "for Needles?$"

DR_H5_Daughter_Text_3:
# 30 "data/maps/PellucaHouse5/scripts.pory"
	.string "That's all right. She'll wait for you.$"

DR_H5_Daughter_Text_4:
# 50 "data/maps/PellucaHouse5/scripts.pory"
	.string "That isn't a Wooper. Needles would only\n"
	.string "be sad.$"

DR_H5_Daughter_Text_5:
# 61 "data/maps/PellucaHouse5/scripts.pory"
	.string "Look after Needles. She bristles when\n"
	.string "she's frightened, but she's ever so\l"
	.string "gentle.$"
