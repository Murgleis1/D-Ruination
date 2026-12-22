# 3 "data/maps/AgustreiHeights/scripts.pory"

# 4 "data/maps/AgustreiHeights/scripts.pory"
    .set LOCALID_AG_BRAVIARY, 1     // the Templar's Braviary on the deck (src/dr_finale.c's LOCALID_AG_BRAVIARY)

AgustreiHeights_MapScripts::
# 8 "data/maps/AgustreiHeights/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

AgustreiHeights_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 9 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_VISITED_GASTREE_CITY
	return


AgustreiHeights_EventScript_DoorManor::
# 14 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_DoorManor_Text_0, MSGBOX_SIGN
	end


AgustreiHeights_EventScript_DoorMansion::
# 19 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_DoorMansion_Text_0, MSGBOX_SIGN
	end


AgustreiHeights_EventScript_DoorGuardhouse::
# 24 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_DoorGuardhouse_Text_0, MSGBOX_SIGN
	end


AgustreiHeights_EventScript_DoorTavern::
# 29 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_DoorTavern_Text_0, MSGBOX_SIGN
	end


AgustreiHeights_EventScript_DoorAuctionHouse::
# 34 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_DoorAuctionHouse_Text_0, MSGBOX_SIGN
	end


AgustreiHeights_EventScript_DoorHouse::
# 39 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_DoorHouse_Text_0, MSGBOX_SIGN
	end


AgustreiHeights_EventScript_Breach::
# 44 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Breach_Text_0, MSGBOX_SIGN
	end


AgustreiHeights_EventScript_Arrival::
# 51 "data/maps/AgustreiHeights/scripts.pory"
	lockall
# 52 "data/maps/AgustreiHeights/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiHeights_EventScript_Arrival_Movement_0
# 53 "data/maps/AgustreiHeights/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 54 "data/maps/AgustreiHeights/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 55 "data/maps/AgustreiHeights/scripts.pory"
	speakername AgustreiHeights_EventScript_Arrival_Text_0
# 56 "data/maps/AgustreiHeights/scripts.pory"
	msgbox AgustreiHeights_EventScript_Arrival_Text_1
# 57 "data/maps/AgustreiHeights/scripts.pory"
	closemessage
# 58 "data/maps/AgustreiHeights/scripts.pory"
	hideportrait
# 59 "data/maps/AgustreiHeights/scripts.pory"
	speakername NULL
# 60 "data/maps/AgustreiHeights/scripts.pory"
	playmoncry SPECIES_BRAVIARY, CRY_MODE_NORMAL
# 61 "data/maps/AgustreiHeights/scripts.pory"
	waitmoncry
# 62 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_0x8004, LOCALID_AG_BRAVIARY
# 63 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_0x8005, 1
# 64 "data/maps/AgustreiHeights/scripts.pory"
	special DrBraviaryFlyOff
# 65 "data/maps/AgustreiHeights/scripts.pory"
	waitstate
# 66 "data/maps/AgustreiHeights/scripts.pory"
	removeobject LOCALID_AG_BRAVIARY
# 67 "data/maps/AgustreiHeights/scripts.pory"
	setflag FLAG_DR_HIDE_AGUSTREI_BRAVIARY
# 68 "data/maps/AgustreiHeights/scripts.pory"
	setvar VAR_DR_CH2_STATE, 1
# 69 "data/maps/AgustreiHeights/scripts.pory"
	releaseall
	end


AgustreiHeights_EventScript_Braviary::
# 74 "data/maps/AgustreiHeights/scripts.pory"
	lock
# 75 "data/maps/AgustreiHeights/scripts.pory"
	faceplayer
# 76 "data/maps/AgustreiHeights/scripts.pory"
	playmoncry SPECIES_BRAVIARY, CRY_MODE_NORMAL
# 77 "data/maps/AgustreiHeights/scripts.pory"
	waitmoncry
# 78 "data/maps/AgustreiHeights/scripts.pory"
	release
	end


# 52 "data/maps/AgustreiHeights/scripts.pory"
AgustreiHeights_EventScript_Arrival_Movement_0:
# 52 "data/maps/AgustreiHeights/scripts.pory"
	face_right
	step_end

AgustreiHeights_EventScript_DoorManor_Text_0:
# 14 "data/maps/AgustreiHeights/scripts.pory"
	.string "The Thulemore manor. The door is shut\n"
	.string "fast, and guarded from within.$"

AgustreiHeights_EventScript_DoorMansion_Text_0:
# 19 "data/maps/AgustreiHeights/scripts.pory"
	.string "A noble's house, high above the town.\n"
	.string "Nobody answers.$"

AgustreiHeights_EventScript_DoorGuardhouse_Text_0:
# 24 "data/maps/AgustreiHeights/scripts.pory"
	.string "The guardhouse. The door is barred.$"

AgustreiHeights_EventScript_DoorTavern_Text_0:
# 29 "data/maps/AgustreiHeights/scripts.pory"
	.string "The Tavern. Its door is shut for now.$"

AgustreiHeights_EventScript_DoorAuctionHouse_Text_0:
# 34 "data/maps/AgustreiHeights/scripts.pory"
	.string "The auction house. Its doors stay shut\n"
	.string "until the day of the sale.$"

AgustreiHeights_EventScript_DoorHouse_Text_0:
# 39 "data/maps/AgustreiHeights/scripts.pory"
	.string "The door is locked.$"

AgustreiHeights_EventScript_Breach_Text_0:
# 44 "data/maps/AgustreiHeights/scripts.pory"
	.string "Stones lie broken where the old wall\n"
	.string "gave way. Beyond the hole there is only\l"
	.string "darkness.$"

AgustreiHeights_EventScript_Arrival_Text_0:
# 55 "data/maps/AgustreiHeights/scripts.pory"
	.string "Nomad$"

AgustreiHeights_EventScript_Arrival_Text_1:
# 56 "data/maps/AgustreiHeights/scripts.pory"
	.string "Agustrei Heights at last. My thanks,\n"
	.string "friend. Fly safe back to Pelluca.$"
