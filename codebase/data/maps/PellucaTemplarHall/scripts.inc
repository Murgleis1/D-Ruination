PellucaTemplarHall_MapScripts::
# 8 "data/maps/PellucaTemplarHall/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, PellucaTemplarHall_MapScripts_MAP_SCRIPT_ON_TRANSITION
# 15 "data/maps/PellucaTemplarHall/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, PellucaTemplarHall_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

PellucaTemplarHall_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 9 "data/maps/PellucaTemplarHall/scripts.pory"
	call DR_Escape_HallFlags
# 10 "data/maps/PellucaTemplarHall/scripts.pory"
	call DR_Finale_HallFlags
# 11 "data/maps/PellucaTemplarHall/scripts.pory"
	goto_if_set FLAG_DR_CHURCH_BLASTED, PellucaTemplarHall_MapScripts_MAP_SCRIPT_ON_TRANSITION_1
	return

PellucaTemplarHall_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 12 "data/maps/PellucaTemplarHall/scripts.pory"
	setmaplayoutindex LAYOUT_PELLUCA_TEMPLAR_HALL_RUINED
	return

PellucaTemplarHall_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 16 "data/maps/PellucaTemplarHall/scripts.pory"
	map_script_2 VAR_TEMP_A, 2, DR_Escape_Opal
# 17 "data/maps/PellucaTemplarHall/scripts.pory"
	map_script_2 VAR_TEMP_A, 1, DR_Escape_Church
# 18 "data/maps/PellucaTemplarHall/scripts.pory"
	map_script_2 VAR_TEMP_9, 1, DR_Finale_Chapel
	.2byte 0


DR_Finale_HallFlags::
# 30 "data/maps/PellucaTemplarHall/scripts.pory"
	setflag FLAG_DR_HIDE_HALL_RETURN
# 31 "data/maps/PellucaTemplarHall/scripts.pory"
	setflag FLAG_TEMP_11
# 32 "data/maps/PellucaTemplarHall/scripts.pory"
	setflag FLAG_TEMP_12
# 33 "data/maps/PellucaTemplarHall/scripts.pory"
	setflag FLAG_TEMP_13
# 34 "data/maps/PellucaTemplarHall/scripts.pory"
	goto_if_set FLAG_DR_SLIP_DONE, DR_Finale_HallFlags_2
	return

DR_Finale_HallFlags_1:
# 35 "data/maps/PellucaTemplarHall/scripts.pory"
	clearflag FLAG_DR_HIDE_HALL_RETURN
# 36 "data/maps/PellucaTemplarHall/scripts.pory"
	clearflag FLAG_TEMP_11
# 37 "data/maps/PellucaTemplarHall/scripts.pory"
	setvar VAR_TEMP_9, 1
	return

DR_Finale_HallFlags_2:
# 34 "data/maps/PellucaTemplarHall/scripts.pory"
	goto_if_unset FLAG_DR_CHAPEL_FINALE_DONE, DR_Finale_HallFlags_1
	return


DR_Hall_Return_Person::
	end


DR_Finale_Person::
	end


DR_Finale_Chapel::
# 50 "data/maps/PellucaTemplarHall/scripts.pory"
	lockall
# 51 "data/maps/PellucaTemplarHall/scripts.pory"
	setvar VAR_TEMP_9, 2
# 52 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Finale_Chapel_Movement_0
# 53 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 54 "data/maps/PellucaTemplarHall/scripts.pory"
	delay 30
# 55 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_0
# 56 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 57 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 2, DR_Finale_Chapel_Movement_1
# 58 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 2
# 59 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 1, DR_Finale_Chapel_Movement_2
# 60 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 2, DR_Finale_Chapel_Movement_2
# 61 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 2
# 62 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 1
# 63 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEGATIVE
# 64 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_1
# 65 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_2
# 66 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 67 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 68 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 69 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_NEUTRAL
# 70 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_3
# 71 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_4
# 72 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 73 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 74 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 75 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_5
# 76 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 77 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEGATIVE
# 78 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_1
# 79 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_6
# 80 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 81 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 82 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 83 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 84 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 85 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_8
# 86 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 87 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 88 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 89 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEUTRAL
# 90 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_1
# 91 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_9
# 92 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 93 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 94 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 95 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 2, DR_Finale_Chapel_Movement_3
# 96 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 2
# 97 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 5, DR_Finale_Chapel_Movement_0
# 98 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 5
# 99 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEUTRAL
# 100 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_1
# 101 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_10
# 102 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 103 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 104 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 105 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 5, DR_Finale_Chapel_Movement_4
# 106 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 5
# 107 "data/maps/PellucaTemplarHall/scripts.pory"
	delay 8
# 108 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 5, DR_Finale_Chapel_Movement_5
# 109 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 5
# 110 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Finale_Chapel_Movement_6
# 111 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 112 "data/maps/PellucaTemplarHall/scripts.pory"
	removeobject 4
# 113 "data/maps/PellucaTemplarHall/scripts.pory"
	clearflag FLAG_TEMP_12
# 114 "data/maps/PellucaTemplarHall/scripts.pory"
	addobject 6
# 115 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 6, DR_Finale_Chapel_Movement_7
# 116 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 6
# 117 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 6, DR_Finale_Chapel_Movement_8
# 118 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 6
# 119 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_EDEN, PORTRAIT_EXPR_NEGATIVE
# 120 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_11
# 121 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_12
# 122 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 123 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 124 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 125 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 5, DR_Finale_Chapel_Movement_2
# 126 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 5
# 127 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 5, DR_Finale_Chapel_Movement_9
# 128 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 6, DR_Finale_Chapel_Movement_10
# 129 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Finale_Chapel_Movement_2
# 130 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 131 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 5
# 132 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 6
# 133 "data/maps/PellucaTemplarHall/scripts.pory"
	playse SE_EXIT
# 134 "data/maps/PellucaTemplarHall/scripts.pory"
	removeobject 5
# 135 "data/maps/PellucaTemplarHall/scripts.pory"
	removeobject 6
# 136 "data/maps/PellucaTemplarHall/scripts.pory"
	setflag FLAG_TEMP_11
# 137 "data/maps/PellucaTemplarHall/scripts.pory"
	setflag FLAG_TEMP_12
# 138 "data/maps/PellucaTemplarHall/scripts.pory"
	delay 30
# 139 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Finale_Chapel_Movement_0
# 140 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 141 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 2, DR_Finale_Chapel_Movement_6
# 142 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 2
# 143 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_SMILE
# 144 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 145 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_13
# 146 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 147 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 148 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 149 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 150 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_14
# 151 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_15
# 152 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 153 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 154 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 155 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 156 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 157 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_16
# 158 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 159 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 160 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 161 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 162 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 163 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_17
# 164 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 165 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 166 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 167 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 168 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 169 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_18
# 170 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 171 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 172 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 173 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 174 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 175 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_19
# 176 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 177 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 178 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 179 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 3, DR_Finale_Chapel_Movement_0
# 180 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 3
# 181 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_NEGATIVE
# 182 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_3
# 183 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_20
# 184 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 185 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 186 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 187 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_NEGATIVE
# 188 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_3
# 189 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_21
# 190 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 191 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 192 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 193 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 194 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 195 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_22
# 196 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 197 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 198 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 199 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 200 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 201 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_23
# 202 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 203 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 204 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 205 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 206 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_14
# 207 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_24
# 208 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 209 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 210 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 211 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 212 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 213 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_25
# 214 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 215 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 216 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 217 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 218 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_14
# 219 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_26
# 220 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 221 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 222 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 223 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEUTRAL
# 224 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_1
# 225 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_27
# 226 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 227 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 228 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 229 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 3, DR_Finale_Chapel_Movement_6
# 230 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 3
# 231 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_NEGATIVE
# 232 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_3
# 233 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_28
# 234 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 235 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 236 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 237 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Finale_Chapel_Movement_8
# 238 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 239 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 240 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_14
# 241 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_29
# 242 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 243 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 244 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 245 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Finale_Chapel_Movement_0
# 246 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 247 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 3, DR_Finale_Chapel_Movement_0
# 248 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 3
# 249 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 250 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 251 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_30
# 252 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 253 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 254 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 255 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_31
# 256 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 257 "data/maps/PellucaTemplarHall/scripts.pory"
	removeitem ITEM_DREAMSTONE_SHARD
# 258 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 259 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 260 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_32
# 261 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 262 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 263 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 264 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 265 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 266 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_33
# 267 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 268 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 269 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 270 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 271 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 272 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_34
# 273 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 274 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 275 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 276 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 277 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 278 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_35
# 279 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 280 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 281 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 282 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 283 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 284 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_36
# 285 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 286 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 287 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 288 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEUTRAL
# 289 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_1
# 290 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_37
# 291 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 292 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 293 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 294 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_SMILE
# 295 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 296 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_38
# 297 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 298 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 299 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 300 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 301 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 302 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_39
# 303 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 304 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 305 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 306 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 307 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 308 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_40
# 309 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 310 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 311 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 312 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_NEUTRAL
# 313 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_3
# 314 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_41
# 315 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 316 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 317 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 318 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_SMILE
# 319 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 320 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_42
# 321 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 322 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 323 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 324 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEGATIVE
# 325 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_1
# 326 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_43
# 327 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 328 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 329 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 330 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 331 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 332 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_44
# 333 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 334 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 335 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 336 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEUTRAL
# 337 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_1
# 338 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_45
# 339 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 340 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 341 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 342 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_SMILE
# 343 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_3
# 344 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_46
# 345 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 346 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 347 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 348 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_SMILE
# 349 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 350 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_47
# 351 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 352 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 353 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 354 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 2, DR_Finale_Chapel_Movement_11
# 355 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 2
# 356 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Finale_Chapel_Movement_8
# 357 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 358 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_POSITIVE
# 359 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_1
# 360 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_48
# 361 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 362 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 363 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 364 "data/maps/PellucaTemplarHall/scripts.pory"
	giveitem ITEM_BRAVIARY_PASS
# 365 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEUTRAL
# 366 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_1
# 367 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_49
# 368 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 369 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 370 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 371 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEUTRAL
# 372 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_1
# 373 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_50
# 374 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 375 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 376 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 377 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 378 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_14
# 379 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_51
# 380 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 381 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 382 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 383 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_POSITIVE
# 384 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_1
# 385 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_52
# 386 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 387 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 388 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 389 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 2, DR_Finale_Chapel_Movement_12
# 390 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 2
# 391 "data/maps/PellucaTemplarHall/scripts.pory"
	playse SE_EXIT
# 392 "data/maps/PellucaTemplarHall/scripts.pory"
	removeobject 2
# 393 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Finale_Chapel_Movement_8
# 394 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 395 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 3, DR_Finale_Chapel_Movement_6
# 396 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 3
# 397 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_NEUTRAL
# 398 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_3
# 399 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_53
# 400 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 401 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 402 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 403 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_SMILE
# 404 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_3
# 405 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_54
# 406 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 407 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 408 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 409 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 410 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_14
# 411 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_55
# 412 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 413 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 414 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 415 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 3, DR_Finale_Chapel_Movement_13
# 416 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 3
# 417 "data/maps/PellucaTemplarHall/scripts.pory"
	playse SE_BALL_OPEN
# 418 "data/maps/PellucaTemplarHall/scripts.pory"
	clearflag FLAG_TEMP_13
# 419 "data/maps/PellucaTemplarHall/scripts.pory"
	addobject 7
# 420 "data/maps/PellucaTemplarHall/scripts.pory"
	playmoncry SPECIES_SPIRITOMB, CRY_MODE_NORMAL
# 421 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 7, DR_Finale_Chapel_Movement_14
# 422 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 7
# 423 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmoncry
# 424 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 3, DR_Finale_Chapel_Movement_15
# 425 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 7, DR_Finale_Chapel_Movement_16
# 426 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Finale_Chapel_Movement_2
# 427 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 428 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 3
# 429 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 7
# 430 "data/maps/PellucaTemplarHall/scripts.pory"
	playse SE_EXIT
# 431 "data/maps/PellucaTemplarHall/scripts.pory"
	removeobject 3
# 432 "data/maps/PellucaTemplarHall/scripts.pory"
	removeobject 7
# 433 "data/maps/PellucaTemplarHall/scripts.pory"
	setflag FLAG_TEMP_13
# 434 "data/maps/PellucaTemplarHall/scripts.pory"
	delay 30
# 435 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Finale_Chapel_Movement_0
# 436 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 437 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 1, DR_Finale_Chapel_Movement_2
# 438 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 1
# 439 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 440 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 441 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_56
# 442 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 443 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 444 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 445 "data/maps/PellucaTemplarHall/scripts.pory"
	setflag FLAG_DR_CHAPEL_FINALE_DONE
# 446 "data/maps/PellucaTemplarHall/scripts.pory"
	setflag FLAG_DR_FAREWELL_PENDING
# 447 "data/maps/PellucaTemplarHall/scripts.pory"
	clearflag FLAG_DR_HIDE_HARBOUR_BRAVIARY
# 448 "data/maps/PellucaTemplarHall/scripts.pory"
	warp MAP_PELLUCA_HARBOUR, 28, 17
# 449 "data/maps/PellucaTemplarHall/scripts.pory"
	waitstate
# 450 "data/maps/PellucaTemplarHall/scripts.pory"
	releaseall
	return


DR_Escape_HallFlags::
# 458 "data/maps/PellucaTemplarHall/scripts.pory"
	setflag FLAG_DR_HIDE_ESCAPE_CADMUS
# 459 "data/maps/PellucaTemplarHall/scripts.pory"
	setflag FLAG_DR_HIDE_ESCAPE_TEMPLAR
# 460 "data/maps/PellucaTemplarHall/scripts.pory"
	goto_if_set FLAG_DR_CHURCH_BLASTED, DR_Escape_HallFlags_2
	return

DR_Escape_HallFlags_1:
# 461 "data/maps/PellucaTemplarHall/scripts.pory"
	clearflag FLAG_DR_HIDE_ESCAPE_TEMPLAR
# 462 "data/maps/PellucaTemplarHall/scripts.pory"
	goto_if_set FLAG_DR_STATUE_AWAKENED, DR_Escape_HallFlags_6
DR_Escape_HallFlags_5:
# 466 "data/maps/PellucaTemplarHall/scripts.pory"
	goto_if_unset FLAG_DR_CHURCH_SCENE_DONE, DR_Escape_HallFlags_8
# 469 "data/maps/PellucaTemplarHall/scripts.pory"
	goto_if_set FLAG_DR_STATUE_AWAKENED, DR_Escape_HallFlags_10
	return

DR_Escape_HallFlags_2:
# 460 "data/maps/PellucaTemplarHall/scripts.pory"
	goto_if_unset FLAG_DR_SLIP_DONE, DR_Escape_HallFlags_1
	return

DR_Escape_HallFlags_6:
# 463 "data/maps/PellucaTemplarHall/scripts.pory"
	setobjectxyperm 9, 9, 13
# 464 "data/maps/PellucaTemplarHall/scripts.pory"
	setobjectmovementtype 9, MOVEMENT_TYPE_FACE_UP
	goto DR_Escape_HallFlags_5

DR_Escape_HallFlags_8:
# 467 "data/maps/PellucaTemplarHall/scripts.pory"
	clearflag FLAG_DR_HIDE_ESCAPE_CADMUS
# 468 "data/maps/PellucaTemplarHall/scripts.pory"
	setvar VAR_TEMP_A, 1
	return

DR_Escape_HallFlags_9:
# 470 "data/maps/PellucaTemplarHall/scripts.pory"
	clearflag FLAG_DR_HIDE_ESCAPE_CADMUS
# 471 "data/maps/PellucaTemplarHall/scripts.pory"
	setobjectxyperm 8, 7, 13
# 472 "data/maps/PellucaTemplarHall/scripts.pory"
	setobjectmovementtype 8, MOVEMENT_TYPE_FACE_UP
# 473 "data/maps/PellucaTemplarHall/scripts.pory"
	setvar VAR_TEMP_A, 2
	return

DR_Escape_HallFlags_10:
# 469 "data/maps/PellucaTemplarHall/scripts.pory"
	goto_if_unset FLAG_DR_OPAL_SHOWN, DR_Escape_HallFlags_9
	return


DR_Escape_Person::
	end


DR_Escape_Templar::
# 483 "data/maps/PellucaTemplarHall/scripts.pory"
	lock
# 484 "data/maps/PellucaTemplarHall/scripts.pory"
	faceplayer
# 485 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Escape_Templar_Text_0
# 486 "data/maps/PellucaTemplarHall/scripts.pory"
	goto_if_set FLAG_DR_OPAL_SHOWN, DR_Escape_Templar_2
# 489 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Escape_Templar_Text_2
DR_Escape_Templar_1:
# 491 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 492 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 493 "data/maps/PellucaTemplarHall/scripts.pory"
	release
	end

DR_Escape_Templar_2:
# 487 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Escape_Templar_Text_1
	goto DR_Escape_Templar_1


DR_Escape_Church::
# 498 "data/maps/PellucaTemplarHall/scripts.pory"
	lockall
# 499 "data/maps/PellucaTemplarHall/scripts.pory"
	setvar VAR_TEMP_A, 3
# 500 "data/maps/PellucaTemplarHall/scripts.pory"
	delay 20
# 501 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Escape_Church_Movement_0
# 502 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 503 "data/maps/PellucaTemplarHall/scripts.pory"
	delay 10
# 504 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 9, DR_Finale_Chapel_Movement_2
# 505 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 9
# 506 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 9, DR_Finale_Chapel_Movement_1
# 507 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 9
# 508 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Escape_Templar_Text_0
# 509 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Escape_Church_Text_0
# 510 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 511 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 512 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 8, DR_Finale_Chapel_Movement_2
# 513 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 8
# 514 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 515 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 516 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Escape_Church_Text_1
# 517 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 518 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 519 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 520 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 8, DR_Finale_Chapel_Movement_6
# 521 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 8
# 522 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Escape_Templar_Text_0
# 523 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Escape_Church_Text_2
# 524 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 525 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 526 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 527 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_14
# 528 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Escape_Church_Text_3
# 529 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 530 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 531 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 532 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Escape_Templar_Text_0
# 533 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Escape_Church_Text_4
# 534 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 535 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 536 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 8, DR_Finale_Chapel_Movement_8
# 537 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 8
# 538 "data/maps/PellucaTemplarHall/scripts.pory"
	delay 20
# 539 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 540 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 541 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Escape_Church_Text_5
# 542 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 543 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 544 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 545 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 8, DR_Finale_Chapel_Movement_2
# 546 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 8
# 547 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 548 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 549 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Escape_Church_Text_6
# 550 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 551 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 552 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 553 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 554 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_14
# 555 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Escape_Church_Text_7
# 556 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 557 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 558 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 559 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Escape_Templar_Text_0
# 560 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Escape_Church_Text_8
# 561 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 562 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 563 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_SMILE
# 564 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 565 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Escape_Church_Text_9
# 566 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 567 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 568 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 569 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 8, DR_Escape_Church_Movement_1
# 570 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 8
# 571 "data/maps/PellucaTemplarHall/scripts.pory"
	playse SE_EXIT
# 572 "data/maps/PellucaTemplarHall/scripts.pory"
	removeobject 8
# 573 "data/maps/PellucaTemplarHall/scripts.pory"
	setflag FLAG_DR_HIDE_ESCAPE_CADMUS
# 574 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 9, DR_Finale_Chapel_Movement_0
# 575 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 9
# 576 "data/maps/PellucaTemplarHall/scripts.pory"
	setflag FLAG_DR_CHURCH_SCENE_DONE
# 577 "data/maps/PellucaTemplarHall/scripts.pory"
	releaseall
	end


DR_Escape_Opal::
# 582 "data/maps/PellucaTemplarHall/scripts.pory"
	lockall
# 583 "data/maps/PellucaTemplarHall/scripts.pory"
	setvar VAR_TEMP_A, 3
# 584 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Finale_Chapel_Movement_2
# 585 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 586 "data/maps/PellucaTemplarHall/scripts.pory"
	delay 20
# 587 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 588 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 589 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Escape_Opal_Text_0
# 590 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 591 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 592 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 593 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 594 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_14
# 595 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Escape_Opal_Text_1
# 596 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 597 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 598 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 599 "data/maps/PellucaTemplarHall/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 600 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Escape_Opal_Text_2
# 601 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 602 "data/maps/PellucaTemplarHall/scripts.pory"
	waitfanfare
# 603 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Escape_Templar_Text_0
# 604 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Escape_Opal_Text_3
# 605 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 606 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 607 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 8, DR_Finale_Chapel_Movement_8
# 608 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 8
# 609 "data/maps/PellucaTemplarHall/scripts.pory"
	delay 16
# 610 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 8, DR_Finale_Chapel_Movement_0
# 611 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 8
# 612 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 613 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 614 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Escape_Opal_Text_4
# 615 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 616 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 617 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 618 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 619 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_14
# 620 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Escape_Opal_Text_5
# 621 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 622 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 623 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 624 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 625 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 626 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Escape_Opal_Text_6
# 627 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 628 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 629 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 630 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_SMILE
# 631 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 632 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Escape_Opal_Text_7
# 633 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 634 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 635 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 636 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 8, DR_Escape_Opal_Movement_0
# 637 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 8
# 638 "data/maps/PellucaTemplarHall/scripts.pory"
	playse SE_EXIT
# 639 "data/maps/PellucaTemplarHall/scripts.pory"
	removeobject 8
# 640 "data/maps/PellucaTemplarHall/scripts.pory"
	setflag FLAG_DR_HIDE_ESCAPE_CADMUS
# 641 "data/maps/PellucaTemplarHall/scripts.pory"
	setflag FLAG_DR_OPAL_SHOWN
# 642 "data/maps/PellucaTemplarHall/scripts.pory"
	releaseall
	end


# 52 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_0:
# 52 "data/maps/PellucaTemplarHall/scripts.pory"
	face_up
	step_end

# 57 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_1:
# 57 "data/maps/PellucaTemplarHall/scripts.pory"
	emote_exclamation_mark
	step_end

# 59 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_2:
# 59 "data/maps/PellucaTemplarHall/scripts.pory"
	face_down
	step_end

# 95 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_3:
# 95 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_right
# 95 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_right
# 95 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_right
# 95 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 95 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
	step_end

# 105 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_4:
# 105 "data/maps/PellucaTemplarHall/scripts.pory"
	face_down
# 105 "data/maps/PellucaTemplarHall/scripts.pory"
	face_up
	step_end

# 108 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_5:
# 108 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 108 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 108 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_left
# 108 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_left
# 108 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_left
# 108 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_left
# 108 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_left
# 108 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_left
# 108 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_up
	step_end

# 110 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_6:
# 110 "data/maps/PellucaTemplarHall/scripts.pory"
	face_left
	step_end

# 115 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_7:
# 115 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_in_place_slow_down
	step_end

# 117 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_8:
# 117 "data/maps/PellucaTemplarHall/scripts.pory"
	face_right
	step_end

# 127 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_9:
# 127 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 127 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 127 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 127 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 127 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 127 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_right
# 127 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
	step_end

# 128 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_10:
# 128 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 128 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 128 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 128 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 128 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 128 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 128 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_right
# 128 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
	step_end

# 354 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_11:
# 354 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_left
	step_end

# 389 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_12:
# 389 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 389 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 389 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 389 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 389 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 389 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 389 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 389 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_left
# 389 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_left
# 389 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_left
# 389 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_left
# 389 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
	step_end

# 415 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_13:
# 415 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
	step_end

# 421 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_14:
# 421 "data/maps/PellucaTemplarHall/scripts.pory"
	jump_in_place_down
	step_end

# 424 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_15:
# 424 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 424 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 424 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 424 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 424 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 424 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_left
# 424 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
	step_end

# 425 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_16:
# 425 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 425 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 425 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 425 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 425 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 425 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 425 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_left
# 425 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
	step_end

# 501 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Escape_Church_Movement_0:
# 501 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_up
# 501 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_up
# 501 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_up
# 501 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_up
# 501 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_up
# 501 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_up
# 501 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_up
	step_end

# 569 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Escape_Church_Movement_1:
# 569 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 569 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_right
# 569 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 569 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 569 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 569 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 569 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 569 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 569 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 569 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 569 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
	step_end

# 636 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Escape_Opal_Movement_0:
# 636 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 636 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 636 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 636 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 636 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 636 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 636 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
	step_end

DR_Finale_Chapel_Text_0:
# 55 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "The light faded. {PLAYER} stood on\n"
	.string "the split floor of Pelluca's chapel,\l"
	.string "Eden at his feet and Kimaris at his\l"
	.string "back.$"

DR_Finale_Chapel_Text_1:
# 64 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Ambrose$"

DR_Finale_Chapel_Text_2:
# 65 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Do my eyes deceive me... Lord Kimaris?\n"
	.string "And the Rainhawk? It appears as though\l"
	.string "you simply materialized out of the void!\l"
	.string "How could this be?$"

DR_Finale_Chapel_Text_3:
# 70 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Kimaris$"

DR_Finale_Chapel_Text_4:
# 71 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Your Grace. Vizier Umbra. Forgive the\n"
	.string "extraordinary entrance. It has been... a\l"
	.string "rather eventful day. Far too eventful\l"
	.string "for my liking.$"

DR_Finale_Chapel_Text_5:
# 75 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "{PLAYER} and Kimaris told them of\n"
	.string "Baradus's appearance, the time slip\l"
	.string "that followed, and all that had\l"
	.string "transpired in ancient Mirroh.$"

DR_Finale_Chapel_Text_6:
# 79 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "My word... it is a wonder you are both\n"
	.string "alive. To think that their leader was\l"
	.string "there in person. And you have managed\l"
	.string "to bring back the young lady who blew a\l"
	.string "hole through my chapel's floor as well.\l"
	.string "We may have to consider some kind of\l"
	.string "punishment for her, perhaps an\l"
	.string "interrogation-$"

DR_Finale_Chapel_Text_7:
# 84 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Cadmus$"

DR_Finale_Chapel_Text_8:
# 85 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Wait... she is badly hurt, Ambrose. Let\n"
	.string "her be tended. Trust me when I say that\l"
	.string "this could very well be a blessing in\l"
	.string "disguise.$"

DR_Finale_Chapel_Text_9:
# 91 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "...Your instincts have seldom been wrong\n"
	.string "in such matters, Cadmus. And if those\l"
	.string "murderous grey-robed heretics are now\l"
	.string "operating so boldly throughout\l"
	.string "Cormoria, anyone who can provide\l"
	.string "insight into their machinations is quite\l"
	.string "valuable.$"

DR_Finale_Chapel_Text_10:
# 101 "data/maps/PellucaTemplarHall/scripts.pory"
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
# 120 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Eden$"

DR_Finale_Chapel_Text_12:
# 121 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Nomad... wait. Thank you for saving my\n"
	.string "life. I need to repay you somehow, I\l"
	.string "need-$"

DR_Finale_Chapel_Text_13:
# 145 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "At ease, Rainhawk. No harm will come to\n"
	.string "her. You have my word.$"

DR_Finale_Chapel_Text_14:
# 150 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Nomad$"

DR_Finale_Chapel_Text_15:
# 151 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "...Thank you.$"

DR_Finale_Chapel_Text_16:
# 157 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "As I said, I believe Eden has more value\n"
	.string "than she yet realises. But that is a\l"
	.string "matter for another day.$"

DR_Finale_Chapel_Text_17:
# 163 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "More importantly, let us speak of the\n"
	.string "man you met. Harbinger Baradus.$"

DR_Finale_Chapel_Text_18:
# 169 "data/maps/PellucaTemplarHall/scripts.pory"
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
# 175 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Several years ago, a man of his\n"
	.string "description was sighted as the chief\l"
	.string "suspect in the massacre that saw the\l"
	.string "southern slums of Silversun cordoned\l"
	.string "off and their remaining residents\l"
	.string "relocated. Not a soul lives there today,\l"
	.string "and the investigation is still ongoing.$"

DR_Finale_Chapel_Text_20:
# 183 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "I've heard of that place! I was told the\n"
	.string "residents were evacuated because a\l"
	.string "great swarm of Ghost-types suddenly\l"
	.string "appeared and turned the place into a\l"
	.string "living hellscape. Scores of people died\l"
	.string "before anyone could be evacuated.$"

DR_Finale_Chapel_Text_21:
# 189 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "So you are saying that was all Baradus's\n"
	.string "doing? Utter madness.$"

DR_Finale_Chapel_Text_22:
# 195 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "My point is that the man behind that\n"
	.string "incident and the man you encountered\l"
	.string "at the peak are likely one and the same.\l"
	.string "And if that is the case, you are\l"
	.string "extremely lucky to be alive.$"

DR_Finale_Chapel_Text_23:
# 201 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "You both said he had a Crabominable.\n"
	.string "But one surviving witness to the\l"
	.string "incident I described spoke of a\l"
	.string "strangely coloured Beartic at the man's\l"
	.string "side... one trained to the very height of\l"
	.string "its power.$"

DR_Finale_Chapel_Text_24:
# 207 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Interesting. That means he has a\n"
	.string "training policy similar to Surge's, my\l"
	.string "former commander.$"

DR_Finale_Chapel_Text_25:
# 213 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Explain.$"

DR_Finale_Chapel_Text_26:
# 219 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Surge would make each Pokémon he\n"
	.string "wanted at the core of his team fight\l"
	.string "alone, relentlessly. He never let his\l"
	.string "stronger Pokémon fight beside it to\l"
	.string "share the experience. He believed it\l"
	.string "weakened a Pokémon's true combat\l"
	.string "instincts on the battlefield. Baradus\l"
	.string "may hold similar beliefs.$"

DR_Finale_Chapel_Text_27:
# 225 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "It would not surprise me if that were\n"
	.string "the case.$"

DR_Finale_Chapel_Text_28:
# 233 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Nomad, you've had a hard time of it, huh?\n"
	.string "My condolences. Surge sounds like a\l"
	.string "real bastard... no offense to bastards\l"
	.string "or anything. Geh.$"

DR_Finale_Chapel_Text_29:
# 241 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Don't worry about it. He's a vile man, but\n"
	.string "he never scared me. Baradus, however...\l"
	.string "I put on a good show of confidence up\l"
	.string "there, but I truly thought I was going\l"
	.string "to die. He's terrifying.$"

DR_Finale_Chapel_Text_30:
# 251 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "I concur. All three of you, hear me well.\n"
	.string "Do not seek that man out, and do not\l"
	.string "confront him again if you can help it.\l"
	.string "Not in the near future, at least... not\l"
	.string "yet.$"

DR_Finale_Chapel_Text_31:
# 255 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "{PLAYER} handed the Dreamstone\n"
	.string "Shard to Cadmus.$"

DR_Finale_Chapel_Text_32:
# 260 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Thank you, Rainhawk. This takes one\n"
	.string "weight off my mind... but sets a few new\l"
	.string "ones upon it.$"

DR_Finale_Chapel_Text_33:
# 266 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Listen well, everyone. I once told Nomad\n"
	.string "here that two cults hunted these\l"
	.string "Dreamstone fragments. I can name them\l"
	.string "now with confidence, from everything we\l"
	.string "have discussed here today. The Sword\l"
	.string "of Ruin, whom you have met... and\l"
	.string "another, that calls itself the Beads of\l"
	.string "Ruin.$"

DR_Finale_Chapel_Text_34:
# 272 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "If there are others beyond those two, I\n"
	.string "have not seen nor heard of them, at\l"
	.string "least not in Cormoria.$"

DR_Finale_Chapel_Text_35:
# 278 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Both of them are competing for a whole\n"
	.string "Dreamstone, and I can think of only one\l"
	.string "reason why. I believe they both mean to\l"
	.string "use it as a catalyst. They are rival\l"
	.string "orders, seeking to revive different but\l"
	.string "perhaps related primordial evils.$"

DR_Finale_Chapel_Text_36:
# 284 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Why they compete instead of\n"
	.string "cooperating, the nature of these evils,\l"
	.string "the ends these cults seek in the\l"
	.string "aftermath of such catastrophes...\l"
	.string "there is so much we need to learn, and I\l"
	.string "fear our window to learn it is already\l"
	.string "narrowing.$"

DR_Finale_Chapel_Text_37:
# 290 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Then the Rainhawk ought not linger\n"
	.string "here. He is seeking both Trials and\l"
	.string "Shards, no? Your road lies east, young\l"
	.string "man. Seek out the Ashland clan, on the\l"
	.string "far side of the region.$"

DR_Finale_Chapel_Text_38:
# 296 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "I agree. And should your road take you\n"
	.string "up Mt. Ceram, through the labyrinth\l"
	.string "beneath it and on toward the deserts\l"
	.string "beyond... we may be able to kill two\l"
	.string "Staraptor with one stone.$"

DR_Finale_Chapel_Text_39:
# 302 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "As for you two... the time is coming when\n"
	.string "we must deal with these usurpers. But\l"
	.string "that time is not today.$"

DR_Finale_Chapel_Text_40:
# 308 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Return to your territories. Gather what\n"
	.string "you can, make your preparations, and\l"
	.string "send word to one another. Above all, be\l"
	.string "vigilant.$"

DR_Finale_Chapel_Text_41:
# 314 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Lord Umbra, have you ever known me not\n"
	.string "to be vigilant? Think of what I have to\l"
	.string "put up with back at the catacombs all\l"
	.string "day.$"

DR_Finale_Chapel_Text_42:
# 320 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "...Point taken. I am beating a dead\n"
	.string "Mudsdale, then.$"

DR_Finale_Chapel_Text_43:
# 326 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Cadmus, what should we do? It feels as\n"
	.string "though we have stepped on the shadow\l"
	.string "of something we would have been\l"
	.string "happier not knowing about.$"

DR_Finale_Chapel_Text_44:
# 332 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Maybe so. I fear the reach of both\n"
	.string "cults extends further than we would\l"
	.string "like. Into the high courts of Silversun,\l"
	.string "and the merchant guilds besides.\l"
	.string "Beyond the four of us in this room, I do\l"
	.string "not know whom we can trust.$"

DR_Finale_Chapel_Text_45:
# 338 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Save perhaps one. I will say it again:\n"
	.string "Reid Ashland is hot of blood, but his\l"
	.string "principles are iron, and there is\l"
	.string "nothing he would not do for his family.$"

DR_Finale_Chapel_Text_46:
# 344 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Reid, huh? He's about my age, isn't he?\n"
	.string "He could no more serve a cult than he\l"
	.string "could hold his temper. If we want a\l"
	.string "friend in the east, he is the one.$"

DR_Finale_Chapel_Text_47:
# 350 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Then we are agreed. But Reid will not\n"
	.string "hear such things from just anyone,\l"
	.string "Rainhawk. You must earn his ear... and\l"
	.string "with a man like Reid, that means besting\l"
	.string "him in his Trial.$"

DR_Finale_Chapel_Text_48:
# 360 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "And thus we adjourn. Rainhawk, I have\n"
	.string "something for you. Consider it the\l"
	.string "Order's thanks, for the Opal and for all\l"
	.string "you have endured.$"

DR_Finale_Chapel_Text_49:
# 367 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Show it to any Templar keeping a\n"
	.string "Braviary outside a Tavern. For a small\l"
	.string "offering of fifty corms to the Order,\l"
	.string "they will fly you to any town you have\l"
	.string "visited before.$"

DR_Finale_Chapel_Text_50:
# 373 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "There is one waiting outside Pelluca's\n"
	.string "Tavern even now.$"

DR_Finale_Chapel_Text_51:
# 379 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "This is a wonderful gift, Your Grace. I\n"
	.string "will make good use of it.$"

DR_Finale_Chapel_Text_52:
# 385 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "I know you will! Good luck, and safe\n"
	.string "travels.$"

DR_Finale_Chapel_Text_53:
# 399 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Well, that's my cue to head back to\n"
	.string "Mirroh. That was quite the adventure,\l"
	.string "comrade. Next time we meet, I hope it is\l"
	.string "across an arena, with my full team\l"
	.string "behind me.$"

DR_Finale_Chapel_Text_54:
# 405 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Until then, do try to stay out of the\n"
	.string "past. We've too much to live for in the\l"
	.string "present, eh?$"

DR_Finale_Chapel_Text_55:
# 411 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "...Indeed we do. Take care, old chum.$"

DR_Finale_Chapel_Text_56:
# 441 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Well, my Prince... I suppose it is time\n"
	.string "you were on your way.$"

DR_Escape_Templar_Text_0:
# 485 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Templar$"

DR_Escape_Templar_Text_1:
# 487 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "No one goes down without the Vizier's\n"
	.string "leave. Not that many would care to.$"

DR_Escape_Templar_Text_2:
# 489 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "We've tied a rope off below, beside\n"
	.string "where you'll land. Just climb it when you\l"
	.string "want to come back up.$"

DR_Escape_Church_Text_0:
# 509 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Rainhawk. Mind your step. The\n"
	.string "foundation has been shattered and you\l"
	.string "could fall through without a word into\l"
	.string "the abyss below.$"

DR_Escape_Church_Text_1:
# 516 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Surely her explosives couldn't have\n"
	.string "been this strong. Maybe enough to\l"
	.string "collapse the jail, but-$"

DR_Escape_Church_Text_2:
# 523 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "No, Vizier. The blast tore through the\n"
	.string "back wall of the cell... and as you can\l"
	.string "see, it has compounded a large-scale\l"
	.string "collapse across the entire foundation\l"
	.string "of the chapel.\p"
	.string "I had already left the room, thankfully,\n"
	.string "but I would assume in the aftermath of\l"
	.string "the blast that she took her Pokémon\l"
	.string "and all of her things. She likely slipped\l"
	.string "out the shattered wall in the back\l"
	.string "before the dust had even settled.$"

DR_Escape_Church_Text_3:
# 528 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "...To be fair, she said she wouldn't stay\n"
	.string "in a cell for long.$"

DR_Escape_Church_Text_4:
# 533 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "There is nothing comedic about this.\n"
	.string "The explosion has opened a great chasm\l"
	.string "into some undiscovered icy hell below,\l"
	.string "and the air has turned to dead cold\l"
	.string "since the floor split.\p"
	.string "This entire building could fall through\n"
	.string "at any moment.$"

DR_Escape_Church_Text_5:
# 541 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "That girl's powder did not make these\n"
	.string "cracks. It only woke them. I saw them in\l"
	.string "the cell room this very morning...\p"
	.string "The whole church has been sitting on a\n"
	.string "fault, and now we must see what is down\l"
	.string "there.$"

DR_Escape_Church_Text_6:
# 549 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "What say you, Rainhawk? I must send\n"
	.string "word to the Templar leadership at the\l"
	.string "Citadel. Can you descend a little ways\l"
	.string "and see what, if anything, lies down\l"
	.string "below?$"

DR_Escape_Church_Text_7:
# 555 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "...Cave exploration isn't really my\n"
	.string "speciality, but I can take a look.$"

DR_Escape_Church_Text_8:
# 560 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "We've tied a rope off below, beside\n"
	.string "where you'll land. Just climb it when you\l"
	.string "want to come back up. I will watch over\l"
	.string "this area in the meantime to make sure\l"
	.string "no others come in and compound our\l"
	.string "problems.$"

DR_Escape_Church_Text_9:
# 565 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Take care down there. If you find\n"
	.string "nothing but ice, come straight back to\l"
	.string "us. I will return after I have sent for\l"
	.string "assistance.$"

DR_Escape_Opal_Text_0:
# 589 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "By the beasts, what happened down\n"
	.string "there, Rainhawk? We heard the whole\l"
	.string "church groan beneath us, and then... was\l"
	.string "that singing?$"

DR_Escape_Opal_Text_1:
# 595 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "I can scarcely believe it myself.\n"
	.string "There's a shrine below us, older than\l"
	.string "anything I've ever seen. A statue of\l"
	.string "Arceus, sealed in ice.\p"
	.string "When I touched it, the ice melted away...\n"
	.string "and this fell from it.$"

DR_Escape_Opal_Text_2:
# 600 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "{PLAYER} showed them the Sparkling\n"
	.string "Opal.$"

DR_Escape_Opal_Text_3:
# 604 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Arceus preserve us... A shrine to the\n"
	.string "Lord beneath our very floor, older than\l"
	.string "the church itself? Vizier, if this is\l"
	.string "what I think it is...$"

DR_Escape_Opal_Text_4:
# 614 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Then it is not for us to analyse here.\n"
	.string "Archbishop Ambrose must see this with\l"
	.string "his own eyes as soon as possible... and\l"
	.string "from no hands but yours, Rainhawk. I\l"
	.string "will send another letter letting him\l"
	.string "know of these developments.$"

DR_Escape_Opal_Text_5:
# 620 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "How convenient. It's only a little north\n"
	.string "of Mirroh, is it not?$"

DR_Escape_Opal_Text_6:
# 626 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Essentially, yes. The Templar Citadel\n"
	.string "lies east of the fork on Route 13, past\l"
	.string "Mirroh. The Archbishop will not receive\l"
	.string "you until you have conquered Trial\l"
	.string "Baron Kimaris's team, however. Keep the\l"
	.string "Opal close, and speak of it to no one.$"

DR_Escape_Opal_Text_7:
# 632 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Not quite the start to your journey I\n"
	.string "had in mind, but I suppose the\l"
	.string "circumstances could be worse. Tread\l"
	.string "carefully, Nomad Alban. I hope to see\l"
	.string "you again soon.$"
