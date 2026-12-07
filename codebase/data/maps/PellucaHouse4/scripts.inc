PellucaHouse4_MapScripts::
	.byte 0


DR_H4_Apprentice::
# 9 "data/maps/PellucaHouse4/scripts.pory"
	lock
# 10 "data/maps/PellucaHouse4/scripts.pory"
	faceplayer
# 11 "data/maps/PellucaHouse4/scripts.pory"
	message DR_H4_Apprentice_Text_0
# 12 "data/maps/PellucaHouse4/scripts.pory"
	waitmessage
# 13 "data/maps/PellucaHouse4/scripts.pory"
	pokemart DR_H4_Spheres
# 14 "data/maps/PellucaHouse4/scripts.pory"
	msgbox DR_H4_Apprentice_Text_1
# 15 "data/maps/PellucaHouse4/scripts.pory"
	release
	end


	.align 2
# 19 "data/maps/PellucaHouse4/scripts.pory"
DR_H4_Spheres:
# 20 "data/maps/PellucaHouse4/scripts.pory"
	.2byte ITEM_QUICK_BALL
# 21 "data/maps/PellucaHouse4/scripts.pory"
	.2byte ITEM_DUSK_BALL
# 22 "data/maps/PellucaHouse4/scripts.pory"
	.2byte ITEM_NET_BALL
# 23 "data/maps/PellucaHouse4/scripts.pory"
	.2byte ITEM_NEST_BALL
	.2byte ITEM_NONE

DR_H4_Bronzor::
# 27 "data/maps/PellucaHouse4/scripts.pory"
	lock
# 28 "data/maps/PellucaHouse4/scripts.pory"
	faceplayer
# 29 "data/maps/PellucaHouse4/scripts.pory"
	playmoncry SPECIES_BRONZOR, CRY_MODE_NORMAL
# 30 "data/maps/PellucaHouse4/scripts.pory"
	msgbox DR_H4_Bronzor_Text_0
# 31 "data/maps/PellucaHouse4/scripts.pory"
	waitmoncry
# 32 "data/maps/PellucaHouse4/scripts.pory"
	release
	end


DR_H4_Apprentice_Text_0:
# 11 "data/maps/PellucaHouse4/scripts.pory"
	.string "Every sphere in the Empire began on a\n"
	.string "bench like this one. Mine aren't Imperial\l"
	.string "work yet, but they catch, and that's\l"
	.string "what counts. Care to buy a few?$"

DR_H4_Apprentice_Text_1:
# 14 "data/maps/PellucaHouse4/scripts.pory"
	.string "Come back when your spheres run low.$"

DR_H4_Bronzor_Text_0:
# 30 "data/maps/PellucaHouse4/scripts.pory"
	.string "Bronzor hovers over the workbench,\n"
	.string "humming softly. The apprentice's tools\l"
	.string "gleam in its polished face.$"
