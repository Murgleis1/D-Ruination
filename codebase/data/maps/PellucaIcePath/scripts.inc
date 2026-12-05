PellucaIcePath_MapScripts::
# 10 "data/maps/PellucaIcePath/scripts.pory"
	map_script MAP_SCRIPT_ON_LOAD, PellucaIcePath_MapScripts_MAP_SCRIPT_ON_LOAD
# 24 "data/maps/PellucaIcePath/scripts.pory"
	map_script MAP_SCRIPT_ON_RESUME, PellucaIcePath_MapScripts_MAP_SCRIPT_ON_RESUME
# 27 "data/maps/PellucaIcePath/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, PellucaIcePath_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

PellucaIcePath_MapScripts_MAP_SCRIPT_ON_LOAD:
# 11 "data/maps/PellucaIcePath/scripts.pory"
	goto_if_set FLAG_DR_ICE_PATH_SOLVED, PellucaIcePath_MapScripts_MAP_SCRIPT_ON_LOAD_1
# 18 "data/maps/PellucaIcePath/scripts.pory"
	special DrIcePathReset
# 19 "data/maps/PellucaIcePath/scripts.pory"
	goto_if_set FLAG_DR_ICE_FELL, PellucaIcePath_MapScripts_MAP_SCRIPT_ON_LOAD_6
	return

PellucaIcePath_MapScripts_MAP_SCRIPT_ON_LOAD_1:
# 12 "data/maps/PellucaIcePath/scripts.pory"
	setvar VAR_ICE_STEP_COUNT, 999
# 13 "data/maps/PellucaIcePath/scripts.pory"
	call PellucaIcePath_EventScript_SetSolved
# 14 "data/maps/PellucaIcePath/scripts.pory"
	goto_if_set FLAG_DR_STATUE_AWAKENED, PellucaIcePath_MapScripts_MAP_SCRIPT_ON_LOAD_4
	return

PellucaIcePath_MapScripts_MAP_SCRIPT_ON_LOAD_4:
# 15 "data/maps/PellucaIcePath/scripts.pory"
	call PellucaIcePath_EventScript_SetAwakened
	return

PellucaIcePath_MapScripts_MAP_SCRIPT_ON_LOAD_6:
# 20 "data/maps/PellucaIcePath/scripts.pory"
	setvar VAR_TEMP_1, 1
	return

PellucaIcePath_MapScripts_MAP_SCRIPT_ON_RESUME:
# 25 "data/maps/PellucaIcePath/scripts.pory"
	setstepcallback STEP_CB_SOOTOPOLIS_ICE
	return

PellucaIcePath_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 28 "data/maps/PellucaIcePath/scripts.pory"
	map_script_2 VAR_ICE_STEP_COUNT, 87, PellucaIcePath_EventScript_Solved
# 29 "data/maps/PellucaIcePath/scripts.pory"
	map_script_2 VAR_ICE_STEP_COUNT, 0, PellucaIcePath_EventScript_FallThroughIce
# 30 "data/maps/PellucaIcePath/scripts.pory"
	map_script_2 VAR_TEMP_1, 1, PellucaIcePath_EventScript_GaveWay
	.2byte 0


PellucaIcePath_EventScript_SetSolved::
# 35 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 12, METATILE_PellucaIcePath_GateOpen, FALSE
# 36 "data/maps/PellucaIcePath/scripts.pory"
	special DrIcePathFreeze
	return


PellucaIcePath_EventScript_Solved::
# 41 "data/maps/PellucaIcePath/scripts.pory"
	lockall
# 42 "data/maps/PellucaIcePath/scripts.pory"
	setvar VAR_ICE_STEP_COUNT, 999
# 43 "data/maps/PellucaIcePath/scripts.pory"
	delay 40
# 44 "data/maps/PellucaIcePath/scripts.pory"
	playse SE_ICE_STAIRS
# 45 "data/maps/PellucaIcePath/scripts.pory"
	call PellucaIcePath_EventScript_SetSolved
# 46 "data/maps/PellucaIcePath/scripts.pory"
	special DrawWholeMapView
# 47 "data/maps/PellucaIcePath/scripts.pory"
	setflag FLAG_DR_ICE_PATH_SOLVED
# 48 "data/maps/PellucaIcePath/scripts.pory"
	releaseall
	end


PellucaIcePath_EventScript_FallThroughIce::
# 53 "data/maps/PellucaIcePath/scripts.pory"
	lockall
# 54 "data/maps/PellucaIcePath/scripts.pory"
	delay 20
# 55 "data/maps/PellucaIcePath/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PellucaIcePath_Movement_FallThroughIce
# 56 "data/maps/PellucaIcePath/scripts.pory"
	waitmovement 0
# 57 "data/maps/PellucaIcePath/scripts.pory"
	playse SE_FALL
# 58 "data/maps/PellucaIcePath/scripts.pory"
	delay 60
# 59 "data/maps/PellucaIcePath/scripts.pory"
	setflag FLAG_DR_ICE_FELL
# 60 "data/maps/PellucaIcePath/scripts.pory"
	warpsilent MAP_PELLUCA_ICE_PATH, 0
# 61 "data/maps/PellucaIcePath/scripts.pory"
	waitstate
	end


PellucaIcePath_EventScript_GaveWay::
# 67 "data/maps/PellucaIcePath/scripts.pory"
	lockall
# 68 "data/maps/PellucaIcePath/scripts.pory"
	setvar VAR_TEMP_1, 0
# 69 "data/maps/PellucaIcePath/scripts.pory"
	clearflag FLAG_DR_ICE_FELL
# 70 "data/maps/PellucaIcePath/scripts.pory"
	delay 20
# 71 "data/maps/PellucaIcePath/scripts.pory"
	msgbox PellucaIcePath_EventScript_GaveWay_Text_0
# 72 "data/maps/PellucaIcePath/scripts.pory"
	closemessage
# 73 "data/maps/PellucaIcePath/scripts.pory"
	releaseall
	end


# 77 "data/maps/PellucaIcePath/scripts.pory"
PellucaIcePath_Movement_FallThroughIce:
# 78 "data/maps/PellucaIcePath/scripts.pory"
	set_invisible
	step_end

PellucaIcePath_EventScript_SetAwakened::
# 82 "data/maps/PellucaIcePath/scripts.pory"
	call PellucaIcePath_EventScript_Melt4
# 83 "data/maps/PellucaIcePath/scripts.pory"
	call PellucaIcePath_EventScript_LightLeftFire
# 84 "data/maps/PellucaIcePath/scripts.pory"
	call PellucaIcePath_EventScript_LightRightFire
	return


PellucaIcePath_EventScript_Statue::
# 92 "data/maps/PellucaIcePath/scripts.pory"
	goto_if_set FLAG_DR_STATUE_AWAKENED, PellucaIcePath_EventScript_Statue_2
# 95 "data/maps/PellucaIcePath/scripts.pory"
	lockall
# 96 "data/maps/PellucaIcePath/scripts.pory"
	playbgm MUS_RAYQUAZA_APPEARS, FALSE
# 97 "data/maps/PellucaIcePath/scripts.pory"
	delay 16
# 98 "data/maps/PellucaIcePath/scripts.pory"
	playse SE_M_EARTHQUAKE
# 99 "data/maps/PellucaIcePath/scripts.pory"
	setvar VAR_0x8004, 1
# 100 "data/maps/PellucaIcePath/scripts.pory"
	setvar VAR_0x8005, 1
# 101 "data/maps/PellucaIcePath/scripts.pory"
	setvar VAR_0x8006, 12
# 102 "data/maps/PellucaIcePath/scripts.pory"
	setvar VAR_0x8007, 4
# 103 "data/maps/PellucaIcePath/scripts.pory"
	special ShakeCamera
# 104 "data/maps/PellucaIcePath/scripts.pory"
	waitstate
# 105 "data/maps/PellucaIcePath/scripts.pory"
	delay 20
# 106 "data/maps/PellucaIcePath/scripts.pory"
	playse SE_M_MORNING_SUN
# 107 "data/maps/PellucaIcePath/scripts.pory"
	call PellucaIcePath_EventScript_Melt0
# 108 "data/maps/PellucaIcePath/scripts.pory"
	special DrawWholeMapView
# 109 "data/maps/PellucaIcePath/scripts.pory"
	delay 24
# 110 "data/maps/PellucaIcePath/scripts.pory"
	call PellucaIcePath_EventScript_Melt1
# 111 "data/maps/PellucaIcePath/scripts.pory"
	special DrawWholeMapView
# 112 "data/maps/PellucaIcePath/scripts.pory"
	delay 24
# 113 "data/maps/PellucaIcePath/scripts.pory"
	call PellucaIcePath_EventScript_Melt2
# 114 "data/maps/PellucaIcePath/scripts.pory"
	special DrawWholeMapView
# 115 "data/maps/PellucaIcePath/scripts.pory"
	delay 24
# 116 "data/maps/PellucaIcePath/scripts.pory"
	call PellucaIcePath_EventScript_Melt3
# 117 "data/maps/PellucaIcePath/scripts.pory"
	special DrawWholeMapView
# 118 "data/maps/PellucaIcePath/scripts.pory"
	delay 24
# 119 "data/maps/PellucaIcePath/scripts.pory"
	call PellucaIcePath_EventScript_Melt4
# 120 "data/maps/PellucaIcePath/scripts.pory"
	special DrawWholeMapView
# 121 "data/maps/PellucaIcePath/scripts.pory"
	delay 24
# 122 "data/maps/PellucaIcePath/scripts.pory"
	waitse
# 123 "data/maps/PellucaIcePath/scripts.pory"
	fadescreenspeed FADE_TO_WHITE, 4
# 124 "data/maps/PellucaIcePath/scripts.pory"
	special DrPlayEchoCry
# 125 "data/maps/PellucaIcePath/scripts.pory"
	delay 30
# 126 "data/maps/PellucaIcePath/scripts.pory"
	fadescreenspeed FADE_FROM_WHITE, 4
# 127 "data/maps/PellucaIcePath/scripts.pory"
	waitmoncry
# 128 "data/maps/PellucaIcePath/scripts.pory"
	special DrEndEchoCry
# 129 "data/maps/PellucaIcePath/scripts.pory"
	delay 20
# 130 "data/maps/PellucaIcePath/scripts.pory"
	call PellucaIcePath_EventScript_LightLeftFire
# 131 "data/maps/PellucaIcePath/scripts.pory"
	special DrawWholeMapView
# 132 "data/maps/PellucaIcePath/scripts.pory"
	playse SE_M_SACRED_FIRE
# 133 "data/maps/PellucaIcePath/scripts.pory"
	delay 30
# 134 "data/maps/PellucaIcePath/scripts.pory"
	call PellucaIcePath_EventScript_LightRightFire
# 135 "data/maps/PellucaIcePath/scripts.pory"
	special DrawWholeMapView
# 136 "data/maps/PellucaIcePath/scripts.pory"
	playse SE_M_SACRED_FIRE
# 137 "data/maps/PellucaIcePath/scripts.pory"
	waitse
# 138 "data/maps/PellucaIcePath/scripts.pory"
	delay 30
# 139 "data/maps/PellucaIcePath/scripts.pory"
	fadedefaultbgm
# 140 "data/maps/PellucaIcePath/scripts.pory"
	delay 40
# 141 "data/maps/PellucaIcePath/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 142 "data/maps/PellucaIcePath/scripts.pory"
	special DrSetPrinceNameplate
# 143 "data/maps/PellucaIcePath/scripts.pory"
	msgbox PellucaIcePath_EventScript_Statue_Text_0
# 144 "data/maps/PellucaIcePath/scripts.pory"
	hideportrait
# 145 "data/maps/PellucaIcePath/scripts.pory"
	closemessage
# 146 "data/maps/PellucaIcePath/scripts.pory"
	setvar VAR_0x8004, ITEM_SPARKLING_OPAL
# 147 "data/maps/PellucaIcePath/scripts.pory"
	setvar VAR_0x8005, 1
# 148 "data/maps/PellucaIcePath/scripts.pory"
	setvar VAR_0x8006, ITEM_SPARKLING_OPAL
# 149 "data/maps/PellucaIcePath/scripts.pory"
	setvar VAR_0x8007, TRUE
# 150 "data/maps/PellucaIcePath/scripts.pory"
	additem ITEM_SPARKLING_OPAL
# 151 "data/maps/PellucaIcePath/scripts.pory"
	bufferitemname STR_VAR_2, ITEM_SPARKLING_OPAL
# 152 "data/maps/PellucaIcePath/scripts.pory"
	checkitemtype ITEM_SPARKLING_OPAL
# 153 "data/maps/PellucaIcePath/scripts.pory"
	call EventScript_BufferPocketNameAndTryFanfare
# 154 "data/maps/PellucaIcePath/scripts.pory"
	message PellucaIcePath_EventScript_Statue_Text_1
# 155 "data/maps/PellucaIcePath/scripts.pory"
	showitemdescription
# 156 "data/maps/PellucaIcePath/scripts.pory"
	waitfanfare
# 157 "data/maps/PellucaIcePath/scripts.pory"
	waitmessage
# 158 "data/maps/PellucaIcePath/scripts.pory"
	msgbox gText_PutItemInPocket, MSGBOX_DEFAULT
# 159 "data/maps/PellucaIcePath/scripts.pory"
	hideitemdescription
# 160 "data/maps/PellucaIcePath/scripts.pory"
	setflag FLAG_DR_STATUE_AWAKENED
# 161 "data/maps/PellucaIcePath/scripts.pory"
	releaseall
	end

PellucaIcePath_EventScript_Statue_2:
	end


PellucaIcePath_EventScript_Melt0::
# 166 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 6, 4, 0x20B, FALSE
# 167 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 6, 5, 0x24E, FALSE
# 168 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 1, 0x205, TRUE
# 169 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 2, 0x244, TRUE
# 170 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 3, 0x247, TRUE
# 171 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 4, 0x24A, TRUE
# 172 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 5, 0x24F, TRUE
# 173 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 6, 0x253, FALSE
# 174 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 1, 0x243, TRUE
# 175 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 2, 0x245, TRUE
# 176 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 3, 0x248, TRUE
# 177 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 4, 0x24B, TRUE
# 178 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 5, 0x250, TRUE
# 179 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 6, 0x254, FALSE
# 180 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 1, 0x207, TRUE
# 181 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 2, 0x246, TRUE
# 182 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 3, 0x249, TRUE
# 183 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 4, 0x24C, TRUE
# 184 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 5, 0x251, TRUE
# 185 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 6, 0x255, FALSE
# 186 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 10, 3, 0x20B, FALSE
# 187 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 10, 4, 0x24D, FALSE
# 188 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 10, 5, 0x252, FALSE
	return


PellucaIcePath_EventScript_Melt1::
# 193 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 6, 4, 0x20B, FALSE
# 194 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 6, 5, 0x25E, FALSE
# 195 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 1, 0x205, TRUE
# 196 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 2, 0x244, TRUE
# 197 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 3, 0x258, TRUE
# 198 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 4, 0x25B, TRUE
# 199 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 5, 0x25F, TRUE
# 200 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 6, 0x263, FALSE
# 201 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 1, 0x243, TRUE
# 202 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 2, 0x257, TRUE
# 203 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 3, 0x259, TRUE
# 204 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 4, 0x25C, TRUE
# 205 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 5, 0x260, TRUE
# 206 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 6, 0x264, FALSE
# 207 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 1, 0x256, TRUE
# 208 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 2, 0x246, TRUE
# 209 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 3, 0x25A, TRUE
# 210 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 4, 0x25D, TRUE
# 211 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 5, 0x261, TRUE
# 212 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 6, 0x265, FALSE
# 213 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 10, 3, 0x20B, FALSE
# 214 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 10, 4, 0x20B, FALSE
# 215 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 10, 5, 0x262, FALSE
	return


PellucaIcePath_EventScript_Melt2::
# 220 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 6, 4, 0x20B, FALSE
# 221 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 6, 5, 0x20B, FALSE
# 222 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 1, 0x205, TRUE
# 223 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 2, 0x244, TRUE
# 224 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 3, 0x258, TRUE
# 225 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 4, 0x266, TRUE
# 226 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 5, 0x269, TRUE
# 227 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 6, 0x26C, FALSE
# 228 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 1, 0x243, TRUE
# 229 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 2, 0x257, TRUE
# 230 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 3, 0x259, TRUE
# 231 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 4, 0x267, TRUE
# 232 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 5, 0x26A, TRUE
# 233 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 6, 0x26D, FALSE
# 234 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 1, 0x256, TRUE
# 235 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 2, 0x246, TRUE
# 236 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 3, 0x25A, TRUE
# 237 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 4, 0x268, TRUE
# 238 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 5, 0x26B, TRUE
# 239 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 6, 0x26E, FALSE
# 240 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 10, 3, 0x20B, FALSE
# 241 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 10, 4, 0x20B, FALSE
# 242 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 10, 5, 0x20B, FALSE
	return


PellucaIcePath_EventScript_Melt3::
# 247 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 6, 4, 0x20B, FALSE
# 248 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 6, 5, 0x20B, FALSE
# 249 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 1, 0x205, TRUE
# 250 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 2, 0x244, TRUE
# 251 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 3, 0x258, TRUE
# 252 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 4, 0x266, TRUE
# 253 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 5, 0x26F, TRUE
# 254 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 6, 0x272, FALSE
# 255 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 1, 0x243, TRUE
# 256 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 2, 0x257, TRUE
# 257 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 3, 0x259, TRUE
# 258 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 4, 0x267, TRUE
# 259 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 5, 0x270, TRUE
# 260 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 6, 0x273, FALSE
# 261 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 1, 0x256, TRUE
# 262 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 2, 0x246, TRUE
# 263 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 3, 0x25A, TRUE
# 264 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 4, 0x268, TRUE
# 265 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 5, 0x271, TRUE
# 266 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 6, 0x274, FALSE
# 267 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 10, 3, 0x20B, FALSE
# 268 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 10, 4, 0x20B, FALSE
# 269 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 10, 5, 0x20B, FALSE
	return


PellucaIcePath_EventScript_Melt4::
# 274 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 6, 4, 0x20B, FALSE
# 275 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 6, 5, 0x20B, FALSE
# 276 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 1, 0x205, TRUE
# 277 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 2, 0x244, TRUE
# 278 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 3, 0x258, TRUE
# 279 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 4, 0x266, TRUE
# 280 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 5, 0x275, TRUE
# 281 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 6, 0x278, FALSE
# 282 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 1, 0x243, TRUE
# 283 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 2, 0x257, TRUE
# 284 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 3, 0x259, TRUE
# 285 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 4, 0x267, TRUE
# 286 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 5, 0x276, TRUE
# 287 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 6, 0x279, FALSE
# 288 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 1, 0x256, TRUE
# 289 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 2, 0x246, TRUE
# 290 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 3, 0x25A, TRUE
# 291 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 4, 0x268, TRUE
# 292 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 5, 0x277, TRUE
# 293 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 6, 0x27A, FALSE
# 294 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 10, 3, 0x20B, FALSE
# 295 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 10, 4, 0x20B, FALSE
# 296 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 10, 5, 0x20B, FALSE
	return


PellucaIcePath_EventScript_LightLeftFire::
# 301 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 5, 5, 0x280, TRUE
	return


PellucaIcePath_EventScript_LightRightFire::
# 306 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 11, 5, 0x280, TRUE
	return


PellucaIcePath_EventScript_GaveWay_Text_0:
# 71 "data/maps/PellucaIcePath/scripts.pory"
	.string "The ice gave way! {PLAYER} hauled\n"
	.string "himself back up onto the landing.$"

PellucaIcePath_EventScript_Statue_Text_0:
# 143 "data/maps/PellucaIcePath/scripts.pory"
	.string "Something fell down out of the ice...\n"
	.string "Could this be...!!$"

PellucaIcePath_EventScript_Statue_Text_1:
# 154 "data/maps/PellucaIcePath/scripts.pory"
	.string "{PLAYER} found the Sparkling Opal!$"
