TemplarCathedralBishopsHall_MapScripts::
	.byte 0


DR_Bishops_Elder::
# 7 "data/maps/TemplarCathedralBishopsHall/scripts.pory"
	lock
# 8 "data/maps/TemplarCathedralBishopsHall/scripts.pory"
	faceplayer
# 9 "data/maps/TemplarCathedralBishopsHall/scripts.pory"
	speakername DR_Bishops_Elder_Text_0
# 10 "data/maps/TemplarCathedralBishopsHall/scripts.pory"
	msgbox DR_Bishops_Elder_Text_1
# 11 "data/maps/TemplarCathedralBishopsHall/scripts.pory"
	speakername NULL
# 12 "data/maps/TemplarCathedralBishopsHall/scripts.pory"
	release
	end


DR_Bishops_Smiling::
# 18 "data/maps/TemplarCathedralBishopsHall/scripts.pory"
	lock
# 19 "data/maps/TemplarCathedralBishopsHall/scripts.pory"
	faceplayer
# 20 "data/maps/TemplarCathedralBishopsHall/scripts.pory"
	speakername DR_Bishops_Elder_Text_0
# 21 "data/maps/TemplarCathedralBishopsHall/scripts.pory"
	msgbox DR_Bishops_Smiling_Text_0
# 22 "data/maps/TemplarCathedralBishopsHall/scripts.pory"
	speakername NULL
# 23 "data/maps/TemplarCathedralBishopsHall/scripts.pory"
	release
	end


DR_Bishops_Elder_Text_0:
# 9 "data/maps/TemplarCathedralBishopsHall/scripts.pory"
	.string "Templar$"

DR_Bishops_Elder_Text_1:
# 10 "data/maps/TemplarCathedralBishopsHall/scripts.pory"
	.string "The Archbishop carries the whole order\n"
	.string "on his shoulders these days. We counsel\l"
	.string "him as best we can. Arceus grant him\l"
	.string "clear sight.$"

DR_Bishops_Smiling_Text_0:
# 21 "data/maps/TemplarCathedralBishopsHall/scripts.pory"
	.string "Come up from Mirroh, have you? You'll be\n"
	.string "wanting the mountain next, I expect.\l"
	.string "Vizier Silas Moray sends the order a\l"
	.string "gift every season. Such a generous\l"
	.string "friend to us.$"
