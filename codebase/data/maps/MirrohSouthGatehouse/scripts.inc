MirrohSouthGatehouse_MapScripts::
	.byte 0


MirrohGatehouse_EventScript_Guard::
# 4 "data/maps/MirrohSouthGatehouse/scripts.pory"
	lock
# 5 "data/maps/MirrohSouthGatehouse/scripts.pory"
	faceplayer
# 6 "data/maps/MirrohSouthGatehouse/scripts.pory"
	msgbox MirrohGatehouse_EventScript_Guard_Text_0
# 7 "data/maps/MirrohSouthGatehouse/scripts.pory"
	release
	return


DR_MP_SouthGuard1::
# 14 "data/maps/MirrohSouthGatehouse/scripts.pory"
	msgbox DR_MP_SouthGuard1_Text_0, MSGBOX_NPC
	end


DR_MP_SouthGuard2::
# 19 "data/maps/MirrohSouthGatehouse/scripts.pory"
	msgbox DR_MP_SouthGuard2_Text_0, MSGBOX_NPC
	end


MirrohGatehouse_EventScript_Guard_Text_0:
# 6 "data/maps/MirrohSouthGatehouse/scripts.pory"
	.string "Mirroh's gate. Keep to the road, traveller.$"

DR_MP_SouthGuard1_Text_0:
# 14 "data/maps/MirrohSouthGatehouse/scripts.pory"
	.string "State your business in Mirroh. ...Well,\n"
	.string "I'll be damned, you're that masked war\l"
	.string "hero everyone's talking about. Go on\l"
	.string "through, and thank you for your\l"
	.string "service. Mind the ice on the steps up to\l"
	.string "the lower town.$"

DR_MP_SouthGuard2_Text_0:
# 19 "data/maps/MirrohSouthGatehouse/scripts.pory"
	.string "We are being more vigilant on gate duty\n"
	.string "this season since the Marauders took\l"
	.string "to the hill roads. There has also been\l"
	.string "talk of strange robed figures\l"
	.string "gathering at Mt. Mirroh. Watch yourself\l"
	.string "if you intend to make that climb.$"
