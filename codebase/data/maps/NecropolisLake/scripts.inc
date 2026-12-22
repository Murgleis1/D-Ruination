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
# 39 "data/maps/NecropolisLake/scripts.pory"
	setvar VAR_0x8006, 1
# 40 "data/maps/NecropolisLake/scripts.pory"
	playse SE_M_EMBER
# 41 "data/maps/NecropolisLake/scripts.pory"
	special DrFireBurst
# 42 "data/maps/NecropolisLake/scripts.pory"
	delay 34
# 43 "data/maps/NecropolisLake/scripts.pory"
	call DR_NL_LightTheFires
# 44 "data/maps/NecropolisLake/scripts.pory"
	special DrawWholeMapView
# 45 "data/maps/NecropolisLake/scripts.pory"
	delay 26
# 46 "data/maps/NecropolisLake/scripts.pory"
	waitse
# 47 "data/maps/NecropolisLake/scripts.pory"
	goto_if_set FLAG_DR_NECRO_FIRE_NW, DR_NL_FireFlares_5
DR_NL_FireFlares_3:
# 52 "data/maps/NecropolisLake/scripts.pory"
	msgbox DR_NL_FireFlares_Text_1, MSGBOX_DEFAULT
DR_NL_FireFlares_1:
	return

DR_NL_FireFlares_2:
# 48 "data/maps/NecropolisLake/scripts.pory"
	msgbox DR_NL_FireFlares_Text_0, MSGBOX_DEFAULT
# 49 "data/maps/NecropolisLake/scripts.pory"
	playse SE_ICE_BREAK
# 50 "data/maps/NecropolisLake/scripts.pory"
	waitse
	goto DR_NL_FireFlares_1

DR_NL_FireFlares_4:
# 47 "data/maps/NecropolisLake/scripts.pory"
	goto_if_set FLAG_DR_NECRO_FIRE_SW, DR_NL_FireFlares_8
	goto DR_NL_FireFlares_3

DR_NL_FireFlares_5:
# 47 "data/maps/NecropolisLake/scripts.pory"
	goto_if_set FLAG_DR_NECRO_FIRE_NE, DR_NL_FireFlares_4
	goto DR_NL_FireFlares_3

DR_NL_FireFlares_8:
# 47 "data/maps/NecropolisLake/scripts.pory"
	goto_if_set FLAG_DR_NECRO_FIRE_SE, DR_NL_FireFlares_2
	goto DR_NL_FireFlares_3


DR_NL_Arch::
# 58 "data/maps/NecropolisLake/scripts.pory"
	goto_if_set FLAG_DR_NECRO_FIRE_NW, DR_NL_Arch_4
DR_NL_Arch_1:
# 61 "data/maps/NecropolisLake/scripts.pory"
	msgbox DR_NL_Arch_Text_0, MSGBOX_SIGN
	end

DR_NL_Arch_2:
	end

DR_NL_Arch_3:
# 58 "data/maps/NecropolisLake/scripts.pory"
	goto_if_set FLAG_DR_NECRO_FIRE_SW, DR_NL_Arch_7
	goto DR_NL_Arch_1

DR_NL_Arch_4:
# 58 "data/maps/NecropolisLake/scripts.pory"
	goto_if_set FLAG_DR_NECRO_FIRE_NE, DR_NL_Arch_3
	goto DR_NL_Arch_1

DR_NL_Arch_7:
# 58 "data/maps/NecropolisLake/scripts.pory"
	goto_if_set FLAG_DR_NECRO_FIRE_SE, DR_NL_Arch_2
	goto DR_NL_Arch_1


DR_NL_Lugh::
# 67 "data/maps/NecropolisLake/scripts.pory"
	trainerbattle_single TRAINER_DR_NECRO_LUGH, DR_NL_Lugh_Text_0, DR_NL_Lugh_Text_1, DR_NL_LughLit
# 68 "data/maps/NecropolisLake/scripts.pory"
	msgbox DR_NL_Lugh_Text_2, MSGBOX_NPC
	end


DR_NL_LughLit::
# 73 "data/maps/NecropolisLake/scripts.pory"
	setflag FLAG_DR_NECRO_FIRE_SW
# 74 "data/maps/NecropolisLake/scripts.pory"
	setvar VAR_0x8004, 3
# 75 "data/maps/NecropolisLake/scripts.pory"
	setvar VAR_0x8005, 28
# 76 "data/maps/NecropolisLake/scripts.pory"
	call DR_NL_FireFlares
# 77 "data/maps/NecropolisLake/scripts.pory"
	msgbox DR_NL_Lugh_Text_2, MSGBOX_DEFAULT
# 78 "data/maps/NecropolisLake/scripts.pory"
	release
	end


DR_NL_Felix::
# 84 "data/maps/NecropolisLake/scripts.pory"
	trainerbattle_single TRAINER_DR_NECRO_FELIX, DR_NL_Felix_Text_0, DR_NL_Felix_Text_1, DR_NL_FelixLit
# 85 "data/maps/NecropolisLake/scripts.pory"
	msgbox DR_NL_Felix_Text_2, MSGBOX_NPC
	end


DR_NL_FelixLit::
# 90 "data/maps/NecropolisLake/scripts.pory"
	setflag FLAG_DR_NECRO_FIRE_SE
# 91 "data/maps/NecropolisLake/scripts.pory"
	setvar VAR_0x8004, 37
# 92 "data/maps/NecropolisLake/scripts.pory"
	setvar VAR_0x8005, 28
# 93 "data/maps/NecropolisLake/scripts.pory"
	call DR_NL_FireFlares
# 94 "data/maps/NecropolisLake/scripts.pory"
	msgbox DR_NL_Felix_Text_2, MSGBOX_DEFAULT
# 95 "data/maps/NecropolisLake/scripts.pory"
	release
	end


DR_NL_Dale::
# 101 "data/maps/NecropolisLake/scripts.pory"
	trainerbattle_single TRAINER_DR_NECRO_DALE, DR_NL_Dale_Text_0, DR_NL_Dale_Text_1, DR_NL_DaleLit
# 102 "data/maps/NecropolisLake/scripts.pory"
	msgbox DR_NL_Dale_Text_2, MSGBOX_NPC
	end


DR_NL_DaleLit::
# 107 "data/maps/NecropolisLake/scripts.pory"
	setflag FLAG_DR_NECRO_FIRE_NW
# 108 "data/maps/NecropolisLake/scripts.pory"
	setvar VAR_0x8004, 3
# 109 "data/maps/NecropolisLake/scripts.pory"
	setvar VAR_0x8005, 9
# 110 "data/maps/NecropolisLake/scripts.pory"
	call DR_NL_FireFlares
# 111 "data/maps/NecropolisLake/scripts.pory"
	msgbox DR_NL_Dale_Text_2, MSGBOX_DEFAULT
# 112 "data/maps/NecropolisLake/scripts.pory"
	release
	end


DR_NL_Gram::
# 118 "data/maps/NecropolisLake/scripts.pory"
	trainerbattle_single TRAINER_DR_NECRO_GRAM, DR_NL_Gram_Text_0, DR_NL_Gram_Text_1, DR_NL_GramLit
# 119 "data/maps/NecropolisLake/scripts.pory"
	msgbox DR_NL_Gram_Text_2, MSGBOX_NPC
	end


DR_NL_GramLit::
# 124 "data/maps/NecropolisLake/scripts.pory"
	setflag FLAG_DR_NECRO_FIRE_NE
# 125 "data/maps/NecropolisLake/scripts.pory"
	setvar VAR_0x8004, 37
# 126 "data/maps/NecropolisLake/scripts.pory"
	setvar VAR_0x8005, 9
# 127 "data/maps/NecropolisLake/scripts.pory"
	call DR_NL_FireFlares
# 128 "data/maps/NecropolisLake/scripts.pory"
	msgbox DR_NL_Gram_Text_2, MSGBOX_DEFAULT
# 129 "data/maps/NecropolisLake/scripts.pory"
	release
	end


DR_NL_FireFlares_Text_0:
# 48 "data/maps/NecropolisLake/scripts.pory"
	.string "The final bonfire is lit. The sound of a\n"
	.string "great maw opening echoes through the\l"
	.string "ice around you from the north.$"

DR_NL_FireFlares_Text_1:
# 52 "data/maps/NecropolisLake/scripts.pory"
	.string "The bonfire blazes to life in an eerie\n"
	.string "eldritch blue.$"

DR_NL_Arch_Text_0:
# 61 "data/maps/NecropolisLake/scripts.pory"
	.string "The bronze altar is sealed by a strange\n"
	.string "barrier. Four bonfires at key leylines\l"
	.string "around the lake must be lit to lift it.$"

DR_NL_Lugh_Text_0:
# 67 "data/maps/NecropolisLake/scripts.pory"
	.string "Welcome to the Lake of Lament,\n"
	.string "Rainhawk. I am Lugh, a servitor of the\l"
	.string "Langerin family and an apprentice to\l"
	.string "the arts of necromancy. We have only\l"
	.string "lately gained the skill and knowledge to\l"
	.string "command Ghost-types in battle, so I\l"
	.string "hope you will give me a good fight!$"

DR_NL_Lugh_Text_1:
# 67 "data/maps/NecropolisLake/scripts.pory"
	.string "You beat me, so the bonfire is now\n"
	.string "alight! Lord Dale won't be pleased.$"

DR_NL_Lugh_Text_2:
# 68 "data/maps/NecropolisLake/scripts.pory"
	.string "Isn't it amazing how Ghosts have\n"
	.string "natural immunity to Normal- and\l"
	.string "Fighting-type moves? And in the case\l"
	.string "of the Gastly line, they often have\l"
	.string "Ground immunity on top of that due to\l"
	.string "their ability to levitate.$"

DR_NL_Felix_Text_0:
# 84 "data/maps/NecropolisLake/scripts.pory"
	.string "Greetings challenger, I am Felix. My\n"
	.string "brother Lugh and I are servitors of the\l"
	.string "Langerin family, and like them we are\l"
	.string "Ghost-type specialists. Let's see if\l"
	.string "you have what it takes to challenge my\l"
	.string "masters!$"

DR_NL_Felix_Text_1:
# 84 "data/maps/NecropolisLake/scripts.pory"
	.string "Congratulations, the bonfire is lit. You\n"
	.string "won't have such an easy time against\l"
	.string "Lord Gram, however.$"

DR_NL_Felix_Text_2:
# 85 "data/maps/NecropolisLake/scripts.pory"
	.string "A little advice for you. Lord Kimaris's\n"
	.string "Pokémon often cast Will-O-Wisp, and a\l"
	.string "burned Pokémon who is physically\l"
	.string "inclined strikes with only half its\l"
	.string "strength. Fire-types cannot be burned\l"
	.string "at all.$"

DR_NL_Dale_Text_0:
# 101 "data/maps/NecropolisLake/scripts.pory"
	.string "Greetings, foolish challenger. I am Dale\n"
	.string "Langerin, eldest of the House of\l"
	.string "Langerin. Eight winters ago, the\l"
	.string "Regent-Queen named our youngest\l"
	.string "brother Kimaris head of the house, and\l"
	.string "Gram and I were tasked to test the\l"
	.string "mettle of those who believe themselves\l"
	.string "worthy of the Wraith Badge's Trial. Are\l"
	.string "you worthy? We will see right now.$"

DR_NL_Dale_Text_1:
# 101 "data/maps/NecropolisLake/scripts.pory"
	.string "Well fought. The fire is yours. It has\n"
	.string "not had a reason to burn in many\l"
	.string "months, so consider yourself in rare\l"
	.string "company.$"

DR_NL_Dale_Text_2:
# 102 "data/maps/NecropolisLake/scripts.pory"
	.string "I'll throw you a bone... no pun intended.\n"
	.string "Kimaris's Shedinja can be harmed only by\l"
	.string "Fire, Flying, Rock, Ghost or Dark moves.\l"
	.string "The power of its Wonder Guard makes it\l"
	.string "immune to all other types.$"

DR_NL_Gram_Text_0:
# 118 "data/maps/NecropolisLake/scripts.pory"
	.string "I am Gram Langerin, second son of House\n"
	.string "Langerin. A few men in grey robes came\l"
	.string "down to this lake twice since the first\l"
	.string "snow, and Dale and I drove them back.\l"
	.string "Their impudence and lack of respect for\l"
	.string "the dead has filled me with rage, and I'm\l"
	.string "craving a good fight. Let us see if you\l"
	.string "can deliver.$"

DR_NL_Gram_Text_1:
# 118 "data/maps/NecropolisLake/scripts.pory"
	.string "Impressive. The bonfire is now alight.\n"
	.string "When all four burn, only then will the\l"
	.string "door to our youngest brother's chamber\l"
	.string "open.$"

DR_NL_Gram_Text_2:
# 119 "data/maps/NecropolisLake/scripts.pory"
	.string "Out of respect for you, I'll share this\n"
	.string "much. Kimaris leans on Curse, and that\l"
	.string "blasted Spiritomb of his can use it with\l"
	.string "priority thanks to its Prankster\l"
	.string "ability. Be wary of it.$"
