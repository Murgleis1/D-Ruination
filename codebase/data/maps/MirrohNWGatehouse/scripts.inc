MirrohNWGatehouse_MapScripts::
	.byte 0


MirrohNWGatehouse_EventScript_RoadClosed::
# 4 "data/maps/MirrohNWGatehouse/scripts.pory"
	lock
# 5 "data/maps/MirrohNWGatehouse/scripts.pory"
	msgbox MirrohNWGatehouse_EventScript_RoadClosed_Text_0
# 6 "data/maps/MirrohNWGatehouse/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, MirrohNWGatehouse_Movement_StepBack
# 7 "data/maps/MirrohNWGatehouse/scripts.pory"
	waitmovement 0
# 8 "data/maps/MirrohNWGatehouse/scripts.pory"
	release
	return


# 11 "data/maps/MirrohNWGatehouse/scripts.pory"
MirrohNWGatehouse_Movement_StepBack:
# 12 "data/maps/MirrohNWGatehouse/scripts.pory"
	walk_down
	step_end

DR_MP_NWGuard1::
# 19 "data/maps/MirrohNWGatehouse/scripts.pory"
	msgbox DR_MP_NWGuard1_Text_0, MSGBOX_NPC
	end


DR_MP_NWGuard2::
# 24 "data/maps/MirrohNWGatehouse/scripts.pory"
	msgbox DR_MP_NWGuard2_Text_0, MSGBOX_NPC
	end


MirrohNWGatehouse_EventScript_RoadClosed_Text_0:
# 5 "data/maps/MirrohNWGatehouse/scripts.pory"
	.string "The road beyond is snowed in.\n(Mt. Mirroh is not built yet.)$"

DR_MP_NWGuard1_Text_0:
# 19 "data/maps/MirrohNWGatehouse/scripts.pory"
	.string "The road north forks a little way past\n"
	.string "this gate, one branch for Templar\l"
	.string "Citadel and one for Mt. Mirroh. Lord\l"
	.string "Kimaris has closed the mountain pass to\l"
	.string "any Trainer who hasn't earned his\l"
	.string "Wraith Badge. The Templars, however, are\l"
	.string "ready to receive visitors at their\l"
	.string "headquarters any time.$"

DR_MP_NWGuard2_Text_0:
# 24 "data/maps/MirrohNWGatehouse/scripts.pory"
	.string "A Templar patrol rides down this road\n"
	.string "every evening. Even so, since the grey\l"
	.string "robes have intruded upon the\l"
	.string "mountains, I'd not walk that road alone\l"
	.string "after dark. You shouldn't either. Why\l"
	.string "risk your life over nothing?$"
