PellucaUmbraManor_MapScripts::
	.byte 0


PellucaUmbraManor_EventScript_Trapdoor::
# 10 "data/maps/PellucaUmbraManor/scripts.pory"
	lockall
# 11 "data/maps/PellucaUmbraManor/scripts.pory"
	msgbox PellucaUmbraManor_EventScript_Trapdoor_Text_0, MSGBOX_YESNO
# 12 "data/maps/PellucaUmbraManor/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq PellucaUmbraManor_EventScript_Trapdoor_2
# 16 "data/maps/PellucaUmbraManor/scripts.pory"
	playse SE_EXIT
# 17 "data/maps/PellucaUmbraManor/scripts.pory"
	warp MAP_PELLUCA_UMBRA_TUNNEL, 24, 3
# 18 "data/maps/PellucaUmbraManor/scripts.pory"
	waitstate
# 19 "data/maps/PellucaUmbraManor/scripts.pory"
	releaseall
	end

PellucaUmbraManor_EventScript_Trapdoor_2:
# 13 "data/maps/PellucaUmbraManor/scripts.pory"
	releaseall
	end


PellucaUmbraManor_EventScript_Trapdoor_Text_0:
# 11 "data/maps/PellucaUmbraManor/scripts.pory"
	.string "A trapdoor lies in the floor beside the\n"
	.string "bookcase. A ladder goes down into the\l"
	.string "dark. Climb down?$"
