MirrohUpper_MapScripts::
	.byte 0


DR_MP_Minstrel::
# 7 "data/maps/MirrohUpper/scripts.pory"
	lock
# 8 "data/maps/MirrohUpper/scripts.pory"
	faceplayer
# 9 "data/maps/MirrohUpper/scripts.pory"
	msgbox DR_MP_Minstrel_Text_0
# 10 "data/maps/MirrohUpper/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 11 "data/maps/MirrohUpper/scripts.pory"
	speakername DR_MP_Minstrel_Text_1
# 12 "data/maps/MirrohUpper/scripts.pory"
	msgbox DR_MP_Minstrel_Text_2
# 13 "data/maps/MirrohUpper/scripts.pory"
	hideportrait
# 14 "data/maps/MirrohUpper/scripts.pory"
	speakername NULL
# 15 "data/maps/MirrohUpper/scripts.pory"
	msgbox DR_MP_Minstrel_Text_3
# 16 "data/maps/MirrohUpper/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 17 "data/maps/MirrohUpper/scripts.pory"
	speakername DR_MP_Minstrel_Text_1
# 18 "data/maps/MirrohUpper/scripts.pory"
	msgbox DR_MP_Minstrel_Text_4
# 19 "data/maps/MirrohUpper/scripts.pory"
	hideportrait
# 20 "data/maps/MirrohUpper/scripts.pory"
	speakername NULL
# 21 "data/maps/MirrohUpper/scripts.pory"
	closemessage
# 22 "data/maps/MirrohUpper/scripts.pory"
	release
	end


DR_MP_Stallholder::
# 27 "data/maps/MirrohUpper/scripts.pory"
	msgbox DR_MP_Stallholder_Text_0, MSGBOX_NPC
	end


DR_MP_RoyalOfficer::
# 32 "data/maps/MirrohUpper/scripts.pory"
	msgbox DR_MP_RoyalOfficer_Text_0, MSGBOX_NPC
	end


DR_MP_Gravedigger::
# 37 "data/maps/MirrohUpper/scripts.pory"
	msgbox DR_MP_Gravedigger_Text_0, MSGBOX_NPC
	end


DR_MP_GraveChild::
# 42 "data/maps/MirrohUpper/scripts.pory"
	msgbox DR_MP_GraveChild_Text_0, MSGBOX_NPC
	end


DR_MP_Herald::
# 47 "data/maps/MirrohUpper/scripts.pory"
	msgbox DR_MP_Herald_Text_0, MSGBOX_NPC
	end


DR_MU_Greavard::
# 55 "data/maps/MirrohUpper/scripts.pory"
	lock
# 56 "data/maps/MirrohUpper/scripts.pory"
	playmoncry SPECIES_GREAVARD, CRY_MODE_NORMAL
# 57 "data/maps/MirrohUpper/scripts.pory"
	msgbox DR_MU_Greavard_Text_0
# 58 "data/maps/MirrohUpper/scripts.pory"
	waitmoncry
# 59 "data/maps/MirrohUpper/scripts.pory"
	goto_if_unset FLAG_DR_GREAVARD_BONE, DR_MU_Greavard_2
DR_MU_Greavard_1:
# 69 "data/maps/MirrohUpper/scripts.pory"
	closemessage
# 70 "data/maps/MirrohUpper/scripts.pory"
	release
	end

DR_MU_Greavard_2:
# 60 "data/maps/MirrohUpper/scripts.pory"
	msgbox DR_MU_Greavard_Text_1
# 61 "data/maps/MirrohUpper/scripts.pory"
	speakername DR_MP_Minstrel_Text_1
# 62 "data/maps/MirrohUpper/scripts.pory"
	msgbox DR_MU_Greavard_Text_2
# 63 "data/maps/MirrohUpper/scripts.pory"
	speakername NULL
# 64 "data/maps/MirrohUpper/scripts.pory"
	giveitem ITEM_RARE_BONE
# 65 "data/maps/MirrohUpper/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq DR_MU_Greavard_4
	goto DR_MU_Greavard_1

DR_MU_Greavard_4:
# 66 "data/maps/MirrohUpper/scripts.pory"
	setflag FLAG_DR_GREAVARD_BONE
	goto DR_MU_Greavard_1


DR_MU_Mitten::
# 76 "data/maps/MirrohUpper/scripts.pory"
	lock
# 77 "data/maps/MirrohUpper/scripts.pory"
	msgbox DR_MU_Mitten_Text_0
# 78 "data/maps/MirrohUpper/scripts.pory"
	setflag FLAG_DR_MITTEN_FOUND
# 79 "data/maps/MirrohUpper/scripts.pory"
	removeobject VAR_LAST_TALKED
# 80 "data/maps/MirrohUpper/scripts.pory"
	closemessage
# 81 "data/maps/MirrohUpper/scripts.pory"
	release
	end


DR_MU_Nosepass::
# 86 "data/maps/MirrohUpper/scripts.pory"
	lock
# 87 "data/maps/MirrohUpper/scripts.pory"
	playmoncry SPECIES_NOSEPASS, CRY_MODE_NORMAL
# 88 "data/maps/MirrohUpper/scripts.pory"
	msgbox DR_MU_Nosepass_Text_0
# 89 "data/maps/MirrohUpper/scripts.pory"
	waitmoncry
# 90 "data/maps/MirrohUpper/scripts.pory"
	release
	end


DR_MP_Minstrel_Text_0:
# 9 "data/maps/MirrohUpper/scripts.pory"
	.string "{EMOJI_NOTE} The Rainhawk stood on Sevii sand, his\n"
	.string "hair aflame, his blade in hand... {EMOJI_NOTE}\p"
	.string "Forty nights I've recited that song\n"
	.string "here in the square. And now here you\l"
	.string "are. How are you enjoying your newfound\l"
	.string "fame?$"

DR_MP_Minstrel_Text_1:
# 11 "data/maps/MirrohUpper/scripts.pory"
	.string "Nomad$"

DR_MP_Minstrel_Text_2:
# 12 "data/maps/MirrohUpper/scripts.pory"
	.string "I'd rather be obscure and happy, truth\n"
	.string "be told.$"

DR_MP_Minstrel_Text_3:
# 15 "data/maps/MirrohUpper/scripts.pory"
	.string "There are far worse things than a\n"
	.string "legend's mantle, lad. You'll understand\l"
	.string "one day.$"

DR_MP_Minstrel_Text_4:
# 18 "data/maps/MirrohUpper/scripts.pory"
	.string "I hope not.$"

DR_MP_Stallholder_Text_0:
# 27 "data/maps/MirrohUpper/scripts.pory"
	.string "Furs from the Ashlands, candles from\n"
	.string "the chapel, salt up from Pelluca. Prices\l"
	.string "have doubled since the Marauders took\l"
	.string "the hill road. Not a cart has come up\l"
	.string "from the south in a week.$"

DR_MP_RoyalOfficer_Text_0:
# 32 "data/maps/MirrohUpper/scripts.pory"
	.string "By order of the Crown, report any\n"
	.string "Marauder seen within a day's ride of\l"
	.string "Mirroh. Officer Denth went down to\l"
	.string "Hollow Hill with the Valic heir two days\l"
	.string "ago. We've had no word from either of\l"
	.string "them.$"

DR_MP_Gravedigger_Text_0:
# 37 "data/maps/MirrohUpper/scripts.pory"
	.string "Three graves opened this month, and I\n"
	.string "never touched them. The earth was\l"
	.string "pushed up from underneath. I told Lord\l"
	.string "Kimaris... yet he only nodded, as though\l"
	.string "he'd been expecting it.$"

DR_MP_GraveChild_Text_0:
# 42 "data/maps/MirrohUpper/scripts.pory"
	.string "My sister says the chapel candles blow\n"
	.string "out by themselves at night. She thinks\l"
	.string "a ghost drinks the flames! I'm going to\l"
	.string "sneak in and catch it.$"

DR_MP_Herald_Text_0:
# 47 "data/maps/MirrohUpper/scripts.pory"
	.string "House Langerin receives no visitors\n"
	.string "while its lord keeps watch at the\l"
	.string "Necropolis. Challengers for the Trial\l"
	.string "should take the Fiend's Gate on the\l"
	.string "east side of the terrace.$"

DR_MU_Greavard_Text_0:
# 57 "data/maps/MirrohUpper/scripts.pory"
	.string "Greavard is digging a hole of its own\n"
	.string "beside the gravedigger's. He hasn't the\l"
	.string "heart to tell it to stop.$"

DR_MU_Greavard_Text_1:
# 60 "data/maps/MirrohUpper/scripts.pory"
	.string "Greavard noses something out of its\n"
	.string "hole and drops it at Osrid's feet. Its\l"
	.string "tail is going like a flail.$"

DR_MU_Greavard_Text_2:
# 62 "data/maps/MirrohUpper/scripts.pory"
	.string "...Thank you.$"

DR_MU_Mitten_Text_0:
# 77 "data/maps/MirrohUpper/scripts.pory"
	.string "A child's red mitten, frozen fast to the\n"
	.string "ice. Osrid works it free and tucks it\l"
	.string "away.$"

DR_MU_Nosepass_Text_0:
# 88 "data/maps/MirrohUpper/scripts.pory"
	.string "Nosepass is sniffing around happily.\n"
	.string "The smell of delicious meat, freshly\l"
	.string "baked bread and roasted vegetable\l"
	.string "soup is wafting out from the nearby\l"
	.string "tavern!$"
