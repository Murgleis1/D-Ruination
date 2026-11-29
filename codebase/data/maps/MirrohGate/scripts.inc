MirrohGate_MapScripts::
	.byte 0


MirrohGate_EventScript_ToHollowHill16::
# 4 "data/maps/MirrohGate/scripts.pory"
	setvar VAR_TEMP_1, 1
# 5 "data/maps/MirrohGate/scripts.pory"
	warp MAP_HOLLOW_HILL, 16, 1
	return


MirrohGate_EventScript_ToHollowHill17::
# 9 "data/maps/MirrohGate/scripts.pory"
	setvar VAR_TEMP_1, 1
# 10 "data/maps/MirrohGate/scripts.pory"
	warp MAP_HOLLOW_HILL, 17, 1
	return


MirrohGate_EventScript_ToHollowHill18::
# 14 "data/maps/MirrohGate/scripts.pory"
	setvar VAR_TEMP_1, 1
# 15 "data/maps/MirrohGate/scripts.pory"
	warp MAP_HOLLOW_HILL, 18, 1
	return


MirrohGate_EventScript_ToHollowHill19::
# 19 "data/maps/MirrohGate/scripts.pory"
	setvar VAR_TEMP_1, 1
# 20 "data/maps/MirrohGate/scripts.pory"
	warp MAP_HOLLOW_HILL, 19, 1
	return


DR_MP_Edric::
# 27 "data/maps/MirrohGate/scripts.pory"
	trainerbattle_single TRAINER_DR_MIRROH_SCHOLAR_EDRIC, DR_MP_Edric_Text_0, DR_MP_Edric_Text_1
# 28 "data/maps/MirrohGate/scripts.pory"
	msgbox DR_MP_Edric_Text_2, MSGBOX_AUTOCLOSE
	end


DR_MP_Edric_Text_0:
# 27 "data/maps/MirrohGate/scripts.pory"
	.string "They say the miasma of Hollow Hill's\n"
	.string "barrows reaches all the way to Mirroh's\l"
	.string "walls. I've spent the autumn measuring\l"
	.string "the vapours to submit for the Langerin\l"
	.string "Archives' next chronicle. My Pokémon\l"
	.string "could do with some exercise. Have at\l"
	.string "you!$"

DR_MP_Edric_Text_1:
# 27 "data/maps/MirrohGate/scripts.pory"
	.string "Well fought, warrior.$"

DR_MP_Edric_Text_2:
# 28 "data/maps/MirrohGate/scripts.pory"
	.string "The Archives here represent centuries\n"
	.string "of knowledge. And the Langerins also\l"
	.string "keep the epitaphs of every soul buried\l"
	.string "in these hills. Lord Kimaris will read\l"
	.string "them aloud in the Necropolis on the eve\l"
	.string "of the solstice, and half of Mirroh\l"
	.string "comes to listen.$"
