AncientCormoriaSlip_MapScripts::
# 2 "data/maps/AncientCormoriaSlip/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, DR_MM_Slip_OnTransition
	.byte 0


# 6 "data/maps/AncientCormoriaSlip/scripts.pory"

# 7 "data/maps/AncientCormoriaSlip/scripts.pory"
    .set LOCALID_MM_SLIP_EDEN, 1
# 8 "data/maps/AncientCormoriaSlip/scripts.pory"
    .set LOCALID_MM_SLIP_KIMARIS, 2

DR_MM_Slip_OnTransition::
# 12 "data/maps/AncientCormoriaSlip/scripts.pory"
	goto_if_set FLAG_DR_MM_SUMMIT_DONE, DR_MM_Slip_OnTransition_2
# 15 "data/maps/AncientCormoriaSlip/scripts.pory"
	setflag FLAG_DR_MM_HIDE_SLIP_PAIR
DR_MM_Slip_OnTransition_1:
	end

DR_MM_Slip_OnTransition_2:
# 13 "data/maps/AncientCormoriaSlip/scripts.pory"
	clearflag FLAG_DR_MM_HIDE_SLIP_PAIR
	goto DR_MM_Slip_OnTransition_1


DR_MM_SlipPerson::
	end

