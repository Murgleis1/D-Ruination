MirrohTavern_MapScripts::
# 6 "data/maps/MirrohTavern/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, MirrohTavern_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

MirrohTavern_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 7 "data/maps/MirrohTavern/scripts.pory"
	setrespawn HEAL_LOCATION_MIRROH
	return


MirrohTavern_EventScript_Barkeep::
# 12 "data/maps/MirrohTavern/scripts.pory"
	lock
# 13 "data/maps/MirrohTavern/scripts.pory"
	faceplayer
# 14 "data/maps/MirrohTavern/scripts.pory"
	message MirrohTavern_EventScript_Barkeep_Text_0
# 15 "data/maps/MirrohTavern/scripts.pory"
	waitmessage
# 16 "data/maps/MirrohTavern/scripts.pory"
	pokemart MirrohTavern_Stock
# 17 "data/maps/MirrohTavern/scripts.pory"
	msgbox MirrohTavern_EventScript_Barkeep_Text_1
# 18 "data/maps/MirrohTavern/scripts.pory"
	closemessage
# 19 "data/maps/MirrohTavern/scripts.pory"
	release
	end


	.align 2
# 23 "data/maps/MirrohTavern/scripts.pory"
MirrohTavern_Stock:
# 24 "data/maps/MirrohTavern/scripts.pory"
	.2byte ITEM_POTION
# 25 "data/maps/MirrohTavern/scripts.pory"
	.2byte ITEM_SUPER_POTION
# 26 "data/maps/MirrohTavern/scripts.pory"
	.2byte ITEM_POKE_BALL
# 27 "data/maps/MirrohTavern/scripts.pory"
	.2byte ITEM_ANTIDOTE
# 28 "data/maps/MirrohTavern/scripts.pory"
	.2byte ITEM_PARALYZE_HEAL
# 29 "data/maps/MirrohTavern/scripts.pory"
	.2byte ITEM_BURN_HEAL
# 30 "data/maps/MirrohTavern/scripts.pory"
	.2byte ITEM_ICE_HEAL
# 31 "data/maps/MirrohTavern/scripts.pory"
	.2byte ITEM_AWAKENING
	.2byte ITEM_NONE

MirrohTavern_EventScript_Barkeep_Text_0:
# 14 "data/maps/MirrohTavern/scripts.pory"
	.string "Mirroh's cold invades the flesh and\n"
	.string "chills the bones. Stock up before you\l"
	.string "head for the Necropolis.$"

MirrohTavern_EventScript_Barkeep_Text_1:
# 17 "data/maps/MirrohTavern/scripts.pory"
	.string "Stay warm, Rainhawk.$"
