PellucaTemplarHall_MapScripts::
# 8 "data/maps/PellucaTemplarHall/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, PellucaTemplarHall_MapScripts_MAP_SCRIPT_ON_TRANSITION
# 14 "data/maps/PellucaTemplarHall/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, PellucaTemplarHall_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

PellucaTemplarHall_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 9 "data/maps/PellucaTemplarHall/scripts.pory"
	call DR_Finale_HallFlags
# 10 "data/maps/PellucaTemplarHall/scripts.pory"
	goto_if_set FLAG_DR_CHURCH_BLASTED, PellucaTemplarHall_MapScripts_MAP_SCRIPT_ON_TRANSITION_1
	return

PellucaTemplarHall_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 11 "data/maps/PellucaTemplarHall/scripts.pory"
	setmaplayoutindex LAYOUT_PELLUCA_TEMPLAR_HALL_RUINED
	return

PellucaTemplarHall_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 15 "data/maps/PellucaTemplarHall/scripts.pory"
	map_script_2 VAR_TEMP_9, 1, DR_Finale_Chapel
	.2byte 0


DR_Finale_HallFlags::
# 23 "data/maps/PellucaTemplarHall/scripts.pory"
	setflag FLAG_DR_HIDE_HALL_RETURN
# 24 "data/maps/PellucaTemplarHall/scripts.pory"
	setflag FLAG_TEMP_11
# 25 "data/maps/PellucaTemplarHall/scripts.pory"
	setflag FLAG_TEMP_12
# 26 "data/maps/PellucaTemplarHall/scripts.pory"
	setflag FLAG_TEMP_13
# 27 "data/maps/PellucaTemplarHall/scripts.pory"
	goto_if_set FLAG_DR_SLIP_DONE, DR_Finale_HallFlags_2
	return

DR_Finale_HallFlags_1:
# 28 "data/maps/PellucaTemplarHall/scripts.pory"
	clearflag FLAG_DR_HIDE_HALL_RETURN
# 29 "data/maps/PellucaTemplarHall/scripts.pory"
	clearflag FLAG_TEMP_11
# 30 "data/maps/PellucaTemplarHall/scripts.pory"
	setvar VAR_TEMP_9, 1
	return

DR_Finale_HallFlags_2:
# 27 "data/maps/PellucaTemplarHall/scripts.pory"
	goto_if_unset FLAG_DR_CHAPEL_FINALE_DONE, DR_Finale_HallFlags_1
	return


DR_Hall_Return_Person::
	end


DR_Finale_Person::
	end


DR_Finale_Chapel::
# 43 "data/maps/PellucaTemplarHall/scripts.pory"
	lockall
# 44 "data/maps/PellucaTemplarHall/scripts.pory"
	setvar VAR_TEMP_9, 2
# 45 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Finale_Chapel_Movement_0
# 46 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 47 "data/maps/PellucaTemplarHall/scripts.pory"
	delay 30
# 48 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_0
# 49 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 50 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 2, DR_Finale_Chapel_Movement_1
# 51 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 2
# 52 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 1, DR_Finale_Chapel_Movement_2
# 53 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 2, DR_Finale_Chapel_Movement_2
# 54 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 2
# 55 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 1
# 56 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEGATIVE
# 57 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_1
# 58 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_2
# 59 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 60 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 61 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 62 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_NEUTRAL
# 63 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_3
# 64 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_4
# 65 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 66 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 67 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 68 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_5
# 69 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 70 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEGATIVE
# 71 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_1
# 72 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_6
# 73 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 74 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 75 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 76 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 77 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 78 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_8
# 79 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 80 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 81 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 82 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEUTRAL
# 83 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_1
# 84 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_9
# 85 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 86 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 87 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 88 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 2, DR_Finale_Chapel_Movement_3
# 89 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 2
# 90 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 5, DR_Finale_Chapel_Movement_0
# 91 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 5
# 92 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEUTRAL
# 93 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_1
# 94 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_10
# 95 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 96 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 97 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 98 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 5, DR_Finale_Chapel_Movement_4
# 99 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 5
# 100 "data/maps/PellucaTemplarHall/scripts.pory"
	delay 8
# 101 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 5, DR_Finale_Chapel_Movement_5
# 102 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 5
# 103 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Finale_Chapel_Movement_6
# 104 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 105 "data/maps/PellucaTemplarHall/scripts.pory"
	removeobject 4
# 106 "data/maps/PellucaTemplarHall/scripts.pory"
	clearflag FLAG_TEMP_12
# 107 "data/maps/PellucaTemplarHall/scripts.pory"
	addobject 6
# 108 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 6, DR_Finale_Chapel_Movement_7
# 109 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 6
# 110 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 6, DR_Finale_Chapel_Movement_8
# 111 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 6
# 112 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_EDEN, PORTRAIT_EXPR_NEGATIVE
# 113 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_11
# 114 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_12
# 115 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 116 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 117 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 118 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 5, DR_Finale_Chapel_Movement_2
# 119 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 5
# 120 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 5, DR_Finale_Chapel_Movement_9
# 121 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 6, DR_Finale_Chapel_Movement_10
# 122 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Finale_Chapel_Movement_2
# 123 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 124 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 5
# 125 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 6
# 126 "data/maps/PellucaTemplarHall/scripts.pory"
	playse SE_EXIT
# 127 "data/maps/PellucaTemplarHall/scripts.pory"
	removeobject 5
# 128 "data/maps/PellucaTemplarHall/scripts.pory"
	removeobject 6
# 129 "data/maps/PellucaTemplarHall/scripts.pory"
	setflag FLAG_TEMP_11
# 130 "data/maps/PellucaTemplarHall/scripts.pory"
	setflag FLAG_TEMP_12
# 131 "data/maps/PellucaTemplarHall/scripts.pory"
	delay 30
# 132 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Finale_Chapel_Movement_0
# 133 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 134 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 2, DR_Finale_Chapel_Movement_6
# 135 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 2
# 136 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_SMILE
# 137 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 138 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_13
# 139 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 140 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 141 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 142 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 143 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_14
# 144 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_15
# 145 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 146 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 147 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 148 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 149 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 150 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_16
# 151 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 152 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 153 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 154 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 155 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 156 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_17
# 157 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 158 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 159 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 160 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 161 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 162 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_18
# 163 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 164 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 165 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 166 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 167 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 168 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_19
# 169 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 170 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 171 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 172 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 3, DR_Finale_Chapel_Movement_0
# 173 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 3
# 174 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_NEGATIVE
# 175 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_3
# 176 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_20
# 177 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 178 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 179 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 180 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_NEGATIVE
# 181 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_3
# 182 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_21
# 183 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 184 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 185 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 186 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 187 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 188 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_22
# 189 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 190 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 191 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 192 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 193 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 194 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_23
# 195 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 196 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 197 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 198 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 199 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_14
# 200 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_24
# 201 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 202 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 203 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 204 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 205 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 206 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_25
# 207 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 208 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 209 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 210 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 211 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_14
# 212 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_26
# 213 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 214 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 215 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 216 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEUTRAL
# 217 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_1
# 218 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_27
# 219 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 220 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 221 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 222 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 3, DR_Finale_Chapel_Movement_6
# 223 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 3
# 224 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_NEGATIVE
# 225 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_3
# 226 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_28
# 227 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 228 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 229 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 230 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Finale_Chapel_Movement_8
# 231 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 232 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 233 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_14
# 234 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_29
# 235 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 236 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 237 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 238 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Finale_Chapel_Movement_0
# 239 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 240 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 3, DR_Finale_Chapel_Movement_0
# 241 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 3
# 242 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 243 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 244 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_30
# 245 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 246 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 247 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 248 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_31
# 249 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 250 "data/maps/PellucaTemplarHall/scripts.pory"
	removeitem ITEM_DREAMSTONE_SHARD
# 251 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 252 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 253 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_32
# 254 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 255 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 256 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 257 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 258 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 259 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_33
# 260 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 261 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 262 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 263 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 264 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 265 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_34
# 266 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 267 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 268 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 269 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 270 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 271 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_35
# 272 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 273 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 274 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 275 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 276 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 277 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_36
# 278 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 279 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 280 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 281 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEUTRAL
# 282 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_1
# 283 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_37
# 284 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 285 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 286 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 287 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_SMILE
# 288 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 289 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_38
# 290 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 291 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 292 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 293 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 294 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 295 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_39
# 296 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 297 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 298 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 299 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 300 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 301 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_40
# 302 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 303 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 304 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 305 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_NEUTRAL
# 306 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_3
# 307 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_41
# 308 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 309 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 310 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 311 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_SMILE
# 312 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 313 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_42
# 314 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 315 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 316 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 317 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEGATIVE
# 318 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_1
# 319 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_43
# 320 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 321 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 322 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 323 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 324 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 325 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_44
# 326 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 327 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 328 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 329 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEUTRAL
# 330 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_1
# 331 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_45
# 332 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 333 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 334 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 335 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_SMILE
# 336 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_3
# 337 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_46
# 338 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 339 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 340 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 341 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_SMILE
# 342 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 343 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_47
# 344 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 345 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 346 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 347 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 2, DR_Finale_Chapel_Movement_11
# 348 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 2
# 349 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Finale_Chapel_Movement_8
# 350 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 351 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_POSITIVE
# 352 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_1
# 353 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_48
# 354 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 355 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 356 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 357 "data/maps/PellucaTemplarHall/scripts.pory"
	giveitem ITEM_BRAVIARY_PASS
# 358 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEUTRAL
# 359 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_1
# 360 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_49
# 361 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 362 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 363 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 364 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEUTRAL
# 365 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_1
# 366 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_50
# 367 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 368 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 369 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 370 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 371 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_14
# 372 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_51
# 373 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 374 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 375 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 376 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_POSITIVE
# 377 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_1
# 378 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_52
# 379 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 380 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 381 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 382 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 2, DR_Finale_Chapel_Movement_12
# 383 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 2
# 384 "data/maps/PellucaTemplarHall/scripts.pory"
	playse SE_EXIT
# 385 "data/maps/PellucaTemplarHall/scripts.pory"
	removeobject 2
# 386 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Finale_Chapel_Movement_8
# 387 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 388 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 3, DR_Finale_Chapel_Movement_6
# 389 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 3
# 390 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_NEUTRAL
# 391 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_3
# 392 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_53
# 393 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 394 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 395 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 396 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_SMILE
# 397 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_3
# 398 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_54
# 399 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 400 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 401 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 402 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 403 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_14
# 404 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_55
# 405 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 406 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 407 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 408 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 3, DR_Finale_Chapel_Movement_13
# 409 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 3
# 410 "data/maps/PellucaTemplarHall/scripts.pory"
	playse SE_BALL_OPEN
# 411 "data/maps/PellucaTemplarHall/scripts.pory"
	clearflag FLAG_TEMP_13
# 412 "data/maps/PellucaTemplarHall/scripts.pory"
	addobject 7
# 413 "data/maps/PellucaTemplarHall/scripts.pory"
	playmoncry SPECIES_SPIRITOMB, CRY_MODE_NORMAL
# 414 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 7, DR_Finale_Chapel_Movement_14
# 415 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 7
# 416 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmoncry
# 417 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 3, DR_Finale_Chapel_Movement_15
# 418 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 7, DR_Finale_Chapel_Movement_16
# 419 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Finale_Chapel_Movement_2
# 420 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 421 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 3
# 422 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 7
# 423 "data/maps/PellucaTemplarHall/scripts.pory"
	playse SE_EXIT
# 424 "data/maps/PellucaTemplarHall/scripts.pory"
	removeobject 3
# 425 "data/maps/PellucaTemplarHall/scripts.pory"
	removeobject 7
# 426 "data/maps/PellucaTemplarHall/scripts.pory"
	setflag FLAG_TEMP_13
# 427 "data/maps/PellucaTemplarHall/scripts.pory"
	delay 30
# 428 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Finale_Chapel_Movement_0
# 429 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 430 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 1, DR_Finale_Chapel_Movement_2
# 431 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 1
# 432 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 433 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 434 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_56
# 435 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 436 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 437 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 438 "data/maps/PellucaTemplarHall/scripts.pory"
	setflag FLAG_DR_CHAPEL_FINALE_DONE
# 439 "data/maps/PellucaTemplarHall/scripts.pory"
	setflag FLAG_DR_FAREWELL_PENDING
# 440 "data/maps/PellucaTemplarHall/scripts.pory"
	clearflag FLAG_DR_HIDE_HARBOUR_BRAVIARY
# 441 "data/maps/PellucaTemplarHall/scripts.pory"
	warp MAP_PELLUCA_HARBOUR, 28, 17
# 442 "data/maps/PellucaTemplarHall/scripts.pory"
	waitstate
# 443 "data/maps/PellucaTemplarHall/scripts.pory"
	releaseall
	return


# 45 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_0:
# 45 "data/maps/PellucaTemplarHall/scripts.pory"
	face_up
	step_end

# 50 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_1:
# 50 "data/maps/PellucaTemplarHall/scripts.pory"
	emote_exclamation_mark
	step_end

# 52 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_2:
# 52 "data/maps/PellucaTemplarHall/scripts.pory"
	face_down
	step_end

# 88 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_3:
# 88 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_right
# 88 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_right
# 88 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_right
# 88 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 88 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
	step_end

# 98 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_4:
# 98 "data/maps/PellucaTemplarHall/scripts.pory"
	face_down
# 98 "data/maps/PellucaTemplarHall/scripts.pory"
	face_up
	step_end

# 101 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_5:
# 101 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 101 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 101 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_left
# 101 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_left
# 101 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_left
# 101 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_left
# 101 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_left
# 101 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_left
# 101 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_up
	step_end

# 103 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_6:
# 103 "data/maps/PellucaTemplarHall/scripts.pory"
	face_left
	step_end

# 108 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_7:
# 108 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_in_place_slow_down
	step_end

# 110 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_8:
# 110 "data/maps/PellucaTemplarHall/scripts.pory"
	face_right
	step_end

# 120 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_9:
# 120 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 120 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 120 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 120 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 120 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 120 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_right
# 120 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
	step_end

# 121 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_10:
# 121 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 121 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 121 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 121 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 121 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 121 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 121 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_right
# 121 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
	step_end

# 347 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_11:
# 347 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_left
	step_end

# 382 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_12:
# 382 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 382 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 382 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 382 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 382 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 382 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 382 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 382 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_left
# 382 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_left
# 382 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_left
# 382 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_left
# 382 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
	step_end

# 408 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_13:
# 408 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
	step_end

# 414 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_14:
# 414 "data/maps/PellucaTemplarHall/scripts.pory"
	jump_in_place_down
	step_end

# 417 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_15:
# 417 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 417 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 417 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 417 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 417 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 417 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_left
# 417 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
	step_end

# 418 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_16:
# 418 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 418 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 418 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 418 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 418 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 418 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 418 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_left
# 418 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
	step_end

DR_Finale_Chapel_Text_0:
# 48 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "The light faded. {PLAYER} stood on\n"
	.string "the split floor of Pelluca's chapel,\l"
	.string "Eden at his feet and Kimaris at his\l"
	.string "back.$"

DR_Finale_Chapel_Text_1:
# 57 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Ambrose$"

DR_Finale_Chapel_Text_2:
# 58 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Do my eyes deceive me... Lord Kimaris?\n"
	.string "And the Rainhawk? It appears as though\l"
	.string "you simply materialized out of the void!\l"
	.string "How could this be?$"

DR_Finale_Chapel_Text_3:
# 63 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Kimaris$"

DR_Finale_Chapel_Text_4:
# 64 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Your Grace. Vizier Umbra. Forgive the\n"
	.string "extraordinary entrance. It has been... a\l"
	.string "rather eventful day. Far too eventful\l"
	.string "for my liking.$"

DR_Finale_Chapel_Text_5:
# 68 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "{PLAYER} and Kimaris told them of\n"
	.string "Baradus's appearance, the time slip\l"
	.string "that followed, and all that had\l"
	.string "transpired in ancient Mirroh.$"

DR_Finale_Chapel_Text_6:
# 72 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "My word... it is a wonder you are both\n"
	.string "alive. To think that their leader was\l"
	.string "there in person. And you have managed\l"
	.string "to bring back the young lady who blew a\l"
	.string "hole through my chapel's floor as well.\l"
	.string "We may have to consider some kind of\l"
	.string "punishment for her, perhaps an\l"
	.string "interrogation-$"

DR_Finale_Chapel_Text_7:
# 77 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Cadmus$"

DR_Finale_Chapel_Text_8:
# 78 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Wait... she is badly hurt, Ambrose. Let\n"
	.string "her be tended. Trust me when I say that\l"
	.string "this could very well be a blessing in\l"
	.string "disguise.$"

DR_Finale_Chapel_Text_9:
# 84 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "...Your instincts have seldom been wrong\n"
	.string "in such matters, Cadmus. And if those\l"
	.string "murderous grey-robed heretics are now\l"
	.string "operating so boldly throughout\l"
	.string "Cormoria, anyone who can provide\l"
	.string "insight into their machinations is quite\l"
	.string "valuable.$"

DR_Finale_Chapel_Text_10:
# 94 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Sister, take her to the Academy's\n"
	.string "dormitory in the northwest and see her\l"
	.string "wounds dressed in one of the empty\l"
	.string "rooms. Keep her comfortable, but do not\l"
	.string "let your eyes wander from her for too\l"
	.string "long. We have already learned all too\l"
	.string "well just how... “inventive” this young\l"
	.string "woman can be when it comes to the art\l"
	.string "of escape.$"

DR_Finale_Chapel_Text_11:
# 113 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Eden$"

DR_Finale_Chapel_Text_12:
# 114 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Nomad... wait. Thank you for saving my\n"
	.string "life. I need to repay you somehow, I\l"
	.string "need-$"

DR_Finale_Chapel_Text_13:
# 138 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "At ease, Rainhawk. No harm will come to\n"
	.string "her. You have my word.$"

DR_Finale_Chapel_Text_14:
# 143 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Nomad$"

DR_Finale_Chapel_Text_15:
# 144 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "...Thank you.$"

DR_Finale_Chapel_Text_16:
# 150 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "As I said, I believe Eden has more value\n"
	.string "than she yet realizes. But that is a\l"
	.string "matter for another day.$"

DR_Finale_Chapel_Text_17:
# 156 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "More importantly, let us speak of the\n"
	.string "man you met. Harbinger Baradus.$"

DR_Finale_Chapel_Text_18:
# 162 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "What little I have heard of him is\n"
	.string "frightening, and I like none of it. One\l"
	.string "thing I can tell you is that he is not a\l"
	.string "subject of our Empire. From how you\l"
	.string "describe his manner of speech, my gut\l"
	.string "tells me he likely hails from Tellius, or\l"
	.string "perhaps the distant reaches of Aevium.\l"
	.string "But I would need to see him myself to be\l"
	.string "more certain.$"

DR_Finale_Chapel_Text_19:
# 168 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Several years ago, a man of his\n"
	.string "description was sighted as the chief\l"
	.string "suspect in the massacre that saw the\l"
	.string "southern slums of Silversun cordoned\l"
	.string "off and their remaining residents\l"
	.string "relocated. Not a soul lives there today,\l"
	.string "and the investigation is still ongoing.$"

DR_Finale_Chapel_Text_20:
# 176 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "I've heard of that place! I was told the\n"
	.string "residents were evacuated because a\l"
	.string "great swarm of Ghost-types suddenly\l"
	.string "appeared and turned the place into a\l"
	.string "living hellscape. Scores of people died\l"
	.string "before anyone could be evacuated.$"

DR_Finale_Chapel_Text_21:
# 182 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "So you are saying that was all Baradus's\n"
	.string "doing? Utter madness.$"

DR_Finale_Chapel_Text_22:
# 188 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "My point is that the man behind that\n"
	.string "incident and the man you encountered\l"
	.string "at the peak are likely one and the same.\l"
	.string "And if that is the case, you are\l"
	.string "extremely lucky to be alive.$"

DR_Finale_Chapel_Text_23:
# 194 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "You both said he had a Crabominable.\n"
	.string "But one surviving witness to the\l"
	.string "incident I described spoke of a\l"
	.string "strangely coloured Beartic at the man's\l"
	.string "side... one trained to the very height of\l"
	.string "its power.$"

DR_Finale_Chapel_Text_24:
# 200 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Interesting. That means he has a\n"
	.string "training policy similar to Surge's, my\l"
	.string "former commander.$"

DR_Finale_Chapel_Text_25:
# 206 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Explain.$"

DR_Finale_Chapel_Text_26:
# 212 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Surge would make each Pokémon he\n"
	.string "wanted at the core of his team fight\l"
	.string "alone, relentlessly. He never let his\l"
	.string "stronger Pokémon fight beside it to\l"
	.string "share the experience. He believed it\l"
	.string "weakened a Pokémon's true combat\l"
	.string "instincts on the battlefield. Baradus\l"
	.string "may hold similar beliefs.$"

DR_Finale_Chapel_Text_27:
# 218 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "It would not surprise me if that were\n"
	.string "the case.$"

DR_Finale_Chapel_Text_28:
# 226 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Nomad, you've had a hard time of it, huh?\n"
	.string "My condolences. Surge sounds like a\l"
	.string "real bastard... no offense to bastards\l"
	.string "or anything. Geh.$"

DR_Finale_Chapel_Text_29:
# 234 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Don't worry about it. He's a vile man, but\n"
	.string "he never scared me. Baradus, however...\l"
	.string "I put on a good show of confidence up\l"
	.string "there, but I truly thought I was going\l"
	.string "to die. He's terrifying.$"

DR_Finale_Chapel_Text_30:
# 244 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "I concur. All three of you, hear me well.\n"
	.string "Do not seek that man out, and do not\l"
	.string "confront him again if you can help it.\l"
	.string "Not in the near future, at least... not\l"
	.string "yet.$"

DR_Finale_Chapel_Text_31:
# 248 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "{PLAYER} handed the Dreamstone\n"
	.string "Shard to Cadmus.$"

DR_Finale_Chapel_Text_32:
# 253 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Thank you, Rainhawk. This takes one\n"
	.string "weight off my mind... but sets a few new\l"
	.string "ones upon it.$"

DR_Finale_Chapel_Text_33:
# 259 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Listen well, everyone. I once told Nomad\n"
	.string "here that two cults hunted these\l"
	.string "Dreamstone fragments. I can name them\l"
	.string "now with confidence, from everything we\l"
	.string "have discussed here today. The Sword\l"
	.string "of Ruin, whom you have met... and\l"
	.string "another, that calls itself the Beads of\l"
	.string "Ruin.$"

DR_Finale_Chapel_Text_34:
# 265 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "If there are others beyond those two, I\n"
	.string "have not seen nor heard of them, at\l"
	.string "least not in Cormoria.$"

DR_Finale_Chapel_Text_35:
# 271 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Both of them are competing for a whole\n"
	.string "Dreamstone, and I can think of only one\l"
	.string "reason why. I believe they both mean to\l"
	.string "use it as a catalyst. They are rival\l"
	.string "orders, seeking to revive different but\l"
	.string "perhaps related primordial evils.$"

DR_Finale_Chapel_Text_36:
# 277 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Why they compete instead of\n"
	.string "cooperating, the nature of these evils,\l"
	.string "the ends these cults seek in the\l"
	.string "aftermath of such catastrophes...\l"
	.string "there is so much we need to learn, and I\l"
	.string "fear our window to learn it is already\l"
	.string "narrowing.$"

DR_Finale_Chapel_Text_37:
# 283 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Then the Rainhawk ought not linger\n"
	.string "here. He is seeking both Trials and\l"
	.string "Shards, no? Your road lies east, young\l"
	.string "man. Seek out the Ashland clan, on the\l"
	.string "far side of the region.$"

DR_Finale_Chapel_Text_38:
# 289 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "I agree. And should your road take you\n"
	.string "up Mt. Ceram, through the labyrinth\l"
	.string "beneath it and on toward the deserts\l"
	.string "beyond... we may be able to kill two\l"
	.string "Staraptor with one stone.$"

DR_Finale_Chapel_Text_39:
# 295 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "As for you two... the time is coming when\n"
	.string "we must deal with these usurpers. But\l"
	.string "that time is not today.$"

DR_Finale_Chapel_Text_40:
# 301 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Return to your territories. Gather what\n"
	.string "you can, make your preparations, and\l"
	.string "send word to one another. Above all, be\l"
	.string "vigilant.$"

DR_Finale_Chapel_Text_41:
# 307 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Lord Umbra, have you ever known me not\n"
	.string "to be vigilant? Think of what I have to\l"
	.string "put up with back at the catacombs all\l"
	.string "day.$"

DR_Finale_Chapel_Text_42:
# 313 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "...Point taken. I am beating a dead\n"
	.string "Mudsdale, then.$"

DR_Finale_Chapel_Text_43:
# 319 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Cadmus, what should we do? It feels as\n"
	.string "though we have stepped on the shadow\l"
	.string "of something we would have been\l"
	.string "happier not knowing about.$"

DR_Finale_Chapel_Text_44:
# 325 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Maybe so. I fear the reach of both\n"
	.string "cults extends further than we would\l"
	.string "like. Into the high courts of Silversun,\l"
	.string "and the merchant guilds besides.\l"
	.string "Beyond the four of us in this room, I do\l"
	.string "not know whom we can trust.$"

DR_Finale_Chapel_Text_45:
# 331 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Save perhaps one. I will say it again:\n"
	.string "Reid Ashland is hot of blood, but his\l"
	.string "principles are iron, and there is\l"
	.string "nothing he would not do for his family.$"

DR_Finale_Chapel_Text_46:
# 337 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Reid, huh? He's about my age, isn't he?\n"
	.string "He could no more serve a cult than he\l"
	.string "could hold his temper. If we want a\l"
	.string "friend in the east, he is the one.$"

DR_Finale_Chapel_Text_47:
# 343 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Then we are agreed. But Reid will not\n"
	.string "hear such things from just anyone,\l"
	.string "Rainhawk. You must earn his ear... and\l"
	.string "with a man like Reid, that means besting\l"
	.string "him in his Trial.$"

DR_Finale_Chapel_Text_48:
# 353 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "And thus we adjourn. Rainhawk, I have\n"
	.string "something for you. Consider it the\l"
	.string "Order's thanks, for the Opal and for all\l"
	.string "you have endured.$"

DR_Finale_Chapel_Text_49:
# 360 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Show it to any Templar keeping a\n"
	.string "Braviary outside a Tavern. For a small\l"
	.string "offering of fifty corms to the Order,\l"
	.string "they will fly you to any town you have\l"
	.string "visited before.$"

DR_Finale_Chapel_Text_50:
# 366 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "There is one waiting outside Pelluca's\n"
	.string "Tavern even now.$"

DR_Finale_Chapel_Text_51:
# 372 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "This is a wonderful gift, Your Grace. I\n"
	.string "will make good use of it.$"

DR_Finale_Chapel_Text_52:
# 378 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "I know you will! Good luck, and safe\n"
	.string "travels.$"

DR_Finale_Chapel_Text_53:
# 392 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Well, that's my cue to head back to\n"
	.string "Mirroh. That was quite the adventure,\l"
	.string "comrade. Next time we meet, I hope it is\l"
	.string "across an arena, with my full team\l"
	.string "behind me.$"

DR_Finale_Chapel_Text_54:
# 398 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Until then, do try to stay out of the\n"
	.string "past. We've too much to live for in the\l"
	.string "present, eh?$"

DR_Finale_Chapel_Text_55:
# 404 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "...Indeed we do. Take care, old chum.$"

DR_Finale_Chapel_Text_56:
# 434 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Well, my Prince... I suppose it is time\n"
	.string "you were on your way.$"
