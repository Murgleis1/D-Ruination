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
# 39 "data/maps/PellucaTemplarHall/scripts.pory"
	savebgm MUS_DR_CHAPTER1_FINALE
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
# 52 "data/maps/PellucaTemplarHall/scripts.pory"
	lockall
# 53 "data/maps/PellucaTemplarHall/scripts.pory"
	setvar VAR_TEMP_9, 2
# 54 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Finale_Chapel_Movement_0
# 55 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 56 "data/maps/PellucaTemplarHall/scripts.pory"
	delay 30
# 57 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_0
# 58 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 59 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 2, DR_Finale_Chapel_Movement_1
# 60 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 2
# 61 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 1, DR_Finale_Chapel_Movement_2
# 62 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 2, DR_Finale_Chapel_Movement_2
# 63 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 2
# 64 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 1
# 65 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEGATIVE
# 66 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_1
# 67 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_2
# 68 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 69 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 70 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 71 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_NEUTRAL
# 72 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_3
# 73 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_4
# 74 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 75 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 76 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 77 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_5
# 78 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 79 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEGATIVE
# 80 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_1
# 81 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_6
# 82 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 83 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 84 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 85 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 86 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 87 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_8
# 88 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 89 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 90 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 91 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEUTRAL
# 92 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_1
# 93 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_9
# 94 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 95 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 96 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 97 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 2, DR_Finale_Chapel_Movement_3
# 98 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 2
# 99 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 5, DR_Finale_Chapel_Movement_0
# 100 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 5
# 101 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEUTRAL
# 102 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_1
# 103 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_10
# 104 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 105 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 106 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 107 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 5, DR_Finale_Chapel_Movement_4
# 108 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 5
# 109 "data/maps/PellucaTemplarHall/scripts.pory"
	delay 8
# 110 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 5, DR_Finale_Chapel_Movement_5
# 111 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 5
# 112 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Finale_Chapel_Movement_6
# 113 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 114 "data/maps/PellucaTemplarHall/scripts.pory"
	removeobject 4
# 115 "data/maps/PellucaTemplarHall/scripts.pory"
	clearflag FLAG_TEMP_12
# 116 "data/maps/PellucaTemplarHall/scripts.pory"
	addobject 6
# 117 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 6, DR_Finale_Chapel_Movement_7
# 118 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 6
# 119 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 6, DR_Finale_Chapel_Movement_8
# 120 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 6
# 121 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_EDEN, PORTRAIT_EXPR_NEGATIVE
# 122 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_11
# 123 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_12
# 124 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 125 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 126 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 127 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 5, DR_Finale_Chapel_Movement_2
# 128 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 5
# 129 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 5, DR_Finale_Chapel_Movement_9
# 130 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 6, DR_Finale_Chapel_Movement_10
# 131 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Finale_Chapel_Movement_2
# 132 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 133 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 5
# 134 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 6
# 135 "data/maps/PellucaTemplarHall/scripts.pory"
	playse SE_EXIT
# 136 "data/maps/PellucaTemplarHall/scripts.pory"
	removeobject 5
# 137 "data/maps/PellucaTemplarHall/scripts.pory"
	removeobject 6
# 138 "data/maps/PellucaTemplarHall/scripts.pory"
	setflag FLAG_TEMP_11
# 139 "data/maps/PellucaTemplarHall/scripts.pory"
	setflag FLAG_TEMP_12
# 140 "data/maps/PellucaTemplarHall/scripts.pory"
	delay 30
# 141 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Finale_Chapel_Movement_0
# 142 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 143 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 2, DR_Finale_Chapel_Movement_6
# 144 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 2
# 145 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_SMILE
# 146 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 147 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_13
# 148 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 149 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 150 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 151 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 152 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_14
# 153 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_15
# 154 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 155 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 156 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 157 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 158 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 159 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_16
# 160 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 161 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 162 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 163 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 164 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 165 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_17
# 166 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 167 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 168 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 169 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 170 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 171 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_18
# 172 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 173 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 174 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 175 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 3, DR_Finale_Chapel_Movement_0
# 176 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 3
# 177 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_NEGATIVE
# 178 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_3
# 179 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_19
# 180 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 181 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 182 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 183 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_NEGATIVE
# 184 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_3
# 185 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_20
# 186 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 187 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 188 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 189 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 190 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 191 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_21
# 192 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 193 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 194 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 195 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 196 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 197 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_22
# 198 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 199 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 200 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 201 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 202 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_14
# 203 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_23
# 204 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 205 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 206 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 207 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 208 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 209 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_24
# 210 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 211 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 212 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 213 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 214 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_14
# 215 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_25
# 216 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 217 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 218 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 219 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEUTRAL
# 220 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_1
# 221 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_26
# 222 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 223 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 224 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 225 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 3, DR_Finale_Chapel_Movement_6
# 226 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 3
# 227 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_NEGATIVE
# 228 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_3
# 229 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_27
# 230 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 231 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 232 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 233 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Finale_Chapel_Movement_8
# 234 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 235 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 236 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_14
# 237 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_28
# 238 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 239 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 240 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 241 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Finale_Chapel_Movement_0
# 242 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 243 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 3, DR_Finale_Chapel_Movement_0
# 244 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 3
# 245 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 246 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 247 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_29
# 248 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 249 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 250 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 251 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_30
# 252 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 253 "data/maps/PellucaTemplarHall/scripts.pory"
	removeitem ITEM_DREAMSTONE_SHARD
# 254 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 255 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 256 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_31
# 257 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 258 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 259 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 260 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 261 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 262 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_32
# 263 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 264 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 265 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 266 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 267 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 268 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_33
# 269 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 270 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 271 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 272 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 273 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 274 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_34
# 275 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 276 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 277 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 278 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 279 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 280 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_35
# 281 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 282 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 283 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 284 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEUTRAL
# 285 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_1
# 286 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_36
# 287 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 288 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 289 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 290 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_SMILE
# 291 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 292 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_37
# 293 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 294 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 295 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 296 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 297 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 298 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_38
# 299 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 300 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 301 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 302 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 303 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 304 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_39
# 305 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 306 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 307 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 308 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_NEUTRAL
# 309 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_3
# 310 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_40
# 311 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 312 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 313 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 314 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_SMILE
# 315 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 316 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_41
# 317 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 318 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 319 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 320 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEGATIVE
# 321 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_1
# 322 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_42
# 323 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 324 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 325 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 326 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 327 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 328 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_43
# 329 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 330 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 331 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 332 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEUTRAL
# 333 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_1
# 334 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_44
# 335 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 336 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 337 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 338 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_SMILE
# 339 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_3
# 340 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_45
# 341 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 342 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 343 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 344 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_SMILE
# 345 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 346 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_46
# 347 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 348 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 349 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 350 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 2, DR_Finale_Chapel_Movement_11
# 351 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 2
# 352 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Finale_Chapel_Movement_8
# 353 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 354 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_POSITIVE
# 355 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_1
# 356 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_47
# 357 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 358 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 359 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 360 "data/maps/PellucaTemplarHall/scripts.pory"
	giveitem ITEM_BRAVIARY_PASS
# 361 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEUTRAL
# 362 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_1
# 363 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_48
# 364 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 365 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 366 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 367 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 368 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_14
# 369 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_49
# 370 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 371 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 372 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 373 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_AMBROSE, PORTRAIT_EXPR_POSITIVE
# 374 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_1
# 375 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_50
# 376 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 377 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 378 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 379 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 2, DR_Finale_Chapel_Movement_12
# 380 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 2
# 381 "data/maps/PellucaTemplarHall/scripts.pory"
	playse SE_EXIT
# 382 "data/maps/PellucaTemplarHall/scripts.pory"
	removeobject 2
# 383 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Finale_Chapel_Movement_8
# 384 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 385 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 3, DR_Finale_Chapel_Movement_6
# 386 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 3
# 387 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_NEUTRAL
# 388 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_3
# 389 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_51
# 390 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 391 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 392 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 393 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_KIMARIS, PORTRAIT_EXPR_SMILE
# 394 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_3
# 395 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_52
# 396 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 397 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 398 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 399 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 400 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_14
# 401 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_53
# 402 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 403 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 404 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 405 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 3, DR_Finale_Chapel_Movement_13
# 406 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 3
# 407 "data/maps/PellucaTemplarHall/scripts.pory"
	playse SE_BALL_OPEN
# 408 "data/maps/PellucaTemplarHall/scripts.pory"
	clearflag FLAG_TEMP_13
# 409 "data/maps/PellucaTemplarHall/scripts.pory"
	addobject 7
# 410 "data/maps/PellucaTemplarHall/scripts.pory"
	playmoncry SPECIES_SPIRITOMB, CRY_MODE_NORMAL
# 411 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 7, DR_Finale_Chapel_Movement_14
# 412 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 7
# 413 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmoncry
# 414 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 3, DR_Finale_Chapel_Movement_15
# 415 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 7, DR_Finale_Chapel_Movement_16
# 416 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Finale_Chapel_Movement_2
# 417 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 418 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 3
# 419 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 7
# 420 "data/maps/PellucaTemplarHall/scripts.pory"
	playse SE_EXIT
# 421 "data/maps/PellucaTemplarHall/scripts.pory"
	removeobject 3
# 422 "data/maps/PellucaTemplarHall/scripts.pory"
	removeobject 7
# 423 "data/maps/PellucaTemplarHall/scripts.pory"
	setflag FLAG_TEMP_13
# 424 "data/maps/PellucaTemplarHall/scripts.pory"
	delay 30
# 425 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Finale_Chapel_Movement_0
# 426 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 427 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 1, DR_Finale_Chapel_Movement_2
# 428 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 1
# 429 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 430 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 431 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Finale_Chapel_Text_54
# 432 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 433 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 434 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 435 "data/maps/PellucaTemplarHall/scripts.pory"
	setflag FLAG_DR_CHAPEL_FINALE_DONE
# 436 "data/maps/PellucaTemplarHall/scripts.pory"
	setflag FLAG_DR_FAREWELL_PENDING
# 437 "data/maps/PellucaTemplarHall/scripts.pory"
	clearflag FLAG_DR_HIDE_HARBOUR_BRAVIARY
# 439 "data/maps/PellucaTemplarHall/scripts.pory"
	setflag FLAG_DONT_TRANSITION_MUSIC
# 440 "data/maps/PellucaTemplarHall/scripts.pory"
	warp MAP_PELLUCA_HARBOUR, 28, 17
# 441 "data/maps/PellucaTemplarHall/scripts.pory"
	waitstate
# 442 "data/maps/PellucaTemplarHall/scripts.pory"
	releaseall
	return


DR_Escape_HallFlags::
# 450 "data/maps/PellucaTemplarHall/scripts.pory"
	setflag FLAG_DR_HIDE_ESCAPE_CADMUS
# 451 "data/maps/PellucaTemplarHall/scripts.pory"
	setflag FLAG_DR_HIDE_ESCAPE_TEMPLAR
# 452 "data/maps/PellucaTemplarHall/scripts.pory"
	goto_if_set FLAG_DR_CHURCH_BLASTED, DR_Escape_HallFlags_2
	return

DR_Escape_HallFlags_1:
# 453 "data/maps/PellucaTemplarHall/scripts.pory"
	clearflag FLAG_DR_HIDE_ESCAPE_TEMPLAR
# 454 "data/maps/PellucaTemplarHall/scripts.pory"
	goto_if_set FLAG_DR_STATUE_AWAKENED, DR_Escape_HallFlags_6
DR_Escape_HallFlags_5:
# 458 "data/maps/PellucaTemplarHall/scripts.pory"
	goto_if_unset FLAG_DR_CHURCH_SCENE_DONE, DR_Escape_HallFlags_8
# 461 "data/maps/PellucaTemplarHall/scripts.pory"
	goto_if_set FLAG_DR_STATUE_AWAKENED, DR_Escape_HallFlags_10
	return

DR_Escape_HallFlags_2:
# 452 "data/maps/PellucaTemplarHall/scripts.pory"
	goto_if_unset FLAG_DR_SLIP_DONE, DR_Escape_HallFlags_1
	return

DR_Escape_HallFlags_6:
# 455 "data/maps/PellucaTemplarHall/scripts.pory"
	setobjectxyperm 9, 9, 13
# 456 "data/maps/PellucaTemplarHall/scripts.pory"
	setobjectmovementtype 9, MOVEMENT_TYPE_FACE_UP
	goto DR_Escape_HallFlags_5

DR_Escape_HallFlags_8:
# 459 "data/maps/PellucaTemplarHall/scripts.pory"
	clearflag FLAG_DR_HIDE_ESCAPE_CADMUS
# 460 "data/maps/PellucaTemplarHall/scripts.pory"
	setvar VAR_TEMP_A, 1
	return

DR_Escape_HallFlags_9:
# 462 "data/maps/PellucaTemplarHall/scripts.pory"
	clearflag FLAG_DR_HIDE_ESCAPE_CADMUS
# 463 "data/maps/PellucaTemplarHall/scripts.pory"
	setobjectxyperm 8, 7, 13
# 464 "data/maps/PellucaTemplarHall/scripts.pory"
	setobjectmovementtype 8, MOVEMENT_TYPE_FACE_UP
# 465 "data/maps/PellucaTemplarHall/scripts.pory"
	setvar VAR_TEMP_A, 2
	return

DR_Escape_HallFlags_10:
# 461 "data/maps/PellucaTemplarHall/scripts.pory"
	goto_if_unset FLAG_DR_OPAL_SHOWN, DR_Escape_HallFlags_9
	return


DR_Escape_Person::
	end


DR_Escape_Templar::
# 475 "data/maps/PellucaTemplarHall/scripts.pory"
	lock
# 476 "data/maps/PellucaTemplarHall/scripts.pory"
	faceplayer
# 477 "data/maps/PellucaTemplarHall/scripts.pory"
	goto_if_set FLAG_DR_OPAL_SHOWN, DR_Escape_Templar_2
# 480 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Escape_Templar_Text_1
DR_Escape_Templar_1:
# 482 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 483 "data/maps/PellucaTemplarHall/scripts.pory"
	release
	end

DR_Escape_Templar_2:
# 478 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Escape_Templar_Text_0
	goto DR_Escape_Templar_1


DR_Escape_Church::
# 488 "data/maps/PellucaTemplarHall/scripts.pory"
	lockall
# 489 "data/maps/PellucaTemplarHall/scripts.pory"
	setvar VAR_TEMP_A, 3
# 490 "data/maps/PellucaTemplarHall/scripts.pory"
	delay 20
# 491 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Escape_Church_Movement_0
# 492 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 493 "data/maps/PellucaTemplarHall/scripts.pory"
	delay 10
# 494 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 9, DR_Finale_Chapel_Movement_2
# 495 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 9
# 496 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 9, DR_Finale_Chapel_Movement_1
# 497 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 9
# 498 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Escape_Church_Text_0
# 499 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 500 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 8, DR_Finale_Chapel_Movement_2
# 501 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 8
# 502 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 503 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 504 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Escape_Church_Text_1
# 505 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 506 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 507 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 508 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 8, DR_Finale_Chapel_Movement_6
# 509 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 8
# 510 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Escape_Church_Text_2
# 511 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 512 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 513 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_14
# 514 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Escape_Church_Text_3
# 515 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 516 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 517 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 518 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Escape_Church_Text_4
# 519 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 520 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 8, DR_Finale_Chapel_Movement_8
# 521 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 8
# 522 "data/maps/PellucaTemplarHall/scripts.pory"
	delay 20
# 523 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 524 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 525 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Escape_Church_Text_5
# 526 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 527 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 528 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 529 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 8, DR_Finale_Chapel_Movement_2
# 530 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 8
# 531 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 532 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 533 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Escape_Church_Text_6
# 534 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 535 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 536 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 537 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 538 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_14
# 539 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Escape_Church_Text_7
# 540 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 541 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 542 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 543 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Escape_Church_Text_8
# 544 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 545 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_SMILE
# 546 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 547 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Escape_Church_Text_9
# 548 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 549 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 550 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 551 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 8, DR_Escape_Church_Movement_1
# 552 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 8
# 553 "data/maps/PellucaTemplarHall/scripts.pory"
	playse SE_EXIT
# 554 "data/maps/PellucaTemplarHall/scripts.pory"
	removeobject 8
# 555 "data/maps/PellucaTemplarHall/scripts.pory"
	setflag FLAG_DR_HIDE_ESCAPE_CADMUS
# 556 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 9, DR_Finale_Chapel_Movement_0
# 557 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 9
# 558 "data/maps/PellucaTemplarHall/scripts.pory"
	setflag FLAG_DR_CHURCH_SCENE_DONE
# 559 "data/maps/PellucaTemplarHall/scripts.pory"
	releaseall
	end


DR_Escape_Opal::
# 564 "data/maps/PellucaTemplarHall/scripts.pory"
	lockall
# 565 "data/maps/PellucaTemplarHall/scripts.pory"
	setvar VAR_TEMP_A, 3
# 566 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Finale_Chapel_Movement_2
# 567 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 568 "data/maps/PellucaTemplarHall/scripts.pory"
	delay 20
# 569 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 570 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 571 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Escape_Opal_Text_0
# 572 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 573 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 574 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 575 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 576 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_14
# 577 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Escape_Opal_Text_1
# 578 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 579 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 580 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 581 "data/maps/PellucaTemplarHall/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 582 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Escape_Opal_Text_2
# 583 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 584 "data/maps/PellucaTemplarHall/scripts.pory"
	waitfanfare
# 585 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Escape_Opal_Text_3
# 586 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 587 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 8, DR_Finale_Chapel_Movement_8
# 588 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 8
# 589 "data/maps/PellucaTemplarHall/scripts.pory"
	delay 16
# 590 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 8, DR_Finale_Chapel_Movement_0
# 591 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 8
# 592 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 593 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 594 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Escape_Opal_Text_4
# 595 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 596 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 597 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 598 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 599 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_14
# 600 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Escape_Opal_Text_5
# 601 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 602 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 603 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 604 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 605 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 606 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Escape_Opal_Text_6
# 607 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 608 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 609 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 610 "data/maps/PellucaTemplarHall/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_SMILE
# 611 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername DR_Finale_Chapel_Text_7
# 612 "data/maps/PellucaTemplarHall/scripts.pory"
	msgbox DR_Escape_Opal_Text_7
# 613 "data/maps/PellucaTemplarHall/scripts.pory"
	closemessage
# 614 "data/maps/PellucaTemplarHall/scripts.pory"
	hideportrait
# 615 "data/maps/PellucaTemplarHall/scripts.pory"
	speakername NULL
# 616 "data/maps/PellucaTemplarHall/scripts.pory"
	applymovement 8, DR_Escape_Opal_Movement_0
# 617 "data/maps/PellucaTemplarHall/scripts.pory"
	waitmovement 8
# 618 "data/maps/PellucaTemplarHall/scripts.pory"
	playse SE_EXIT
# 619 "data/maps/PellucaTemplarHall/scripts.pory"
	removeobject 8
# 620 "data/maps/PellucaTemplarHall/scripts.pory"
	setflag FLAG_DR_HIDE_ESCAPE_CADMUS
# 621 "data/maps/PellucaTemplarHall/scripts.pory"
	setflag FLAG_DR_OPAL_SHOWN
# 622 "data/maps/PellucaTemplarHall/scripts.pory"
	releaseall
	end


# 54 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_0:
# 54 "data/maps/PellucaTemplarHall/scripts.pory"
	face_up
	step_end

# 59 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_1:
# 59 "data/maps/PellucaTemplarHall/scripts.pory"
	emote_exclamation_mark
	step_end

# 61 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_2:
# 61 "data/maps/PellucaTemplarHall/scripts.pory"
	face_down
	step_end

# 97 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_3:
# 97 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_right
# 97 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_right
# 97 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_right
# 97 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 97 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
	step_end

# 107 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_4:
# 107 "data/maps/PellucaTemplarHall/scripts.pory"
	face_down
# 107 "data/maps/PellucaTemplarHall/scripts.pory"
	face_up
	step_end

# 110 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_5:
# 110 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 110 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 110 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_left
# 110 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_left
# 110 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_left
# 110 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_left
# 110 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_left
# 110 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_left
# 110 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_up
	step_end

# 112 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_6:
# 112 "data/maps/PellucaTemplarHall/scripts.pory"
	face_left
	step_end

# 117 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_7:
# 117 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_in_place_slow_down
	step_end

# 119 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_8:
# 119 "data/maps/PellucaTemplarHall/scripts.pory"
	face_right
	step_end

# 129 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_9:
# 129 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 129 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 129 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 129 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 129 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 129 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_right
# 129 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
	step_end

# 130 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_10:
# 130 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 130 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 130 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 130 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 130 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 130 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 130 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_right
# 130 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
	step_end

# 350 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_11:
# 350 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_left
	step_end

# 379 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_12:
# 379 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 379 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 379 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 379 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 379 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 379 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 379 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 379 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_left
# 379 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_left
# 379 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_left
# 379 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_left
# 379 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
	step_end

# 405 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_13:
# 405 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
	step_end

# 411 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_14:
# 411 "data/maps/PellucaTemplarHall/scripts.pory"
	jump_in_place_down
	step_end

# 414 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_15:
# 414 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 414 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 414 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 414 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 414 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 414 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_left
# 414 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
	step_end

# 415 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Finale_Chapel_Movement_16:
# 415 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 415 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 415 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 415 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 415 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 415 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 415 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_left
# 415 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
	step_end

# 491 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Escape_Church_Movement_0:
# 491 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_up
# 491 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_up
# 491 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_up
# 491 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_up
# 491 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_up
# 491 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_up
# 491 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_up
	step_end

# 551 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Escape_Church_Movement_1:
# 551 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 551 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_right
# 551 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 551 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 551 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 551 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 551 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 551 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 551 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 551 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 551 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
	step_end

# 616 "data/maps/PellucaTemplarHall/scripts.pory"
DR_Escape_Opal_Movement_0:
# 616 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 616 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 616 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 616 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 616 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 616 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
# 616 "data/maps/PellucaTemplarHall/scripts.pory"
	walk_down
	step_end

DR_Finale_Chapel_Text_0:
# 57 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "The light faded. {PLAYER} stood on\n"
	.string "the split floor of Pelluca's chapel,\l"
	.string "Eden at his feet and Kimaris at his\l"
	.string "back.$"

DR_Finale_Chapel_Text_1:
# 66 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Ambrose$"

DR_Finale_Chapel_Text_2:
# 67 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Do my eyes deceive me... Lord Kimaris?\n"
	.string "And the Rainhawk? It appears as though\l"
	.string "you simply materialized out of the void!\l"
	.string "How could this be?$"

DR_Finale_Chapel_Text_3:
# 72 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Kimaris$"

DR_Finale_Chapel_Text_4:
# 73 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Your Grace. Vizier Umbra. Forgive the\n"
	.string "extraordinary entrance. It has been... a\l"
	.string "rather eventful day. Far too eventful\l"
	.string "for my liking.$"

DR_Finale_Chapel_Text_5:
# 77 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "{PLAYER} and Kimaris told them of\n"
	.string "Baradus's appearance, the time slip\l"
	.string "that followed, and all that had\l"
	.string "transpired in ancient Mirroh.$"

DR_Finale_Chapel_Text_6:
# 81 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "My word... it is a wonder you are both\n"
	.string "alive. To think that their leader was\l"
	.string "there in person. And you have managed\l"
	.string "to bring back the young lady who blew a\l"
	.string "hole through my chapel's floor as well.\l"
	.string "We may have to consider some kind of\l"
	.string "punishment for her, perhaps an\l"
	.string "interrogation-$"

DR_Finale_Chapel_Text_7:
# 86 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Cadmus$"

DR_Finale_Chapel_Text_8:
# 87 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Wait... she is badly hurt, Ambrose. Let\n"
	.string "her be tended. Trust me when I say that\l"
	.string "this could very well be a blessing in\l"
	.string "disguise.$"

DR_Finale_Chapel_Text_9:
# 93 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "...Your instincts have seldom been wrong\n"
	.string "in such matters, Cadmus. And if those\l"
	.string "murderous grey-robed heretics are now\l"
	.string "operating so boldly throughout\l"
	.string "Cormoria, anyone who can provide\l"
	.string "insight into their machinations is quite\l"
	.string "valuable.$"

DR_Finale_Chapel_Text_10:
# 103 "data/maps/PellucaTemplarHall/scripts.pory"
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
# 122 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Eden$"

DR_Finale_Chapel_Text_12:
# 123 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Nomad... wait. Thank you for saving my\n"
	.string "life. I need to repay you somehow, I\l"
	.string "need-$"

DR_Finale_Chapel_Text_13:
# 147 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "At ease, Rainhawk. No harm will come to\n"
	.string "her. You have my word.$"

DR_Finale_Chapel_Text_14:
# 152 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Nomad$"

DR_Finale_Chapel_Text_15:
# 153 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "...Thank you.$"

DR_Finale_Chapel_Text_16:
# 159 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "More importantly, let us speak of the\n"
	.string "man you met. Harbinger Baradus.$"

DR_Finale_Chapel_Text_17:
# 165 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "What little I have heard of him is\n"
	.string "frightening, and I like none of it. One\l"
	.string "thing I can tell you is that he is not a\l"
	.string "subject of our Empire. From how you\l"
	.string "describe his manner of speech, my gut\l"
	.string "tells me he likely hails from Tellius, or\l"
	.string "perhaps the distant reaches of Aevium.\l"
	.string "But I would need to see him myself to be\l"
	.string "more certain.$"

DR_Finale_Chapel_Text_18:
# 171 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Several years ago, a man of his\n"
	.string "description was sighted as the chief\l"
	.string "suspect in the massacre that saw the\l"
	.string "southern slums of Silversun cordoned\l"
	.string "off and their remaining residents\l"
	.string "relocated. Not a soul lives there today,\l"
	.string "and the investigation is still ongoing.$"

DR_Finale_Chapel_Text_19:
# 179 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "I was there with Ambrose. A great swarm\n"
	.string "of Ghost-types had turned the place\l"
	.string "into a living hellscape, and scores of\l"
	.string "people died before anyone could get\l"
	.string "them out.$"

DR_Finale_Chapel_Text_20:
# 185 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "And that was Baradus's doing? Utter\n"
	.string "madness.$"

DR_Finale_Chapel_Text_21:
# 191 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "My point is that the man behind that\n"
	.string "incident and the man you encountered\l"
	.string "at the peak are likely one and the same.\l"
	.string "And if that is the case, you are\l"
	.string "extremely lucky to be alive.$"

DR_Finale_Chapel_Text_22:
# 197 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "You both said he had a Crabominable.\n"
	.string "But one surviving witness to the\l"
	.string "incident I described spoke of a\l"
	.string "strangely coloured Beartic at the man's\l"
	.string "side... one trained to the very height of\l"
	.string "its power.$"

DR_Finale_Chapel_Text_23:
# 203 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Interesting. That means he has a\n"
	.string "training policy similar to Surge's, my\l"
	.string "former commander.$"

DR_Finale_Chapel_Text_24:
# 209 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Explain.$"

DR_Finale_Chapel_Text_25:
# 215 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Surge would make each Pokémon he\n"
	.string "wanted at the core of his team fight\l"
	.string "alone, relentlessly. He never let his\l"
	.string "stronger Pokémon fight beside it to\l"
	.string "share the experience. He believed it\l"
	.string "weakened a Pokémon's true combat\l"
	.string "instincts on the battlefield. Baradus\l"
	.string "may hold similar beliefs.$"

DR_Finale_Chapel_Text_26:
# 221 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "It would not surprise me if that were\n"
	.string "the case.$"

DR_Finale_Chapel_Text_27:
# 229 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Nomad, you've had a hard time of it, huh?\n"
	.string "My condolences. Surge sounds like a\l"
	.string "real bastard... no offense to bastards\l"
	.string "or anything. Geh.$"

DR_Finale_Chapel_Text_28:
# 237 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Don't worry about it. He's a vile man, but\n"
	.string "he never scared me. Baradus, however...\l"
	.string "I put on a good show of confidence up\l"
	.string "there, but I truly thought I was going\l"
	.string "to die. He's terrifying.$"

DR_Finale_Chapel_Text_29:
# 247 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "I concur. All three of you, hear me well.\n"
	.string "Do not seek that man out, and do not\l"
	.string "confront him again if you can help it.\l"
	.string "Not in the near future, at least... not\l"
	.string "yet.$"

DR_Finale_Chapel_Text_30:
# 251 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "{PLAYER} handed the Dreamstone\n"
	.string "Shard to Cadmus.$"

DR_Finale_Chapel_Text_31:
# 256 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Thank you, Rainhawk. This takes one\n"
	.string "weight off my mind... but sets a few new\l"
	.string "ones upon it.$"

DR_Finale_Chapel_Text_32:
# 262 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Listen well, everyone. I once told Nomad\n"
	.string "here that two cults hunted these\l"
	.string "Dreamstone fragments. I can name them\l"
	.string "now with confidence, from everything we\l"
	.string "have discussed here today. The Sword\l"
	.string "of Ruin, whom you have met... and\l"
	.string "another, that calls itself the Beads of\l"
	.string "Ruin.$"

DR_Finale_Chapel_Text_33:
# 268 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "If there are others beyond those two, I\n"
	.string "have not seen nor heard of them, at\l"
	.string "least not in Cormoria.$"

DR_Finale_Chapel_Text_34:
# 274 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Both of them are competing for a whole\n"
	.string "Dreamstone, and I can think of only one\l"
	.string "reason why. I believe they both mean to\l"
	.string "use it as a catalyst. They are rival\l"
	.string "orders, seeking to revive different but\l"
	.string "perhaps related primordial evils.$"

DR_Finale_Chapel_Text_35:
# 280 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Why they compete instead of\n"
	.string "cooperating, the nature of these evils,\l"
	.string "the ends these cults seek in the\l"
	.string "aftermath of such catastrophes...\l"
	.string "there is so much we need to learn, and I\l"
	.string "fear our window to learn it is already\l"
	.string "narrowing.$"

DR_Finale_Chapel_Text_36:
# 286 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Then the Rainhawk ought not linger\n"
	.string "here. He is seeking both Trials and\l"
	.string "Shards, no? Your road lies east, young\l"
	.string "man. Seek out the Ashland clan, on the\l"
	.string "far side of the region.$"

DR_Finale_Chapel_Text_37:
# 292 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "I agree. And should your road take you\n"
	.string "up Mt. Ceram, through the labyrinth\l"
	.string "beneath it and on toward the deserts\l"
	.string "beyond... we may be able to kill two\l"
	.string "Staraptor with one stone.$"

DR_Finale_Chapel_Text_38:
# 298 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "As for you two... the time is coming when\n"
	.string "we must deal with these usurpers. But\l"
	.string "that time is not today.$"

DR_Finale_Chapel_Text_39:
# 304 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Return to your territories. Gather what\n"
	.string "you can, make your preparations, and\l"
	.string "send word to one another. Above all, be\l"
	.string "vigilant.$"

DR_Finale_Chapel_Text_40:
# 310 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Lord Umbra, have you ever known me not\n"
	.string "to be vigilant? Think of what I have to\l"
	.string "put up with back at the catacombs all\l"
	.string "day.$"

DR_Finale_Chapel_Text_41:
# 316 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "...Point taken. I am beating a dead\n"
	.string "Mudsdale, then.$"

DR_Finale_Chapel_Text_42:
# 322 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Cadmus, what should we do? It feels as\n"
	.string "though we have stepped on the shadow\l"
	.string "of something we would have been\l"
	.string "happier not knowing about.$"

DR_Finale_Chapel_Text_43:
# 328 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Maybe so. I fear the reach of both\n"
	.string "cults extends further than we would\l"
	.string "like. Into the high courts of Silversun,\l"
	.string "and the merchant guilds besides.\l"
	.string "Beyond the four of us in this room, I do\l"
	.string "not know whom we can trust.$"

DR_Finale_Chapel_Text_44:
# 334 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Save perhaps one. Reid Ashland is hot\n"
	.string "of blood, but his principles are iron,\l"
	.string "and there is nothing he would not do for\l"
	.string "his family.$"

DR_Finale_Chapel_Text_45:
# 340 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Reid, huh? He's about my age, isn't he?\n"
	.string "He could no more serve a cult than he\l"
	.string "could hold his temper. If we want a\l"
	.string "friend in the east, he is the one.$"

DR_Finale_Chapel_Text_46:
# 346 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Then we are agreed. But Reid will not\n"
	.string "hear such things from just anyone,\l"
	.string "Rainhawk. You must earn his ear... and\l"
	.string "with a man like Reid, that means besting\l"
	.string "him in his Trial.$"

DR_Finale_Chapel_Text_47:
# 356 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "And thus we adjourn. Rainhawk, I have\n"
	.string "something for you. Consider it the\l"
	.string "Order's thanks, for the Opal and for all\l"
	.string "you have endured.$"

DR_Finale_Chapel_Text_48:
# 363 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Show it to any Templar keeping a\n"
	.string "Braviary outside a Tavern, and for a\l"
	.string "small offering they will fly you to any\l"
	.string "town you have visited.\p"
	.string "There is one waiting outside Pelluca's\n"
	.string "Tavern, in fact.$"

DR_Finale_Chapel_Text_49:
# 369 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "This is a wonderful gift, Your Grace. I\n"
	.string "will make good use of it.$"

DR_Finale_Chapel_Text_50:
# 375 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "I know you will! Good luck, and safe\n"
	.string "travels.$"

DR_Finale_Chapel_Text_51:
# 389 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Well, that's my cue to head back to\n"
	.string "Mirroh. That was quite the adventure,\l"
	.string "comrade. Next time we meet, I hope it is\l"
	.string "across an arena, with my full team\l"
	.string "behind me.$"

DR_Finale_Chapel_Text_52:
# 395 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Until then, do try to stay out of the\n"
	.string "past. We've too much to live for in the\l"
	.string "present, eh?$"

DR_Finale_Chapel_Text_53:
# 401 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "...Indeed we do. Take care, old chum.$"

DR_Finale_Chapel_Text_54:
# 431 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Well, my Prince... I suppose it is time\n"
	.string "you were on your way.$"

DR_Escape_Templar_Text_0:
# 478 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "No one goes down without the Vizier's\n"
	.string "leave. Not that many would care to.$"

DR_Escape_Templar_Text_1:
# 480 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "We've tied a rope off below, beside\n"
	.string "where you'll land. Just climb it when you\l"
	.string "want to come back up.$"

DR_Escape_Church_Text_0:
# 498 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Rainhawk. Mind your step. The floor is\n"
	.string "broken through, and there is nothing\l"
	.string "beneath it but a void of ice.$"

DR_Escape_Church_Text_1:
# 504 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Surely her explosives couldn't have\n"
	.string "been this strong. Maybe enough to\l"
	.string "collapse the jail, but-$"

DR_Escape_Church_Text_2:
# 510 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "No, Vizier. The blast tore out the back\n"
	.string "wall of the cell, and the floor went with\l"
	.string "it.\p"
	.string "As soon as the explosion happened, she\n"
	.string "reclaimed her Pokémon from the enclave\l"
	.string "near the wall and was gone through a\l"
	.string "chasm in less than a minute.$"

DR_Escape_Church_Text_3:
# 514 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "...In all fairness, she said she wouldn't\n"
	.string "stay in a cell for long.$"

DR_Escape_Church_Text_4:
# 518 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "There is nothing comedic about this,\n"
	.string "Rainhawk. The air below has turned\l"
	.string "deathly cold since the floor split, and\l"
	.string "this whole building may follow it down.$"

DR_Escape_Church_Text_5:
# 525 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "That girl's powder did not make these\n"
	.string "cracks. It only woke them. I saw them in\l"
	.string "the cell room this very morning...\p"
	.string "The whole church has been sitting on a\n"
	.string "fault, and now we must see what is down\l"
	.string "there.$"

DR_Escape_Church_Text_6:
# 533 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "What say you, Rainhawk? I must send\n"
	.string "word to the Templar leadership at the\l"
	.string "Citadel. Can you descend a little ways\l"
	.string "and see what, if anything, lies down\l"
	.string "below?$"

DR_Escape_Church_Text_7:
# 539 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "...Cave exploration isn't really my\n"
	.string "speciality, but I can take a look.$"

DR_Escape_Church_Text_8:
# 543 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "We've tied a rope off below, beside\n"
	.string "where you'll land. Just climb it when you\l"
	.string "want to come back up. I will watch over\l"
	.string "this area in the meantime to make sure\l"
	.string "no others come in and compound our\l"
	.string "problems.$"

DR_Escape_Church_Text_9:
# 547 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Take care down there. If you find\n"
	.string "nothing but ice, come straight back to\l"
	.string "us. I will return after I have sent for\l"
	.string "assistance.$"

DR_Escape_Opal_Text_0:
# 571 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "By the beasts, what happened down\n"
	.string "there, Rainhawk? We heard the whole\l"
	.string "church groan beneath us, and then... was\l"
	.string "that singing?$"

DR_Escape_Opal_Text_1:
# 577 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "I can scarcely believe it myself.\n"
	.string "There's a shrine below us, older than\l"
	.string "anything I've ever seen. A statue of\l"
	.string "Arceus, sealed in ice.\p"
	.string "When I touched it, the ice melted away...\n"
	.string "and this fell from it.$"

DR_Escape_Opal_Text_2:
# 582 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "{PLAYER} showed them the Sparkling\n"
	.string "Opal.$"

DR_Escape_Opal_Text_3:
# 585 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "A shrine to the Lord beneath our very\n"
	.string "floor, older than the church itself?\l"
	.string "Vizier, if this is what I think it is...$"

DR_Escape_Opal_Text_4:
# 594 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Then it is not for us to analyse here.\n"
	.string "Archbishop Ambrose must see this with\l"
	.string "his own eyes as soon as possible... and\l"
	.string "from no hands but yours, Rainhawk. I\l"
	.string "will send another letter letting him\l"
	.string "know of these developments.$"

DR_Escape_Opal_Text_5:
# 600 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "How convenient. It's only a little north\n"
	.string "of Mirroh, is it not?$"

DR_Escape_Opal_Text_6:
# 606 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Essentially, yes. The Templar Citadel\n"
	.string "lies east of the fork on Route 13, past\l"
	.string "Mirroh. The Archbishop will not receive\l"
	.string "you until you have conquered Trial\l"
	.string "Baron Kimaris's team, however. Keep the\l"
	.string "Opal close, and speak of it to no one.$"

DR_Escape_Opal_Text_7:
# 612 "data/maps/PellucaTemplarHall/scripts.pory"
	.string "Not quite the start to your journey I\n"
	.string "had in mind, but I suppose the\l"
	.string "circumstances could be worse. Tread\l"
	.string "carefully, Nomad Alban. I hope to see\l"
	.string "you again soon.$"
