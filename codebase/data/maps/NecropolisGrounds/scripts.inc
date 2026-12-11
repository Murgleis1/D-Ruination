NecropolisGrounds_MapScripts::
	.byte 0


DR_MP_Keeper::
# 7 "data/maps/NecropolisGrounds/scripts.pory"
	msgbox DR_MP_Keeper_Text_0, MSGBOX_NPC
	end


DR_MP_Pilgrim::
# 12 "data/maps/NecropolisGrounds/scripts.pory"
	msgbox DR_MP_Pilgrim_Text_0, MSGBOX_NPC
	end


DR_MP_Morwen::
# 17 "data/maps/NecropolisGrounds/scripts.pory"
	trainerbattle_single TRAINER_DR_NECRO_WITCH_MORWEN, DR_MP_Morwen_Text_0, DR_MP_Morwen_Text_1
# 18 "data/maps/NecropolisGrounds/scripts.pory"
	msgbox DR_MP_Morwen_Text_2, MSGBOX_AUTOCLOSE
	end


DR_MP_Anselm::
# 23 "data/maps/NecropolisGrounds/scripts.pory"
	trainerbattle_single TRAINER_DR_NECRO_TEMPLAR_ANSELM, DR_MP_Anselm_Text_0, DR_MP_Anselm_Text_1
# 24 "data/maps/NecropolisGrounds/scripts.pory"
	msgbox DR_MP_Anselm_Text_2, MSGBOX_AUTOCLOSE
	end


DR_MP_Keeper_Text_0:
# 7 "data/maps/NecropolisGrounds/scripts.pory"
	.string "Beyond this door lies the Lake of\n"
	.string "Lament. Four bonfires stand cold on the\l"
	.string "ice below, and Lord Kimaris's chamber\l"
	.string "opens to the Trainer who lights them\l"
	.string "all.$"

DR_MP_Pilgrim_Text_0:
# 12 "data/maps/NecropolisGrounds/scripts.pory"
	.string "I walked here all the way from the\n"
	.string "capital to lay flowers for my\l"
	.string "grandmother. Every great family in the\l"
	.string "Empire has someone buried in the\l"
	.string "Necropolis. The Langerins tend them all.$"

DR_MP_Morwen_Text_0:
# 17 "data/maps/NecropolisGrounds/scripts.pory"
	.string "My Ghosts have been whispering to me\n"
	.string "since you arrived in town. Let's see\l"
	.string "what your Pokémon make of them.$"

DR_MP_Morwen_Text_1:
# 17 "data/maps/NecropolisGrounds/scripts.pory"
	.string "You are rather fearless. That's\n"
	.string "admirable.$"

DR_MP_Morwen_Text_2:
# 18 "data/maps/NecropolisGrounds/scripts.pory"
	.string "The old wives say Lord Kimaris's\n"
	.string "Spiritomb was bound from a hundred and\l"
	.string "eight lost souls. Fairy-types are your\l"
	.string "best answer to its sinister strengths,\l"
	.string "so it wouldn't hurt for you to have one\l"
	.string "before you descend into the catacombs.$"

DR_MP_Anselm_Text_0:
# 23 "data/maps/NecropolisGrounds/scripts.pory"
	.string "Lord Kimaris has asked the Templars to\n"
	.string "test every challenger on the way down\l"
	.string "to his lake. Prepare yourself, Rainhawk.$"

DR_MP_Anselm_Text_1:
# 23 "data/maps/NecropolisGrounds/scripts.pory"
	.string "Arceus has judged you worthy.$"

DR_MP_Anselm_Text_2:
# 24 "data/maps/NecropolisGrounds/scripts.pory"
	.string "Ghostly attacks pass straight through\n"
	.string "Normal-type Pokémon. The mundanity of\l"
	.string "their flesh rejects the forces of the\l"
	.string "supernatural. Bring one with you and\l"
	.string "you'll give Lord Kimaris's spirits a real\l"
	.string "struggle.$"
