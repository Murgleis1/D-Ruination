MirrohSpecialtyShop_MapScripts::
	.byte 0


DR_MP_Shopkeeper::
# 7 "data/maps/MirrohSpecialtyShop/scripts.pory"
	lock
# 8 "data/maps/MirrohSpecialtyShop/scripts.pory"
	faceplayer
# 9 "data/maps/MirrohSpecialtyShop/scripts.pory"
	message DR_MP_Shopkeeper_Text_0
# 10 "data/maps/MirrohSpecialtyShop/scripts.pory"
	waitmessage
# 11 "data/maps/MirrohSpecialtyShop/scripts.pory"
	pokemart DR_MP_ShopStock
# 12 "data/maps/MirrohSpecialtyShop/scripts.pory"
	msgbox DR_MP_Shopkeeper_Text_1
# 13 "data/maps/MirrohSpecialtyShop/scripts.pory"
	release
	end


	.align 2
# 17 "data/maps/MirrohSpecialtyShop/scripts.pory"
DR_MP_ShopStock:
# 18 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.2byte ITEM_CHARCOAL
# 19 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.2byte ITEM_FAIRY_FEATHER
# 20 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.2byte ITEM_SPELL_TAG
# 21 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.2byte ITEM_CLEANSE_TAG
# 22 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.2byte ITEM_SMOKE_BALL
# 23 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.2byte ITEM_ICE_HEAL
# 24 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_NONE

DR_MP_Shopkeeper_Text_0:
# 9 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.string "Charms against the restless dead, tags,\n"
	.string "and fire for the cold nights. All of it\l"
	.string "crafted right here in Mirroh. Take a\l"
	.string "look!$"

DR_MP_Shopkeeper_Text_1:
# 12 "data/maps/MirrohSpecialtyShop/scripts.pory"
	.string "Mind the cold out there.$"
