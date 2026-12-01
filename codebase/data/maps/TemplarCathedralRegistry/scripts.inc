TemplarCathedralRegistry_MapScripts::
	.byte 0


TemplarCathedralRegistry_EventScript_Braviary::
# 4 "data/maps/TemplarCathedralRegistry/scripts.pory"
	lock
# 5 "data/maps/TemplarCathedralRegistry/scripts.pory"
	faceplayer
# 6 "data/maps/TemplarCathedralRegistry/scripts.pory"
	playmoncry SPECIES_BRAVIARY, CRY_MODE_NORMAL
# 7 "data/maps/TemplarCathedralRegistry/scripts.pory"
	msgbox TemplarCathedralRegistry_EventScript_Braviary_Text_0
# 8 "data/maps/TemplarCathedralRegistry/scripts.pory"
	waitmoncry
# 9 "data/maps/TemplarCathedralRegistry/scripts.pory"
	release
	end


TemplarCathedralRegistry_EventScript_Rufflet::
# 14 "data/maps/TemplarCathedralRegistry/scripts.pory"
	lock
# 15 "data/maps/TemplarCathedralRegistry/scripts.pory"
	faceplayer
# 16 "data/maps/TemplarCathedralRegistry/scripts.pory"
	playmoncry SPECIES_RUFFLET, CRY_MODE_NORMAL
# 17 "data/maps/TemplarCathedralRegistry/scripts.pory"
	msgbox TemplarCathedralRegistry_EventScript_Rufflet_Text_0
# 18 "data/maps/TemplarCathedralRegistry/scripts.pory"
	waitmoncry
# 19 "data/maps/TemplarCathedralRegistry/scripts.pory"
	release
	end


DR_Registry_HisuianBraviary::
# 25 "data/maps/TemplarCathedralRegistry/scripts.pory"
	lock
# 26 "data/maps/TemplarCathedralRegistry/scripts.pory"
	faceplayer
# 27 "data/maps/TemplarCathedralRegistry/scripts.pory"
	playmoncry SPECIES_BRAVIARY_HISUI, CRY_MODE_NORMAL
# 28 "data/maps/TemplarCathedralRegistry/scripts.pory"
	msgbox DR_Registry_HisuianBraviary_Text_0
# 29 "data/maps/TemplarCathedralRegistry/scripts.pory"
	waitmoncry
# 30 "data/maps/TemplarCathedralRegistry/scripts.pory"
	release
	end


DR_Registry_Keeper::
# 36 "data/maps/TemplarCathedralRegistry/scripts.pory"
	lock
# 37 "data/maps/TemplarCathedralRegistry/scripts.pory"
	faceplayer
# 38 "data/maps/TemplarCathedralRegistry/scripts.pory"
	speakername DR_Registry_Keeper_Text_0
# 39 "data/maps/TemplarCathedralRegistry/scripts.pory"
	goto_if_unset FLAG_DR_REGISTRY_RUFFLET_SEEN, DR_Registry_Keeper_2
DR_Registry_Keeper_1:
# 52 "data/maps/TemplarCathedralRegistry/scripts.pory"
	msgbox DR_Registry_Keeper_Text_2
# 53 "data/maps/TemplarCathedralRegistry/scripts.pory"
	speakername NULL
# 54 "data/maps/TemplarCathedralRegistry/scripts.pory"
	release
	end

DR_Registry_Keeper_2:
# 40 "data/maps/TemplarCathedralRegistry/scripts.pory"
	checkspecies SPECIES_RUFFLET_EMERGENT
# 41 "data/maps/TemplarCathedralRegistry/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq DR_Registry_Keeper_5
DR_Registry_Keeper_4:
# 44 "data/maps/TemplarCathedralRegistry/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq DR_Registry_Keeper_7
	goto DR_Registry_Keeper_1

DR_Registry_Keeper_5:
# 42 "data/maps/TemplarCathedralRegistry/scripts.pory"
	checkspecies SPECIES_BRAVIARY_EMERGENT
	goto DR_Registry_Keeper_4

DR_Registry_Keeper_7:
# 45 "data/maps/TemplarCathedralRegistry/scripts.pory"
	setflag FLAG_DR_REGISTRY_RUFFLET_SEEN
# 46 "data/maps/TemplarCathedralRegistry/scripts.pory"
	msgbox DR_Registry_Keeper_Text_1
# 47 "data/maps/TemplarCathedralRegistry/scripts.pory"
	speakername NULL
# 48 "data/maps/TemplarCathedralRegistry/scripts.pory"
	release
	end


DR_Registry_Breeder::
# 60 "data/maps/TemplarCathedralRegistry/scripts.pory"
	lock
# 61 "data/maps/TemplarCathedralRegistry/scripts.pory"
	faceplayer
# 62 "data/maps/TemplarCathedralRegistry/scripts.pory"
	speakername DR_Registry_Keeper_Text_0
# 63 "data/maps/TemplarCathedralRegistry/scripts.pory"
	msgbox DR_Registry_Breeder_Text_0
# 64 "data/maps/TemplarCathedralRegistry/scripts.pory"
	speakername NULL
# 65 "data/maps/TemplarCathedralRegistry/scripts.pory"
	release
	end


TemplarCathedralRegistry_EventScript_Braviary_Text_0:
# 7 "data/maps/TemplarCathedralRegistry/scripts.pory"
	.string "Braviary: Kreeaw!$"

TemplarCathedralRegistry_EventScript_Rufflet_Text_0:
# 17 "data/maps/TemplarCathedralRegistry/scripts.pory"
	.string "Rufflet: Ruff!$"

DR_Registry_HisuianBraviary_Text_0:
# 28 "data/maps/TemplarCathedralRegistry/scripts.pory"
	.string "Braviary: Kreeeh!$"

DR_Registry_Keeper_Text_0:
# 38 "data/maps/TemplarCathedralRegistry/scripts.pory"
	.string "Templar$"

DR_Registry_Keeper_Text_1:
# 46 "data/maps/TemplarCathedralRegistry/scripts.pory"
	.string "Arceus preserve us, Loulan's Emergent\n"
	.string "chick! Look at the spread of those\l"
	.string "wings already, and it barely out of the\l"
	.string "shell. I've raised Braviaries thirty\l"
	.string "years, the Hisuian line too, and never\l"
	.string "one with bones like that. Fully grown,\l"
	.string "I'd wager it outflies every bird in my\l"
	.string "ledger.$"

DR_Registry_Keeper_Text_2:
# 52 "data/maps/TemplarCathedralRegistry/scripts.pory"
	.string "Every Braviary of the order hatches in\n"
	.string "this room and goes into my ledger. Mind\l"
	.string "your fingers near the nests. The chicks\l"
	.string "think everything is a worm.$"

DR_Registry_Breeder_Text_0:
# 63 "data/maps/TemplarCathedralRegistry/scripts.pory"
	.string "The Hisuian line nests in that far\n"
	.string "corner. Fiercer birds, and harder to\l"
	.string "raise. Vizier Moray chose an\l"
	.string "odd-coloured chick from one of their\l"
	.string "clutches years ago, back when he still\l"
	.string "came up here himself. I hatched that\l"
	.string "egg with my own hands.$"
