NecropolisGrounds_MapScripts::
	.byte 0


DR_MP_Keeper::
# 7 "data/maps/NecropolisGrounds/scripts.pory"
	msgbox DR_MP_Keeper_Text_0, MSGBOX_NPC
	end


DR_MP_Pilgrim::
# 12 "data/maps/NecropolisGrounds/scripts.pory"
	lock
# 13 "data/maps/NecropolisGrounds/scripts.pory"
	faceplayer
# 14 "data/maps/NecropolisGrounds/scripts.pory"
	msgbox DR_MP_Pilgrim_Text_0
# 15 "data/maps/NecropolisGrounds/scripts.pory"
	goto_if_unset FLAG_DR_PILGRIM_HERB, DR_MP_Pilgrim_2
DR_MP_Pilgrim_1:
# 22 "data/maps/NecropolisGrounds/scripts.pory"
	closemessage
# 23 "data/maps/NecropolisGrounds/scripts.pory"
	release
	end

DR_MP_Pilgrim_2:
# 16 "data/maps/NecropolisGrounds/scripts.pory"
	msgbox DR_MP_Pilgrim_Text_1
# 17 "data/maps/NecropolisGrounds/scripts.pory"
	giveitem ITEM_REVIVAL_HERB
# 18 "data/maps/NecropolisGrounds/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq DR_MP_Pilgrim_4
	goto DR_MP_Pilgrim_1

DR_MP_Pilgrim_4:
# 19 "data/maps/NecropolisGrounds/scripts.pory"
	setflag FLAG_DR_PILGRIM_HERB
	goto DR_MP_Pilgrim_1


DR_MP_Morwen::
# 28 "data/maps/NecropolisGrounds/scripts.pory"
	trainerbattle_single TRAINER_DR_NECRO_WITCH_MORWEN, DR_MP_Morwen_Text_0, DR_MP_Morwen_Text_1
# 29 "data/maps/NecropolisGrounds/scripts.pory"
	msgbox DR_MP_Morwen_Text_2, MSGBOX_AUTOCLOSE
	end


DR_MP_Anselm::
# 34 "data/maps/NecropolisGrounds/scripts.pory"
	trainerbattle_single TRAINER_DR_NECRO_TEMPLAR_ANSELM, DR_MP_Anselm_Text_0, DR_MP_Anselm_Text_1
# 35 "data/maps/NecropolisGrounds/scripts.pory"
	msgbox DR_MP_Anselm_Text_2, MSGBOX_AUTOCLOSE
	end


DR_NG_Duskull::
# 43 "data/maps/NecropolisGrounds/scripts.pory"
	lock
# 44 "data/maps/NecropolisGrounds/scripts.pory"
	playmoncry SPECIES_DUSKULL, CRY_MODE_NORMAL
# 45 "data/maps/NecropolisGrounds/scripts.pory"
	msgbox DR_NG_Duskull_Text_0
# 46 "data/maps/NecropolisGrounds/scripts.pory"
	waitmoncry
# 47 "data/maps/NecropolisGrounds/scripts.pory"
	release
	end


DR_MP_Keeper_Text_0:
# 7 "data/maps/NecropolisGrounds/scripts.pory"
	.string "Beyond this door lies the Lake of\n"
	.string "Lament. Four bonfires stand cold on the\l"
	.string "ice below, and Lord Kimaris's chamber\l"
	.string "opens to the Trainer who lights them\l"
	.string "all.$"

DR_MP_Pilgrim_Text_0:
# 14 "data/maps/NecropolisGrounds/scripts.pory"
	.string "I walked here all the way from the\n"
	.string "capital to lay flowers for my\l"
	.string "grandmother. Every great family in the\l"
	.string "Empire has someone buried in the\l"
	.string "Necropolis. The Langerins tend them all.$"

DR_MP_Pilgrim_Text_1:
# 16 "data/maps/NecropolisGrounds/scripts.pory"
	.string "These are from the Langerins' own\n"
	.string "garden, for the graves. The keeper told\l"
	.string "me to give the last one to whoever\l"
	.string "looks most in need of it.$"

DR_MP_Morwen_Text_0:
# 28 "data/maps/NecropolisGrounds/scripts.pory"
	.string "My Ghosts have been whispering to me\n"
	.string "since you arrived in town. Let's see\l"
	.string "what your Pokémon make of them.$"

DR_MP_Morwen_Text_1:
# 28 "data/maps/NecropolisGrounds/scripts.pory"
	.string "You are rather fearless. That's\n"
	.string "admirable.$"

DR_MP_Morwen_Text_2:
# 29 "data/maps/NecropolisGrounds/scripts.pory"
	.string "The old wives say Lord Kimaris's\n"
	.string "Spiritomb was bound from a hundred and\l"
	.string "eight lost souls. Fairy-types are your\l"
	.string "best answer to its sinister strengths,\l"
	.string "so it wouldn't hurt for you to have one\l"
	.string "before you descend into the catacombs.$"

DR_MP_Anselm_Text_0:
# 34 "data/maps/NecropolisGrounds/scripts.pory"
	.string "Lord Kimaris has asked the Templars to\n"
	.string "test every challenger on the way down\l"
	.string "to his lake. Prepare yourself, Rainhawk.$"

DR_MP_Anselm_Text_1:
# 34 "data/maps/NecropolisGrounds/scripts.pory"
	.string "Arceus has judged you worthy.$"

DR_MP_Anselm_Text_2:
# 35 "data/maps/NecropolisGrounds/scripts.pory"
	.string "Ghostly attacks pass straight through\n"
	.string "Normal-type Pokémon. The mundanity of\l"
	.string "their flesh rejects the forces of the\l"
	.string "supernatural. Bring one with you and\l"
	.string "you'll give Lord Kimaris's spirits a real\l"
	.string "struggle.$"

DR_NG_Duskull_Text_0:
# 45 "data/maps/NecropolisGrounds/scripts.pory"
	.string "Duskull drifts between the headstones,\n"
	.string "pausing at each one as if reading the\l"
	.string "names.$"
