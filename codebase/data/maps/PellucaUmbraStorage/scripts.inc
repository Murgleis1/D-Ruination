PellucaUmbraStorage_MapScripts::
	.byte 0


PellucaUmbraStorage_EventScript_Hatch::
# 9 "data/maps/PellucaUmbraStorage/scripts.pory"
	lockall
# 10 "data/maps/PellucaUmbraStorage/scripts.pory"
	goto_if_unset FLAG_DR_UMBRA_MANOR_OPEN, PellucaUmbraStorage_EventScript_Hatch_2
# 15 "data/maps/PellucaUmbraStorage/scripts.pory"
	msgbox PellucaUmbraStorage_EventScript_Hatch_Text_1, MSGBOX_YESNO
# 16 "data/maps/PellucaUmbraStorage/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq PellucaUmbraStorage_EventScript_Hatch_5
# 20 "data/maps/PellucaUmbraStorage/scripts.pory"
	playse SE_EXIT
# 21 "data/maps/PellucaUmbraStorage/scripts.pory"
	warp MAP_PELLUCA_UMBRA_TUNNEL, 24, 14
# 22 "data/maps/PellucaUmbraStorage/scripts.pory"
	waitstate
# 23 "data/maps/PellucaUmbraStorage/scripts.pory"
	releaseall
	end

PellucaUmbraStorage_EventScript_Hatch_2:
# 11 "data/maps/PellucaUmbraStorage/scripts.pory"
	msgbox PellucaUmbraStorage_EventScript_Hatch_Text_0
# 12 "data/maps/PellucaUmbraStorage/scripts.pory"
	releaseall
	end

PellucaUmbraStorage_EventScript_Hatch_5:
# 17 "data/maps/PellucaUmbraStorage/scripts.pory"
	releaseall
	end


PellucaUmbraStorage_EventScript_Hatch_Text_0:
# 11 "data/maps/PellucaUmbraStorage/scripts.pory"
	.string "An iron-bound hatch is set into the\n"
	.string "floor. It will not lift. Something holds\l"
	.string "it fast from below.$"

PellucaUmbraStorage_EventScript_Hatch_Text_1:
# 15 "data/maps/PellucaUmbraStorage/scripts.pory"
	.string "The hatch lifts on oiled hinges. A\n"
	.string "ladder goes down into the dark. Climb\l"
	.string "down?$"
