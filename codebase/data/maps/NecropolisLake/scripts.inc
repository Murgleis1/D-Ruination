NecropolisLake_MapScripts::
# 7 "data/maps/NecropolisLake/scripts.pory"
	map_script MAP_SCRIPT_ON_LOAD, NecropolisLake_MapScripts_MAP_SCRIPT_ON_LOAD
	.byte 0

NecropolisLake_MapScripts_MAP_SCRIPT_ON_LOAD:
# 8 "data/maps/NecropolisLake/scripts.pory"
	call DR_NL_LightTheFires
	return


DR_NL_LightTheFires::
# 14 "data/maps/NecropolisLake/scripts.pory"
	goto_if_set FLAG_DR_NECRO_FIRE_NW, DR_NL_LightTheFires_2
DR_NL_LightTheFires_1:
# 18 "data/maps/NecropolisLake/scripts.pory"
	goto_if_set FLAG_DR_NECRO_FIRE_NE, DR_NL_LightTheFires_5
DR_NL_LightTheFires_4:
# 22 "data/maps/NecropolisLake/scripts.pory"
	goto_if_set FLAG_DR_NECRO_FIRE_SW, DR_NL_LightTheFires_8
DR_NL_LightTheFires_7:
# 26 "data/maps/NecropolisLake/scripts.pory"
	goto_if_set FLAG_DR_NECRO_FIRE_SE, DR_NL_LightTheFires_11
DR_NL_LightTheFires_10:
# 30 "data/maps/NecropolisLake/scripts.pory"
	goto_if_set FLAG_DR_NECRO_FIRE_NW, DR_NL_LightTheFires_16
DR_NL_LightTheFires_13:
	return

DR_NL_LightTheFires_2:
# 15 "data/maps/NecropolisLake/scripts.pory"
	setmetatile 3, 8, 699, TRUE
# 16 "data/maps/NecropolisLake/scripts.pory"
	setmetatile 3, 9, 700, TRUE
	goto DR_NL_LightTheFires_1

DR_NL_LightTheFires_5:
# 19 "data/maps/NecropolisLake/scripts.pory"
	setmetatile 37, 8, 697, FALSE
# 20 "data/maps/NecropolisLake/scripts.pory"
	setmetatile 37, 9, 698, TRUE
	goto DR_NL_LightTheFires_4

DR_NL_LightTheFires_8:
# 23 "data/maps/NecropolisLake/scripts.pory"
	setmetatile 3, 27, 703, FALSE
# 24 "data/maps/NecropolisLake/scripts.pory"
	setmetatile 3, 28, 704, TRUE
	goto DR_NL_LightTheFires_7

DR_NL_LightTheFires_11:
# 27 "data/maps/NecropolisLake/scripts.pory"
	setmetatile 37, 27, 701, FALSE
# 28 "data/maps/NecropolisLake/scripts.pory"
	setmetatile 37, 28, 702, TRUE
	goto DR_NL_LightTheFires_10

DR_NL_LightTheFires_14:
# 31 "data/maps/NecropolisLake/scripts.pory"
	setmetatile 21, 4, 705, FALSE
	goto DR_NL_LightTheFires_13

DR_NL_LightTheFires_15:
# 30 "data/maps/NecropolisLake/scripts.pory"
	goto_if_set FLAG_DR_NECRO_FIRE_SW, DR_NL_LightTheFires_19
	goto DR_NL_LightTheFires_13

DR_NL_LightTheFires_16:
# 30 "data/maps/NecropolisLake/scripts.pory"
	goto_if_set FLAG_DR_NECRO_FIRE_NE, DR_NL_LightTheFires_15
	goto DR_NL_LightTheFires_13

DR_NL_LightTheFires_19:
# 30 "data/maps/NecropolisLake/scripts.pory"
	goto_if_set FLAG_DR_NECRO_FIRE_SE, DR_NL_LightTheFires_14
	goto DR_NL_LightTheFires_13


DR_NL_FireFlares::
# 38 "data/maps/NecropolisLake/scripts.pory"
	call DR_NL_LightTheFires
# 39 "data/maps/NecropolisLake/scripts.pory"
	special DrawWholeMapView
# 40 "data/maps/NecropolisLake/scripts.pory"
	playse SE_M_EMBER
# 41 "data/maps/NecropolisLake/scripts.pory"
	waitse
# 42 "data/maps/NecropolisLake/scripts.pory"
	goto_if_set FLAG_DR_NECRO_FIRE_NW, DR_NL_FireFlares_5
DR_NL_FireFlares_3:
# 47 "data/maps/NecropolisLake/scripts.pory"
	msgbox DR_NL_FireFlares_Text_1, MSGBOX_DEFAULT
DR_NL_FireFlares_1:
	return

DR_NL_FireFlares_2:
# 43 "data/maps/NecropolisLake/scripts.pory"
	msgbox DR_NL_FireFlares_Text_0, MSGBOX_DEFAULT
# 44 "data/maps/NecropolisLake/scripts.pory"
	playse SE_ICE_BREAK
# 45 "data/maps/NecropolisLake/scripts.pory"
	waitse
	goto DR_NL_FireFlares_1

DR_NL_FireFlares_4:
# 42 "data/maps/NecropolisLake/scripts.pory"
	goto_if_set FLAG_DR_NECRO_FIRE_SW, DR_NL_FireFlares_8
	goto DR_NL_FireFlares_3

DR_NL_FireFlares_5:
# 42 "data/maps/NecropolisLake/scripts.pory"
	goto_if_set FLAG_DR_NECRO_FIRE_NE, DR_NL_FireFlares_4
	goto DR_NL_FireFlares_3

DR_NL_FireFlares_8:
# 42 "data/maps/NecropolisLake/scripts.pory"
	goto_if_set FLAG_DR_NECRO_FIRE_SE, DR_NL_FireFlares_2
	goto DR_NL_FireFlares_3


DR_NL_Arch::
# 53 "data/maps/NecropolisLake/scripts.pory"
	goto_if_set FLAG_DR_NECRO_FIRE_NW, DR_NL_Arch_4
DR_NL_Arch_1:
# 56 "data/maps/NecropolisLake/scripts.pory"
	msgbox DR_NL_Arch_Text_0, MSGBOX_SIGN
	end

DR_NL_Arch_2:
	end

DR_NL_Arch_3:
# 53 "data/maps/NecropolisLake/scripts.pory"
	goto_if_set FLAG_DR_NECRO_FIRE_SW, DR_NL_Arch_7
	goto DR_NL_Arch_1

DR_NL_Arch_4:
# 53 "data/maps/NecropolisLake/scripts.pory"
	goto_if_set FLAG_DR_NECRO_FIRE_NE, DR_NL_Arch_3
	goto DR_NL_Arch_1

DR_NL_Arch_7:
# 53 "data/maps/NecropolisLake/scripts.pory"
	goto_if_set FLAG_DR_NECRO_FIRE_SE, DR_NL_Arch_2
	goto DR_NL_Arch_1


DR_NL_Lugh::
# 62 "data/maps/NecropolisLake/scripts.pory"
	trainerbattle_single TRAINER_DR_NECRO_LUGH, DR_NL_Lugh_Text_0, DR_NL_Lugh_Text_1, DR_NL_LughLit
# 63 "data/maps/NecropolisLake/scripts.pory"
	msgbox DR_NL_Lugh_Text_2, MSGBOX_NPC
	end


DR_NL_LughLit::
# 68 "data/maps/NecropolisLake/scripts.pory"
	setflag FLAG_DR_NECRO_FIRE_SW
# 69 "data/maps/NecropolisLake/scripts.pory"
	call DR_NL_FireFlares
# 70 "data/maps/NecropolisLake/scripts.pory"
	msgbox DR_NL_Lugh_Text_2, MSGBOX_DEFAULT
# 71 "data/maps/NecropolisLake/scripts.pory"
	release
	end


DR_NL_Felix::
# 77 "data/maps/NecropolisLake/scripts.pory"
	trainerbattle_single TRAINER_DR_NECRO_FELIX, DR_NL_Felix_Text_0, DR_NL_Felix_Text_1, DR_NL_FelixLit
# 78 "data/maps/NecropolisLake/scripts.pory"
	msgbox DR_NL_Felix_Text_2, MSGBOX_NPC
	end


DR_NL_FelixLit::
# 83 "data/maps/NecropolisLake/scripts.pory"
	setflag FLAG_DR_NECRO_FIRE_SE
# 84 "data/maps/NecropolisLake/scripts.pory"
	call DR_NL_FireFlares
# 85 "data/maps/NecropolisLake/scripts.pory"
	msgbox DR_NL_Felix_Text_2, MSGBOX_DEFAULT
# 86 "data/maps/NecropolisLake/scripts.pory"
	release
	end


DR_NL_Dale::
# 92 "data/maps/NecropolisLake/scripts.pory"
	trainerbattle_single TRAINER_DR_NECRO_DALE, DR_NL_Dale_Text_0, DR_NL_Dale_Text_1, DR_NL_DaleLit
# 93 "data/maps/NecropolisLake/scripts.pory"
	msgbox DR_NL_Dale_Text_2, MSGBOX_NPC
	end


DR_NL_DaleLit::
# 98 "data/maps/NecropolisLake/scripts.pory"
	setflag FLAG_DR_NECRO_FIRE_NW
# 99 "data/maps/NecropolisLake/scripts.pory"
	call DR_NL_FireFlares
# 100 "data/maps/NecropolisLake/scripts.pory"
	msgbox DR_NL_Dale_Text_2, MSGBOX_DEFAULT
# 101 "data/maps/NecropolisLake/scripts.pory"
	release
	end


DR_NL_Gram::
# 107 "data/maps/NecropolisLake/scripts.pory"
	trainerbattle_single TRAINER_DR_NECRO_GRAM, DR_NL_Gram_Text_0, DR_NL_Gram_Text_1, DR_NL_GramLit
# 108 "data/maps/NecropolisLake/scripts.pory"
	msgbox DR_NL_Gram_Text_2, MSGBOX_NPC
	end


DR_NL_GramLit::
# 113 "data/maps/NecropolisLake/scripts.pory"
	setflag FLAG_DR_NECRO_FIRE_NE
# 114 "data/maps/NecropolisLake/scripts.pory"
	call DR_NL_FireFlares
# 115 "data/maps/NecropolisLake/scripts.pory"
	msgbox DR_NL_Gram_Text_2, MSGBOX_DEFAULT
# 116 "data/maps/NecropolisLake/scripts.pory"
	release
	end


DR_NL_FireFlares_Text_0:
# 43 "data/maps/NecropolisLake/scripts.pory"
	.string "The final bonfire is lit. The sound of a\n"
	.string "great maw opening echoes through the\l"
	.string "ice around you from the north.$"

DR_NL_FireFlares_Text_1:
# 47 "data/maps/NecropolisLake/scripts.pory"
	.string "The bonfire blazes to life in an eerie\n"
	.string "eldritch blue.$"

DR_NL_Arch_Text_0:
# 56 "data/maps/NecropolisLake/scripts.pory"
	.string "The bronze altar is sealed by a strange\n"
	.string "barrier. Four bonfires at key leylines\l"
	.string "around the lake must be lit to lift it.$"

DR_NL_Lugh_Text_0:
# 62 "data/maps/NecropolisLake/scripts.pory"
	.string "Welcome to the Lake of Lament,\n"
	.string "Rainhawk. I am Lugh, a servitor of the\l"
	.string "Langerin family and an apprentice to\l"
	.string "the arts of necromancy. We have just\l"
	.string "recently obtained the level of\l"
	.string "necessary skill and knowledge to\l"
	.string "harness Ghost-types in battle, so I\l"
	.string "hope you will give me a good fight!$"

DR_NL_Lugh_Text_1:
# 62 "data/maps/NecropolisLake/scripts.pory"
	.string "You beat me, so the bonfire is now\n"
	.string "alight! Lord Dale won't be pleased.$"

DR_NL_Lugh_Text_2:
# 63 "data/maps/NecropolisLake/scripts.pory"
	.string "Isn't it amazing how Ghosts have\n"
	.string "natural immunity to the physical power\l"
	.string "of Normal and Fighting types? And in\l"
	.string "the case of the Gastly line, they often\l"
	.string "have Ground immunity on top of that due\l"
	.string "to their ability to levitate.$"

DR_NL_Felix_Text_0:
# 77 "data/maps/NecropolisLake/scripts.pory"
	.string "Greetings challenger, I am Felix. My\n"
	.string "brother Lugh and I are servitors of the\l"
	.string "Langerin family, and like them we are\l"
	.string "Ghost-type specialists. Let's see if\l"
	.string "you have what it takes to challenge my\l"
	.string "masters!$"

DR_NL_Felix_Text_1:
# 77 "data/maps/NecropolisLake/scripts.pory"
	.string "Congratulations, the bonfire is lit. You\n"
	.string "won't have such an easy time against\l"
	.string "Lord Gram, however.$"

DR_NL_Felix_Text_2:
# 78 "data/maps/NecropolisLake/scripts.pory"
	.string "A little advice for you. Lord Kimaris's\n"
	.string "Pokémon often cast Will-O-Wisp, and a\l"
	.string "burned Pokémon who is physically\l"
	.string "inclined strikes with only half its\l"
	.string "strength. Fire-types cannot be burned\l"
	.string "at all.$"

DR_NL_Dale_Text_0:
# 92 "data/maps/NecropolisLake/scripts.pory"
	.string "Greetings, foolish challenger. I am Dale\n"
	.string "Langerin, eldest of the House of\l"
	.string "Langerin. Eight winters ago, Champion\l"
	.string "Rhydia named our youngest brother\l"
	.string "Kimaris head of the house, and Gram and\l"
	.string "I were tasked to test the mettle of\l"
	.string "those who believe themselves worthy of\l"
	.string "the Wraith Badge's Trial. Are you\l"
	.string "worthy? We will see right now.$"

DR_NL_Dale_Text_1:
# 92 "data/maps/NecropolisLake/scripts.pory"
	.string "Well fought. The fire is yours. It has\n"
	.string "not had a reason to burn in many\l"
	.string "months, so consider yourself in rare\l"
	.string "company.$"

DR_NL_Dale_Text_2:
# 93 "data/maps/NecropolisLake/scripts.pory"
	.string "I'll throw you a bone...no pun intended.\n"
	.string "Kimaris's Shedinja can be harmed only by\l"
	.string "Fire, Flying, Rock, Ghost or Dark moves.\l"
	.string "The power of its Wonder Guard makes it\l"
	.string "immune to all other types.$"

DR_NL_Gram_Text_0:
# 107 "data/maps/NecropolisLake/scripts.pory"
	.string "I am Gram Langerin, second son of House\n"
	.string "Langerin. A few men in grey robes came\l"
	.string "down to this lake twice since the first\l"
	.string "snow, and Dale and I drove them back.\l"
	.string "Their impunity and lack of respect for\l"
	.string "the dead has filled me with rage, and I'm\l"
	.string "craving a good fight. Let us see if you\l"
	.string "can deliver.$"

DR_NL_Gram_Text_1:
# 107 "data/maps/NecropolisLake/scripts.pory"
	.string "Impressive. The bonfire is now alight.\n"
	.string "When all four burn, only then will the\l"
	.string "door to our youngest brother's chamber\l"
	.string "open.$"

DR_NL_Gram_Text_2:
# 108 "data/maps/NecropolisLake/scripts.pory"
	.string "Out of respect for you, I'll share this\n"
	.string "much. Kimaris leans on Curse, and that\l"
	.string "blasted Spiritomb of his can use it with\l"
	.string "priority due to its unique Prankster\l"
	.string "ability. Be wary of it.$"
