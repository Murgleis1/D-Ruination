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
