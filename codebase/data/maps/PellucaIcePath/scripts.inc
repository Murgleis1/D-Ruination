PellucaIcePath_MapScripts::
# 10 "data/maps/PellucaIcePath/scripts.pory"
	map_script MAP_SCRIPT_ON_LOAD, PellucaIcePath_MapScripts_MAP_SCRIPT_ON_LOAD
# 26 "data/maps/PellucaIcePath/scripts.pory"
	map_script MAP_SCRIPT_ON_RESUME, PellucaIcePath_MapScripts_MAP_SCRIPT_ON_RESUME
# 29 "data/maps/PellucaIcePath/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, PellucaIcePath_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

PellucaIcePath_MapScripts_MAP_SCRIPT_ON_LOAD:
# 11 "data/maps/PellucaIcePath/scripts.pory"
	goto_if_set FLAG_DR_ICE_PATH_SOLVED, PellucaIcePath_MapScripts_MAP_SCRIPT_ON_LOAD_2
# 18 "data/maps/PellucaIcePath/scripts.pory"
	special DrIcePathReset
# 19 "data/maps/PellucaIcePath/scripts.pory"
	goto_if_set FLAG_DR_ICE_FELL, PellucaIcePath_MapScripts_MAP_SCRIPT_ON_LOAD_7
PellucaIcePath_MapScripts_MAP_SCRIPT_ON_LOAD_1:
# 24 "data/maps/PellucaIcePath/scripts.pory"
	startquest QUEST_THE_FROZEN_ALTAR
	return

PellucaIcePath_MapScripts_MAP_SCRIPT_ON_LOAD_2:
# 12 "data/maps/PellucaIcePath/scripts.pory"
	setvar VAR_ICE_STEP_COUNT, 999
# 13 "data/maps/PellucaIcePath/scripts.pory"
	call PellucaIcePath_EventScript_SetSolved
# 14 "data/maps/PellucaIcePath/scripts.pory"
	goto_if_set FLAG_DR_STATUE_AWAKENED, PellucaIcePath_MapScripts_MAP_SCRIPT_ON_LOAD_5
	goto PellucaIcePath_MapScripts_MAP_SCRIPT_ON_LOAD_1

PellucaIcePath_MapScripts_MAP_SCRIPT_ON_LOAD_5:
# 15 "data/maps/PellucaIcePath/scripts.pory"
	call PellucaIcePath_EventScript_SetAwakened
	goto PellucaIcePath_MapScripts_MAP_SCRIPT_ON_LOAD_1

PellucaIcePath_MapScripts_MAP_SCRIPT_ON_LOAD_7:
# 20 "data/maps/PellucaIcePath/scripts.pory"
	setvar VAR_TEMP_1, 1
	goto PellucaIcePath_MapScripts_MAP_SCRIPT_ON_LOAD_1

PellucaIcePath_MapScripts_MAP_SCRIPT_ON_RESUME:
# 27 "data/maps/PellucaIcePath/scripts.pory"
	setstepcallback STEP_CB_SOOTOPOLIS_ICE
	return

PellucaIcePath_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 30 "data/maps/PellucaIcePath/scripts.pory"
	map_script_2 VAR_ICE_STEP_COUNT, 87, PellucaIcePath_EventScript_Solved
# 31 "data/maps/PellucaIcePath/scripts.pory"
	map_script_2 VAR_ICE_STEP_COUNT, 0, PellucaIcePath_EventScript_FallThroughIce
# 32 "data/maps/PellucaIcePath/scripts.pory"
	map_script_2 VAR_TEMP_1, 1, PellucaIcePath_EventScript_GaveWay
	.2byte 0


PellucaIcePath_EventScript_SetSolved::
# 37 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 12, METATILE_PellucaIcePath_GateOpen, FALSE
# 38 "data/maps/PellucaIcePath/scripts.pory"
	special DrIcePathFreeze
	return


PellucaIcePath_EventScript_Solved::
# 43 "data/maps/PellucaIcePath/scripts.pory"
	lockall
# 44 "data/maps/PellucaIcePath/scripts.pory"
	setvar VAR_ICE_STEP_COUNT, 999
# 45 "data/maps/PellucaIcePath/scripts.pory"
	delay 40
# 46 "data/maps/PellucaIcePath/scripts.pory"
	playse SE_ICE_STAIRS
# 47 "data/maps/PellucaIcePath/scripts.pory"
	call PellucaIcePath_EventScript_SetSolved
# 48 "data/maps/PellucaIcePath/scripts.pory"
	special DrawWholeMapView
# 49 "data/maps/PellucaIcePath/scripts.pory"
	setflag FLAG_DR_ICE_PATH_SOLVED
# 50 "data/maps/PellucaIcePath/scripts.pory"
	completesubquest QUEST_THE_FROZEN_ALTAR, ALTAR_STEP_ICE
# 51 "data/maps/PellucaIcePath/scripts.pory"
	releaseall
	end


PellucaIcePath_EventScript_FallThroughIce::
# 57 "data/maps/PellucaIcePath/scripts.pory"
	lockall
# 58 "data/maps/PellucaIcePath/scripts.pory"
	delay 20
# 59 "data/maps/PellucaIcePath/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PellucaIcePath_Movement_FallThroughIce
# 60 "data/maps/PellucaIcePath/scripts.pory"
	waitmovement 0
# 61 "data/maps/PellucaIcePath/scripts.pory"
	playse SE_FALL
# 62 "data/maps/PellucaIcePath/scripts.pory"
	delay 60
# 63 "data/maps/PellucaIcePath/scripts.pory"
	setflag FLAG_DR_ICE_FELL
# 64 "data/maps/PellucaIcePath/scripts.pory"
	warpsilent MAP_PELLUCA_ICE_PATH, 0
# 65 "data/maps/PellucaIcePath/scripts.pory"
	waitstate
	end


PellucaIcePath_EventScript_GaveWay::
# 71 "data/maps/PellucaIcePath/scripts.pory"
	lockall
# 72 "data/maps/PellucaIcePath/scripts.pory"
	setvar VAR_TEMP_1, 0
# 73 "data/maps/PellucaIcePath/scripts.pory"
	clearflag FLAG_DR_ICE_FELL
# 74 "data/maps/PellucaIcePath/scripts.pory"
	delay 20
# 75 "data/maps/PellucaIcePath/scripts.pory"
	msgbox PellucaIcePath_EventScript_GaveWay_Text_0
# 76 "data/maps/PellucaIcePath/scripts.pory"
	closemessage
# 77 "data/maps/PellucaIcePath/scripts.pory"
	releaseall
	end


# 81 "data/maps/PellucaIcePath/scripts.pory"
PellucaIcePath_Movement_FallThroughIce:
# 82 "data/maps/PellucaIcePath/scripts.pory"
	set_invisible
	step_end

PellucaIcePath_EventScript_SetAwakened::
# 86 "data/maps/PellucaIcePath/scripts.pory"
	call PellucaIcePath_EventScript_Melt4
# 87 "data/maps/PellucaIcePath/scripts.pory"
	call PellucaIcePath_EventScript_LightLeftFire
# 88 "data/maps/PellucaIcePath/scripts.pory"
	call PellucaIcePath_EventScript_LightRightFire
	return


PellucaIcePath_EventScript_Statue::
# 96 "data/maps/PellucaIcePath/scripts.pory"
	goto_if_set FLAG_DR_STATUE_AWAKENED, PellucaIcePath_EventScript_Statue_2
# 99 "data/maps/PellucaIcePath/scripts.pory"
	lockall
# 100 "data/maps/PellucaIcePath/scripts.pory"
	playbgm MUS_RAYQUAZA_APPEARS, FALSE
# 101 "data/maps/PellucaIcePath/scripts.pory"
	delay 16
# 102 "data/maps/PellucaIcePath/scripts.pory"
	playse SE_M_EARTHQUAKE
# 103 "data/maps/PellucaIcePath/scripts.pory"
	setvar VAR_0x8004, 1
# 104 "data/maps/PellucaIcePath/scripts.pory"
	setvar VAR_0x8005, 1
# 105 "data/maps/PellucaIcePath/scripts.pory"
	setvar VAR_0x8006, 12
# 106 "data/maps/PellucaIcePath/scripts.pory"
	setvar VAR_0x8007, 4
# 107 "data/maps/PellucaIcePath/scripts.pory"
	special ShakeCamera
# 108 "data/maps/PellucaIcePath/scripts.pory"
	waitstate
# 109 "data/maps/PellucaIcePath/scripts.pory"
	delay 20
# 110 "data/maps/PellucaIcePath/scripts.pory"
	playse SE_M_MORNING_SUN
# 111 "data/maps/PellucaIcePath/scripts.pory"
	call PellucaIcePath_EventScript_Melt0
# 112 "data/maps/PellucaIcePath/scripts.pory"
	special DrawWholeMapView
# 113 "data/maps/PellucaIcePath/scripts.pory"
	delay 24
# 114 "data/maps/PellucaIcePath/scripts.pory"
	call PellucaIcePath_EventScript_Melt1
# 115 "data/maps/PellucaIcePath/scripts.pory"
	special DrawWholeMapView
# 116 "data/maps/PellucaIcePath/scripts.pory"
	delay 24
# 117 "data/maps/PellucaIcePath/scripts.pory"
	call PellucaIcePath_EventScript_Melt2
# 118 "data/maps/PellucaIcePath/scripts.pory"
	special DrawWholeMapView
# 119 "data/maps/PellucaIcePath/scripts.pory"
	delay 24
# 120 "data/maps/PellucaIcePath/scripts.pory"
	call PellucaIcePath_EventScript_Melt3
# 121 "data/maps/PellucaIcePath/scripts.pory"
	special DrawWholeMapView
# 122 "data/maps/PellucaIcePath/scripts.pory"
	delay 24
# 123 "data/maps/PellucaIcePath/scripts.pory"
	call PellucaIcePath_EventScript_Melt4
# 124 "data/maps/PellucaIcePath/scripts.pory"
	special DrawWholeMapView
# 125 "data/maps/PellucaIcePath/scripts.pory"
	delay 24
# 126 "data/maps/PellucaIcePath/scripts.pory"
	waitse
# 127 "data/maps/PellucaIcePath/scripts.pory"
	fadescreenspeed FADE_TO_WHITE, 4
# 128 "data/maps/PellucaIcePath/scripts.pory"
	special DrPlayEchoCry
# 129 "data/maps/PellucaIcePath/scripts.pory"
	delay 30
# 130 "data/maps/PellucaIcePath/scripts.pory"
	fadescreenspeed FADE_FROM_WHITE, 4
# 131 "data/maps/PellucaIcePath/scripts.pory"
	waitmoncry
# 132 "data/maps/PellucaIcePath/scripts.pory"
	special DrEndEchoCry
# 133 "data/maps/PellucaIcePath/scripts.pory"
	delay 20
# 134 "data/maps/PellucaIcePath/scripts.pory"
	call PellucaIcePath_EventScript_LightLeftFire
# 135 "data/maps/PellucaIcePath/scripts.pory"
	special DrawWholeMapView
# 136 "data/maps/PellucaIcePath/scripts.pory"
	playse SE_M_SACRED_FIRE
# 137 "data/maps/PellucaIcePath/scripts.pory"
	delay 30
# 138 "data/maps/PellucaIcePath/scripts.pory"
	call PellucaIcePath_EventScript_LightRightFire
# 139 "data/maps/PellucaIcePath/scripts.pory"
	special DrawWholeMapView
# 140 "data/maps/PellucaIcePath/scripts.pory"
	playse SE_M_SACRED_FIRE
# 141 "data/maps/PellucaIcePath/scripts.pory"
	waitse
# 142 "data/maps/PellucaIcePath/scripts.pory"
	delay 30
# 143 "data/maps/PellucaIcePath/scripts.pory"
	fadedefaultbgm
# 144 "data/maps/PellucaIcePath/scripts.pory"
	delay 40
# 145 "data/maps/PellucaIcePath/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 146 "data/maps/PellucaIcePath/scripts.pory"
	special DrSetPrinceNameplate
# 147 "data/maps/PellucaIcePath/scripts.pory"
	msgbox PellucaIcePath_EventScript_Statue_Text_0
# 148 "data/maps/PellucaIcePath/scripts.pory"
	hideportrait
# 149 "data/maps/PellucaIcePath/scripts.pory"
	closemessage
# 150 "data/maps/PellucaIcePath/scripts.pory"
	setvar VAR_0x8004, ITEM_SPARKLING_OPAL
# 151 "data/maps/PellucaIcePath/scripts.pory"
	setvar VAR_0x8005, 1
# 152 "data/maps/PellucaIcePath/scripts.pory"
	setvar VAR_0x8006, ITEM_SPARKLING_OPAL
# 153 "data/maps/PellucaIcePath/scripts.pory"
	setvar VAR_0x8007, TRUE
# 154 "data/maps/PellucaIcePath/scripts.pory"
	additem ITEM_SPARKLING_OPAL
# 155 "data/maps/PellucaIcePath/scripts.pory"
	bufferitemname STR_VAR_2, ITEM_SPARKLING_OPAL
# 156 "data/maps/PellucaIcePath/scripts.pory"
	checkitemtype ITEM_SPARKLING_OPAL
# 157 "data/maps/PellucaIcePath/scripts.pory"
	call EventScript_BufferPocketNameAndTryFanfare
# 158 "data/maps/PellucaIcePath/scripts.pory"
	message PellucaIcePath_EventScript_Statue_Text_1
# 159 "data/maps/PellucaIcePath/scripts.pory"
	showitemdescription
# 160 "data/maps/PellucaIcePath/scripts.pory"
	waitfanfare
# 161 "data/maps/PellucaIcePath/scripts.pory"
	waitmessage
# 162 "data/maps/PellucaIcePath/scripts.pory"
	msgbox gText_PutItemInPocket, MSGBOX_DEFAULT
# 163 "data/maps/PellucaIcePath/scripts.pory"
	hideitemdescription
# 164 "data/maps/PellucaIcePath/scripts.pory"
	setflag FLAG_DR_STATUE_AWAKENED
# 165 "data/maps/PellucaIcePath/scripts.pory"
	completesubquest QUEST_THE_FROZEN_ALTAR, ALTAR_STEP_AWAKEN
# 166 "data/maps/PellucaIcePath/scripts.pory"
	releaseall
	end

PellucaIcePath_EventScript_Statue_2:
	end


PellucaIcePath_EventScript_Melt0::
# 171 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 6, 4, 0x20B, FALSE
# 172 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 6, 5, 0x24E, FALSE
# 173 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 1, 0x205, TRUE
# 174 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 2, 0x244, TRUE
# 175 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 3, 0x247, TRUE
# 176 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 4, 0x24A, TRUE
# 177 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 5, 0x24F, TRUE
# 178 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 6, 0x253, FALSE
# 179 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 1, 0x243, TRUE
# 180 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 2, 0x245, TRUE
# 181 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 3, 0x248, TRUE
# 182 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 4, 0x24B, TRUE
# 183 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 5, 0x250, TRUE
# 184 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 6, 0x254, FALSE
# 185 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 1, 0x207, TRUE
# 186 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 2, 0x246, TRUE
# 187 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 3, 0x249, TRUE
# 188 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 4, 0x24C, TRUE
# 189 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 5, 0x251, TRUE
# 190 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 6, 0x255, FALSE
# 191 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 10, 3, 0x20B, FALSE
# 192 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 10, 4, 0x24D, FALSE
# 193 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 10, 5, 0x252, FALSE
	return


PellucaIcePath_EventScript_Melt1::
# 198 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 6, 4, 0x20B, FALSE
# 199 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 6, 5, 0x25E, FALSE
# 200 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 1, 0x205, TRUE
# 201 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 2, 0x244, TRUE
# 202 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 3, 0x258, TRUE
# 203 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 4, 0x25B, TRUE
# 204 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 5, 0x25F, TRUE
# 205 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 6, 0x263, FALSE
# 206 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 1, 0x243, TRUE
# 207 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 2, 0x257, TRUE
# 208 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 3, 0x259, TRUE
# 209 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 4, 0x25C, TRUE
# 210 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 5, 0x260, TRUE
# 211 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 6, 0x264, FALSE
# 212 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 1, 0x256, TRUE
# 213 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 2, 0x246, TRUE
# 214 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 3, 0x25A, TRUE
# 215 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 4, 0x25D, TRUE
# 216 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 5, 0x261, TRUE
# 217 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 6, 0x265, FALSE
# 218 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 10, 3, 0x20B, FALSE
# 219 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 10, 4, 0x20B, FALSE
# 220 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 10, 5, 0x262, FALSE
	return


PellucaIcePath_EventScript_Melt2::
# 225 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 6, 4, 0x20B, FALSE
# 226 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 6, 5, 0x20B, FALSE
# 227 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 1, 0x205, TRUE
# 228 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 2, 0x244, TRUE
# 229 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 3, 0x258, TRUE
# 230 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 4, 0x266, TRUE
# 231 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 5, 0x269, TRUE
# 232 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 6, 0x26C, FALSE
# 233 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 1, 0x243, TRUE
# 234 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 2, 0x257, TRUE
# 235 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 3, 0x259, TRUE
# 236 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 4, 0x267, TRUE
# 237 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 5, 0x26A, TRUE
# 238 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 6, 0x26D, FALSE
# 239 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 1, 0x256, TRUE
# 240 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 2, 0x246, TRUE
# 241 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 3, 0x25A, TRUE
# 242 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 4, 0x268, TRUE
# 243 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 5, 0x26B, TRUE
# 244 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 6, 0x26E, FALSE
# 245 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 10, 3, 0x20B, FALSE
# 246 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 10, 4, 0x20B, FALSE
# 247 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 10, 5, 0x20B, FALSE
	return


PellucaIcePath_EventScript_Melt3::
# 252 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 6, 4, 0x20B, FALSE
# 253 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 6, 5, 0x20B, FALSE
# 254 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 1, 0x205, TRUE
# 255 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 2, 0x244, TRUE
# 256 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 3, 0x258, TRUE
# 257 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 4, 0x266, TRUE
# 258 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 5, 0x26F, TRUE
# 259 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 6, 0x272, FALSE
# 260 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 1, 0x243, TRUE
# 261 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 2, 0x257, TRUE
# 262 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 3, 0x259, TRUE
# 263 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 4, 0x267, TRUE
# 264 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 5, 0x270, TRUE
# 265 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 6, 0x273, FALSE
# 266 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 1, 0x256, TRUE
# 267 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 2, 0x246, TRUE
# 268 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 3, 0x25A, TRUE
# 269 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 4, 0x268, TRUE
# 270 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 5, 0x271, TRUE
# 271 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 6, 0x274, FALSE
# 272 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 10, 3, 0x20B, FALSE
# 273 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 10, 4, 0x20B, FALSE
# 274 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 10, 5, 0x20B, FALSE
	return


PellucaIcePath_EventScript_Melt4::
# 279 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 6, 4, 0x20B, FALSE
# 280 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 6, 5, 0x20B, FALSE
# 281 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 1, 0x205, TRUE
# 282 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 2, 0x244, TRUE
# 283 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 3, 0x258, TRUE
# 284 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 4, 0x266, TRUE
# 285 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 5, 0x275, TRUE
# 286 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 7, 6, 0x278, FALSE
# 287 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 1, 0x243, TRUE
# 288 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 2, 0x257, TRUE
# 289 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 3, 0x259, TRUE
# 290 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 4, 0x267, TRUE
# 291 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 5, 0x276, TRUE
# 292 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 8, 6, 0x279, FALSE
# 293 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 1, 0x256, TRUE
# 294 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 2, 0x246, TRUE
# 295 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 3, 0x25A, TRUE
# 296 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 4, 0x268, TRUE
# 297 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 5, 0x277, TRUE
# 298 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 9, 6, 0x27A, FALSE
# 299 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 10, 3, 0x20B, FALSE
# 300 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 10, 4, 0x20B, FALSE
# 301 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 10, 5, 0x20B, FALSE
	return


PellucaIcePath_EventScript_LightLeftFire::
# 306 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 5, 5, 0x280, TRUE
	return


PellucaIcePath_EventScript_LightRightFire::
# 311 "data/maps/PellucaIcePath/scripts.pory"
	setmetatile 11, 5, 0x280, TRUE
	return


PellucaIcePath_EventScript_GaveWay_Text_0:
# 75 "data/maps/PellucaIcePath/scripts.pory"
	.string "The ice gave way! {PLAYER} hauled\n"
	.string "himself back up onto the landing.$"

PellucaIcePath_EventScript_Statue_Text_0:
# 147 "data/maps/PellucaIcePath/scripts.pory"
	.string "Something fell down out of the ice...\n"
	.string "Could this be...!!$"

PellucaIcePath_EventScript_Statue_Text_1:
# 158 "data/maps/PellucaIcePath/scripts.pory"
	.string "{PLAYER} found the Sparkling Opal!$"
