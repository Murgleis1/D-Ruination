PellucaAcademyOffice_MapScripts::
	.byte 0


DR_Office_Desk::
# 9 "data/maps/PellucaAcademyOffice/scripts.pory"
	lockall
# 10 "data/maps/PellucaAcademyOffice/scripts.pory"
	compare VAR_UNUSED_0x40A1, 4
	goto_if_ge DR_Office_Desk_4
DR_Office_Desk_3:
# 17 "data/maps/PellucaAcademyOffice/scripts.pory"
	msgbox DR_Office_Desk_Text_1
DR_Office_Desk_1:
# 19 "data/maps/PellucaAcademyOffice/scripts.pory"
	releaseall
	end

DR_Office_Desk_2:
# 11 "data/maps/PellucaAcademyOffice/scripts.pory"
	msgbox DR_Office_Desk_Text_0
# 12 "data/maps/PellucaAcademyOffice/scripts.pory"
	giveitem ITEM_SOOTHE_BELL
# 13 "data/maps/PellucaAcademyOffice/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq DR_Office_Desk_7
	goto DR_Office_Desk_1

DR_Office_Desk_4:
# 10 "data/maps/PellucaAcademyOffice/scripts.pory"
	goto_if_unset FLAG_DR_CADMUS_SOOTHE_BELL, DR_Office_Desk_2
	goto DR_Office_Desk_3

DR_Office_Desk_7:
# 14 "data/maps/PellucaAcademyOffice/scripts.pory"
	setflag FLAG_DR_CADMUS_SOOTHE_BELL
	goto DR_Office_Desk_1


DR_Office_Desk_Text_0:
# 11 "data/maps/PellucaAcademyOffice/scripts.pory"
	.string "A small box sits on the desk, a note\n"
	.string "tucked under its ribbon: For Nomad\l"
	.string "Alban. A bell to keep your partner close.\l"
	.string "C.U.$"

DR_Office_Desk_Text_1:
# 17 "data/maps/PellucaAcademyOffice/scripts.pory"
	.string "Letters in Cadmus's hand, too neat to\n"
	.string "read upside down.$"
