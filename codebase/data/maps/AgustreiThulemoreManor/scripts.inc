AgustreiThulemoreManor_MapScripts::
# 14 "data/maps/AgustreiThulemoreManor/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, AgustreiThulemoreManor_MapScripts_MAP_SCRIPT_ON_TRANSITION
# 24 "data/maps/AgustreiThulemoreManor/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, AgustreiThulemoreManor_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

AgustreiThulemoreManor_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 16 "data/maps/AgustreiThulemoreManor/scripts.pory"
	compare VAR_DR_CH2_STATE, 2
	goto_if_ne AgustreiThulemoreManor_MapScripts_MAP_SCRIPT_ON_TRANSITION_2
AgustreiThulemoreManor_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 20 "data/maps/AgustreiThulemoreManor/scripts.pory"
	compare VAR_DR_CH2_STATE, 3
	goto_if_lt AgustreiThulemoreManor_MapScripts_MAP_SCRIPT_ON_TRANSITION_4
	return

AgustreiThulemoreManor_MapScripts_MAP_SCRIPT_ON_TRANSITION_2:
# 17 "data/maps/AgustreiThulemoreManor/scripts.pory"
	setflag FLAG_TEMP_11
# 18 "data/maps/AgustreiThulemoreManor/scripts.pory"
	setflag FLAG_TEMP_13
	goto AgustreiThulemoreManor_MapScripts_MAP_SCRIPT_ON_TRANSITION_1

AgustreiThulemoreManor_MapScripts_MAP_SCRIPT_ON_TRANSITION_4:
# 21 "data/maps/AgustreiThulemoreManor/scripts.pory"
	setflag FLAG_TEMP_12
	return

AgustreiThulemoreManor_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 25 "data/maps/AgustreiThulemoreManor/scripts.pory"
	map_script_2 VAR_DR_CH2_STATE, 2, AgustreiThulemoreManor_EventScript_Meeting
	.2byte 0


AgustreiThulemoreManor_EventScript_Meeting::
# 30 "data/maps/AgustreiThulemoreManor/scripts.pory"
	lockall
# 31 "data/maps/AgustreiThulemoreManor/scripts.pory"
	hidefollower
# 33 "data/maps/AgustreiThulemoreManor/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiThulemoreManor_EventScript_Meeting_Movement_0
# 34 "data/maps/AgustreiThulemoreManor/scripts.pory"
	applymovement 6, AgustreiThulemoreManor_EventScript_Meeting_Movement_0
# 35 "data/maps/AgustreiThulemoreManor/scripts.pory"
	waitmovement 0
# 38 "data/maps/AgustreiThulemoreManor/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 39 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Meeting_Text_0
# 40 "data/maps/AgustreiThulemoreManor/scripts.pory"
	showportrait PORTRAIT_NOVAN, PORTRAIT_EXPR_NEUTRAL
# 41 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Meeting_Text_1
# 42 "data/maps/AgustreiThulemoreManor/scripts.pory"
	call AgustreiThulemoreManor_Osrid
# 43 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Meeting_Text_2
# 44 "data/maps/AgustreiThulemoreManor/scripts.pory"
	showportrait PORTRAIT_NOVAN, PORTRAIT_EXPR_NEUTRAL
# 45 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Meeting_Text_3
# 46 "data/maps/AgustreiThulemoreManor/scripts.pory"
	call AgustreiThulemoreManor_Osrid
# 47 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Meeting_Text_4
# 48 "data/maps/AgustreiThulemoreManor/scripts.pory"
	showportrait PORTRAIT_NOVAN, PORTRAIT_EXPR_NEUTRAL
# 49 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Meeting_Text_5
# 50 "data/maps/AgustreiThulemoreManor/scripts.pory"
	call AgustreiThulemoreManor_Osrid
# 51 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Meeting_Text_6
# 52 "data/maps/AgustreiThulemoreManor/scripts.pory"
	showportrait PORTRAIT_NOVAN, PORTRAIT_EXPR_NEUTRAL
# 53 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Meeting_Text_7
# 54 "data/maps/AgustreiThulemoreManor/scripts.pory"
	hideportrait
# 55 "data/maps/AgustreiThulemoreManor/scripts.pory"
	speakername AgustreiThulemoreManor_EventScript_Meeting_Text_8
# 56 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Meeting_Text_9
# 57 "data/maps/AgustreiThulemoreManor/scripts.pory"
	speakername NULL
# 58 "data/maps/AgustreiThulemoreManor/scripts.pory"
	closemessage
# 59 "data/maps/AgustreiThulemoreManor/scripts.pory"
	applymovement 3, AgustreiThulemoreManor_EventScript_Meeting_Movement_1
# 60 "data/maps/AgustreiThulemoreManor/scripts.pory"
	waitmovement 0
# 61 "data/maps/AgustreiThulemoreManor/scripts.pory"
	showportrait PORTRAIT_NOVAN, PORTRAIT_EXPR_NEUTRAL
# 62 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Meeting_Text_10
# 63 "data/maps/AgustreiThulemoreManor/scripts.pory"
	call AgustreiThulemoreManor_Osrid
# 64 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Meeting_Text_11
# 65 "data/maps/AgustreiThulemoreManor/scripts.pory"
	showportrait PORTRAIT_NOVAN, PORTRAIT_EXPR_NEUTRAL
# 66 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Meeting_Text_12
# 69 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Meeting_Text_13
# 70 "data/maps/AgustreiThulemoreManor/scripts.pory"
	call AgustreiThulemoreManor_Osrid
# 71 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Meeting_Text_14
# 72 "data/maps/AgustreiThulemoreManor/scripts.pory"
	showportrait PORTRAIT_NOVAN, PORTRAIT_EXPR_NEUTRAL
# 73 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Meeting_Text_15
# 74 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Meeting_Text_16
# 75 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Meeting_Text_17
# 76 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Meeting_Text_18
# 77 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Meeting_Text_19
# 78 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Meeting_Text_20
# 79 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Meeting_Text_21
# 80 "data/maps/AgustreiThulemoreManor/scripts.pory"
	call AgustreiThulemoreManor_Osrid
# 81 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Meeting_Text_22
# 82 "data/maps/AgustreiThulemoreManor/scripts.pory"
	showportrait PORTRAIT_NOVAN, PORTRAIT_EXPR_NEUTRAL
# 83 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Meeting_Text_23
# 84 "data/maps/AgustreiThulemoreManor/scripts.pory"
	closemessage
# 85 "data/maps/AgustreiThulemoreManor/scripts.pory"
	hideportrait
AgustreiThulemoreManor_EventScript_Meeting_2:
# 88 "data/maps/AgustreiThulemoreManor/scripts.pory"
	goto_if_unset FLAG_TEMP_1, AgustreiThulemoreManor_EventScript_Meeting_3
# 88 "data/maps/AgustreiThulemoreManor/scripts.pory"
	goto_if_unset FLAG_TEMP_2, AgustreiThulemoreManor_EventScript_Meeting_3
# 88 "data/maps/AgustreiThulemoreManor/scripts.pory"
	goto_if_unset FLAG_TEMP_3, AgustreiThulemoreManor_EventScript_Meeting_3
# 113 "data/maps/AgustreiThulemoreManor/scripts.pory"
	showportrait PORTRAIT_NOVAN, PORTRAIT_EXPR_NEUTRAL
# 114 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Meeting_Text_27
# 115 "data/maps/AgustreiThulemoreManor/scripts.pory"
	call AgustreiThulemoreManor_Osrid
# 116 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Meeting_Text_28
# 117 "data/maps/AgustreiThulemoreManor/scripts.pory"
	showportrait PORTRAIT_NOVAN, PORTRAIT_EXPR_NEUTRAL
# 118 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Meeting_Text_29
# 119 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Meeting_Text_30
# 120 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Meeting_Text_31
# 121 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Meeting_Text_32
# 122 "data/maps/AgustreiThulemoreManor/scripts.pory"
	call AgustreiThulemoreManor_Osrid
# 123 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Meeting_Text_33
# 124 "data/maps/AgustreiThulemoreManor/scripts.pory"
	showportrait PORTRAIT_NOVAN, PORTRAIT_EXPR_NEUTRAL
# 125 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Meeting_Text_34
# 126 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Meeting_Text_35
# 127 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Meeting_Text_36
# 128 "data/maps/AgustreiThulemoreManor/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_POSITIVE
# 129 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Meeting_Text_37
# 130 "data/maps/AgustreiThulemoreManor/scripts.pory"
	showportrait PORTRAIT_NOVAN, PORTRAIT_EXPR_NEUTRAL
# 131 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Meeting_Text_38
# 132 "data/maps/AgustreiThulemoreManor/scripts.pory"
	closemessage
# 133 "data/maps/AgustreiThulemoreManor/scripts.pory"
	hideportrait
# 136 "data/maps/AgustreiThulemoreManor/scripts.pory"
	applymovement 1, AgustreiThulemoreManor_EventScript_Meeting_Movement_2
# 137 "data/maps/AgustreiThulemoreManor/scripts.pory"
	waitmovement 0
# 138 "data/maps/AgustreiThulemoreManor/scripts.pory"
	removeobject 1
# 139 "data/maps/AgustreiThulemoreManor/scripts.pory"
	setflag FLAG_TEMP_11
# 142 "data/maps/AgustreiThulemoreManor/scripts.pory"
	applymovement 6, AgustreiThulemoreManor_EventScript_Meeting_Movement_1
# 143 "data/maps/AgustreiThulemoreManor/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AgustreiThulemoreManor_EventScript_Meeting_Movement_3
# 144 "data/maps/AgustreiThulemoreManor/scripts.pory"
	waitmovement 0
# 145 "data/maps/AgustreiThulemoreManor/scripts.pory"
	call AgustreiThulemoreManor_Osrid
# 146 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Meeting_Text_39
# 147 "data/maps/AgustreiThulemoreManor/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 148 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Meeting_Text_40
# 149 "data/maps/AgustreiThulemoreManor/scripts.pory"
	call AgustreiThulemoreManor_Osrid
# 150 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Meeting_Text_41
# 151 "data/maps/AgustreiThulemoreManor/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_SMILE
# 152 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Meeting_Text_42
# 153 "data/maps/AgustreiThulemoreManor/scripts.pory"
	call AgustreiThulemoreManor_Osrid
# 154 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Meeting_Text_43
# 155 "data/maps/AgustreiThulemoreManor/scripts.pory"
	closemessage
# 156 "data/maps/AgustreiThulemoreManor/scripts.pory"
	hideportrait
# 157 "data/maps/AgustreiThulemoreManor/scripts.pory"
	speakername NULL
# 160 "data/maps/AgustreiThulemoreManor/scripts.pory"
	applymovement 6, AgustreiThulemoreManor_EventScript_Meeting_Movement_4
# 161 "data/maps/AgustreiThulemoreManor/scripts.pory"
	waitmovement 0
# 162 "data/maps/AgustreiThulemoreManor/scripts.pory"
	removeobject 6
# 163 "data/maps/AgustreiThulemoreManor/scripts.pory"
	setflag FLAG_TEMP_13
# 165 "data/maps/AgustreiThulemoreManor/scripts.pory"
	setvar VAR_DR_CH2_STATE, 3
# 166 "data/maps/AgustreiThulemoreManor/scripts.pory"
	clearflag FLAG_TEMP_12
# 167 "data/maps/AgustreiThulemoreManor/scripts.pory"
	releaseall
	end

AgustreiThulemoreManor_EventScript_Meeting_3:
# 89 "data/maps/AgustreiThulemoreManor/scripts.pory"
	goto_if_unset FLAG_TEMP_1, AgustreiThulemoreManor_EventScript_Meeting_10
AgustreiThulemoreManor_EventScript_Meeting_9:
# 92 "data/maps/AgustreiThulemoreManor/scripts.pory"
	goto_if_unset FLAG_TEMP_2, AgustreiThulemoreManor_EventScript_Meeting_13
AgustreiThulemoreManor_EventScript_Meeting_12:
# 95 "data/maps/AgustreiThulemoreManor/scripts.pory"
	goto_if_unset FLAG_TEMP_3, AgustreiThulemoreManor_EventScript_Meeting_16
AgustreiThulemoreManor_EventScript_Meeting_15:
# 98 "data/maps/AgustreiThulemoreManor/scripts.pory"
	dynmultistack 0, 0, TRUE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 99 "data/maps/AgustreiThulemoreManor/scripts.pory"
	switch VAR_RESULT
# 100 "data/maps/AgustreiThulemoreManor/scripts.pory"
	case 0, AgustreiThulemoreManor_EventScript_Meeting_19
# 103 "data/maps/AgustreiThulemoreManor/scripts.pory"
	case 1, AgustreiThulemoreManor_EventScript_Meeting_20
# 106 "data/maps/AgustreiThulemoreManor/scripts.pory"
	case 2, AgustreiThulemoreManor_EventScript_Meeting_21
	goto AgustreiThulemoreManor_EventScript_Meeting_2

AgustreiThulemoreManor_EventScript_Meeting_10:
# 90 "data/maps/AgustreiThulemoreManor/scripts.pory"
	dynmultipush AgustreiThulemoreManor_EventScript_Meeting_Text_24, 0
	goto AgustreiThulemoreManor_EventScript_Meeting_9

AgustreiThulemoreManor_EventScript_Meeting_13:
# 93 "data/maps/AgustreiThulemoreManor/scripts.pory"
	dynmultipush AgustreiThulemoreManor_EventScript_Meeting_Text_25, 1
	goto AgustreiThulemoreManor_EventScript_Meeting_12

AgustreiThulemoreManor_EventScript_Meeting_16:
# 96 "data/maps/AgustreiThulemoreManor/scripts.pory"
	dynmultipush AgustreiThulemoreManor_EventScript_Meeting_Text_26, 2
	goto AgustreiThulemoreManor_EventScript_Meeting_15

AgustreiThulemoreManor_EventScript_Meeting_19:
# 101 "data/maps/AgustreiThulemoreManor/scripts.pory"
	call AgustreiThulemoreManor_AskClaiomh
# 102 "data/maps/AgustreiThulemoreManor/scripts.pory"
	setflag FLAG_TEMP_1
	goto AgustreiThulemoreManor_EventScript_Meeting_2

AgustreiThulemoreManor_EventScript_Meeting_20:
# 104 "data/maps/AgustreiThulemoreManor/scripts.pory"
	call AgustreiThulemoreManor_AskThieves
# 105 "data/maps/AgustreiThulemoreManor/scripts.pory"
	setflag FLAG_TEMP_2
	goto AgustreiThulemoreManor_EventScript_Meeting_2

AgustreiThulemoreManor_EventScript_Meeting_21:
# 107 "data/maps/AgustreiThulemoreManor/scripts.pory"
	call AgustreiThulemoreManor_AskAuction
# 108 "data/maps/AgustreiThulemoreManor/scripts.pory"
	setflag FLAG_TEMP_3
	goto AgustreiThulemoreManor_EventScript_Meeting_2


AgustreiThulemoreManor_Osrid::
# 173 "data/maps/AgustreiThulemoreManor/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 174 "data/maps/AgustreiThulemoreManor/scripts.pory"
	speakername AgustreiThulemoreManor_Osrid_Text_0
	return


AgustreiThulemoreManor_AskClaiomh::
# 179 "data/maps/AgustreiThulemoreManor/scripts.pory"
	call AgustreiThulemoreManor_Osrid
# 180 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_AskClaiomh_Text_0
# 181 "data/maps/AgustreiThulemoreManor/scripts.pory"
	showportrait PORTRAIT_NOVAN, PORTRAIT_EXPR_NEUTRAL
# 182 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_AskClaiomh_Text_1
# 183 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_AskClaiomh_Text_2
# 184 "data/maps/AgustreiThulemoreManor/scripts.pory"
	call AgustreiThulemoreManor_Osrid
# 185 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_AskClaiomh_Text_3
# 186 "data/maps/AgustreiThulemoreManor/scripts.pory"
	showportrait PORTRAIT_NOVAN, PORTRAIT_EXPR_NEUTRAL
# 187 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_AskClaiomh_Text_4
# 188 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_AskClaiomh_Text_5
# 189 "data/maps/AgustreiThulemoreManor/scripts.pory"
	call AgustreiThulemoreManor_Osrid
# 190 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_AskClaiomh_Text_6
# 191 "data/maps/AgustreiThulemoreManor/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 192 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_AskClaiomh_Text_7
# 193 "data/maps/AgustreiThulemoreManor/scripts.pory"
	showportrait PORTRAIT_NOVAN, PORTRAIT_EXPR_NEUTRAL
# 194 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_AskClaiomh_Text_8
# 195 "data/maps/AgustreiThulemoreManor/scripts.pory"
	closemessage
# 196 "data/maps/AgustreiThulemoreManor/scripts.pory"
	hideportrait
	return


AgustreiThulemoreManor_AskThieves::
# 201 "data/maps/AgustreiThulemoreManor/scripts.pory"
	call AgustreiThulemoreManor_Osrid
# 202 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_AskThieves_Text_0
# 203 "data/maps/AgustreiThulemoreManor/scripts.pory"
	showportrait PORTRAIT_NOVAN, PORTRAIT_EXPR_NEUTRAL
# 204 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_AskThieves_Text_1
# 205 "data/maps/AgustreiThulemoreManor/scripts.pory"
	hideportrait
# 206 "data/maps/AgustreiThulemoreManor/scripts.pory"
	speakername AgustreiThulemoreManor_EventScript_Meeting_Text_8
# 207 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_AskThieves_Text_2
# 208 "data/maps/AgustreiThulemoreManor/scripts.pory"
	speakername NULL
# 209 "data/maps/AgustreiThulemoreManor/scripts.pory"
	showportrait PORTRAIT_NOVAN, PORTRAIT_EXPR_NEUTRAL
# 210 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_AskThieves_Text_3
# 211 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_AskThieves_Text_4
# 212 "data/maps/AgustreiThulemoreManor/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 213 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_AskThieves_Text_5
# 214 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_AskThieves_Text_6
# 215 "data/maps/AgustreiThulemoreManor/scripts.pory"
	showportrait PORTRAIT_NOVAN, PORTRAIT_EXPR_NEUTRAL
# 216 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_AskThieves_Text_7
# 217 "data/maps/AgustreiThulemoreManor/scripts.pory"
	closemessage
# 218 "data/maps/AgustreiThulemoreManor/scripts.pory"
	hideportrait
	return


AgustreiThulemoreManor_AskAuction::
# 223 "data/maps/AgustreiThulemoreManor/scripts.pory"
	call AgustreiThulemoreManor_Osrid
# 224 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_AskAuction_Text_0
# 225 "data/maps/AgustreiThulemoreManor/scripts.pory"
	showportrait PORTRAIT_NOVAN, PORTRAIT_EXPR_NEUTRAL
# 226 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_AskAuction_Text_1
# 227 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_AskAuction_Text_2
# 228 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_AskAuction_Text_3
# 229 "data/maps/AgustreiThulemoreManor/scripts.pory"
	call AgustreiThulemoreManor_Osrid
# 230 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Meeting_Text_6
# 231 "data/maps/AgustreiThulemoreManor/scripts.pory"
	showportrait PORTRAIT_CLEO, PORTRAIT_EXPR_NEUTRAL
# 232 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_AskAuction_Text_4
# 233 "data/maps/AgustreiThulemoreManor/scripts.pory"
	closemessage
# 234 "data/maps/AgustreiThulemoreManor/scripts.pory"
	hideportrait
	return


AgustreiThulemoreManor_EventScript_Novan::
# 240 "data/maps/AgustreiThulemoreManor/scripts.pory"
	lock
# 241 "data/maps/AgustreiThulemoreManor/scripts.pory"
	faceplayer
# 242 "data/maps/AgustreiThulemoreManor/scripts.pory"
	showportrait PORTRAIT_NOVAN, PORTRAIT_EXPR_NEUTRAL
# 243 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Novan_Text_0
# 244 "data/maps/AgustreiThulemoreManor/scripts.pory"
	closemessage
# 245 "data/maps/AgustreiThulemoreManor/scripts.pory"
	hideportrait
# 246 "data/maps/AgustreiThulemoreManor/scripts.pory"
	release
	end


AgustreiThulemoreManor_EventScript_Pell::
# 251 "data/maps/AgustreiThulemoreManor/scripts.pory"
	lock
# 252 "data/maps/AgustreiThulemoreManor/scripts.pory"
	faceplayer
# 253 "data/maps/AgustreiThulemoreManor/scripts.pory"
	speakername AgustreiThulemoreManor_EventScript_Meeting_Text_8
# 254 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Pell_Text_0
# 255 "data/maps/AgustreiThulemoreManor/scripts.pory"
	closemessage
# 256 "data/maps/AgustreiThulemoreManor/scripts.pory"
	speakername NULL
# 257 "data/maps/AgustreiThulemoreManor/scripts.pory"
	release
	end


AgustreiThulemoreManor_EventScript_Guard::
# 263 "data/maps/AgustreiThulemoreManor/scripts.pory"
	lock
# 264 "data/maps/AgustreiThulemoreManor/scripts.pory"
	faceplayer
# 265 "data/maps/AgustreiThulemoreManor/scripts.pory"
	speakername AgustreiThulemoreManor_EventScript_Guard_Text_0
# 266 "data/maps/AgustreiThulemoreManor/scripts.pory"
	msgbox AgustreiThulemoreManor_EventScript_Meeting_Text_6
# 267 "data/maps/AgustreiThulemoreManor/scripts.pory"
	closemessage
# 268 "data/maps/AgustreiThulemoreManor/scripts.pory"
	speakername NULL
# 269 "data/maps/AgustreiThulemoreManor/scripts.pory"
	applymovement VAR_LAST_TALKED, AgustreiThulemoreManor_EventScript_Guard_Movement_0
# 270 "data/maps/AgustreiThulemoreManor/scripts.pory"
	waitmovement 0
# 271 "data/maps/AgustreiThulemoreManor/scripts.pory"
	release
	end


# 33 "data/maps/AgustreiThulemoreManor/scripts.pory"
AgustreiThulemoreManor_EventScript_Meeting_Movement_0:
# 33 "data/maps/AgustreiThulemoreManor/scripts.pory"
	walk_up
# 33 "data/maps/AgustreiThulemoreManor/scripts.pory"
	walk_up
# 33 "data/maps/AgustreiThulemoreManor/scripts.pory"
	walk_up
# 33 "data/maps/AgustreiThulemoreManor/scripts.pory"
	walk_up
# 33 "data/maps/AgustreiThulemoreManor/scripts.pory"
	walk_up
	step_end

# 59 "data/maps/AgustreiThulemoreManor/scripts.pory"
AgustreiThulemoreManor_EventScript_Meeting_Movement_1:
# 59 "data/maps/AgustreiThulemoreManor/scripts.pory"
	face_left
	step_end

# 136 "data/maps/AgustreiThulemoreManor/scripts.pory"
AgustreiThulemoreManor_EventScript_Meeting_Movement_2:
# 136 "data/maps/AgustreiThulemoreManor/scripts.pory"
	walk_right
# 136 "data/maps/AgustreiThulemoreManor/scripts.pory"
	walk_right
# 136 "data/maps/AgustreiThulemoreManor/scripts.pory"
	walk_right
# 136 "data/maps/AgustreiThulemoreManor/scripts.pory"
	walk_right
# 136 "data/maps/AgustreiThulemoreManor/scripts.pory"
	walk_right
# 136 "data/maps/AgustreiThulemoreManor/scripts.pory"
	walk_right
# 136 "data/maps/AgustreiThulemoreManor/scripts.pory"
	walk_right
# 136 "data/maps/AgustreiThulemoreManor/scripts.pory"
	walk_down
# 136 "data/maps/AgustreiThulemoreManor/scripts.pory"
	walk_down
# 136 "data/maps/AgustreiThulemoreManor/scripts.pory"
	walk_down
# 136 "data/maps/AgustreiThulemoreManor/scripts.pory"
	walk_down
# 136 "data/maps/AgustreiThulemoreManor/scripts.pory"
	walk_down
# 136 "data/maps/AgustreiThulemoreManor/scripts.pory"
	walk_left
# 136 "data/maps/AgustreiThulemoreManor/scripts.pory"
	walk_left
# 136 "data/maps/AgustreiThulemoreManor/scripts.pory"
	walk_left
# 136 "data/maps/AgustreiThulemoreManor/scripts.pory"
	walk_left
# 136 "data/maps/AgustreiThulemoreManor/scripts.pory"
	walk_left
# 136 "data/maps/AgustreiThulemoreManor/scripts.pory"
	walk_left
# 136 "data/maps/AgustreiThulemoreManor/scripts.pory"
	walk_down
# 136 "data/maps/AgustreiThulemoreManor/scripts.pory"
	walk_down
# 136 "data/maps/AgustreiThulemoreManor/scripts.pory"
	walk_down
# 136 "data/maps/AgustreiThulemoreManor/scripts.pory"
	walk_down
# 136 "data/maps/AgustreiThulemoreManor/scripts.pory"
	walk_down
# 136 "data/maps/AgustreiThulemoreManor/scripts.pory"
	walk_down
	step_end

# 143 "data/maps/AgustreiThulemoreManor/scripts.pory"
AgustreiThulemoreManor_EventScript_Meeting_Movement_3:
# 143 "data/maps/AgustreiThulemoreManor/scripts.pory"
	face_right
	step_end

# 160 "data/maps/AgustreiThulemoreManor/scripts.pory"
AgustreiThulemoreManor_EventScript_Meeting_Movement_4:
# 160 "data/maps/AgustreiThulemoreManor/scripts.pory"
	walk_down
# 160 "data/maps/AgustreiThulemoreManor/scripts.pory"
	walk_down
# 160 "data/maps/AgustreiThulemoreManor/scripts.pory"
	walk_down
# 160 "data/maps/AgustreiThulemoreManor/scripts.pory"
	walk_down
# 160 "data/maps/AgustreiThulemoreManor/scripts.pory"
	walk_down
# 160 "data/maps/AgustreiThulemoreManor/scripts.pory"
	walk_down
# 160 "data/maps/AgustreiThulemoreManor/scripts.pory"
	walk_down
	step_end

# 269 "data/maps/AgustreiThulemoreManor/scripts.pory"
AgustreiThulemoreManor_EventScript_Guard_Movement_0:
# 269 "data/maps/AgustreiThulemoreManor/scripts.pory"
	face_down
	step_end

AgustreiThulemoreManor_EventScript_Meeting_Text_0:
# 39 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "Lord Thulemore. May I present to you\n"
	.string "Nomad Alban, the Rainhawk. It was he\l"
	.string "who stood with me against the thieves\l"
	.string "at the north gate.$"

AgustreiThulemoreManor_EventScript_Meeting_Text_1:
# 41 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "Ah... yes, Rainhawk Alban. Hero of Sevii,\n"
	.string "guardsman of the Umbra scion and the\l"
	.string "latest holder of Lord Kimaris's Wraith\l"
	.string "Badge. If I'm not mistaken, you arrived\l"
	.string "just a short time ago in the city.$"

AgustreiThulemoreManor_EventScript_Meeting_Text_2:
# 43 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "You are well informed, my lord.$"

AgustreiThulemoreManor_EventScript_Meeting_Text_3:
# 45 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "Very little happens in the Empire that I\n"
	.string "do not know about. And when something\l"
	.string "does evade my eyes, it is usually\l"
	.string "because it is something best left in\l"
	.string "the darkness where it belongs,\l"
	.string "undisturbed.$"

AgustreiThulemoreManor_EventScript_Meeting_Text_4:
# 47 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "...You are a sound and reasonable man,\n"
	.string "my lord. Many could learn from your\l"
	.string "example.$"

AgustreiThulemoreManor_EventScript_Meeting_Text_5:
# 49 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "Sound? You flatter me, young man. I am\n"
	.string "merely cautious and exceptionally\l"
	.string "experienced. Both are a blessing, and\l"
	.string "both are a curse.$"

AgustreiThulemoreManor_EventScript_Meeting_Text_6:
# 51 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "...$"

AgustreiThulemoreManor_EventScript_Meeting_Text_7:
# 53 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "Anyhow... sit with me, lad. You as well,\n"
	.string "Cleo. Pell, a cup for my lovely Knight\l"
	.string "and our guest. The bronze ones, if you\l"
	.string "please.$"

AgustreiThulemoreManor_EventScript_Meeting_Text_8:
# 55 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "Pell$"

AgustreiThulemoreManor_EventScript_Meeting_Text_9:
# 56 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "Yes, my lord.$"

AgustreiThulemoreManor_EventScript_Meeting_Text_10:
# 62 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "So. Vizier Umbra's man comes east with a\n"
	.string "Trial on his mind. What else brings you\l"
	.string "to Agustrei, Rainhawk?$"

AgustreiThulemoreManor_EventScript_Meeting_Text_11:
# 64 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "The Trial at Mt. Ceram is my primary goal,\n"
	.string "but the Vizier is certainly interested\l"
	.string "in surveying the state of the east at\l"
	.string "this point in time. I was told he has\l"
	.string "plans, and that I should keep my eyes\l"
	.string "and ears open.$"

AgustreiThulemoreManor_EventScript_Meeting_Text_12:
# 66 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "Hmph, everyone who comes to this city\n"
	.string "is here for more than they say. Still, I\l"
	.string "will tell you how the east fares, and you\l"
	.string "may carry what you learn back to the\l"
	.string "Vizier, word for word.$"

AgustreiThulemoreManor_EventScript_Meeting_Text_13:
# 69 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "Before I begin, Rainhawk, tell me this:\n"
	.string "how much do you know of Agustrei?$"

AgustreiThulemoreManor_EventScript_Meeting_Text_14:
# 71 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "Probably more or less what the average\n"
	.string "citizen would say. It is a nexus within\l"
	.string "Cormoria for trade and real estate, is\l"
	.string "it not?$"

AgustreiThulemoreManor_EventScript_Meeting_Text_15:
# 73 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "That is true, but in order to understand\n"
	.string "where things in the east really are\l"
	.string "today, you must first conceive of what\l"
	.string "it once was.$"

AgustreiThulemoreManor_EventScript_Meeting_Text_16:
# 74 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "Thus, a little history for you. Two\n"
	.string "hundred years ago Agustrei was a\l"
	.string "hamlet of a few dozen souls on the road\l"
	.string "to Mt. Ceram. Then the mines opened, and\l"
	.string "it became the supply depot for every\l"
	.string "pick and cart going north.$"

AgustreiThulemoreManor_EventScript_Meeting_Text_17:
# 75 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "Blacksmiths came for the ore, miners\n"
	.string "came for the wages, and merchants came\l"
	.string "for both. This was one of the first\l"
	.string "cities in the region where things were\l"
	.string "made, not merely bought and sold.$"

AgustreiThulemoreManor_EventScript_Meeting_Text_18:
# 76 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "Then the money came. Nobles from\n"
	.string "Silversun settled here to put their\l"
	.string "coin into the mines, and they wanted\l"
	.string "gardens and fountains, not forges.$"

AgustreiThulemoreManor_EventScript_Meeting_Text_19:
# 77 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "The great smiths and artists left for\n"
	.string "the capital, one after another. Those\l"
	.string "who stayed make horseshoes and garden\l"
	.string "gates.$"

AgustreiThulemoreManor_EventScript_Meeting_Text_20:
# 78 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "Now Silversun treats us as a resort. Old\n"
	.string "lords come here to take the air and\l"
	.string "forget their duties, and they call it a\l"
	.string "holiday.$"

AgustreiThulemoreManor_EventScript_Meeting_Text_21:
# 79 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "My own house holds a fair share of\n"
	.string "those mines, before you ask. We work\l"
	.string "them with the Ashlands, deep in the\l"
	.string "desert north of the mountain.$"

AgustreiThulemoreManor_EventScript_Meeting_Text_22:
# 81 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "It sounds like a lucrative relationship.$"

AgustreiThulemoreManor_EventScript_Meeting_Text_23:
# 83 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "I do not apologise for profit,\n"
	.string "Rainhawk... only for the beauty that has\l"
	.string "been lost.$"

AgustreiThulemoreManor_EventScript_Meeting_Text_24:
# 90 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "Dame Claiomh$"

AgustreiThulemoreManor_EventScript_Meeting_Text_25:
# 93 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "The thieves$"

AgustreiThulemoreManor_EventScript_Meeting_Text_26:
# 96 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "The auction$"

AgustreiThulemoreManor_EventScript_Meeting_Text_27:
# 114 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "So this is the problem, Rainhawk.\n"
	.string "Thieves hired one by one, women\l"
	.string "counting my guards, and the richest\l"
	.string "sale in a generation in twelve days.$"

AgustreiThulemoreManor_EventScript_Meeting_Text_28:
# 116 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "The thefts are clearly a feint. Raiding\n"
	.string "your auction is the true goal of\l"
	.string "whoever is attempting to distract your\l"
	.string "attention.$"

AgustreiThulemoreManor_EventScript_Meeting_Text_29:
# 118 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "It comes down to very simple math.\n"
	.string "Every guard I send after a stolen\l"
	.string "candlestick is one fewer between a\l"
	.string "thief and that stone... and I refuse to\l"
	.string "be left defenseless.$"

AgustreiThulemoreManor_EventScript_Meeting_Text_30:
# 119 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "So here is my offer. Help Dame Claiomh\n"
	.string "clear this city of thieves, find whoever\l"
	.string "is pulling the strings, and stand guard\l"
	.string "with her until the last lot is sold\l"
	.string "without incident.$"

AgustreiThulemoreManor_EventScript_Meeting_Text_31:
# 120 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "In return I will write to Reid Ashland on\n"
	.string "your behalf. The Ashlands turn away\l"
	.string "more challengers than they let in, but\l"
	.string "they do not turn away a letter from my\l"
	.string "house.$"

AgustreiThulemoreManor_EventScript_Meeting_Text_32:
# 121 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "In addition to this, I shall write you a\n"
	.string "second letter to the Knights' Order on\l"
	.string "your behalf, and you will find the road\l"
	.string "to Silversun a good deal shorter with it\l"
	.string "in your pack.$"

AgustreiThulemoreManor_EventScript_Meeting_Text_33:
# 123 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "You have a bargain, my lord. You are too\n"
	.string "kind.$"

AgustreiThulemoreManor_EventScript_Meeting_Text_34:
# 125 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "A decisive man. Very refreshing. I\n"
	.string "dislike merchants and those like them\l"
	.string "who haggle over every little detail. It\l"
	.string "wastes valuable time.$"

AgustreiThulemoreManor_EventScript_Meeting_Text_35:
# 126 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "You will lodge at the Tavern on the\n"
	.string "square, at my expense. I let no one\l"
	.string "sleep under this roof whom I have known\l"
	.string "for less than a year. Your board is paid.\l"
	.string "Your ale is not.$"

AgustreiThulemoreManor_EventScript_Meeting_Text_36:
# 127 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "Should you need other assistance, I will\n"
	.string "consider it, depending on how things\l"
	.string "proceed. Take care, and I expect good\l"
	.string "news from you soon. Did I miss anything,\l"
	.string "Claiomh?$"

AgustreiThulemoreManor_EventScript_Meeting_Text_37:
# 129 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "No, sir. I will keep you informed. Master\n"
	.string "Alban and I will get to the bottom of\l"
	.string "everything before the auction.$"

AgustreiThulemoreManor_EventScript_Meeting_Text_38:
# 131 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "Good. You are both dismissed.$"

AgustreiThulemoreManor_EventScript_Meeting_Text_39:
# 146 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "An interesting man. I wonder if he likes\n"
	.string "to battle?$"

AgustreiThulemoreManor_EventScript_Meeting_Text_40:
# 148 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "He is a potential contender in the\n"
	.string "Paragon Gauntlet later this year, so I\l"
	.string "would say neither you nor I are a match\l"
	.string "for him at the moment.$"

AgustreiThulemoreManor_EventScript_Meeting_Text_41:
# 150 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "Pity.$"

AgustreiThulemoreManor_EventScript_Meeting_Text_42:
# 152 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "Haha. Anyway, rest when you can, Master\n"
	.string "Alban. When you are ready, find me at\l"
	.string "the guardhouse by the north gate, and\l"
	.string "we will get started on our\l"
	.string "investigation.$"

AgustreiThulemoreManor_EventScript_Meeting_Text_43:
# 154 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "A sound plan. Until then.$"

AgustreiThulemoreManor_Osrid_Text_0:
# 174 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "Nomad$"

AgustreiThulemoreManor_AskClaiomh_Text_0:
# 180 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "I'm curious... why does Dame Claiomh\n"
	.string "serve your house, when she is also of a\l"
	.string "noble family?$"

AgustreiThulemoreManor_AskClaiomh_Text_1:
# 182 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "A fair question. She serves my house\n"
	.string "because her house owes mine. Her\l"
	.string "parents borrowed a substantial sum\l"
	.string "from the Thulemore treasury in order to\l"
	.string "develop a settlement at the border of\l"
	.string "Mt. Ceram and the Seregmorn Desert.$"

AgustreiThulemoreManor_AskClaiomh_Text_2:
# 183 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "This settlement failed to meet its\n"
	.string "census and economic goals as a\l"
	.string "potential trading post and waypoint,\l"
	.string "and thus it was ultimately abandoned.\l"
	.string "When her parents fled Cormoria, the\l"
	.string "debt was left to Claiomh.$"

AgustreiThulemoreManor_AskClaiomh_Text_3:
# 185 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "So now she runs security for you and\n"
	.string "the entire city of Agustrei Heights?$"

AgustreiThulemoreManor_AskClaiomh_Text_4:
# 187 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "This is correct. Her contract is\n"
	.string "fulfilled after five full years of\l"
	.string "service, a time frame which she has\l"
	.string "nearly completed. Her wages are\l"
	.string "partially garnished during this period.$"

AgustreiThulemoreManor_AskClaiomh_Text_5:
# 188 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "Once she meets these terms of service\n"
	.string "without fault, the remaining debt shall\l"
	.string "be annulled, and I will issue her letters\l"
	.string "of recommendation to take the exam in\l"
	.string "Silversun to become a Royal Officer\l"
	.string "under the command of the Crown\l"
	.string "directly.$"

AgustreiThulemoreManor_AskClaiomh_Text_6:
# 190 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "That's a fairer deal than I would have\n"
	.string "anticipated.$"

AgustreiThulemoreManor_AskClaiomh_Text_7:
# 192 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "Indeed it is. My family's debts are\n"
	.string "certainly mine to answer for, Master\l"
	.string "Alban. I have never asked for leniency\l"
	.string "in this matter, and that is the best I\l"
	.string "could ask for.$"

AgustreiThulemoreManor_AskClaiomh_Text_8:
# 194 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "Nor has she ever caused even the\n"
	.string "slightest problem for my estate, which\l"
	.string "is more than I can say for her father.\l"
	.string "Dame Claiomh heads the security for my\l"
	.string "upcoming auction as well. I couldn't ask\l"
	.string "for a finer Knight.$"

AgustreiThulemoreManor_AskThieves_Text_0:
# 202 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "So, the thieves that we fought at the\n"
	.string "gate. Are there more like them?$"

AgustreiThulemoreManor_AskThieves_Text_1:
# 204 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "The trail does not paint a lovely\n"
	.string "picture, Rainhawk. Eleven houses robbed\l"
	.string "in a month. Jewels, plate, a reliquary,\l"
	.string "and my own signet ring, lifted from\l"
	.string "Pell's purse in the market in broad\l"
	.string "daylight.$"

AgustreiThulemoreManor_AskThieves_Text_2:
# 207 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "I am sorry, my lord. They were so quick.$"

AgustreiThulemoreManor_AskThieves_Text_3:
# 210 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "Yes, Pell. You have said so seven times.\n"
	.string "The thieves themselves are\l"
	.string "inconsequential. Each was hired on his\l"
	.string "own, through a different go-between,\l"
	.string "for a single job, and not one of them\l"
	.string "knows who pays the others.$"

AgustreiThulemoreManor_AskThieves_Text_4:
# 211 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "They are not organized, and as far as I\n"
	.string "can tell, completely disposable.$"

AgustreiThulemoreManor_AskThieves_Text_5:
# 213 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "I believe as much, my lord. And, Master\n"
	.string "Alban, this is the other curious thing.\l"
	.string "Witnesses have claimed that there are\l"
	.string "strange figures afoot within the city.$"

AgustreiThulemoreManor_AskThieves_Text_6:
# 214 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "At four of the houses, the night of the\n"
	.string "theft, the watch saw women in long\l"
	.string "hooded robes nearby. They never carry\l"
	.string "anything off, and they are gone before\l"
	.string "anyone can get near.$"

AgustreiThulemoreManor_AskThieves_Text_7:
# 216 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "It is a troubling situation. The thieves\n"
	.string "are rubbish, but every theft draws my\l"
	.string "guards away from somewhere else. Death\l"
	.string "by a thousand cuts. I would wager\l"
	.string "someone is counting how many I can\l"
	.string "take before I am undermined completely.$"

AgustreiThulemoreManor_AskAuction_Text_0:
# 224 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "Hmm... Dame Claiomh spoke of an auction.\n"
	.string "Tell me more.$"

AgustreiThulemoreManor_AskAuction_Text_1:
# 226 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "In twelve days, I am hosting the\n"
	.string "largest sale this city has seen in a\l"
	.string "generation. Buyers are coming from\l"
	.string "Silversun, Galecrest and Carabrue, and\l"
	.string "two from as far as Fennilahl.$"

AgustreiThulemoreManor_AskAuction_Text_2:
# 227 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "Rich men who come to buy stay to\n"
	.string "invest. Bring the coin back to Agustrei,\l"
	.string "and the smiths may yet follow it home.$"

AgustreiThulemoreManor_AskAuction_Text_3:
# 228 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "The crown jewel in the set is a stone my\n"
	.string "surveyors brought out of the Seregmorn\l"
	.string "Desert. It glows as if possessed by a\l"
	.string "beautiful dream, and my jewellers swear\l"
	.string "it is a Mega Stone, though none of them\l"
	.string "can name the exact Pokémon it\l"
	.string "resonates with.$"

AgustreiThulemoreManor_AskAuction_Text_4:
# 232 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "Lord Thulemore's catalogue has decided\n"
	.string "to list it as an Unknown Mega-Stone. We\l"
	.string "believe half the buyers are coming for\l"
	.string "that lot alone.$"

AgustreiThulemoreManor_EventScript_Novan_Text_0:
# 243 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "Twelve days, Rainhawk. I am counting\n"
	.string "them, and so should you.$"

AgustreiThulemoreManor_EventScript_Pell_Text_0:
# 254 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "His lordship has not smiled in many a\n"
	.string "moon. I hope that changes one day.$"

AgustreiThulemoreManor_EventScript_Guard_Text_0:
# 265 "data/maps/AgustreiThulemoreManor/scripts.pory"
	.string "Guard$"
